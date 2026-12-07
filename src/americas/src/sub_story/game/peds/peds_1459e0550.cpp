#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459e0550.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/peds/peds_14237fda0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1461cd350 *sub_1459e0550(uint64_t a1, uint64_t a2)
{
    struct class_1461cd350 *v1;

    v1 = (struct class_1461cd350 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_1461cd350 *)(v1))->ctor(a2);
    }
    return v1;
}

struct class_1461cd350 *class_1461cd350::ctor(uint64_t a2)
{
    this->vt = ((struct class_1461cd350_vtbl *)((void *)&g_1461cd350));
    this->f0x18_64 = a2;
    this->f0x10_64 = 0;
    this->f0x8_32 = 0;
    sub_1459e05c0(this);
    return this;
}

uint64_t sub_1459e05c0(struct s_1459e05c0_0 *a1)
{
    struct s_1459e05c0_32 *v1;
    int32_t v2;
    uint64_t v3, v5;
    void *v4;

    v1 = (struct s_1459e05c0_32 *)a1->f0x18_64;
    v2 = v1->f0x8_32;
    if (__builtin_expect(!!(v2 <= 0), 1)) {
        v3 = 0;
        a1->f0x8_32 = v3;
        return v3;
    }
    v4 = (void *)v1->f0x0_64;
    v3 = 0;
    do {
        v5 = *(uint64_u *)(((char *)(v4)) + (v3 << 3));
        a1->f0x10_64 = v5;
        if (v5 != 0) {
            a1->f0x8_32 = v3;
            return v3;
        }
        v3 = v3 + 1;
    } while ((uint32_t)v2 != v3);
    v3 = (uint32_t)v2;
    a1->f0x8_32 = v3;
    return v3;
}
