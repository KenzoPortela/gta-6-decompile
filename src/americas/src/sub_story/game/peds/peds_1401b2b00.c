#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401b2b00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/scene/scene_1400fcf00.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/system/system_14067e4c0.h"
#include "americas/src/sub_story/game/audio/audio_1420cf700.h"
#include "americas/src/sub_story/game/audio/audio_1420cf7b0.h"
#include "americas/src/sub_story/game/network/network_143e42fc0.h"
#include "americas/src/sub_story/game/system/system_1443c50a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144dab690.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f9a3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd22d0.h"
#include "americas/src/sub_story/game/task/ai_145074100.h"
#include "americas/src/sub_story/game/task/ai_145074180.h"
#include "americas/src/sub_story/game/network/network_14558f490.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/physics/physics_145b13a00.h"

void sub_1401b2b00(void)
{
    sub_140004b40(&g_1498cc238);
    sub_1401b2b30(0);
    sub_144d9dab0(&g_1498cc238); return;
}

void sub_1401b2b30(uint32_t a1)
{
    sub_145074180();
    if (*(uint32_u *)&g_1498cc2a0 == 0) {
        return;
    }
    sub_1401b2e60();
    sub_1401b2b80();
    sub_1401b2cd0();
    sub_1401b2bc0(a1);
    if (__builtin_expect(!!((uint8_t)a1 != 0), 0)) {
        sub_144fd22d0(1);
    }
    sub_1401b2b90();
    sub_145074100(); return;
}

void sub_1401b2b80(void)
{
    sub_140004b40(&g_149c3e040); return;
}

void sub_1401b2b90(void)
{
    sub_144d9dab0(&g_149c3e040); return;
}

void sub_1401b2ba0(void)
{
    uint8_t v1;

    v1 = *(uint8_t *)&g_1498cc222 + 1;
    (void)(atomic_xchg8((uint64_t)&g_1498cc222, (uint8_t)(v1 > 1 ? 0 : (uint32_t)v1)));
    return;
}

void sub_1401b2bc0(uint32_t a1)
{
    uint64_t v1;
    struct s_1400fcf00_2 *v2;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;
    uint32_t local_14;

    if (*(uint16_u *)&g_1498d26b4 == 0 && *(uint16_u *)&g_1498d26b0 == 0 && *(uint16_u *)&g_1498d26ac == 0 && *(uint16_u *)&g_1498d26a8 == 0) {
        return;
    }
    v1 = sub_14067e510();
    v2 = (struct s_1400fcf00_2 *)sub_1420cf700(v1 - sub_14067e520());
    if (v2 == NULL) {
        return;
    }
    local_14 = 0;
    local_1c = 0;
    local_18 = 0;
    local_20 = 0;
    if ((uint8_t)sub_144f9a3d0(&local_14, v2, 3, (uint8_t)a1) != 0) {
        if ((uint8_t)sub_144f9a3d0(&local_18, v2, 2, (uint8_t)a1) != 0) {
            if ((uint8_t)sub_144f9a3d0(&local_1c, v2, 0, (uint8_t)a1) != 0) {
                sub_144f9a3d0(&local_20, v2, 1, (uint8_t)a1);
            }
        }
    }
    if ((uint32_t)sub_1443c50a0(v2) == -1) {
        sub_1420cf7b0(v2);
    } else {
        sub_143e43980(local_14, 3);
        sub_143e43980(local_18, 2);
        sub_143e43980(local_1c, 0);
        sub_143e43980(local_20, 1);
    }
    return;
}

void sub_1401b2cd0(void)
{
    uint32_t v1, v7;
    uint16_t v2;
    void *v3, *v6;
    uint64_t v4, v5;
    struct s_143e43fe0_0 *v8;
    uint8_t local_53;
    uint16_t local_52;
    uint64_t local_50;

    if (*(uint8_t *)&g_146c392e8 == 4 && *(uint8_t *)&g_1498cc2a6 != 1) {
        sub_1401b2e10(); return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_52 = 0;
    }
    sub_143e439f0(&local_52);
    v1 = *(uint32_u *)&g_1498cc22c;
    if (v1 != 0) {
        v2 = local_52;
        v3 = *(ptr_u *)&g_1498cc230;
        v4 = (uint64_t)v1 << 3;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v3 + v5);
            local_50 = (uint64_t)v6;
            if ((uint8_t)sub_143e43ea0(v6, v2) != 0) {
                local_53 = (uint8_t)sub_143e43210(v6);
                sub_143e43ee0(&local_50, &local_53);
            }
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    v7 = *(uint32_u *)&g_1498cc2bc;
    if (__builtin_expect(!!(v7 != 0), 1)) {
        v8 = *(ptr_u *)&g_1498cc2c0;
        sub_143e43fe0(v8, (void *)v8 + ((uint64_t)v7 << 2), v7);
        local_50 = 4;
        sub_143e44630(&local_50);
        sub_143e446e0();
        sub_143e44840(&local_50);
        *(uint32_u *)&g_1498cc2bc = 0;
        return;
    }
    sub_1401b2e10(); return;
}

