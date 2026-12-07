#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f9a3d0.h"
#include "americas/src/sub_story/game/audio/audio_140007b30.h"
#include "americas/src/sub_story/game/scene/scene_1400fcf00.h"
#include "americas/src/sub_story/game/scene/scene_1400fcfb0.h"
#include "americas/src/sub_story/game/task/ai_14014c640.h"
#include "americas/src/sub_story/game/peds/peds_1401b2b00.h"
#include "americas/src/sub_story/game/task/ai_143bdd340.h"
#include "americas/src/sub_story/game/audio/audio_144dab690.h"

int8_t sub_144f9a3d0(void *a1, struct s_1400fcf00_2 *a2, uint8_t a3, uint8_t a4)
{
    uint8_t v1, v15, v23;
    uint64_t v2, v3, v5, v8, v10, v16, v17, v21;
    uint16_t v4, v9, v20;
    struct s_144f9a3d0_32 *v6, *v7, *v11, *v13;
    bool v12;
    uint32_t v14, v19, v22;
    void *v18;

    *(uint32_u *)a1 = 0;
    v1 = 1;
    v2 = (uint64_t)a3 << 2;
    v3 = v2 + (uint64_t)g_1498d26a8;
    v4 = *(uint16_u *)v3;
    if (v4 == 0) {
        return v1;
    }
    v5 = *(uint64_u *)&g_1498cc2d0;
    if (v5 == 0) {
        return v1;
    }
    v6 = (struct s_144f9a3d0_32 *)(((uint64_t)((uint32_t)v4 - 1) << 4) + v5);
    v7 = NULL;
    v8 = (uint64_t)g_1498d26a8;
    do {
        v9 = v6->f0x2_16;
        v10 = (uint64_t)(uint32_t)((uint64_t)v9 + 0xffffffff) << 4;
        v11 = (struct s_144f9a3d0_32 *)(v5 + v10);
        v12 = v9 == 0;
        if (v12) {
            v13 = NULL;
        } else {
            v13 = v11;
        }
        v14 = v6->f0x4_32;
        v15 = (uint8_t)(v14 >> 23) & 7;
        v16 = ((uint64_t)(v14 >> 23) & 0xffffffffffffff00) | v15;
        if (((uint8_t)(v14 >> 26) & 7) == v15) {
            *(uint32_u *)a1 = *(uint32_u *)a1 + 1;
        } else {
            v17 = sub_144f9a600(v15);
            v18 = (void *)(*(uint64_u *)(g_1498d4b40 + ((uint64_t)((v14 >> 15) & 0xff) << 3)) + ((uint64_t)(v14 & 0x7fff) << 3));
            if ((uint8_t)sub_1400fcf00(*(uint32_u *)v18, *(uint16_u *)(v18 + 6), a2, (uint8_t)v17, a4) != 0) {
                v19 = (uint32_t)sub_1400fcfb0(a2, v18, (uint8_t)v17, (uint8_t)(v6->f0x8_64 >> 51) & 0xf);
                if (v19 != 0) {
                    if (v19 == 1) {
                        *(uint8_t *)&g_1498d26d0 = 1;
                    }
                    return 0;
                }
                v5 = *(uint64_u *)&g_1498cc2d0;
                *(uint32_u *)a1 = *(uint32_u *)a1 + 1;
                v16 = __clobbered_rcx;
                v8 = __clobbered_r8;
            } else {
                v20 = v6->f0x0_16;
                v5 = *(uint64_u *)&g_1498cc2d0;
                v16 = (uint32_t)((uint64_t)v20 + 0xffffffff);
                *(uint16_u *)(v20 == 0 ? v3 : v5 + (v16 << 4) + 2) = v9;
                if (v12) {
                    v21 = v20;
                } else {
                    *(uint16_u *)(v5 + v10) = v20;
                    v21 = *(uint16_u *)(g_1498d26aa + v2);
                    v16 = (uint32_t)(v21 + 0xffffffff);
                }
                v6->f0x2_16 = 0;
                v6->f0x0_16 = v21;
                if ((uint16_t)v21 == 0) {
                    v8 = v3;
                } else {
                    v16 = v16 << 4;
                    v8 = v5 + v16 + 2;
                }
                v22 = (((uint32_t)(uint64_t)v6 - (uint32_t)v5) >> 4) + 1;
                *(uint16_u *)v8 = v22;
                *(uint16_u *)(g_1498d26aa + v2) = v22;
                v7 = v7 == NULL ? v6 : v7;
            }
        }
        v1 = 1;
        v8 = (v8 & 0xffffffffffffff00) | (uint8_t)(v13 == v7);
        if (v13 == NULL) {
            v23 = 1;
        } else {
            v23 = v8;
        }
        v6 = v11;
    } while (v23 == 0);
    return v1;
}

int32_t sub_144f9a600(uint64_t a1)
{
    return (uint8_t)a1 == 4 ? 0 : (uint32_t)(uint8_t)(a1 + 1);
}
