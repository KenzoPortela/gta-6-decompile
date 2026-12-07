#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14537ee60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1406d7ad0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"

int8_t sub_14537ee60(struct s_14537ee60_0 *a1, struct s_14537ee60_1 *a2)
{
    struct s_144f02e30_0 *v1;
    struct s_14537ee60_34 *v2;
    uint64_t v3;
    uint32_t v4, v6, v7, v8, v9, v10, v16, v17, v19;
    struct s_14537ee60_35 *v5;
    uint8_t v11, v12;
    void *v13, *v14;
    struct s_14537ee60_32 *v15;
    struct s_14537ee60_33 *v18;
    uint8_t local_40[16];

    if ((uint8_t)sub_1406d7e20(a1, a2) == 0) {
        return 0;
    }
    a2->f0x8_8 = 0;
    v1 = (struct s_144f02e30_0 *)sub_144f02de0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_14537ee60_34 *)sub_144f02e30(v1, 0);
        if (v2 != NULL) {
            if ((v2->f0x12e9_8 & 8) == 0) {
                return 1;
            }
            v3 = 3840;
            do {
                v4 = *(uint32_u *)((void *)v2 + v3 - 128);
                if (v4 == 0x1ffff) goto continue_b21;
                v5 = *(ptr_u *)&g_14abb6918;
                v6 = v4 & 0xfffe0000;
                v7 = v4 & 0x1ffff;
                v8 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v7 << 2));
                v9 = ~v8 & v5->f0x30_32;
                v10 = v8 & 0x7fe0000;
                v11 = v10 == v6;
                v12 = v9 == 0;
                if (v9 != 0 || v10 != v6) {
                    if ((v12 & v11) != 1) goto continue_b21;
                }
                v13 = (void *)v5->f0x0_64;
                if (v13 == NULL) goto continue_b21;
                v14 = v13 + v7 * v5->f0x8_32;
                if (v14 == a1) goto continue_b21;
                if ((uint8_t)sub_144e59120(*(uint32_u *)(v14 + 156)) != 0) goto continue_b21;
                if ((uint8_t)sub_1406d7e20(v14, a2) == 0) {
                    return 0;
                }
            continue_b21:
                v3 = v3 - 192;
            } while (v3 != 0);
        }
    }
    sub_144f92f10(local_40, a1);
    v15 = (struct s_14537ee60_32 *)sub_145042180(local_40);
    if (v15 == NULL) {
        ((void (*)(FD_ANYARGS))sub_1450422a0)(local_40,   &v2);
        return 1;
    }
    v16 = v15->f0xc_32;
    if (v16 == 0) {
        ((void (*)(FD_ANYARGS))sub_1450422a0)(local_40,   &v2);
        return 1;
    }
    v17 = 0;
    do {
        v18 = (struct s_14537ee60_33 *)sub_144f92f40(v15->f0xc_32, v15->f0x10_64, v17);
        if ((((void *)v18 == a1) | (v18 == NULL)) != 0) goto continue_b10;
        if ((uint8_t)sub_144e59120(v18->f0x9c_32) != 0) goto continue_b10;
        if ((uint8_t)sub_1406d7e20(v18, a2) == 0) {
            sub_1450422a0(local_40);
            return 0;
        }
    continue_b10:
        v19 = v17 + 1;
        v17 = v19;
    } while (v16 != v17);
    ((void (*)(FD_ANYARGS))sub_1450422a0)(local_40,   &v2);
    return 1;
}
