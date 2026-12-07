#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac6b80.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac6d70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141ac6b80(uint32_t a1, struct s_141ac6b80_1 *a2)
{
    struct s_141ac6b80_32 *v1;
    uint64_t v2, v4, v5, v6, v9, v12, v15, v16, v17, v18, v19, v20, v22;
    uint32_t v3, v7;
    void *v8, *v10, *v11, *v13, *v14, *v21;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_99[89];

    v1 = (struct s_141ac6b80_32 *)sub_141ac6d70(&g_149dd7bc8, a1);
    v2 = a2->f0x58_64;
    if (v2 != 0) {
        ((fn_t)v2)((uint64_t)local_99 & 0xfffffffffffffff0, ((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    }
    *(uint64_u *)&local_99[65] = a2->f0x50_64;
    *(uint64_u *)&local_99[73] = v2;
    *(uint64_u *)&local_99[81] = a2->f0x60_64;
    v3 = v1->f0x2c_32;
    if (v3 != v1->f0x28_32) {
        v4 = v3;
        v5 = v1->f0x30_64;
    } else {
        v6 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        v5 = sub_144d9c140(8, v6 * 104);
        v7 = v1->f0x2c_32;
        if (v7 != 0) {
            v8 = (void *)v1->f0x30_64;
            v9 = (uint64_t)v7 * 104;
            local_b8 = v6;
            v10 = (void *)(v5 + 15);
            local_b0 = (uint64_t)a2;
            v11 = v8 + 15;
            v12 = 0;
            do {
                v13 = (void *)(v5 + v12);
                if (v13 == NULL) goto continue_b9;
                v14 = v8 + v12;
                v15 = *(uint64_u *)(v14 + 88);
                if (v15 != 0) {
                    ((fn_t)v15)(((uint64_t)v10 + v12) & 0xfffffffffffffff0, ((uint64_t)v11 + v12) & 0xfffffffffffffff0);
                }
                *(uint64_u *)(v13 + 80) = *(uint64_u *)(v14 + 80);
                *(uint64_u *)(v13 + 88) = v15;
                *(uint64_u *)(v13 + 96) = *(uint64_u *)(v14 + 96);
            continue_b9:
                v12 = v12 + 104;
            } while (v9 != v12);
            a2 = (struct s_141ac6b80_1 *)local_b0;
            v6 = local_b8;
            v16 = 0;
            do {
                v17 = *(uint64_u *)(v8 + v16 + 96);
                if (v17 != 0) {
                    ((fn_t)v17)(((uint64_t)v11 + v16) & 0xfffffffffffffff0);
                }
                v16 = v16 + 104;
            } while (v9 != v16);
        }
        v18 = v1->f0x30_64;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
        v1->f0x30_64 = v5;
        v1->f0x28_32 = v6;
        v4 = v1->f0x2c_32;
    }
    v1->f0x2c_32 = v4 + 1;
    if (v5 == 0) {
        v19 = *(uint64_u *)&local_99[81];
    } else {
        v20 = *(uint64_u *)&local_99[73];
        v21 = (void *)(v5 + (uint64_t)(uint32_t)v4 * 104);
        if (v20 != 0) {
            ((fn_t)v20)(((uint64_t)v21 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        *(uint64_u *)(v21 + 80) = *(uint64_u *)&local_99[65];
        *(uint64_u *)(v21 + 88) = v20;
        v19 = *(uint64_u *)&local_99[81];
        *(uint64_u *)(v21 + 96) = v19;
    }
    if (v19 != 0) {
        ((fn_t)v19)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    v22 = a2->f0x60_64;
    if (v22 != 0) {
        ((fn_t)v22)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    }
    return;
}
