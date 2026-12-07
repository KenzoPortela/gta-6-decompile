#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145369370.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/control/control_14006e7f0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/task/ai_140690f90.h"
#include "americas/src/sub_story/game/task/ai_140691000.h"
#include "americas/src/sub_story/game/task/ai_140691060.h"
#include "americas/src/sub_story/game/task/ai_1406910d0.h"
#include "americas/src/sub_story/game/task/ai_140691190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f300.h"

void sub_145369370(void *a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t local_18[16];

    v1 = sub_1453693a0(a2);
    if (v1 != 0) {
        *(ptr_u *)local_18 = a1;
        *(uint64_u *)&local_18[8] = v1;
        sub_1453693b0(local_18);
    }
    return;
}

uint64_t sub_1453693a0(uint32_t a1)
{
    return sub_140690f90(a1);
}

void sub_1453693b0(struct s_1453693b0_0 *a1)
{
    struct s_1453693b0_32 *v1;
    struct s_1453693b0_33 *v2;

    v1 = (struct s_1453693b0_32 *)a1->f0x0_64;
    v2 = (struct s_1453693b0_33 *)sub_144da0df0(v1->f0x9c_32);
    if (v2 != NULL) {
        sub_145369400(v1);
        if ((v2->f0x28_8 & 4) == 0) {
            sub_140691190(a1->f0x0_64, a1->f0x8_64); return;
        }
    }
    return;
}

void sub_145369400(struct s_145369400_0 *a1)
{
    struct s_145369400_32 *v1;
    void *v2, *v3, *v4, *v6;
    uint64_t v5, v7, v12, v14;
    bool v8;
    struct s_145369400_34 *v9;
    uint8_t v10, v13, v15;
    uint32_t v11;
    uint64_t local_2c0;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint8_t local_298[53];
    uint8_t local_250[16];
    uint8_t local_240[512];

    v1 = (struct s_145369400_32 *)sub_14006e7f0(a1->f0x9c_32, 0xd95d39a4);
    if (v1 == NULL) {
        return;
    }
    *(ptr_u *)&local_250[8] = local_240;
    *(uint64_u *)local_250 = 64;
    sub_1406910d0(v1, local_250);
    v2 = *(ptr_u *)&local_250[8];
    if (*(uint32_u *)&local_250[4] == 0) {
        v3 = v2;
    } else {
        v4 = v2;
        do {
            v5 = sub_140691060(v1);
            v6 = v4 - *(uint64_u *)&local_250[8];
            v7 = sub_140691000(*(uint64_u *)(v1->f0x10_64 + 8), *(uint32_u *)*(uint64_u *)*(uint64_u *)v2);
            v8 = (uint8_t)v5 != 0;
            if (!v8 && (uint8_t)v7 == 0) goto continue_b6;
            v9 = (struct s_145369400_34 *)sub_140691a00(v1, *(uint32_u *)*(uint64_u *)*(uint64_u *)v2);
            if (v9 != NULL) {
                v10 = v9->f0x30_8;
                if (v10 == 3) {
                    local_2c0 = (uint64_t)v9;
                } else if (v10 != 2) {
                    local_2c0 = 0;
                } else {
                    v11 = v9->f0x9c_32;
                    v12 = sub_144eb3750(v11);
                    local_2c0 = v12;
                    if (v12 == 0) {
                        local_2c0 = sub_14503f300(sub_144eb3780(v11) + 64, 0);
                    }
                }
            } else {
                local_2c0 = 0;
            }
            sub_140691770(*(uint64_u *)(v1->f0x10_64 + 8), &local_2a8, *(uint32_u *)*(uint64_u *)*(uint64_u *)v2);
            local_2b8 = local_2a8;
            sub_140691710(local_298, a1, &local_2b8);
            v13 = *(uint8_t *)&local_298[52];
            v14 = local_2c0;
            *(ptr_u *)&local_298[16] = a1;
            *(uint64_u *)&local_298[24] = v14;
            *(ptr_u *)&local_298[32] = a1;
            *(uint32_u *)&local_298[40] = (uint32_t)((uint64_t)v6 >> 3) + 65;
            *(uint64_u *)&local_298[44] = 0x3f800000ffffffff;
            v15 = (uint8_t)(v8 ? (uint32_t)19 : 7) | (v13 & 0xe0);
            *(uint8_t *)&local_298[52] = v15;
            ((void (*)(FD_ANYARGS))sub_140691ce0)(local_298, v15);
        continue_b6:
            v3 = *(ptr_u *)&local_250[8];
            v2 = v2 + 8;
            v4 = v4 + 8;
        } while ((uint64_t)v2 != (uint64_t)v3 + ((uint64_t)*(uint32_u *)&local_250[4] << 3));
    }
    *(uint32_u *)&local_250[4] = 0;
    if ((void *)local_240 != v3 && v3 != NULL) {
        sub_144d9c130(v3);
    }
    return;
}
