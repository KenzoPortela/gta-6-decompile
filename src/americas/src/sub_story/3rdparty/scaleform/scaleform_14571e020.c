#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571e020.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/network/network_14025e3c0.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/control/control_1402bcb50.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b0a20.h"
#include "americas/src/sub_story/game/physics/physics_1451889f0.h"

void sub_14571e020(struct s_14571e020_0 *a1, uint64_t a2)
{
    uint64_t v1;
    void *v2;

    if (__builtin_expect(!!(a1->f0x8_64 == 1), 0)) {
        sub_1445b1a80(a1, 0); return;
    }
    v1 = a2 << 5;
    sub_14571e090(a1->f0x0_64 + v1);
    v2 = (void *)(a1->f0x0_64 + v1);
    memmove(v2, v2 + 32, (~a2 + a1->f0x8_64) << 5);
    a1->f0x8_64 = a1->f0x8_64 - 1;
    return;
}

void sub_14571e090(struct s_14571e090_0 *a1)
{
    struct s_145189ef0_0 *v1;
    struct s_145189ef0_0 *v2;
    struct s_14571e090_32 *v3;
    uint64_t v4;

    v1 = (struct s_145189ef0_0 *)a1->f0x10_64;
    if (v1 != NULL) {
        sub_145189ef0(v1);
    }
    v2 = (struct s_145189ef0_0 *)a1->f0x8_64;
    if (v2 != NULL) {
        sub_145189ef0(v2);
    }
    v3 = (struct s_14571e090_32 *)a1->f0x0_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = v3->f0x18_64;
        v3->f0x18_64 = v4 - 1;
        if (v4 == 1) {
            sub_1402bd1e0(v3); return;
        }
    }
    return;
}
