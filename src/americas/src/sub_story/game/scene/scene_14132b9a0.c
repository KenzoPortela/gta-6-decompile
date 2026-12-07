#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14132b9a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/physics/physics_140051bc0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/physics/physics_1400c4de0.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/system/system_1401f15e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a50.h"
#include "americas/src/sub_story/game/streaming/streaming_14050f5e0.h"
#include "americas/src/sub_story/game/scene/scene_140537400.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6dfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14200dd90.h"
#include "americas/src/sub_story/game/renderer/renderer_143295b30.h"
#include "americas/src/sub_story/game/physics/physics_144f5d9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd18b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4760.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4a70.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1450a5da0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_14132b9a0(struct s_14132b9b0_0 *a1)
{
    return sub_14132b9b0(a1);
}

uint64_t sub_14132b9b0(struct s_14132b9b0_0 *a1)
{
    struct s_14132b9b0_33 *v1;
    struct s_1450a5da0_3 *v2;
    void *v3, *v12, *v18, *v24, *v30, *v37;
    uint64_t v4, v13, v15, v16, v17, v19, v20, v21, v22, v23, v25, v26, v27, v28, v29, v31, v33, v34,
        v35, v36, v38, v39, v40;
    struct s_140369a50_0 *v5, *v7;
    uint32_t v6, v14;
    int32_t v8, v9, v10, v11;
    struct s_145003f30_0 *v32;
    uint32_t local_bc;
    uint64_t local_b8;
    uint64_t local_b0;
    uint32_t local_a4;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;

    if ((*(uint8_t *)(g_1484e2b70 + ((uint64_t)*(int32_u *)&g_148527a90 ^ 1) * 0x3360) & 1) == 0) {
        return (uint64_t)&g_1484dc9c0;
    }
    v1 = *(ptr_u *)&g_148fdc570;
    v2 = (struct s_1450a5da0_3 *)sub_144fd1a30(v1->f0x8_32, v1->f0x248_64);
    if ((uint8_t)(uint64_t)v2 == 0) {
        return (uint64_t)v2;
    }
    v2 = (struct s_1450a5da0_3 *)sub_140a6e470();
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = (void *)*(uint64_t __seg_gs *)0x58;
    v4 = *(uint64_u *)v3 + 4776;
    sub_140369a50(*(uint64_u *)v4, 54);
    if (*(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(ptr_u *)v4;
    local_90 = 0;
    sub_1450a5da0(v5, 0, &local_90, v2, 1, 1, 0, 0);
    v6 = *(uint32_u *)(*(uint64_u *)&g_14a02cf00 + 12);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = *(ptr_u *)v4;
    local_b8 = v4;
    sub_1450cc410(v7, v6);
    local_a4 = (uint32_t)sub_1400c4de0(0);
    v8 = a1->f0x49e8_32;
    v9 = a1->f0x49ec_32;
    v10 = v8 < v9 ? v8 : v9;
    local_bc = v10;
    if (v10 != 0) {
        v11 = local_bc;
        v12 = (void *)*(uint64_t __seg_gs *)0x58;
        v13 = *(uint64_u *)v12;
        v14 = v11 < 4 ? v11 : 4;
        local_98 = v14 + (v14 == 0);
        sub_14050f5e0((void *)a1 + 0x2c60, __noarg);
        sub_140537400(a1, 0);
        v15 = a1->f0xc_32;
        v16 = (int64_t)*(int32_u *)&g_14a210d14 * 1352 + 5527961696;
        v17 = sub_1450e52e0(*(uint64_u *)(*(uint64_u *)&g_149c3b740 + 1312), 22);
        ((struct s_144ff4a70_0 * (*)(FD_ANYARGS))sub_144ff4a70)(&local_90, 22);
        local_90 = (uint64_t)sub_143295b30;
        if (*(uint8_t *)(*(uint64_u *)(v12 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v18 = (void *)local_b8;
        local_b0 = v13 + 2561;
        sub_1452d22e0(*(uint64_u *)v18, 6);
        v19 = (uint32_t)v17;
        v20 = v16 + v15 * 24 + 8;
        sub_144ff4760(*(uint64_u *)v20 + 624, 0, 2, v19, 1, 0, &local_90, 0);
        sub_144ff4760(*(uint64_u *)v20 + 576, 0, 2, v19, 1, 0, &local_90, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_144fa7ab0(*(uint64_u *)v18);
        *(uint8_t *)local_b0 = 0;
        sub_14200dd90();
        if (v14 >= 2) {
            sub_14050f5e0((void *)a1 + 0x33c0, __noarg);
            sub_140537400(a1, 1);
            v21 = a1->f0xc_32;
            v22 = (int64_t)*(int32_u *)&g_14a210d14 * 1352 + 5527961696;
            v23 = sub_1450e52e0(*(uint64_u *)(*(uint64_u *)&g_149c3b740 + 1312), 22);
            ((struct s_144ff4a70_0 * (*)(FD_ANYARGS))sub_144ff4a70)(&local_90, 22);
            local_90 = (uint64_t)sub_143295b30;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v24 = (void *)local_b8;
            sub_1452d22e0(*(uint64_u *)v24, 6);
            v25 = (uint32_t)v23;
            v26 = v22 + v21 * 24 + 8;
            sub_144ff4760(*(uint64_u *)v26 + 1728, 0, 2, v25, 1, 1, &local_90, 0);
            sub_144ff4760(*(uint64_u *)v26 + 1680, 0, 2, v25, 1, 1, &local_90, 0);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_144fa7ab0(*(uint64_u *)v24);
            *(uint8_t *)local_b0 = 0;
            sub_14200dd90();
            if (local_bc != 2) {
                sub_14050f5e0((void *)a1 + 0x3b20, __noarg);
                sub_140537400(a1, 2);
                v27 = a1->f0xc_32;
                v28 = (int64_t)*(int32_u *)&g_14a210d14 * 1352 + 5527961696;
                v29 = (uint32_t)sub_1450e52e0(*(uint64_u *)(*(uint64_u *)&g_149c3b740 + 1312), 22);
                ((struct s_144ff4a70_0 * (*)(FD_ANYARGS))sub_144ff4a70)(&local_90, 22);
                local_90 = (uint64_t)sub_143295b30;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v30 = (void *)local_b8;
                sub_1452d22e0(*(uint64_u *)v30, 6);
                v31 = v28 + v27 * 24 + 8;
                sub_144ff4760(*(uint64_u *)v31 + 2832, 0, 2, v29, 1, 2, &local_90, 0);
                sub_144ff4760(*(uint64_u *)v31 + 2784, 0, 2, v29, 1, 2, &local_90, 0);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                sub_144fa7ab0(*(uint64_u *)v30);
                *(uint8_t *)local_b0 = 0;
                sub_14200dd90();
                if (local_bc != 3) {
                    local_a0 = (uint64_t)a1;
                    v32 = (void *)a1 + 0x4280;
                    v33 = 3;
                    v34 = 81;
                    do {
                        sub_14050f5e0(v32, __noarg);
                        sub_140537400(a1, (uint32_t)v33);
                        v35 = a1->f0xc_32;
                        v36 = *(int32_u *)&g_14a210d14;
                        local_bc = (uint32_t)sub_1450e52e0(*(uint64_u *)(*(uint64_u *)&g_149c3b740 + 1312), 22);
                        ((struct s_144ff4a70_0 * (*)(FD_ANYARGS))sub_144ff4a70)(&local_90, 22);
                        local_90 = (uint64_t)sub_143295b30;
                        if ((uint8_t)sub_140688e10() != 0) {
                            *(uint8_t *)local_b0 = 1;
                        }
                        v37 = (void *)local_b8;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v38 = v36 * 1352 + 0x1497e0060;
                        sub_1452d22e0(*(uint64_u *)v37, 6);
                        v39 = local_bc;
                        v40 = v38 + v35 * 24 + 8;
                        sub_144ff4760((uint64_t)(uint32_t)(v34 + 1) * 48 + *(uint64_u *)v40, 0, 2, v39, 1, (uint32_t)v33, &local_90, 0);
                        sub_144ff4760((uint64_t)(uint32_t)v34 * 48 + *(uint64_u *)v40, 0, 2, v39, 1, (uint32_t)v33, &local_90, 0);
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        sub_144fa7ab0(*(uint64_u *)local_b8);
                        *(uint8_t *)local_b0 = 0;
                        sub_14200dd90();
                        v33 = v33 + 1;
                        v32 = (void *)v32 + 1888;
                        a1 = (struct s_14132b9b0_0 *)local_a0;
                        v34 = (uint32_t)v34 + 23;
                    } while (local_98 != v33);
                }
            }
        }
    }
    sub_144f5da20(local_a4);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(ptr_u *)local_b8;
    if (*(uint8_t *)((void *)v2 + 0x1237c) == 1) {
        *(uint8_t *)((void *)v2 + 0x1237c) = 0;
    }
    return (uint64_t)v2;
}
