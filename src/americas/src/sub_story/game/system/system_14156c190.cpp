#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14156c190.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1461e0738 *sub_14156c190(struct s_14156c1c0_1 *a1)
{
    struct class_1461e0738 *v1;

    v1 = (struct class_1461e0738 *)sub_144f97130(24);
    if (v1 != NULL) {
        ((struct class_1461e0738 *)(v1))->ctor(a1);
    }
    return v1;
}

struct class_1461e0738 *class_1461e0738::ctor(struct s_140032130_34 *a2)
{
    uint64_t v1;
    uint64_t local_18;

    this->vt = ((struct class_1461e0738_vtbl *)((void *)&g_1461e0738));
    this->sub_14156c230(a2);
    sub_14156c220(((struct s_14156c240_0 *)(&g_1475e7c18)), &local_18, a2->f0x8_16, 128);
    v1 = local_18;
    this->f0x10_64 = v1;
    if (v1 == 0) {
        __trap("bp");
    }
    return this;
}

void sub_14156c220(struct s_14156c240_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    sub_14156c240(a1, a2, a3, a4); return;
}

void class_1461e0738::sub_14156c230(void *a2)
{
    this->f0x8_64 = ((uint32_t)*(uint64_u *)a2 & 3) | (uint64_t)a2;
    return;
}

void sub_14156c240(struct s_14156c240_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v10;
    bool v9;

    v1 = a1->f0x10_64;
    v2 = a4 - 1;
    v3 = -a4;
    v4 = a3 * *(uint64_u *)(a1->f0x0_64 + 48);
    v5 = a1->f0x8_64;
    for (;;) {
        v6 = (v2 + v5) & v3;
        v7 = v6 + v4;
        if (__builtin_expect(!!(v7 > v1), 0)) {
            v6 = 0;
            break;
        }
        v8 = atomic_cas64((uint64_t)&a1->f0x8_64, v5, v7);
        v9 = v5 == v8;
        v10 = v9 ? v5 : v8;
        if (v5 != v10) {
            v5 = v10;
        } else {
            break;
        }
    }
    *(uint64_u *)a2 = v6;
    return;
}
