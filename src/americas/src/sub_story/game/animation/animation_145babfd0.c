#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145babfd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/physics/physics_1400c3e00.h"
#include "americas/src/sub_story/game/renderer/renderer_14018a7e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145babfd0(uint32_t a1)
{
    struct s_145bac000_0 *v1;

    if (__builtin_expect(!!((~a1 & 0x3fffff) == 0), 0)) {
        v1 = NULL;
    } else {
        v1 = *(ptr_u *)sub_14003b530(&g_14ab42e88, a1);
    }
    sub_145bac000(v1); return;
}

void sub_145bac000(struct s_145bac000_0 *a1)
{
    void *v1;
    uint64_t v2;
    struct s_145bac000_35 *v3;
    uint32_t v4, v5;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 4816;
        v3 = *(ptr_u *)v2;
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4816;
        v3 = *(ptr_u *)v2;
    }
    *(ptr_u *)v2 = a1;
    if (a1 != NULL) {
        v4 = atomic_add32((uint64_t)&a1->f0x18_32, 1);
    }
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v5 = atomic_add32((uint64_t)&v3->f0x18_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v3, 0)(v3, 1); return;
        }
    }
    return;
}
