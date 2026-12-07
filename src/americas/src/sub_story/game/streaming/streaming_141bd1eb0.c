#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd1eb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1420251c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1421c3bb0.h"
#include "americas/src/sub_story/game/peds/peds_14399c030.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"

void sub_141bd1eb0(struct s_141bd1eb0_0 *a1, struct s_141bd1eb0_1 *a2, uint8_t a3, uint64_t a4)
{
    uint32_t v1, v2, v4, v11, v12, v14, v16;
    uint64_t v3, v6, v13;
    void *v5;
    struct s_141bd1eb0_33 *v7, *v8;
    struct s_14399c030_0 *v9;
    struct s_141bd1eb0_32 *v10;
    struct s_141bd1eb0_34 *v15;
    uint8_t local_78[16];
    uint64_t local_68;
    uint8_t local_60[32];

    v1 = a2->f0x8_32;
    v2 = a2->f0x10_32;
    if (((v2 != 0) & (v1 != 0)) == 1) {
        v3 = 0;
        v4 = v2;
        for (;;) {
            v5 = (void *)a2->f0x0_64;
            v6 = v3 << 3;
            v7 = *(ptr_u *)(v5 + v6);
            if (v7 != NULL) {
                do {
                    v8 = (struct s_141bd1eb0_33 *)v7->f0x10_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 24);
                    v4 = v4 - 1;
                    v7 = v8;
                } while (v7 != NULL);
                v5 = (void *)a2->f0x0_64;
            }
            *(uint64_u *)(v5 + v6) = 0;
            v3 = v3 + 1;
            a4 = (uint32_t)a4;
            if (((v3 < v1) & (v4 != 0)) == 0) break;
        }
    }
    a2->f0x10_32 = 0;
    if ((a3 | (uint8_t)a4) != 1) {
        return;
    }
    if ((uint8_t)a4 != 0) {
        v9 = (struct s_14399c030_0 *)sub_145226dc0(a1->f0x9c_32);
        if (v9 != NULL) {
            *(ptr_u *)local_78 = a1;
            *(ptr_u *)local_60 = local_78;
            *(ptr_u *)&local_60[8] = (void *)sub_1421c56e0;
            *(ptr_u *)&local_78[8] = a2;
            *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            sub_14399c030(v9, local_60);
        }
    }
    if (a3 == 0) {
        return;
    }
    if (a1->f0x30_8 != 3) {
        return;
    }
    sub_144f92f10(local_78, a1);
    v10 = (struct s_141bd1eb0_32 *)sub_145042180(local_78);
    if (v10 == NULL) {
        sub_1450422a0(local_78);
        return;
    }
    v11 = v10->f0xc_32;
    if (v11 == 0) {
        sub_1450422a0(local_78);
        return;
    }
    v12 = 0;
    do {
        v13 = sub_144f92f40(v10->f0xc_32, v10->f0x10_64, v12);
        if (((v13 == (uint64_t)a1) | (v13 == 0)) != 0) goto continue_b10;
        v14 = a2->f0x8_32;
        if (v14 != 0) {
            v15 = *(ptr_u *)(a2->f0x0_64 + ((uint64_t)((uint32_t)v13 % v14) << 3));
            for (; v15 != NULL; v15 = v15->f0x10_64) {
                if (v15->f0x0_64 == v13) goto continue_b10;
            }
        }
        local_68 = v13;
        sub_1421c5750(a2, &local_68);
    continue_b10:
        v16 = v12 + 1;
        v12 = v16;
    } while (v12 != v11);
    sub_1450422a0(local_78);
    return;
}
