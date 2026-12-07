#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142059280.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/peds/peds_141c3aed0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"

void sub_142059280(struct s_142059280_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v6, v7, v11, v12, v15;
    uint16_t v2, v13;
    struct s_144e510e0_0 *v3, *v5, *v14;
    void *v8, *v9;
    struct s_142059280_32 *v10;

    if (a1->f0x1a_16 < a2) {
        v1 = a2;
        v2 = a1->f0x18_16;
        v3 = (struct s_144e510e0_0 *)a1->f0x10_64;
        v4 = (v1 << 3) + (v1 << 5);
        v5 = (struct s_144e510e0_0 *)sub_144d9c140(8, v4);
        if (v2 != 0) {
            v6 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5);
            v7 = 0;
            do {
                v8 = (void *)v5 + v7;
                if (v8 != NULL) {
                    v9 = (void *)v3 + v7;
                    *(uint128_u *)v8 = *(uint128_u *)v9;
                    *(uint64_u *)(v8 + 16) = *(uint64_u *)(v9 + 16);
                    *(uint32_u *)(v8 + 24) = *(uint32_u *)(v9 + 24);
                    *(uint32_u *)(v8 + 28) = *(uint32_u *)(v9 + 28);
                    *(uint32_u *)(v8 + 32) = *(uint32_u *)(v9 + 32);
                    *(uint8_t *)(v8 + 36) = *(uint8_t *)(v9 + 36);
                    *(uint64_u *)v9 = 0;
                }
                v7 = v7 + 40;
            } while (v6 != v7);
        }
        if (v2 != a2) {
            v10 = (void *)v5 + (uint64_t)v2 * 40;
            if ((*(uint8_t *)&g_14abc3b78 & 1) == 0) {
                v11 = v4 - (uint64_t)((uint32_t)v2 << 3) * 5;
                do {
                    if (v10 != NULL) {
                        *(uint128_u *)v10 = 0;
                        v10->f0x10_64 = 0;
                        v10->f0x18_64 = 0x1ffffffff;
                        v10->f0x20_32 = 0;
                        v10->f0x24_8 = 0;
                    }
                    v10 = (void *)v10 + 40;
                    v11 = v11 - 40;
                } while (v11 != 0);
            } else {
                v12 = v4 - (uint64_t)((uint32_t)v2 << 3) * 5;
                do {
                    if (v10 != NULL) {
                        *(uint128_u *)v10 = 0;
                        v10->f0x10_64 = 0;
                        v10->f0x18_64 = 0x1ffffffff;
                        v10->f0x20_32 = 0;
                        v10->f0x24_8 = 0;
                    }
                    v10 = (void *)v10 + 40;
                    v12 = v12 - 40;
                } while (v12 != 0);
            }
        }
        v13 = a1->f0x1a_16;
        if (v13 != 0) {
            v14 = v3;
            v15 = (uint64_t)((uint32_t)v13 << 3) * 5;
            do {
                sub_144e510e0(v14);
                v14 = (void *)v14 + 40;
                v15 = v15 - 40;
            } while (v15 != 0);
        }
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
        a1->f0x1a_16 = a2;
        a1->f0x10_64 = (uint64_t)v5;
    }
    a1->f0x18_16 = a2;
    if (a1->f0x24_32 > a2) {
        if (a1->f0xa_16 < a2) {
            sub_141c3c0c0(a1, a2, a1->f0x8_16);
        }
        a1->f0x8_16 = a2;
        a1->f0x24_32 = a2;
    }
    return;
}
