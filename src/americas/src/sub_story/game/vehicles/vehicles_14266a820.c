#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14266a820.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/camera/camera_14002c860.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/physics/physics_140054f30.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14066f2f0.h"
#include "americas/src/sub_story/game/camera/camera_14080b820.h"
#include "americas/src/sub_story/game/script/script_14089ff00.h"
#include "americas/src/sub_story/game/system/system_140f24400.h"
#include "americas/src/sub_story/game/system/system_140f2cd20.h"
#include "americas/src/sub_story/game/task/ai_14139dd40.h"
#include "americas/src/sub_story/game/camera/camera_141b8dc70.h"
#include "americas/src/sub_story/game/camera/camera_14264cb00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14266a030.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/renderer/renderer_144f43730.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"

void sub_14266a820(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8;

    sub_1435a2900();
    v1 = *(uint64_u *)&g_149f16050;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_t *)&g_149f16050 = 0;
    v2 = *(uint64_u *)&g_149f16060;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint128_t *)&g_149f16060 = 0;
    v3 = *(uint64_u *)&g_149f16070;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint128_t *)&g_149f16070 = 0;
    v4 = *(uint64_u *)&g_149f16080;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint128_t *)&g_149f16080 = 0;
    v5 = *(uint64_u *)&g_149f16090;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    *(uint128_t *)&g_149f16090 = 0;
    v6 = *(uint64_u *)&g_149f160a0;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint128_t *)&g_149f160a0 = 0;
    v7 = *(uint64_u *)&g_149f160b0;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint128_t *)&g_149f160b0 = 0;
    sub_14080b8a0();
    *(uint32_u *)&g_149f160e4 = 0;
    v8 = *(uint64_u *)&g_149f160e8;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    *(uint64_u *)&g_149f160e8 = 0;
    *(uint32_u *)&g_149f160e0 = 0;
    return;
}

void sub_14266a930(void)
{
    uint32_t v1, v2, v7, v8, v9, v12, v17, v18, v19;
    void *v3, *v10, *v11, *v13, *v20, *v21;
    uint64_t v4, v14;
    struct s_14266a930_32 *v5;
    struct s_14266a930_33 *v6;
    struct s_14266a930_34 *v15;
    struct s_14266a930_35 *v16;
    uint32_t local_4c;
    uint8_t local_48[16];

    v1 = *(uint32_u *)&g_149f36124;
    if (*(uint8_t *)&g_147c260e0 == 1 && *(uint32_u *)&g_147c261a4 == 2) {
        *(uint128_t *)local_48 = 0;
        sub_14266ab80(&g_147c260e0, local_48);
        v2 = *(uint32_u *)&local_48[4];
        if (*(uint32_u *)&g_149f160d0 >= v2) {
            v3 = *(ptr_u *)&local_48[8];
            if (v2 == 0) {
                if (v3 == NULL) goto L_b2;
                sub_144d9c130(v3);
                goto L_b2;
            }
        } else {
            sub_140f24400(&g_149f160d0, v2);
            v3 = *(ptr_u *)&local_48[8];
        }
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v3 + (v4 << 3));
            if (v5 == NULL) goto continue_b13;
            sub_140054ff0(v5, v1);
            v6 = (struct s_14266a930_33 *)v5->f0x20_64;
            if (v6 == NULL || (v6->f0x84_8 & 0x40) != 0) goto continue_b13;
            v7 = v6->f0x5c_32;
            if ((~v7 & 0x3fffff) == 0) goto continue_b13;
            sub_144f43730(v7, &local_4c);
            v8 = local_4c;
            if ((uint32_t)sub_14266adb0(v8) != -1) goto continue_b13;
            v9 = *(uint32_u *)&g_149f160d4;
            if (v9 == *(uint32_u *)&g_149f160d0) goto continue_b13;
            v10 = *(ptr_u *)&g_149f160d8;
            *(uint32_u *)&g_149f160d4 = v9 + 1;
            v11 = v10 + ((uint64_t)v9 << 2);
            if (v10 != NULL) {
                *(uint32_u *)v11 = 0xfffffff;
            }
            sub_144fefc40(v11, v8, (__clobbered_r8 & 0xffffffffffff0000) | 2);
        continue_b13:
            v4 = v4 + 1;
        } while (v2 != v4);
        sub_144d9c130(v3);
    }
