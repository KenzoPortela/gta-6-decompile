#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/peds/peds_14017c8d0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void sub_145033df0(void *a1, struct s_145033ea0_0 *a2, void *a3)
{
    sub_145033f80(*(uint64_u *)a1, a2, a3); return;
}

void sub_145033e00(uint64_t a1, struct s_145033ea0_0 *a2, uint64_t a3)
{
    sub_145033e50(a2, a3); return;
}

void sub_145033e10(uint64_t a1, struct s_145033f10_0 *a2, uint64_t a3)
{
    sub_145033e20(a2, a3); return;
}

void sub_145033e20(struct s_145033f10_0 *a1, uint64_t a2)
{
    uint8_t local_9;

    if (a1 != NULL) {
        local_9 = *(uint8_t *)(sub_145033e90(a2) + 24);
        sub_145033f10(a1, &local_9);
    }
    return;
}

void sub_145033e50(struct s_145033ea0_0 *a1, uint64_t a2)
{
    uint32_t local_c;

    if (a1 != NULL) {
        local_c = *(uint32_u *)(sub_145033e90(a2) + 16);
        sub_145033ea0(a1, &local_c);
    }
    return;
}

void *sub_145033e90(void *a1)
{
    return a1 + 5376;
}

uint64_t sub_145033ea0(struct s_145033ea0_0 *a1, uint64_t a2)
{
    void *v1;
    uint32_t v2, v3;

    v1 = (void *)a1->f0x8_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = a1->f0x10_32;
    if (v2 != 0) {
        v1 = *(ptr_u *)v1;
        if (v1 != NULL) {
            v1 = (void *)sub_144e6ea40(*(uint32_u *)(v1 + 156));
            if (v1 != NULL) {
                sub_14017c310(sub_144e6e9f0(v1), (uint64_t)v2 | 0x500000000, a2, 0x8000);
                v3 = *(uint32_u *)&g_14abbef40;
                a1->f0x14_32 = v3;
                v1 = (void *)(uint64_t)v3;
            }
        }
    }
    return (uint64_t)v1;
}

uint64_t sub_145033f10(struct s_145033f10_0 *a1, uint64_t a2)
{
    void *v1;
    uint32_t v2, v3;

    v1 = (void *)a1->f0x8_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = a1->f0x10_32;
    if (v2 != 0) {
        v1 = *(ptr_u *)v1;
        if (v1 != NULL) {
            v1 = (void *)sub_144e6ea40(*(uint32_u *)(v1 + 156));
            if (v1 != NULL) {
                sub_14017c8d0(sub_144e6e9f0(v1), (uint64_t)v2 | 0x500000000, a2, 0x8000);
                v3 = *(uint32_u *)&g_14abbef40;
                a1->f0x14_32 = v3;
                v1 = (void *)(uint64_t)v3;
            }
        }
    }
    return (uint64_t)v1;
}

void sub_145033f80(struct s_144e2d5a0_1 *a1, struct s_145033ea0_0 *a2, void *a3)
{
    uint32_t local_10;
    uint8_t local_c[4];

    if (a2 != NULL) {
        local_10 = (uint32_t)sub_144e2d5a0(a3 + 5264, a1, local_c, 2, 0);
        sub_145033ea0(a2, &local_10);
    }
    return;
}
