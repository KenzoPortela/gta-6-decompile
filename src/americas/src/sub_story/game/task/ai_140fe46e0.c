#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140fe46e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/physics/physics_140051bc0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/physics/physics_1400c4de0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/renderer/renderer_14014ba70.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/system/system_1401f15e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a8f50.h"
#include "americas/src/sub_story/game/streaming/streaming_14050f5e0.h"
#include "americas/src/sub_story/game/scene/scene_140537400.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b6700.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/physics/physics_1413c00d0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150c2a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14200dd90.h"
#include "americas/src/sub_story/game/renderer/renderer_14336d9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144ed7e40.h"
#include "americas/src/sub_story/game/physics/physics_144f5d9d0.h"
#include "americas/src/sub_story/game/camera/camera_144f8c2e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4760.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4a70.h"
#include "americas/src/sub_story/game/renderer/renderer_145003ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/renderer/renderer_145013af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450a5da0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451faa30.h"
#include "americas/src/sub_story/game/renderer/renderer_1451fab80.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14522c000.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338c90.h"
#include "americas/src/sub_story/game/physics/physics_1455bc8a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_140fe46e0(uint64_t a1, uint64_t a2)
{
    struct s_145003f30_0 *v1;
    struct s_140fe46e0_35 *v2;
    struct s_140fe46e0_36 *v3;
    struct s_140fe46e0_38 *v4;
    uint64_t v5;
    struct s_140fe46e0_39 *v6, *v8;
    struct s_140fe46e0_41 *v7;
    uint8_t local_24[6];
    uint8_t local_1e[6];

    if ((*(uint8_t *)(g_1484e2b70 + ((uint64_t)*(int32_u *)&g_148527a90 ^ 1) * 0x3360) & 1) == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a2 = __clobbered_rdx;
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792);
    sub_145003ee0(*(uint64_u *)&g_148527b08 + 1968, a2);
    sub_145215a80();
    sub_140fe48b0(*(uint64_u *)&g_148527b08);
    if (v1 != NULL) {
        sub_145003f30(v1, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    }
    v2 = (struct s_140fe46e0_35 *)sub_140fe4890();
    v3 = (struct s_140fe46e0_36 *)sub_140fe48a0();
    if (v2 == NULL || v3 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = (struct s_140fe46e0_38 *)v2->f0x8_64;
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if ((uint16_t)(v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v6 = *(ptr_u *)v5;
        v6->f0x121a4_8 = 1;
        *(uint32_u *)local_24 = 0xffffffff;
        *(uint16_u *)&local_24[4] = 0xffff;
        sub_144dbce00(v6, 0, v4, local_24, 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = (struct s_140fe46e0_41 *)v3->f0x8_64;
    if ((uint16_t)((uint32_t)v7->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v8 = *(ptr_u *)v5;
        v8->f0x121a4_8 = 1;
        *(uint32_u *)local_1e = 0xffffffff;
        *(uint16_u *)&local_1e[4] = 0xffff;
        sub_144dbce00(v8, 0, v7, local_1e, 259);
    }
    return;
}

uint64_t sub_140fe4890(void)
{
    return sub_145339b50();
}

uint64_t sub_140fe48a0(void)
{
    return sub_1450d3fb0();
}

void sub_140fe48b0(struct s_140fe48b0_0 *a1)
{
    uint64_t v1, v2, v5, v7, v14, v16, v17, v18, v19, v20, v24, v32, v33, v34, v35, v37;
    struct s_1450a5da0_3 *v3;
    void *v4, *v12, *v23, *v31, *v36;
    uint32_t v6;
    uint8_t v8;
    int32_t v9, v10, v11, v13, v25, v26, v27, v28, v29, v30;
    struct s_145003f30_0 *v15;
    struct s_140fe48b0_39 *v21;
    uint16_t v22;
    uint64_t local_1d88;
    uint32_t local_1d7c;
    uint64_t local_1d78;
    uint64_t local_1d70;
    uint8_t local_1d68[16];
    uint8_t local_1d58[64];
    uint64_t local_1d18;
    uint8_t local_15e8[1840];
    uint8_t local_eb8[1840];
    uint8_t local_788[1840];

    __chkstk();
    if ((*(uint8_t *)(g_1484e2b70 + ((uint64_t)*(int32_u *)&g_148527a90 ^ 1) * 0x3360) & 2) != 0) {
        ((void (*)(FD_ANYARGS))sub_143375fd0)(192);
    }
    if (a1->f0x4a08_8 == 0 && a1->f0x4a07_8 != 1) {
        return;
    }
    v1 = sub_140fe4890();
    v2 = sub_140fe48a0();
    v3 = (struct s_1450a5da0_3 *)sub_14150c2a0();
    if (((v2 == 0) | (v1 == 0)) != 0) {
        return;
    }
    *(uint64_u *)local_1d68 = v1;
    *(uint64_u *)&local_1d68[8] = v2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = (void *)*(uint64_t __seg_gs *)0x58;
    v5 = *(uint64_u *)v4 + 4776;
    sub_1450a5da0(*(uint64_u *)v5, 2, local_1d68, v3, 1, 1, 0, 0);
    v6 = *(uint32_u *)(*(uint64_u *)&g_14a02cf00 + 12);
    if (*(uint8_t *)(*(uint64_u *)(v4 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1450cc410(*(uint64_u *)v5, v6);
    v7 = sub_1400c4de0(0);
    v8 = a1->f0x4a08_8;
    local_1d7c = v7;
    local_1d88 = v5;
    if (v8 == 1) {
        v9 = a1->f0x49e8_32;
        v10 = a1->f0x49ec_32;
        v11 = v9 < v10 ? v9 : v10;
        if (v11 != 0) {
            v12 = (void *)*(uint64_t __seg_gs *)0x58;
            v13 = v11 > 2 ? 3 : v11;
            v14 = *(uint64_u *)v12;
            local_1d70 = v13 + (uint32_t)(v13 == 0);
            local_1d78 = v14 + 2561;
            v15 = (void *)a1 + 3808;
            v16 = 0;
            v17 = 20;
            do {
                sub_14050f5e0(v15, v12);
                sub_140537400(a1, (uint32_t)v16);
                sub_14522c000();
                sub_144ed7e40(3);
                sub_1451faa30(*(uint32_u *)&g_1484dce20);
                v18 = a1->f0xc_32;
                v19 = *(int32_u *)&g_14a210d14;
                v20 = (uint32_t)sub_1450e52e0(*(uint64_u *)(*(uint64_u *)&g_149c3b740 + 1312), 22);
                ((struct s_144ff4a70_0 * (*)(FD_ANYARGS))sub_144ff4a70)(&local_1d18, 22);
                local_1d18 = (uint64_t)sub_1455bc8a0;
                if (v16 >= 3) {
                    if ((uint8_t)sub_140688e10() != 0) {
                        *(uint8_t *)local_1d78 = 1;
                    }
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v21 = *(ptr_u *)v5;
                v22 = *(uint16_u *)(g_1484dce14 + ((uint64_t)(uint8_t)sub_145013af0() << 1));
                if (v21->f0x12378_16 != v22) {
                    v21->f0x12378_16 = v22;
                    v21->f0x12522_8 = v21->f0x12522_8 | 0x20;
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v21 = *(ptr_u *)local_1d88;
                }
                v23 = (void *)v21 + 0x12310;
                if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v23) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    *(uint64_u *)v23 = 0x3f8000003f800000;
                    *(uint64_u *)(v23 + 8) = 0x3f8000003f800000;
                    v21->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v21 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v21->f0x12520_64 & 0xfffffffffbffffff);
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v21 = *(ptr_u *)local_1d88;
                }
                if (v21->f0x12360_64 != -1) {
                    v21->f0x12360_64 = 0xffffffffffffffff;
                    v21->f0x12522_8 = v21->f0x12522_8 | 0x20;
                }
                sub_1451fab80(0.0);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v5 = local_1d88;
                v24 = v19 * 1352 + 0x1497e0060;
                sub_1452d22e0(*(uint64_u *)v5, 6);
                sub_144ff4760((uint64_t)(uint32_t)v17 * 48 + *(uint64_u *)(v24 + v18 * 24 + 8), 1, 2, v20, 1, (uint32_t)v16, &local_1d18, 0);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                sub_144fa7ab0(*(uint64_u *)v5);
                *(uint8_t *)local_1d78 = 0;
                sub_144f8c2e0();
                sub_14200dd90();
                v16 = v16 + 1;
                v15 = (void *)v15 + 1888;
                v12 = (void *)__clobbered_rdx;
                v17 = v17 + 23;
            } while (local_1d70 != v16);
        }
    }
    if (a1->f0x4a07_8 == 1) {
        v25 = a1->f0x49f0_32;
        v26 = a1->f0x49e8_32;
        v27 = a1->f0x49ec_32;
        v28 = v25 < v26 ? v25 : v26;
        v29 = v28 >= v27 ? v27 : v28;
        v30 = v29 < 4 ? v29 : 4;
        if (v29 != 0) {
            sub_1451d17a0(&local_1d18);
            sub_1451d17a0(local_15e8);
            sub_1451d17a0(local_eb8);
            sub_1451d17a0(local_788);
            if (v29 >= 1) {
                v31 = (void *)a1 + 5680;
                v32 = (uint64_t)(uint32_t)(v30 > 1 ? v30 : 1) * 1888;
                v33 = 0;
                v34 = (uint64_t)&local_1d18;
                v35 = (uint64_t)local_1d58;
                do {
                    v36 = v31 + v33;
                    memcpy(v34, v36 - 1872, 1840);
                    v33 = v33 + 1888;
                    *(uint128_t *)v35 = *(uint128_t *)v36;
                    v34 = v34 + 1840;
                    v35 = v35 + 16;
                } while (v32 != v33);
            }
            sub_14050f5e0((void *)a1 + 3808, __noarg);
            sub_1413c00d0((uint32_t)v30, &local_1d18, local_1d58);
            sub_145003ee0(0, __noarg);
        }
    }
    sub_144f5da20(local_1d7c);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v37 = *(uint64_u *)local_1d88 + 0x1237c;
    if (*(uint8_t *)v37 == 1) {
        *(uint8_t *)v37 = 0;
    }
    return;
}