L_b2:
    if (*(uint8_t *)&g_147c262b0 != 1 || *(uint32_u *)&g_147c26374 != 2) {
        return;
    }
    *(uint128_t *)local_48 = 0;
    sub_14266ab80(&g_147c262b0, local_48);
    v12 = *(uint32_u *)&local_48[4];
    if (*(uint32_u *)&g_149f160d0 >= v12) {
        v13 = *(ptr_u *)&local_48[8];
        if (v12 == 0) {
            if (v13 == NULL) {
                return;
            }
            sub_144d9c130(v13);
            return;
        }
    } else {
        sub_140f24400(&g_149f160d0, v12);
        v13 = *(ptr_u *)&local_48[8];
    }
    v14 = 0;
    do {
        v15 = *(ptr_u *)(v13 + (v14 << 3));
        if (v15 == NULL) goto continue_b27;
        sub_140054ff0(v15, v1);
        v16 = (struct s_14266a930_35 *)v15->f0x20_64;
        if (v16 == NULL || (v16->f0x84_8 & 0x40) != 0) goto continue_b27;
        v17 = v16->f0x5c_32;
        if ((~v17 & 0x3fffff) == 0) goto continue_b27;
        sub_144f43730(v17, &local_4c);
        v18 = local_4c;
        if ((uint32_t)sub_14266adb0(v18) != -1) goto continue_b27;
        v19 = *(uint32_u *)&g_149f160d4;
        if (v19 == *(uint32_u *)&g_149f160d0) goto continue_b27;
        v20 = *(ptr_u *)&g_149f160d8;
        *(uint32_u *)&g_149f160d4 = v19 + 1;
        v21 = v20 + ((uint64_t)v19 << 2);
        if (v20 != NULL) {
            *(uint32_u *)v21 = 0xfffffff;
        }
        sub_144fefc40(v21, v18, (__clobbered_r8 & 0xffffffffffff0000) | 2);
    continue_b27:
        v14 = v14 + 1;
    } while (v12 != v14);
    sub_144d9c130(v13);
    return;
}

void sub_14266ab80(struct s_14266ab80_0 *a1, struct s_14266ab80_1 *a2)
{
    uint32_t v1, v3, v5, v18, v21, v22;
    uint64_t v2, v7, v19, v23;
    struct s_14266ab80_32 *v4;
    void *v6, *v20;
    struct s_14266ab80_33 *v8;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint8_t local_c8[48];

    v1 = a1->f0x84_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)sub_144da24a0(&g_14a024230, *(uint32_u *)(a1->f0x88_64 + (v2 << 2)));
        if (v4 == NULL) goto continue_b18;
        v5 = v4->f0x10_32;
        if (v5 == 0) goto continue_b18;
        v6 = (void *)v4->f0x8_64;
        *(uint64_u *)&local_c8[40] = v2;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(v6 + (v7 << 3));
            if (v8 == NULL || !((a1->f0x140_32 >> ((uint32_t)v8->f0x96_8 & 0xf)) & 1)) goto continue_b16;
            VCALL(v8, 71)(v8, local_c8);
            v9 = *(uint128_t *)((void *)a1 + 400);
            v10 = *(uint32_u *)local_c8;
            v11 = *(uint32_u *)&local_c8[16];
            v12 = *(uint128_t *)((void *)a1 + 416);
            v13 = *(uint32_u *)&local_c8[4];
            v14 = *(uint32_u *)&local_c8[20];
            v15 = *(uint128_t *)((void *)a1 + 432);
            v16 = *(uint32_u *)&local_c8[8];
            v17 = *(uint32_u *)&local_c8[24];
            if ((v_fcmp_ugt32x4(v_fmuladd32x4(v9, v_select32x4(v_fcmp_olt32x4(0, v9), v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_shuffle32x4(v11, v11, 0, 0, 0, 0)), v_fmuladd32x4(v12, v_select32x4(v_fcmp_olt32x4(0, v12), v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_shuffle32x4(v14, v14, 0, 0, 0, 0)), v_fmuladd32x4(v15, v_select32x4(v_fcmp_olt32x4(0, v15), v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_shuffle32x4(v17, v17, 0, 0, 0, 0)), *(uint128_u *)((void *)a1 + 448)))), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b16;
            v18 = a2->f0x4_32;
            if (v18 != a2->f0x0_32) {
                v19 = v18;
                v20 = (void *)a2->f0x8_64;
            } else {
                v21 = (v18 < 2 ? 1 : v18 >> 1) + v18;
                v20 = (void *)sub_144d9c140(8, (uint64_t)v21 << 3);
                v22 = a2->f0x4_32;
                if (v22 != 0) {
                    memcpy(v20, a2->f0x8_64, (uint64_t)v22 << 3);
                }
                v23 = a2->f0x8_64;
                if (v23 != 0) {
                    sub_144d9c130(v23);
                }
                a2->f0x8_64 = (uint64_t)v20;
                a2->f0x0_32 = v21;
                v19 = a2->f0x4_32;
            }
            a2->f0x4_32 = v19 + 1;
            *(ptr_u *)(v20 + ((uint64_t)(uint32_t)v19 << 3)) = v8;
        continue_b16:
            v7 = v7 + 1;
        } while (v5 != v7);
        v2 = *(uint64_u *)&local_c8[40];
        v3 = a1->f0x84_32;
    continue_b18:
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}

int32_t sub_14266adb0(uint32_t a1)
{
    uint32_t v1, v4;
    uint64_t v2, v3;
    uint32_t local_2c;

    v1 = a1 & 0xfffffff;
    if (v1 == 0xfffffff) {
        return 0xffffffff;
    }
    if (*(uint32_u *)&g_149f160d4 == 0) {
        return 0xffffffff;
    }
    v2 = 0;
    v3 = 0;
    for (;;) {
        sub_144f16940(*(uint64_u *)&g_149f160d8 + v2, &local_2c);
        v4 = local_2c & 0xfffffff;
        if (((v4 != 0xfffffff) & (v1 == v4)) != 0) break;
        v3 = v3 + 1;
        if (v3 >= *(uint32_u *)&g_149f160d4) {
            return 0xffffffff;
        }
        v2 = v2 + 4;
    }
    return v3;
}

void sub_14266ae40(void)
{
    sub_14266a820(); return;
}
