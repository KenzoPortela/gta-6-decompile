#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14184a260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"

int8_t sub_14184a260(struct class_1463c9130 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;

    if (!(a1->f0xd4_f32 > 0.0f)) {
        return 0;
    }
    v1 = a1->f0x3ac_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        a1->f0x3ac_32 = a2 + *(uint32_u *)&g_14abbef40;
    } else {
        v2 = sub_144db7770(v1);
        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
            return 1;
        }
    }
    return 0;
}
