#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14151d180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/network/network_14121f370.h"
#include "americas/src/sub_story/game/script/script_141363d90.h"
#include "americas/src/sub_story/game/streaming/streaming_14151d280.h"
#include "americas/src/sub_story/game/scene/scene_141585ba0.h"
#include "americas/src/sub_story/game/system/system_143b0fc90.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452feab0.h"

__regs_t sub_14151d180(struct s_14151d180_0 *a1, struct s_14151d180_1 *a2, struct s_1451ba480_0 *a3)
{
    void *v1, *v4;
    uint128_t v2;
    uint8_t v3;
    uint32_t v5, v6;

    v1 = (void *)((int8_t (*)(FD_ANYARGS))sub_14151d280)(a1,   &v2);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return __regs(  (uint64_t)v1,   v2);
    }
    if (a3 != NULL) {
        ((void (*)(FD_ANYARGS))sub_1451ba480)(a3, 4,   &v1);
    }
    if (a2 == NULL) {
        return __regs(  (uint64_t)v1,   v2);
    }
    v3 = a2->f0x30_8;
    if (v3 != 3) {
        if (v3 == 4) {
            v4 = (void *)sub_1452feab0(a2->f0x9c_32);
            v1 = NULL;
        } else {
            v1 = NULL;
            v4 = NULL;
        }
    } else {
        v1 = (void *)sub_144da10f0(a2->f0x9c_32);
        v4 = NULL;
    }
    v5 = a1->f0x254_32;
    if (v5 != 0) {
        v6 = v5;
    } else {
        v6 = a1->f0x250_32;
    }
    if (v6 == 4) {
        if (v1 != NULL) {
            return __tailcall(sub_141585d10(v1, 1, 0xffffffff));
        }
        if (v4 != NULL) {
            return __tailcall(sub_14121fb20(v4));
        }
    } else if (v6 == 3) {
        if (v1 != NULL) {
            return __tailcall(sub_14020cc30(v1, 2));
        }
        if (v4 != NULL) {
            return __tailcall(sub_143b0fc90(v4));
        }
    } else if (v6 == 2 && v1 != NULL) {
        return __tailcall(sub_141363d90(v1, 1));
    }
    return __regs(  (uint64_t)v1,   v2);
}
