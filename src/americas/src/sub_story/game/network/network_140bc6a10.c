#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140bc6a10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/script/script_14089a6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141256450.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t sub_140bc6a10(struct s_140bc6a10_0 *a1)
{
    if ((uint8_t)sub_140bc6ab0(a1->f0x10_64) == 0) {
        sub_140bc6a40(a1->f0x10_64, a1->f0x38_32, 1);
    }
    return 1;
}

void sub_140bc6a40(struct s_144db7a60_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_140bc6a40_32 *v1;
    uint64_t v2;
    struct s_140264ac0_0 *v3;
    uint8_t local_11;

    local_11 = a3;
    if (a2 != 0) {
        v1 = (struct s_140bc6a40_32 *)sub_144db7a60(a1);
        if (v1 != NULL) {
            v2 = sub_144e6ea40(v1->f0x9c_32);
            if (v2 != 0) {
                v3 = (struct s_140264ac0_0 *)sub_144e6e9f0(v2);
                sub_140264ac0(v3, a2, &local_11, 2);
                sub_140264ac0(v3, 0xa9892a23, &local_11, 2);
            }
        }
    }
    return;
}

int32_t sub_140bc6ab0(struct s_144db7a60_0 *a1)
{
    struct s_140bc6ab0_32 *v1;
    uint32_t v2, v4, v8;
    uint64_t v3;
    struct s_140bc6ab0_33 *v5;
    struct s_140bc6ab0_34 *v6;
    struct s_140bc6ab0_35 *v7;

    v1 = (struct s_140bc6ab0_32 *)sub_144db7a60(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = sub_144e6ea40(v2);
    if (v3 == 0) {
        v4 = v2;
    } else {
        if ((uint8_t)sub_140066b50(sub_144e6e9f0(v3), 0x3c4bc3f63) != 0) {
            return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        }
        v4 = v1->f0x9c_32;
    }
    v5 = (struct s_140bc6ab0_33 *)sub_144d9f7c0(v4);
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_140bc6ab0_34 *)v5->f0x1eb0_64;
    if (v6 != NULL) {
        v7 = (struct s_140bc6ab0_35 *)v6->f0x340_64;
        if (v7 != NULL) {
            if ((uint8_t)sub_141257d60(v7->f0x18_64, v7->f0x20_32, 0, 7) == 0) {
                return 0;
            }
            v8 = *(uint32_u *)&g_147c24d40 + 7;
            return (uint32_t)!((*(uint32_u *)((void *)v6 + ((uint64_t)(v8 >> 5) << 2) + 136) >> (v8 & 0x1f)) & 1);
        }
    }
    return 0;
}
