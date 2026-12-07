#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141407eb0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1403303f0.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/renderer/renderer_141408280.h"
#include "americas/src/sub_story/game/renderer/renderer_141408330.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_14575b0d0.h"

void sub_141407eb0(struct s_141407eb0_0 *a1, struct s_141407eb0_1 *a2, struct s_141408280_1 *a3)
{
    uint32_t v1, v10, v11, v14, v15, v26, v27;
    void *v2, *v13, *v16, *v21, *v29, *v33;
    struct s_141408280_1 *v3;
    uint64_t v4, v5, v6, v7, v12, v17, v22, v23, v28;
    struct s_141408280_1 *v8;
    v256_t v9, v18, v19, v20, v25, v30, v31, v32;
    struct s_141408280_1 *v24;
    uint64_t local_150;
    uint8_t local_148[32];
    uint8_t local_120[108];
    uint8_t local_b0[108];

    sub_141408280((void *)a1 + 408, a3);
    v1 = a2->f0x4c_32;
    v2 = (void *)a2 + 56;
    if (v1 != -1) {
        v3 = (struct s_141408280_1 *)sub_141408330(v2, v1);
        if (v3 != NULL) {
            sub_141408280((void *)a1 + 516, v3);
        }
    }
    a1->f0x27c_32 = 0;
    v4 = a1->f0x280_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x280_64 = 0;
    a1->f0x278_32 = 0;
    a1->f0x28c_32 = 0;
    v5 = a1->f0x290_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x290_64 = 0;
    a1->f0x288_32 = 0;
    if (a2->f0x14_32 != 0) {
        *(v256_u *)local_148 = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
        v6 = 0;
        v7 = 0;
        for (;;) {
            v8 = (struct s_141408280_1 *)sub_141408330(v2, *(uint32_u *)(a2->f0x18_64 + v6 + 12));
            if (v8 != NULL) {
                v9 = *(v256_u *)local_148;
                *(v256_u *)local_b0 = *(v256_t *)&g_1461612a0;
                *(v256_u *)&local_b0[32] = v9;
                *(v256_u *)&local_b0[64] = v9;
                *(uint32_u *)&local_b0[96] = 0;
                *(uint8_t *)&local_b0[100] = 0;
                *(uint32_u *)&local_b0[104] = 0xffffffff;
                sub_141408280(local_b0, v8);
                v10 = a1->f0x27c_32;
                v11 = *(uint32_u *)(a2->f0x18_64 + v6 + 16);
                if (v10 != a1->f0x278_32) {
                    v12 = v10;
                    v13 = (void *)a1->f0x280_64;
                } else {
                    v14 = (v10 < 2 ? 1 : v10 >> 1) + v10;
                    v13 = (void *)sub_144d9c140(4, (uint64_t)v14 * 112);
                    v15 = a1->f0x27c_32;
                    if (v15 != 0) {
                        v16 = (void *)a1->f0x280_64;
                        local_150 = (uint64_t)v13;
                        memcpy(v13, v16, (uint64_t)v15 * 112);
                        v13 = (void *)local_150;
                    }
                    v17 = a1->f0x280_64;
                    if (v17 != 0) {
                        local_150 = (uint64_t)v13;
                        sub_144d9c130(v17);
                        v13 = (void *)local_150;
                    }
                    a1->f0x280_64 = (uint64_t)v13;
                    a1->f0x278_32 = v14;
                    v12 = a1->f0x27c_32;
                }
                a1->f0x27c_32 = v12 + 1;
                v18 = *(v256_u *)local_b0;
                v19 = *(v256_u *)&local_b0[32];
                v20 = *(v256_u *)&local_b0[64];
                v21 = v13 + (uint64_t)(uint32_t)v12 * 112;
                *(v256_u *)(v21 + 76) = *(v256_u *)&local_b0[76];
                *(v256_u *)(v21 + 64) = v20;
                *(v256_u *)(v21 + 32) = v19;
                *(v256_u *)v21 = v18;
                *(uint32_u *)(v21 + 108) = v11;
                a1->f0x270_8 = 1;
            }
            v7 = v7 + 1;
            v6 = v6 + 20;
            if (v7 >= a2->f0x14_32) break;
        }
    }
    if (a2->f0x24_32 == 0) {
        return;
    }
    *(v256_u *)local_148 = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
    v22 = 0;
    v23 = 0;
    for (;;) {
        v24 = (struct s_141408280_1 *)sub_141408330(v2, *(uint32_u *)(a2->f0x28_64 + v22 + 12));
        if (v24 != NULL) {
            v25 = *(v256_u *)local_148;
            *(v256_u *)local_120 = *(v256_t *)&g_1461612a0;
            *(v256_u *)&local_120[32] = v25;
            *(v256_u *)&local_120[64] = v25;
            *(uint32_u *)&local_120[96] = 0;
            *(uint8_t *)&local_120[100] = 0;
            *(uint32_u *)&local_120[104] = 0xffffffff;
            sub_141408280(local_120, v24);
            v26 = *(uint32_u *)(a2->f0x28_64 + v22 + 16);
            v27 = a1->f0x28c_32;
            if (v27 != a1->f0x288_32) {
                v28 = v27;
            } else {
                sub_14575b0d0((void *)a1 + 648, (v27 < 2 ? 1 : v27 >> 1) + v27);
                v28 = a1->f0x28c_32;
            }
            v29 = (void *)a1->f0x290_64;
            a1->f0x28c_32 = v28 + 1;
            v30 = *(v256_u *)local_120;
            v31 = *(v256_u *)&local_120[32];
            v32 = *(v256_u *)&local_120[64];
            v33 = v29 + (uint64_t)(uint32_t)v28 * 112;
            *(v256_u *)(v33 + 76) = *(v256_u *)&local_120[76];
            *(v256_u *)(v33 + 64) = v32;
            *(v256_u *)(v33 + 32) = v31;
            *(v256_u *)v33 = v30;
            *(uint32_u *)(v33 + 108) = v26;
            a1->f0x270_8 = 1;
        }
        v23 = v23 + 1;
        v22 = v22 + 20;
        if (v23 >= a2->f0x24_32) break;
    }
    return;
}
