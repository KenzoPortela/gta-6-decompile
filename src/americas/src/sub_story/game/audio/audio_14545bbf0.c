#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14545bbf0.h"
#include "americas/src/sub_story/game/audio/audio_1403e0310.h"
#include "americas/src/sub_story/game/task/ai_145251b10.h"

void sub_14545bbf0(void *a1, uint32_t a2, uint64_t a3, uint32_t a4)
{
    void *v1, *v2, *v7, *v8, *v10, *v11;
    uint32_t v3, v4, v5, v12, v13;
    uint64_t v6, v9;

    v1 = a1 + ((uint64_t)a2 << 5);
    v2 = v1 + 4;
    v3 = *(uint32_u *)v2;
    v4 = (uint16_t)a4 >= (uint16_t)v3 ? v3 : a4;
    if ((uint16_t)v4 <= (uint16_t)a3) {
        return;
    }
    v5 = v4;
    v6 = v4;
    for (;;) {
        v7 = v1 + 8;
        v8 = *(ptr_u *)v7;
        v9 = (uint16_t)a3;
        for (;;) {
            v10 = v8 + (v9 << 2);
            if (*(uint32_u *)v10 != 0x7f7f7f7f) break;
            goto continue_14545bc36;
            if ((uint16_t)v5 < (uint16_t)v6) {
                memset(((uint32_t)(uint16_t)v5 << 2) + *(uint64_u *)v7, (v6 & 0xffffffffffffff00) | 127, ((uint16_t)v6 - (uint64_t)(uint16_t)v5) << 2); return;
            }
            return;
        continue_14545bc36:
            v9 = v9 + 1;
            if (v9 >= (uint16_t)v4) {
                if ((uint16_t)v5 < (uint16_t)v6) {
                    memset(((uint32_t)(uint16_t)v5 << 2) + *(uint64_u *)v7, (v6 & 0xffffffffffffff00) | 127, ((uint16_t)v6 - (uint64_t)(uint16_t)v5) << 2); return;
                }
                return;
            }
        }
        v6 = *(uint16_u *)v2;
        v5 = (uint16_t)v5 == (uint16_t)v4 ? (uint32_t)v9 : v5;
        if ((int32_t)(v6 - 1) <= (uint16_t)v9) {
            if ((uint16_t)v5 < (uint16_t)v6) {
                memset(((uint32_t)(uint16_t)v5 << 2) + *(uint64_u *)v7, (v6 & 0xffffffffffffff00) | 127, ((uint16_t)v6 - (uint64_t)(uint16_t)v5) << 2); return;
            }
            return;
        }
        v11 = v10 + 4;
        if ((uint8_t)sub_145252000(v11) != 0) {
            sub_1403e0310(v11, 0);
            v12 = (*(uint32_u *)(g_14633bcb0 + ((uint64_t)*(uint8_t *)(v10 + 6) << 2)) + 7) >> 2;
        } else {
            v12 = (__clobbered_rdx & 0xffffffffffff0000) | 1;
        }
        v13 = v12 + (uint32_t)v9;
        if ((uint16_t)v13 >= (uint16_t)v4) {
            v6 = v13;
            if ((uint16_t)v5 < (uint16_t)v6) {
                memset(((uint32_t)(uint16_t)v5 << 2) + *(uint64_u *)v7, (v6 & 0xffffffffffffff00) | 127, ((uint16_t)v6 - (uint64_t)(uint16_t)v5) << 2); return;
            }
            return;
        }
        a3 = v13;
        v6 = v13;
    }
}
