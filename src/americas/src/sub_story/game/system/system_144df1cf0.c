#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144df1cf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/system/system_144df1e40.h"
#include "americas/src/sub_story/game/system/system_144df1e50.h"
#include "americas/src/sub_story/game/system/system_144df1f80.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"

uint64_t sub_144df1cf0(struct s_144df1cf0_0 *a1)
{
    uint64_t v1, v2, v4, v7, v8, v10, v13, v14, v16, v19;
    uint32_t v3, v6, v9, v12, v15, v18;
    struct s_144df3700_0 *v5;
    struct s_144df3700_0 *v11;
    struct s_144df3700_0 *v17;

    v1 = *(uint64_u *)(a1->f0x0_64 + 16);
    if (v1 != (uint64_t)class_1465e8fd0__vf2) {
        v2 = ((fn_t)v1)(a1);
    } else {
        v2 = class_1465e8fd0__vf2((struct class_1465e8fd0 *)a1);
    }
    if ((int32_t)v2 > 0) {
        v3 = 0;
        for (;;) {
            v4 = *(uint64_u *)(a1->f0x0_64 + 24);
            if (v4 != (uint64_t)class_1465e8fd0__vf3) {
                v5 = (struct s_144df3700_0 *)((fn_t)v4)(a1, v3);
            } else {
                v5 = (struct s_144df3700_0 *)class_1465e8fd0__vf3((struct class_1465e8fd0 *)a1, v3);
            }
            sub_144df1e40(v5);
            v6 = v3 + 1;
            if ((uint32_t)v2 == v6) break;
            v2 = (uint32_t)v2;
            v3 = v6;
        }
    }
    v7 = *(uint64_u *)(a1->f0x40_64 + 16);
    if (v7 != (uint64_t)class_1465e8fd0__vf2) {
        v8 = ((fn_t)v7)((void *)a1 + 64);
    } else {
        v8 = class_1465e8fd0__vf2((struct class_1465e8fd0 *)&a1->f0x40_64);
    }
    if ((int32_t)v8 > 0) {
        v9 = 0;
        for (;;) {
            v10 = *(uint64_u *)(a1->f0x40_64 + 24);
            if (v10 != (uint64_t)class_1465e8fd0__vf3) {
                v11 = (struct s_144df3700_0 *)((fn_t)v10)((void *)a1 + 64, v9);
            } else {
                v11 = (struct s_144df3700_0 *)class_1465e8fd0__vf3((struct class_1465e8fd0 *)&a1->f0x40_64, v9);
            }
            sub_144df1e40(v11);
            v12 = v9 + 1;
            if ((uint32_t)v8 == v12) break;
            v8 = (uint32_t)v8;
            v9 = v12;
        }
    }
    v13 = *(uint64_u *)(a1->f0x80_64 + 16);
    if (v13 != (uint64_t)class_1465e8fd0__vf2) {
        v14 = ((fn_t)v13)((void *)a1 + 128);
    } else {
        v14 = class_1465e8fd0__vf2((struct class_1465e8fd0 *)&a1->f0x80_64);
    }
    if ((int32_t)v14 <= 0) {
        return v14;
    }
    v15 = 0;
    for (;;) {
        v16 = *(uint64_u *)(a1->f0x80_64 + 24);
        if (v16 != (uint64_t)class_1465e8fd0__vf3) {
            v17 = (struct s_144df3700_0 *)((fn_t)v16)((void *)a1 + 128, v15);
        } else {
            v17 = (struct s_144df3700_0 *)class_1465e8fd0__vf3((struct class_1465e8fd0 *)&a1->f0x80_64, v15);
        }
        sub_144df1e40(v17);
        v18 = v15 + 1;
        v19 = (uint32_t)v14;
        if ((uint32_t)v14 == v18) {
            v14 = v19;
            break;
        }
        v14 = v19;
        v15 = v18;
    }
    return v14;
}
