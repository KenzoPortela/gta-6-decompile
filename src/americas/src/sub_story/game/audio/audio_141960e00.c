#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141960e00.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/text/text_141960f00.h"

int8_t sub_141960e00(uint64_t a1, struct s_141960e00_1 *a2, uint32_t a3)
{
    uint64_t v1, v3, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v18, v19, v20, v21;
    uint32_t v2, v4, v11, v17;
    uint8_t local_148[40];
    uint8_t local_120[8];

    if (a2->f0x8_64 == 0) {
        return 0;
    }
    v1 = a3;
    *(uint64_u *)local_120 = 32;
    sub_141960f00(a1 & 0xfffffffffffffff0, local_120);
    v2 = *(uint32_u *)&local_120[4];
    if (v2 == 0) {
        return 0;
    }
    if (a3 == 1) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
        for (;;) {
            v4 = v3 - 1;
            v5 = v4;
            v6 = a2->f0x0_64;
            v7 = *(uint64_u *)(local_148 + ((uint64_t)(uint8_t)v4 << 3) + 48);
            v8 = a2->f0x8_64;
            if (v6 == 0) {
                v9 = ((fn_t)v8)(v7, v5);
            } else {
                v9 = ((fn_t)v8)(v6, v7, v5);
            }
            if ((uint8_t)v9 != 0) {
                return 1;
            }
            if (v2 <= (uint8_t)v3) {
                return 0;
            }
            v3 = (v3 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v3 + 1);
        }
    }
    if (a3 == 2) {
        v10 = (v1 & 0xffffffffffffff00) | 1;
        for (;;) {
            v11 = v10 - 1;
            v12 = v11;
            v13 = a2->f0x0_64;
            v14 = *(uint64_u *)(local_148 + ((uint64_t)(uint8_t)v11 << 3) + 48);
            v15 = a2->f0x8_64;
            if (v13 == 0) {
                v9 = ((fn_t)v15)(v14, v12);
            } else {
                v9 = ((fn_t)v15)(v13, v14, v12);
            }
            if ((uint8_t)v9 == 0) {
                return 1;
            }
            if (v2 > (uint8_t)v10) {
                v10 = (v10 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v10 + 1);
            } else {
                break;
            }
        }
        return 0;
    }
    v16 = (v1 & 0xffffffffffffff00) | 1;
    for (;;) {
        v17 = v16 - 1;
        v18 = v17;
        v19 = a2->f0x0_64;
        v20 = *(uint64_u *)(local_148 + ((uint64_t)(uint8_t)v17 << 3) + 48);
        v21 = a2->f0x8_64;
        if (v19 == 0) {
            ((fn_t)v21)(v20, v18);
        } else {
            ((fn_t)v21)(v19, v20, v18);
        }
        if (v2 > (uint8_t)v16) {
            v16 = (v16 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v16 + 1);
        } else {
            break;
        }
    }
    return 0;
}
