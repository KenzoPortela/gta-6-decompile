#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144432430.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"

void sub_144432430(struct s_144432430_0 *a1, struct s_144432430_1 *a2)
{
    struct s_144432430_1 *v1;
    struct s_144432430_32 *v2;
    uint64_t v3, v4, v5;
    bool v6;

    if (a2->f0x38_64 != 0) {
        sub_144432430(a1, a2->f0x30_64);
        sub_144432430(a1, a2->f0x38_64);
    }
    if (a1->f0x0_64 == (uint64_t)a2) {
        a1->f0x0_64 = 0;
    }
    v1 = (struct s_144432430_1 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = *(ptr_u *)&g_149dd71b0;
        v3 = (uint64_t)(uint16_t)(((uint32_t)(uint64_t)v1 - v2->f0x8_32) / v2->f0x14_32) << 32;
        v4 = v2->f0x0_64;
        for (;;) {
            v1->f0x0_16 = (uint16_t)(v4 >> 32);
            v5 = atomic_cas64((uint64_t)v2, v4, (uint32_t)(v4 + 1) | (((v4 & 0xffff000000000000) | v3) + 0x1000000000000));
            v6 = v4 == v5;
            v4 = v6 ? v4 : v5;
            if (v6) break;
        }
    }
    a1->f0x8_64 = (uint64_t)a2;
    return;
}
