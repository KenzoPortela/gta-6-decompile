#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144432310.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"

void sub_144432310(uint64_t a1, void *a2)
{
    struct s_144432310_32 *v1;
    uint64_t v2, v3, v4;
    bool v5;

    if (__builtin_expect(!!(a2 != NULL), 0)) {
        v1 = *(ptr_u *)&g_149dd71b0;
        v2 = (uint64_t)(uint16_t)(((uint32_t)(uint64_t)a2 - v1->f0x8_32) / v1->f0x14_32) << 32;
        v3 = v1->f0x0_64;
        for (;;) {
            *(uint16_u *)a2 = (uint16_t)(v3 >> 32);
            v4 = atomic_cas64((uint64_t)v1, v3, (uint32_t)(v3 + 1) | (((v3 & 0xffff000000000000) | v2) + 0x1000000000000));
            v5 = v3 == v4;
            v3 = v5 ? v3 : v4;
            if (v5) break;
        }
    }
    return;
}
