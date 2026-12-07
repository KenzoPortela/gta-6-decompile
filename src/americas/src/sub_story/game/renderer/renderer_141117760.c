#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141117760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140263a30.h"
#include "americas/src/sub_story/game/script/script_14068bf70.h"
#include "americas/src/sub_story/game/renderer/renderer_1408ea340.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"

void sub_141117760(void *a1, uint32_t a2, void *a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    struct s_141117760_32 *v1;
    uint8_t v2;
    uint32_t v3, v8, v10, v14, v15, v17;
    uint64_t v4, v5, v7, v9, v11, v12, v13, v16, v18;
    void *v6;
    uint8_t local_1d8[44];
    uint32_t local_1ac;
    uint8_t local_1a8[24];
    uint8_t local_190[66];
    uint8_t local_14c[8];

    v1 = (struct s_141117760_32 *)a5;
    v2 = a6;
    *(ptr_u *)local_1a8 = (void *)&g_146682458;
    *(uint64_u *)&local_1a8[16] = 16;
    *(uint8_t *)&local_190[64] = 0;
    *(uint64_u *)local_14c = 32;
    *(uint64_u *)&local_1a8[8] = a4;
    *(uint8_t *)&local_190[65] = v2;
    if ((((void *)local_14c == v1) | (v1 == NULL)) == 0) {
        v3 = v1->f0x4_32;
        if (v3 != 0) {
            if (v3 > 32) {
                *(uint32_u *)local_14c = v3;
            }
            v4 = (uint64_t)v3 << 3;
            v5 = 0;
            do {
                v6 = (void *)v1 + v5;
                v7 = (uint64_t)local_1d8 + v5;
                *(uint32_u *)(v7 + 148) = *(uint32_u *)(v6 + 8);
                *(uint32_u *)(v7 + 152) = *(uint32_u *)(v6 + 12);
                v5 = v5 + 8;
            } while (v4 != v5);
            *(uint32_u *)&local_14c[4] = v3;
        }
    }
    local_1ac = 0;
    sub_1408eb1a0(a2, local_1a8, &local_1ac);
    v8 = *(uint32_u *)&local_1a8[20];
    if (v8 == 0) {
        v9 = (uint64_t)local_190;
        v10 = 0;
    } else {
        v11 = (uint64_t)v8 << 2;
        v12 = v11 - 4;
        v13 = 0;
        for (;;) {
            if ((uint8_t)sub_14068c1b0(*(uint32_u *)(local_1d8 + v13 + 72)) != 0) {
                v9 = (uint64_t)local_190 + v13;
                if (v12 == v13) {
                    v10 = v8;
                    break;
                }
                do {
                    v14 = *(uint32_u *)(local_1d8 + v13 + 76);
                    if ((uint8_t)sub_14068c1b0(v14) == 0) {
                        *(uint32_u *)v9 = v14;
                        v9 = v9 + 4;
                    }
                    v13 = v13 + 4;
                } while (v12 != v13);
                v10 = *(uint32_u *)&local_1a8[20];
                break;
            }
            v13 = v13 + 4;
            if (v11 == v13) {
                v15 = v8;
                goto L_b10;
            }
        }
    }
    v16 = (uint64_t)local_1d8 + ((uint64_t)v8 << 2) + 72;
    if (v9 == v16) {
        v15 = v10;
    } else {
        memmove(v9, v16, (v10 - (uint64_t)v8) << 2);
        v17 = *(uint32_u *)&local_1a8[20] - (uint32_t)((v16 - v9) >> 2);
        *(uint32_u *)&local_1a8[20] = v17;
        v15 = v17;
    }
L_b10:
    *(uint32_u *)a3 = v15;
    if (v15 != 0) {
        if (v15 == 1) {
            *(uint32_u *)a1 = *(uint32_u *)local_190;
            return;
        }
        v18 = 0xffffffff;
    } else {
        v18 = 0xfffffffe;
    }
    sub_144e65ca0(a1, v18);
    return;
}
