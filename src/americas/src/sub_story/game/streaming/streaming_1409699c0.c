#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1409699c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/scene/scene_140527c60.h"
#include "americas/src/sub_story/game/streaming/streaming_140969b50.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/task/ai_1452fb8a0.h"

uint64_t sub_1409699c0(struct s_1409699c0_0 *a1, struct s_14004dc20_0 *a2)
{
    uint64_t v1;

    v1 = sub_140969a30(a1, a2);
    if (v1 == 0) {
        return 0;
    }
    return VCALL(a1, 11)(a1, a2, v1);
}

int8_t sub_140969a00(uint64_t a1, uint64_t a2, struct s_140969b10_0 *a3)
{
    return sub_140969b10(a3);
}

int8_t class_1464fe930__vf11(uint64_t a1, uint64_t a2, struct s_140969a10_2 *a3)
{
    if (a3->f0x2b58_32 != 1) {
        return 0;
    }
    return a3->f0xb241_8 >> 7;
}

uint64_t sub_140969a30(struct s_140969a30_0 *a1, struct s_14004dc20_0 *a2)
{
    uint32_t v1, v8, v10;
    struct s_140969a30_34 *v2;
    struct s_140969a30_35 *v3;
    struct s_140969a30_36 *v4;
    void *v5;
    struct s_140969a30_32 *v6;
    struct s_140969a30_33 *v7;
    uint64_t v9;
    uint32_t local_1c;

    v1 = a1->f0x14_32;
    if (v1 != 1) {
        if (v1 != 0) {
            return 0;
        }
        v2 = (struct s_140969a30_34 *)sub_144e6ea20(a2, a1->f0x10_32);
        if (v2 == NULL) {
            return 0;
        }
        v3 = (struct s_140969a30_35 *)sub_144ef6310(v2->f0x9c_32);
        if (v3 == NULL) {
            return 0;
        }
        v4 = (struct s_140969a30_36 *)sub_144fce000(v3->f0x14_32);
        if (v4 == NULL) {
            return 0;
        }
        v5 = (void *)sub_144fcdfb0(v4->f0x88_32);
        if (v5 != NULL) {
            if (a1->f0x1c_8 != 0) {
                return (uint64_t)v5;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 16))(v5)   == 0) {
                return (uint64_t)v5;
            }
        }
    } else {
        v6 = (struct s_140969a30_32 *)sub_144e6ea00(a2, a1->f0x10_32);
        if (v6 == NULL) {
            return 0;
        }
        v7 = (struct s_140969a30_33 *)sub_144f68b80(v6->f0x9c_32);
        if (v7 != NULL) {
            v8 = a1->f0x18_32;
            if (v8 != 0) {
                v9 = v8;
            } else {
                sub_140019da0(v7->f0xcc00_32, &local_1c);
                v9 = local_1c;
            }
            v10 = *(uint32_u *)sub_140081740(v7, v9);
            return sub_1452fb8a0(v10, a1->f0x1c_8);
        }
    }
    return 0;
}

int8_t sub_140969b10(struct s_140969b10_0 *a1)
{
    uint64_t v1;

    if (a1->f0x2b58_32 == 1) {
        if ((uint8_t)sub_1405281e0(a1->f0xb240_64) != 0) {
            v1 = sub_140969b50(a1->f0xb1b0_32, a1->f0xb1b8_32);
            return (uint8_t)v1 ^ 1;
        }
    }
    return 0;
}
