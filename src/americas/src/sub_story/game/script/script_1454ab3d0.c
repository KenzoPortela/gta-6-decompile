#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1454ab3d0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/network/network_140c8e2d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_1454ab3d0(struct s_1454ab3d0_0 *a1, struct s_1454ab3d0_1 *a2, uint64_t a3)
{
    void *v1, *v3, *v9, *v12, *v13, *v17;
    uint32_t v2, v7, v8, v16, v18, v21;
    uint64_t v4, v5, v10, v11, v14, v19, v20;
    struct class_146202fc0 *v6;
    struct s_1454ab3d0_32 *v15;
    uint64_t local_48;

    v1 = (void *)a1->f0xc8_64;
    v2 = a1->f0xc4_32;
    if (v2 != 0) {
        v3 = v1;
        v4 = (uint64_t)v2 << 4;
        do {
            v5 = *(uint64_u *)v3;
            if (v5 == a3) {
                a2->f0x0_64 = v5;
                v6 = *(ptr_u *)(v3 + 8);
                goto L_b11;
            }
            v3 = v3 + 16;
            v4 = v4 - 16;
        } while (v4 != 0);
    }
    if (v2 == a1->f0xc0_32) {
        v7 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v1 = (void *)sub_144d9c140(8, (uint64_t)v7 << 4);
        v8 = a1->f0xc4_32;
        v9 = (void *)a1->f0xc8_64;
        if (v8 != 0) {
            v10 = (uint64_t)v8 << 4;
            v11 = 0;
            do {
                v12 = v1 + v11;
                if (v12 != NULL) {
                    v13 = v9 + v11;
                    *(uint128_u *)v12 = *(uint128_u *)v13;
                    *(uint128_u *)v13 = 0;
                }
                v11 = v11 + 16;
            } while (v10 != v11);
            v14 = 0;
            do {
                v15 = *(ptr_u *)(v9 + v14 + 8);
                if (v15 == NULL) goto continue_b22;
                v16 = atomic_add32((uint64_t)&v15->f0x8_32, 0xffffffff);
                if (v16 != 1) goto continue_b22;
                v17 = (void *)v15->f0x0_64;
                local_48 = (uint64_t)v9;
                VTCALL(v17, 1)(v15, a1);
                v18 = atomic_add32((uint64_t)&v15->f0xc_32, 0xffffffff);
                if (v18 == 1) {
                    VCALL(v15, 2)(v15, a1);
                }
            continue_b22:
                v14 = v14 + 16;
            } while (v10 != v14);
            v9 = (void *)a1->f0xc8_64;
        }
        if (v9 != NULL) {
            sub_144d9c130(v9);
        }
        a1->f0xc8_64 = (uint64_t)v1;
        a1->f0xc0_32 = v7;
        v19 = a1->f0xc4_32;
    } else {
        v19 = v2;
    }
    v20 = (v19 << 4) + (uint64_t)v1;
    a1->f0xc4_32 = (uint32_t)v19 + 1;
    if (v1 == NULL) {
        v6 = *(ptr_u *)(v20 + 8);
    } else {
        *(uint64_u *)v20 = a3;
        if (a3 != 0) {
            v6 = (struct class_146202fc0 *)sub_144f97130(24);
            if (v6 != NULL) {
                v6->f0x8_64 = 0x100000001;
                v6->vt = (void *)&g_146202fc0;
                v6->f0x10_64 = a3;
                goto L_b9;
            }
        }
        v6 = NULL;
    L_b9:
        *(ptr_u *)(v20 + 8) = v6;
    }
    a2->f0x0_64 = *(uint64_u *)v20;
L_b11:
    a2->f0x8_64 = (uint64_t)v6;
    if (v6 != NULL) {
        v21 = atomic_add32((uint64_t)&v6->f0x8_32, 1);
    }
    return;
}