void sub_1401b2e10(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1498cc2bc = 0;
    *(uint64_u *)&g_1498cc298 = 0;
    *(uint8_t *)&g_146c392e8 = 4;
    v1 = *(uint64_u *)&g_1498cc2c0;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1498cc2c0 = 0;
    *(uint32_u *)&g_1498cc2b8 = 0;
    return;
}

void sub_1401b2e60(void)
{
    uint64_t r8;
    struct s_1401b2e60_0 *rcx;
    uint32_t v1, v4, v7, v11, v15, v16, v17, v21, v26, v28, v35, v36, v42, v45, v49, v50, v51;
    int32_t v2;
    int64_t v3;
    uint64_t v5, v9, v12, v14, v29, v31, v32, v33, v37, v38, v39, v40, v43, v46, v48;
    struct s_1401b2e60_32 *v6;
    void *v8, *v22, *v24;
    uint16_t v10, v19, v20, v23, v25, v27, v44;
    uint8_t v13, v47;
    bool v18, v34, v41, v52;
    struct s_1401b2e60_33 *v30;

    v1 = *(uint32_u *)&g_1498cc22c;
    v2 = v1 - 1;
    if (v2 >= 0) {
        v3 = (uint32_t)v2;
        v4 = v1;
        for (;;) {
            v5 = v3 << 3;
            v6 = *(ptr_u *)(*(uint64_u *)&g_1498cc230 + v5);
            sub_144dab690(v6);
            if (v6->f0xc_8 != 3) {
                r8 = __clobbered_r8;
                rcx = (struct s_1401b2e60_0 *)__clobbered_rcx;
                goto continue_b10;
            }
            v7 = *(uint32_u *)&g_1498cc22c;
            if (!(v7 != v4)) {
                v9 = v4 - 1;
            } else {
                v8 = *(ptr_u *)&g_1498cc230;
                v9 = v7 - 1;
                *(uint64_u *)(v8 + v5) = *(uint64_u *)(v8 + (v9 << 3));
            }
            *(uint32_u *)&g_1498cc22c = v9;
            sub_14558f490(v6);
            rcx = *(ptr_u *)&g_1498cc208;
            v10 = ((uint64_t)v6 - rcx->f0x0_64) / rcx->f0x8_32;
            v11 = v10;
            v12 = rcx->f0x28_64 + (v11 >> 3);
            v13 = atomic_and8(v12, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v10 & 7)));
            v14 = rcx->f0x20_32;
            v15 = atomic_add32((uint64_t)&rcx->f0x10_32, 0xffffffff);
            for (;;) {
                *(uint16_u *)(rcx->f0x0_64 + rcx->f0x8_32 * v11) = v14;
                v16 = ((uint32_t)v14 & 0xffff0000) + (uint64_t)v10 + 0x10000;
                v17 = atomic_cas32((uint64_t)&rcx->f0x20_32, (uint32_t)v14, v16);
                v18 = (uint32_t)v14 == v17;
                if ((uint32_t)v14 != v17) {
                    v14 = v18 ? v14 : (uint64_t)v17;
                } else {
                    break;
                }
            }
            if (rcx->f0x18_64 == 0) {
                r8 = v16;
            } else {
                sub_140189080(rcx, v6);
                r8 = __clobbered_r8;
                rcx = (struct s_1401b2e60_0 *)__clobbered_rcx;
            }
        continue_b10:
            if (v3 > 0) {
                v4 = v3;
                v3 = v3 - 1;
            } else {
                break;
            }
        }
    }
    for (;;) {
        v19 = *(uint16_u *)&g_1498cc272;
        if (__builtin_expect(!!(v19 == 0xffff), 0)) {
            v20 = atomic_xchg16((uint64_t)&g_1498cc270, 0xffff);
            v21 = ((uint64_t)rcx & 0xffffffffffff0000) | v20;
            if (v20 == 0xffff) {
                return;
            }
            v22 = *(ptr_u *)&g_1498cc278;
            v23 = 0xffff;
            for (;;) {
                v24 = v22 + ((uint64_t)(uint16_t)v21 << 1);
                v25 = *(uint16_u *)v24;
                *(uint16_u *)v24 = v23;
                if (v25 != 0xffff) {
                    v23 = v21;
                    v21 = v25;
                } else {
                    break;
                }
            }
            *(uint16_u *)&g_1498cc272 = v21;
            v26 = *(uint32_u *)&g_1498cc26c;
            v28 = (uint16_t)v21 * v26;
            v27 = *(uint16_u *)v24;
            v29 = *(uint64_u *)&g_1498cc260 + v28;
            v30 = *(ptr_u *)v29;
            v31 = (uint64_t)(uint16_t)(v28 / v26) << 32;
            v32 = *(uint64_u *)&g_1498cc258;
            for (;;) {
                *(uint16_u *)v29 = (uint16_t)(v32 >> 32);
                v33 = atomic_cas64((uint64_t)&g_1498cc258, v32, (uint32_t)(v32 + 1) | v31 | ((v32 & 0xffff000000000000) + 0x1000000000000));
                v34 = v32 == v33;
                v32 = v34 ? v32 : v33;
                if (v34) break;
            }
        } else {
            v35 = *(uint32_u *)&g_1498cc26c;
            v36 = v35 * v19;
            v27 = *(uint16_u *)(*(uint64_u *)&g_1498cc278 + ((uint64_t)v19 << 1));
            v37 = *(uint64_u *)&g_1498cc260 + v36;
            v30 = *(ptr_u *)v37;
            v38 = (uint64_t)(uint16_t)(v36 / v35) << 32;
            v39 = *(uint64_u *)&g_1498cc258;
            for (;;) {
                *(uint16_u *)v37 = (uint16_t)(v39 >> 32);
                v40 = atomic_cas64((uint64_t)&g_1498cc258, v39, (uint32_t)(v39 + 1) | v38 | ((v39 & 0xffff000000000000) + 0x1000000000000));
                v41 = v39 == v40;
                if (v39 != v40) {
                    v39 = v41 ? v39 : v40;
                } else {
                    break;
                }
            }
        }
        *(uint16_u *)&g_1498cc272 = v27;
        sub_144dab690(v30);
        if (v30->f0xc_8 != 3) {
            v42 = *(uint32_u *)&g_1498cc22c;
            if (__builtin_expect(!!(v42 == *(uint32_u *)&g_1498cc228), 0)) {
                sub_145b13a90((v42 < 2 ? 1 : v42 >> 1) + v42);
                v43 = *(uint32_u *)&g_1498cc22c;
            } else {
                v43 = v42;
            }
            rcx = *(ptr_u *)&g_1498cc230;
            *(uint32_u *)&g_1498cc22c = v43 + 1;
            *(ptr_u *)((void *)rcx + ((uint64_t)(uint32_t)v43 << 3)) = v30;
            r8 = __clobbered_r8;
        } else {
            sub_14558f490(v30);
            rcx = *(ptr_u *)&g_1498cc208;
            v44 = ((uint64_t)v30 - rcx->f0x0_64) / rcx->f0x8_32;
            v45 = v44;
            v46 = rcx->f0x28_64 + (v45 >> 3);
            v47 = atomic_and8(v46, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v44 & 7)));
            v48 = rcx->f0x20_32;
            v49 = atomic_add32((uint64_t)&rcx->f0x10_32, 0xffffffff);
            for (;;) {
                *(uint16_u *)(rcx->f0x0_64 + rcx->f0x8_32 * v45) = v48;
                v50 = ((uint32_t)v48 & 0xffff0000) + (uint64_t)v44 + 0x10000;
                v51 = atomic_cas32((uint64_t)&rcx->f0x20_32, (uint32_t)v48, v50);
                v52 = (uint32_t)v48 == v51;
                if ((uint32_t)v48 != v51) {
                    v48 = v52 ? v48 : (uint64_t)v51;
                } else {
                    break;
                }
            }
            if (rcx->f0x18_64 == 0) {
                r8 = v50;
            } else {
                sub_140189080(rcx, v30);
                rcx = (struct s_1401b2e60_0 *)__clobbered_rcx;
                r8 = __clobbered_r8;
            }
        }
    }
}
