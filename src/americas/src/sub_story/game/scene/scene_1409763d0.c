#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1409763d0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/animation/animation_140140340.h"

int32_t sub_1409763d0(struct s_140140130_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2;

    v1 = a2;
    *(uint32_u *)a3 = 0;
    v2 = sub_140140130(a1, v1, a3);
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    *(uint32_u *)a3 = 0;
    v2 = sub_140140130(a1, v1 | 0x100000000, a3);
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    *(uint32_u *)a3 = 0;
    v2 = sub_140140130(a1, v1 | 0x200000000, a3);
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    *(uint32_u *)a3 = 0;
    v2 = sub_140140130(a1, v1 | 0x300000000, a3);
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    *(uint32_u *)a3 = 0;
    v2 = sub_140140130(a1, v1 | 0x500000000, a3);
    if ((uint8_t)v2 == 0) {
        *(uint32_u *)a3 = 0;
        v2 = sub_140140130(a1, v1 | 0x600000000, a3);
        if ((uint8_t)v2 == 0) {
            *(uint32_u *)a3 = 0;
            v2 = sub_140140130(a1, v1 | 0x700000000, a3);
            if ((uint8_t)v2 == 0) {
                *(uint32_u *)a3 = 0;
                return sub_140140340(a2, a3);
            }
        }
    }
    return (v2 & 0xffffffffffffff00) | 1;
}
