#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145baffc0.h"
#include "americas/src/sub_story/game/physics/physics_14082a380.h"
#include "americas/src/sub_story/game/scene/scene_141152280.h"
#include "americas/src/sub_story/game/system/system_141e20720.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145baffc0(struct s_145baffd0_0 *a1, uint32_t a2)
{
    sub_145baffd0(a1, a2); return;
}

void sub_145baffd0(struct s_145baffd0_0 *a1, uint32_t a2)
{
    uint32_t v1, v9;
    uint64_t v2, v3, v4, v5, v6, v8, v10, v11, v12, v14;
    void *v7, *v13;

    v1 = a1->f0x4_32;
    if (v1 >= a2) {
        if (v1 <= a2) {
            a1->f0x4_32 = a2;
            return;
        }
        v2 = a1->f0x8_64;
        v3 = a2;
        v4 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        v5 = (v3 << 3) + (v3 << 4);
        do {
            v6 = v2 + v5;
            *(uint32_u *)(v6 + 4) = 0;
            v7 = (void *)(v6 + 8);
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)v6 = 0;
            *(uint64_u *)v7 = 0;
            v5 = v5 + 24;
        } while (v4 != v5);
    } else {
        if (a1->f0x0_32 >= a2) {
            v9 = v1;
        } else {
            sub_145bb00a0(a1, a2);
            v9 = a1->f0x4_32;
        }
        if (v9 == a2) {
            a1->f0x4_32 = a2;
            return;
        }
        v10 = v9;
        v11 = a2;
        v12 = (v10 << 3) + (v10 << 4);
        v13 = (void *)(a1->f0x8_64 + v12);
        v14 = (v11 << 3) + (v11 << 4) - v12;
        do {
            if (v13 != NULL) {
                *(uint128_u *)v13 = 0;
                *(uint32_u *)(v13 + 16) = 0;
            }
            v13 = v13 + 24;
            v14 = v14 - 24;
        } while (v14 != 0);
    }
    a1->f0x4_32 = a2;
    return;
}

void sub_145bb00a0(struct s_145bb00a0_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v8, v9, v12, v13;
    struct s_145bb00a0_32 *v2, *v4, *v6, *v7;
    uint32_t v3;
    void *v10, *v11;

    v1 = a2;
    v2 = (struct s_145bb00a0_32 *)sub_144d9c140(8, (v1 << 3) + (v1 << 4));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (struct s_145bb00a0_32 *)a1->f0x8_64;
        v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
        v6 = v2;
        v7 = v4;
        v8 = v5;
        do {
            if (v6 != NULL) {
                *(uint128_u *)v6 = 0;
                sub_141152280(v6, v7);
                v6->f0x10_32 = v7->f0x10_32;
            }
            v6 = (void *)v6 + 24;
            v7 = (void *)v7 + 24;
            v8 = v8 - 24;
        } while (v8 != 0);
        v9 = 0;
        do {
            v10 = (void *)v4 + v9;
            *(uint32_u *)(v10 + 4) = 0;
            v11 = v10 + 8;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            *(uint32_u *)v10 = 0;
            *(uint64_u *)v11 = 0;
            v9 = v9 + 24;
        } while (v5 != v9);
    }
    v13 = a1->f0x8_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}
