#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401b2b00.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/1400fcf00.h"
#include "unsorted/140188d30.h"
#include "unsorted/14067e4c0.h"
#include "unsorted/1420cf700.h"
#include "unsorted/1420cf7b0.h"
#include "unsorted/143e42fc0.h"
#include "unsorted/1443c50a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144dab690.h"
#include "unsorted/144f9a3d0.h"
#include "unsorted/144fd22d0.h"
#include "unsorted/145074100.h"
#include "unsorted/145074180.h"
#include "unsorted/14558f490.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145b13a00.h"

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

int8_t sub_1401b2ba0(void)
{
    uint8_t v1, v2;

    v1 = *(uint8_t *)&g_1498cc222 + 1;
    v2 = *(uint8_t *)&g_1498cc222;
    *(uint8_t *)&g_1498cc222 = v1 > 1 ? 0 : (uint32_t)v1;
    return v2;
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
    local_18 = 0;
    local_1c = 0;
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
    uint32_t v1, v6;
    uint16_t v2;
    void *v3, *v5;
    uint64_t v4;
    struct s_143e43fe0_0 *v7;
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
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v3 + v4);
            local_50 = (uint64_t)v5;
            if ((uint8_t)sub_143e43ea0(v5, v2) != 0) {
                local_53 = (uint8_t)sub_143e43210(v5);
                sub_143e43ee0(&local_50, &local_53);
            }
            v4 = v4 + 8;
        } while ((uint64_t)v1 << 3 != v4);
    }
    v6 = *(uint32_u *)&g_1498cc2bc;
    if (__builtin_expect(!!(v6 != 0), 1)) {
        v7 = *(ptr_u *)&g_1498cc2c0;
        sub_143e43fe0(v7, (void *)v7 + ((uint64_t)v6 << 2), v6);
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
    struct s_1401b2e60_0 *rcx;
    uint64_t r8;
    uint32_t v1, v4, v7, v11, v14, v15, v20, v24, v26, v33, v34, v40, v43, v46, v47;
    int32_t v2;
    int64_t v3;
    uint64_t v5, v9, v12, v13, v27, v29, v30, v31, v35, v36, v37, v38, v41, v44, v45;
    struct s_1401b2e60_32 *v6;
    void *v8, *v19, *v22;
    uint16_t v10, v17, v18, v21, v23, v25, v42;
    bool v16, v32, v39, v48;
    struct s_1401b2e60_33 *v28;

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
                rcx = (struct s_1401b2e60_0 *)__clobbered_rcx;
                r8 = __clobbered_r8;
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
            *(uint8_t *)v12 = *(uint8_t *)v12 & ~(uint8_t)((uint32_t)1 << ((uint8_t)v10 & 7));
            v13 = rcx->f0x20_32;
            rcx->f0x10_32 = rcx->f0x10_32 - 1;
            for (;;) {
                *(uint16_u *)(rcx->f0x0_64 + rcx->f0x8_32 * v11) = v13;
                v14 = ((uint32_t)v13 & 0xffff0000) + (uint64_t)v10 + 0x10000;
                v15 = rcx->f0x20_32;
                v16 = (uint32_t)v13 == v15;
                rcx->f0x20_32 = v16 ? v14 : v15;
                if ((uint32_t)v13 != v15) {
                    v13 = v16 ? v13 : (uint64_t)v15;
                } else {
                    break;
                }
            }
            if (rcx->f0x18_64 == 0) {
                r8 = v14;
            } else {
                sub_140189080(rcx, v6);
                rcx = (struct s_1401b2e60_0 *)__clobbered_rcx;
                r8 = __clobbered_r8;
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
        v17 = *(uint16_u *)&g_1498cc272;
        if (__builtin_expect(!!(v17 == 0xffff), 1)) {
            v18 = *(uint16_u *)&g_1498cc270;
            *(uint16_u *)&g_1498cc270 = 0xffff;
            if (v18 == 0xffff) {
                return;
            }
            v19 = *(ptr_u *)&g_1498cc278;
            v20 = ((uint64_t)rcx & 0xffffffffffff0000) | v18;
            v21 = 0xffff;
            for (;;) {
                v22 = v19 + ((uint64_t)(uint16_t)v20 << 1);
                v23 = *(uint16_u *)v22;
                *(uint16_u *)v22 = v21;
                if (v23 != 0xffff) {
                    v21 = v20;
                    v20 = v23;
                } else {
                    break;
                }
            }
            *(uint16_u *)&g_1498cc272 = v20;
            v24 = *(uint32_u *)&g_1498cc26c;
            v25 = *(uint16_u *)v22;
            v26 = (uint16_t)v20 * v24;
            v27 = *(uint64_u *)&g_1498cc260 + v26;
            v28 = *(ptr_u *)v27;
            v29 = (uint64_t)(uint16_t)(v26 / v24) << 32;
            v30 = *(uint64_u *)&g_1498cc258;
            for (;;) {
                *(uint16_u *)v27 = (uint16_t)(v30 >> 32);
                v31 = *(uint64_u *)&g_1498cc258;
                v32 = v30 == v31;
                *(uint64_u *)&g_1498cc258 = v32 ? (uint32_t)(v30 + 1) | v29 | ((v30 & 0xffff000000000000) + 0x1000000000000) : v31;
                if (v32) break;
                v30 = v32 ? v30 : v31;
            }
        } else {
            v33 = *(uint32_u *)&g_1498cc26c;
            v34 = v33 * v17;
            v25 = *(uint16_u *)(*(uint64_u *)&g_1498cc278 + ((uint64_t)v17 << 1));
            v35 = *(uint64_u *)&g_1498cc260 + v34;
            v28 = *(ptr_u *)v35;
            v36 = (uint64_t)(uint16_t)(v34 / v33) << 32;
            v37 = *(uint64_u *)&g_1498cc258;
            for (;;) {
                *(uint16_u *)v35 = (uint16_t)(v37 >> 32);
                v38 = *(uint64_u *)&g_1498cc258;
                v39 = v37 == v38;
                *(uint64_u *)&g_1498cc258 = v39 ? (uint32_t)(v37 + 1) | v36 | ((v37 & 0xffff000000000000) + 0x1000000000000) : v38;
                if (v37 != v38) {
                    v37 = v39 ? v37 : v38;
                } else {
                    break;
                }
            }
        }
        *(uint16_u *)&g_1498cc272 = v25;
        sub_144dab690(v28);
        if (v28->f0xc_8 != 3) {
            v40 = *(uint32_u *)&g_1498cc22c;
            if (__builtin_expect(!!(v40 == *(uint32_u *)&g_1498cc228), 0)) {
                sub_145b13a90((v40 < 2 ? 1 : v40 >> 1) + v40);
                v41 = *(uint32_u *)&g_1498cc22c;
            } else {
                v41 = v40;
            }
            rcx = *(ptr_u *)&g_1498cc230;
            *(uint32_u *)&g_1498cc22c = v41 + 1;
            *(ptr_u *)((void *)rcx + ((uint64_t)(uint32_t)v41 << 3)) = v28;
            r8 = __clobbered_r8;
        } else {
            sub_14558f490(v28);
            rcx = *(ptr_u *)&g_1498cc208;
            v42 = ((uint64_t)v28 - rcx->f0x0_64) / rcx->f0x8_32;
            v43 = v42;
            v44 = rcx->f0x28_64 + (v43 >> 3);
            *(uint8_t *)v44 = *(uint8_t *)v44 & ~(uint8_t)((uint32_t)1 << ((uint8_t)v42 & 7));
            v45 = rcx->f0x20_32;
            rcx->f0x10_32 = rcx->f0x10_32 - 1;
            for (;;) {
                *(uint16_u *)(rcx->f0x0_64 + rcx->f0x8_32 * v43) = v45;
                v46 = ((uint32_t)v45 & 0xffff0000) + (uint64_t)v42 + 0x10000;
                v47 = rcx->f0x20_32;
                v48 = (uint32_t)v45 == v47;
                rcx->f0x20_32 = v48 ? v46 : v47;
                if ((uint32_t)v45 != v47) {
                    v45 = v48 ? v45 : (uint64_t)v47;
                } else {
                    break;
                }
            }
            if (rcx->f0x18_64 == 0) {
                r8 = v46;
            } else {
                sub_140189080(rcx, v28);
                rcx = (struct s_1401b2e60_0 *)__clobbered_rcx;
                r8 = __clobbered_r8;
            }
        }
    }
}
