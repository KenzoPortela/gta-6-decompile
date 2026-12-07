#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1450e61e0.h"
#include "americas/src/sub_story/game/peds/peds_14021cf70.h"
#include "americas/src/sub_story/game/physics/physics_140340570.h"
#include "americas/src/sub_story/game/system/system_144deb550.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4b00.h"

int32_t sub_1450e61e0(struct s_1450e61e0_0 *a1, struct s_144ff4b00_0 *a2, uint16_t a3)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_14021cf70(((uint32_t)a3 << 2) + a1->f0x8_64);
    if (((uint32_t)v1 & 0x7fffffff) != 0) {
        return v1;
    }
    if (__builtin_expect(!!((uint32_t)v1 > 0xffff), 0)) {
        v2 = atomic_add32((uint64_t)&a1->f0x10_32, 0xffffffff);
    }
    return sub_144ff4b00(a2, a1->f0x18_32);
}
