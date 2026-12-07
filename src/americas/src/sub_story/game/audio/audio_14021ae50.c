#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14021ae50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_14021a460.h"
#include "americas/src/sub_story/game/audio/audio_14021c640.h"
#include "americas/src/sub_story/game/audio/audio_1443b2830.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_14021ae50_0 *sub_14021ae50(struct s_14021ae50_0 *a1, struct s_14021ae50_1 *a2)
{
    uint8_t v1;

    a1->f0x0_32 = 0;
    a1->f0x4_32 = a2->f0x8_32;
    a1->f0x8_16 = a2->f0x0_16;
    v1 = a2->f0x10_8;
    if (v1 <= 2) {
        a1->f0x0_32 = *(uint32_u *)(g_1465fa55c + ((uint64_t)v1 << 2));
    }
    return a1;
}

struct s_14021ae90_0 *sub_14021ae90(struct s_14021ae90_0 *a1, struct s_14021ae90_1 *a2)
{
    uint8_t v1;
    uint32_t v2;

    a1->f0x0_32 = 0;
    a1->f0x4_32 = a2->f0x8_32;
    a1->f0x8_16 = a2->f0x0_16;
    v1 = a2->f0x10_8;
    if (__builtin_expect(!!(v1 == 1), 0)) {
        v2 = v1;
    } else {
        if (__builtin_expect(!!(v1 != 2), 1)) {
            return a1;
        }
        v2 = 16;
    }
    a1->f0x0_32 = v2;
    return a1;
}

void sub_14021aed0(struct s_14021aed0_0 *a1, struct s_14021aed0_1 *a2, uint64_t a3, struct s_14021aed0_3 *a4, uint64_t a5)
{
    uint32_t v1, v2, v3, v4, v5, v6, v8, v9, v10, v13, v15, v16, v18, v19, v21, v22, v24, v25, v26, v27,
        v28;
    uint64_t v7, v12, v14, v17, v20, v23;
    void *v11;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_104[12];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a3 = (uint32_t)a3;
    }
    *(uint32_u *)local_104 = 0x3000028;
    *(uint8_t *)&local_104[5] = 0;
    *(uint32_u *)&local_104[8] = 0;
    *(uint8_t *)&local_104[4] = a3;
    v1 = a4->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = a2->f0x20_32;
    v3 = a2->f0x28_32;
    v4 = a2->f0x30_32;
    v5 = a2->f0x38_32;
    v6 = a2->f0x3c_32;
    v7 = 0;
    v8 = a2->f0x10_32;
    v9 = a1->f0x7d0_32;
    v10 = a2->f0x18_32;
    v11 = (void *)a5;
    do {
        v12 = v7 << 3;
        v13 = *(uint32_u *)((void *)a4 + v12 + 8);
        if (v13 == 0) goto continue_b11;
        if (__builtin_expect(!!(v13 == v8), 0)) {
            if (v9 == 0) goto L_b6;
            local_120 = 0;
            local_118 = (uint64_t)a4;
            local_110 = (uint64_t)a1;
            local_128 = v8;
            local_124 = v10;
            local_12c = v9;
            do {
                v14 = local_120;
                if ((*(uint64_u *)(v11 + ((uint64_t)((uint32_t)v14 >> 6) << 3)) >> (v14 & 0x3f)) & 1) {
                    sub_1443b3660(local_104, (uint32_t)(local_120 + 417), *(uint32_u *)(local_118 + v12 + 12), 0, 1000);
                }
                v15 = local_12c;
                a1 = (struct s_14021aed0_0 *)local_110;
                a4 = (struct s_14021aed0_3 *)local_118;
                v11 = (void *)a5;
                v10 = local_124;
                v16 = (uint32_t)local_120 + 1;
                local_120 = v16;
                v8 = local_128;
            } while (v15 != v16);
            v9 = v15;
        }
        if (__builtin_expect(!!(v13 == v10 && v9 != 0), 1)) {
            local_120 = 0;
            for (;;) {
                local_110 = (uint64_t)a1;
                v17 = local_120;
                local_128 = v8;
                local_12c = v9;
                local_124 = v10;
                local_118 = (uint64_t)a4;
                if ((*(uint64_u *)(v11 + ((uint64_t)((uint32_t)v17 >> 6) << 3)) >> (v17 & 0x3f)) & 1) {
                    sub_14021ce70(local_104, (uint32_t)(local_120 + 451), *(uint32_u *)(local_118 + v12 + 12), -100.0f, 0);
                }
                v18 = local_12c;
                a1 = (struct s_14021aed0_0 *)local_110;
                a4 = (struct s_14021aed0_3 *)local_118;
                v11 = (void *)a5;
                v10 = local_124;
                v19 = (uint32_t)local_120 + 1;
                local_120 = v19;
                v8 = local_128;
                if (v18 == v19) {
                    v9 = v18;
                    break;
                }
                v9 = v18;
            }
        }
    L_b6:
        if (v13 == v2) {
            if (v9 == 0) goto L_b8;
            local_120 = 0;
            for (;;) {
                local_110 = (uint64_t)a1;
                v20 = local_120;
                local_128 = v8;
                local_12c = v9;
                local_124 = v10;
                local_118 = (uint64_t)a4;
                if ((*(uint64_u *)(v11 + ((uint64_t)((uint32_t)v20 >> 6) << 3)) >> (v20 & 0x3f)) & 1) {
                    sub_14021ce70(local_104, (uint32_t)(local_120 + 400), *(uint32_u *)(local_118 + v12 + 12), -100.0f, 0);
                }
                v21 = local_12c;
                a1 = (struct s_14021aed0_0 *)local_110;
                a4 = (struct s_14021aed0_3 *)local_118;
                v11 = (void *)a5;
                v10 = local_124;
                v22 = (uint32_t)local_120 + 1;
                local_120 = v22;
                v8 = local_128;
                if (__builtin_expect(!!(v21 == v22), 1)) {
                    v9 = v21;
                    break;
                }
                v9 = v21;
            }
        }
        if (__builtin_expect(!!(v13 == v3 && v9 != 0), 1)) {
            local_120 = 0;
            for (;;) {
                local_110 = (uint64_t)a1;
                v23 = local_120;
                local_128 = v8;
                local_12c = v9;
                local_124 = v10;
                local_118 = (uint64_t)a4;
                if ((*(uint64_u *)(v11 + ((uint64_t)((uint32_t)v23 >> 6) << 3)) >> (v23 & 0x3f)) & 1) {
                    sub_14021ce70(local_104, (uint32_t)(local_120 + 434), *(uint32_u *)(local_118 + v12 + 12), -100.0f, 0);
                }
                v24 = local_12c;
                a1 = (struct s_14021aed0_0 *)local_110;
                a4 = (struct s_14021aed0_3 *)local_118;
                v11 = (void *)a5;
                v10 = local_124;
                v25 = (uint32_t)local_120 + 1;
                local_120 = v25;
                v8 = local_128;
                if (v24 == v25) {
                    v9 = v24;
                    break;
                }
                v9 = v24;
            }
        }
    L_b8:
        if (v13 == v4) {
            v26 = *(uint32_u *)((void *)a4 + v12 + 12);
            local_128 = v8;
            local_110 = (uint64_t)a1;
            local_118 = (uint64_t)a4;
            local_124 = v10;
            local_12c = v9;
            sub_1443b3660(local_104, 468, v26, 100, 0x5d5c);
            a4 = (struct s_14021aed0_3 *)local_118;
            v8 = local_128;
            a1 = (struct s_14021aed0_0 *)local_110;
            v10 = local_124;
            v9 = local_12c;
            v11 = (void *)a5;
        }
        if (v13 == v5) {
            v27 = *(uint32_u *)((void *)a4 + v12 + 12);
            local_128 = v8;
            local_110 = (uint64_t)a1;
            local_118 = (uint64_t)a4;
            local_124 = v10;
            local_12c = v9;
            sub_1443b3660(local_104, 469, v27, 100, 0x5d5c);
            a4 = (struct s_14021aed0_3 *)local_118;
            v8 = local_128;
            a1 = (struct s_14021aed0_0 *)local_110;
            v10 = local_124;
            v9 = local_12c;
            v11 = (void *)a5;
        }
        if (v13 == v6) {
            v28 = *(uint32_u *)((void *)a4 + v12 + 12);
            local_128 = v8;
            local_110 = (uint64_t)a1;
            local_118 = (uint64_t)a4;
            local_12c = v9;
            sub_1443b3660(local_104, 470, v28, 0, 1);
            a4 = (struct s_14021aed0_3 *)local_118;
            v8 = local_128;
            v9 = local_12c;
            a1 = (struct s_14021aed0_0 *)local_110;
            v10 = v10;
            v11 = (void *)a5;
        }
    continue_b11:
        v7 = v7 + 1;
    } while (v7 != v1);
    if (*(uint8_t *)&local_104[5] != 0) {
        sub_145271650(a1->f0x7d4_32, local_104);
    }
    return;
}

void sub_14021b3d0(struct s_14021b3d0_0 *a1, struct s_14021b3d0_1 *a2, uint64_t a3, struct s_14021b3d0_3 *a4)
{
    int32_t v1, v2, v3, v4, v5, v6, v8, v9, v10, v13, v21;
    uint64_t v7, v11;
    void *v12;
    uint128_t v14, v15, v16, v17, v18, v19, v20;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint64_t local_100;
    uint64_t local_f8;
    uint8_t local_ec[12];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a3 = (uint32_t)a3;
    }
    *(uint32_u *)local_ec = 0x3000028;
    *(uint8_t *)&local_ec[5] = 0;
    *(uint32_u *)&local_ec[8] = 0;
    *(uint8_t *)&local_ec[4] = a3;
    v1 = a4->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return;
    }
    v2 = a2->f0x28_32;
    v3 = a2->f0x30_32;
    v4 = a2->f0x38_32;
    v5 = a2->f0x40_32;
    v6 = a2->f0x44_32;
    v7 = 0;
    v8 = a2->f0x10_32;
    v9 = a2->f0x18_32;
    v10 = a2->f0x20_32;
    do {
        v11 = v7 << 3;
        v12 = (void *)a4 + v11;
        v13 = *(uint32_u *)(v12 + 8);
        if (v13 == 0) goto continue_b12;
        if (v13 == v8) {
            v14 = *(uint32_u *)(v12 + 12);
            local_108 = v8;
            local_f8 = (uint64_t)a1;
            local_100 = (uint64_t)a4;
            local_104 = v9;
            local_10c = v10;
            sub_14021ce70(local_ec, 300, v14, -100.0f, 0x41400000);
            v9 = local_104;
            a4 = (struct s_14021b3d0_3 *)local_100;
            v8 = local_108;
            a1 = (struct s_14021b3d0_0 *)local_f8;
            v10 = local_10c;
        }
        if (v13 == v9) {
            v15 = *(uint32_u *)((void *)a4 + v11 + 12);
            local_108 = v8;
            local_f8 = (uint64_t)a1;
            local_100 = (uint64_t)a4;
            local_104 = v9;
            local_10c = v10;
            sub_14021ce70(local_ec, 301, v15, -100.0f, 0);
            v10 = local_10c;
            a4 = (struct s_14021b3d0_3 *)local_100;
            v8 = local_108;
            a1 = (struct s_14021b3d0_0 *)local_f8;
            v9 = local_104;
        }
        if (v13 == v10) {
            v16 = *(uint32_u *)((void *)a4 + v11 + 12);
            local_108 = v8;
            local_f8 = (uint64_t)a1;
            local_100 = (uint64_t)a4;
            local_104 = v9;
            local_10c = v10;
            sub_14021ce70(local_ec, 302, v16, 0.25f, 0x42c80000);
            a4 = (struct s_14021b3d0_3 *)local_100;
            v8 = local_108;
            a1 = (struct s_14021b3d0_0 *)local_f8;
            v9 = local_104;
            v10 = local_10c;
        }
        if (v13 == v2) {
            v17 = *(uint32_u *)((void *)a4 + v11 + 12);
            local_108 = v8;
            local_f8 = (uint64_t)a1;
            local_100 = (uint64_t)a4;
            local_104 = v9;
            local_10c = v10;
            sub_14021ce70(local_ec, 303, v17, 0.001f, 0x3f800000);
            a4 = (struct s_14021b3d0_3 *)local_100;
            v8 = local_108;
            a1 = (struct s_14021b3d0_0 *)local_f8;
            v9 = local_104;
            v10 = local_10c;
        }
        if (v13 == v3) {
            v18 = *(uint32_u *)((void *)a4 + v11 + 12);
            local_108 = v8;
            local_f8 = (uint64_t)a1;
            local_100 = (uint64_t)a4;
            local_104 = v9;
            local_10c = v10;
            sub_14021ce70(local_ec, 304, v18, 0.001f, 0x40000000);
            a4 = (struct s_14021b3d0_3 *)local_100;
            v8 = local_108;
            a1 = (struct s_14021b3d0_0 *)local_f8;
            v9 = local_104;
            v10 = local_10c;
        }
        if (v13 == v4) {
            v19 = *(uint32_u *)((void *)a4 + v11 + 12);
            local_108 = v8;
            local_f8 = (uint64_t)a1;
            local_100 = (uint64_t)a4;
            local_104 = v9;
            local_10c = v10;
            sub_14021ce70(local_ec, 306, v19, 0.0, 0x3f800000);
            a4 = (struct s_14021b3d0_3 *)local_100;
            v8 = local_108;
            a1 = (struct s_14021b3d0_0 *)local_f8;
            v9 = local_104;
            v10 = local_10c;
        }
        if (v13 == v5) {
            v20 = *(uint32_u *)((void *)a4 + v11 + 12);
            local_108 = v8;
            local_f8 = (uint64_t)a1;
            local_100 = (uint64_t)a4;
            local_104 = v9;
            local_10c = v10;
            sub_14021ce70(local_ec, 307, v20, 0.001f, 0x3f800000);
            a4 = (struct s_14021b3d0_3 *)local_100;
            v8 = local_108;
            a1 = (struct s_14021b3d0_0 *)local_f8;
            v9 = local_104;
            v10 = local_10c;
        }
        if (v13 == v6) {
            v21 = *(uint32_u *)((void *)a4 + v11 + 12);
            local_108 = v8;
            local_f8 = (uint64_t)a1;
            local_100 = (uint64_t)a4;
            local_10c = v10;
            sub_1443b3660(local_ec, 309, v21, 0, 1);
            a4 = (struct s_14021b3d0_3 *)local_100;
            v8 = local_108;
            a1 = (struct s_14021b3d0_0 *)local_f8;
            v9 = v9;
            v10 = local_10c;
        }
    continue_b12:
        v7 = v7 + 1;
    } while (v1 != v7);
    if (*(uint8_t *)&local_ec[5] != 0) {
        sub_145271650(a1->f0x7d4_32, local_ec);
    }
    return;
}

void sub_14021b7e0(struct s_14021b7e0_0 *a1, uint32_t a2)
{
    struct s_14021b7e0_32 *v1;
    uint32_t v2, v4, v5, v7, v11, v12;
    uint64_t v3, v8, v9;
    void *v6, *v10, *v13;

    v1 = (struct s_14021b7e0_32 *)sub_14021b860(a2);
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    v4 = a1->f0x4_32;
    v5 = v2;
    do {
        v6 = (void *)v1 + (v3 << 3);
        v7 = *(uint32_u *)(v6 + 8);
        if (v4 == 0) {
            v8 = 0;
        } else {
            v8 = v4;
            v9 = 0;
            do {
                v10 = (void *)a1 + (v9 << 3);
                if (v7 == *(uint32_u *)(v10 + 8)) {
                    *(uint32_u *)(v10 + 12) = *(uint32_u *)(v6 + 12);
                    goto continue_b7;
                }
                v9 = v9 + 1;
            } while (v8 != v9);
        }
        v11 = *(uint32_u *)(v6 + 12);
        v12 = v4 + 1;
        a1->f0x4_32 = v12;
        v13 = (void *)a1 + (v8 << 3);
        *(uint32_u *)(v13 + 8) = v7;
        *(uint32_u *)(v13 + 12) = v11;
        v5 = v1->f0x4_32;
        v4 = v12;
    continue_b7:
        v3 = v3 + 1;
    } while (v3 < v5);
    return;
}

void *sub_14021b860(int32_t a1)
{
    return (void *)g_14a923128 + (int64_t)a1 * 160;
}

void sub_14021b880(void *a1, struct s_14021b880_1 *a2, uint64_t a3, struct s_14021b880_3 *a4)
{
    uint32_t v1, v2, v3, v4, v5, v6, v8, v10;
    uint64_t v7;
    void *v9;
    struct s_14021b880_34 *v11;
    uint32_t local_fc;
    uint64_t local_f8;
    uint8_t local_ec[12];

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        a3 = (uint32_t)a3;
    }
    *(uint32_u *)local_ec = 0x3000028;
    *(uint8_t *)&local_ec[5] = 0;
    *(uint32_u *)&local_ec[8] = 0;
    *(uint8_t *)&local_ec[4] = a3;
    v1 = a4->f0x4_32;
    if (v1 == 0) {
        return;
    }
    local_f8 = (uint64_t)a1;
    v2 = a2->f0x10_32;
    v3 = a2->f0x18_32;
    v5 = a2->f0x28_32;
    v4 = a2->f0x20_32;
    v6 = a2->f0x2c_32;
    local_fc = v2;
    v7 = 0;
    v8 = v2;
    do {
        v9 = (void *)a4 + (v7 << 3);
        v10 = *(uint32_u *)(v9 + 8);
        if (v10 == 0) goto continue_b9;
        if (__builtin_expect(!!(v10 == v8), 0)) {
            sub_14021ce70(local_ec, 600, *(uint32_u *)(v9 + 12), 0.0, 0x3f800000);
            v8 = local_fc;
        }
        if (__builtin_expect(!!(v10 == v3), 0)) {
            sub_14021ce70(local_ec, 601, *(uint32_u *)(v9 + 12), 0.0, 0x3f800000);
            v8 = local_fc;
        }
        if (__builtin_expect(!!(v10 == v4), 0)) {
            sub_14021ce70(local_ec, 602, *(uint32_u *)(v9 + 12), 0.0, 0x3f800000);
            v8 = local_fc;
        }
        if (v10 == v5) {
            sub_14021ce70(local_ec, 603, *(uint32_u *)(v9 + 12), 0.0, 0x3f800000);
            v8 = local_fc;
        }
        if (v10 == v6) {
            sub_1443b3660(local_ec, 605, *(uint32_u *)(v9 + 12), 0, 1);
            v8 = local_fc;
        }
    continue_b9:
        v7 = v7 + 1;
    } while (v1 != v7);
    v11 = (struct s_14021b880_34 *)local_f8;
    if (*(uint8_t *)&local_ec[5] != 0) {
        sub_145271650(v11->f0x7d4_32, local_ec);
    }
    return;
}

void sub_14021ba40(void *a1, struct s_14021ba40_1 *a2, void *a3, struct s_14021ba40_3 *a4)
{
    uint32_t v1, v3, v5, v6, v9, v11, v13, v16, v19, v21, v22, v24, v28, v31, v33, v34, v36, v40, v43,
        v45, v46, v48, v52, v55, v57, v58, v60, v64, v67, v69, v71;
    uint64_t v2, v7, v17, v29, v41, v53, v65;
    void *v4, *v12, *v23, *v35, *v47, *v59, *v70;
    uint8_t v8, v18, v30, v42, v54, v66;
    uint16_t v10, v20, v32, v44, v56, v68;
    float v14, v15, v25, v26, v27, v37, v38, v39, v49, v50, v51, v61, v62, v63, v72, v73;
    uint64_t local_a0;
    uint64_t local_94;
    uint8_t local_88[14];

    local_a0 = (uint64_t)a1;
    if ((uint8_t)sub_14021c400(a2) != 0) {
        v1 = a4->f0x4_32;
        if (__builtin_expect(!!(v1 != 0), 0)) {
            v2 = 0;
            v3 = v1;
            do {
                v4 = (void *)a4 + (v2 << 3);
                v5 = *(uint32_u *)(v4 + 8);
                if (v5 != 0 && v5 == a2->f0x10_32) {
                    sub_1443b36c0(*(uint32_u *)(local_a0 + 2004), *(uint32_u *)(v4 + 12), (uint8_t)*(uint32_u *)a3);
                    v3 = a4->f0x4_32;
                }
                v2 = v2 + 1;
            } while (v2 < v3);
        }
    }
    if (a2->f0x14_32 != 0) {
        *(uint64_u *)local_88 = 0x3f35c28f00000000;
        *(uint16_u *)&local_88[8] = 0;
        local_94 = 0x6d06000000;
        sub_14021c380(local_88, (void *)a2 + 20);
        v6 = a4->f0x4_32;
        if (v6 != 0) {
            v7 = 0;
            v8 = 0;
            v9 = v6;
            v10 = *(uint16_u *)&local_88[8];
            v11 = *(uint32_u *)&local_88[4];
            do {
                v12 = (void *)a4 + (v7 << 3);
                v13 = *(uint32_u *)(v12 + 8);
                if (v13 == 0) goto continue_b13;
                if (__builtin_expect(!!(v13 == a2->f0x1c_32), 0)) {
                    v14 = *(float_u *)(v12 + 12);
                    v8 = 1;
                    v10 = f32_to_i32_trunc(as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v14 < 0.0f) & insert128(0x469c4000, as_u32(f32_min_x86(20000.0f, v14)), 0, 32))));
                }
                if (v13 == a2->f0x24_32) {
                    v15 = *(float_u *)(v12 + 12);
                    v8 = 1;
                    v11 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v15 < 0.07f), u128(0x3d8f5c293d8f5c29, 0x3d8f5c293d8f5c29), insert128(0x41200000, as_u32(f32_min_x86(10.0f, v15)), 0, 32));
                }
                if (v13 == a2->f0x30_32) {
                    sub_1443b36a0(*(uint32_u *)(local_a0 + 2004), *(uint32_u *)(v12 + 12), (uint8_t)*(uint32_u *)a3);
                    v9 = a4->f0x4_32;
                }
            continue_b13:
                v7 = v7 + 1;
            } while (v7 < v9);
            *(uint16_u *)&local_88[8] = v10;
            *(uint32_u *)&local_88[4] = v11;
            if ((v8 & 1) != 0) {
                sub_145271670(local_a0, (uint8_t)*(uint32_u *)a3, &local_94);
            }
        }
        *(uint32_u *)a3 = *(uint32_u *)a3 + 1;
    }
    if (a2->f0x34_32 != 0) {
        *(uint32_u *)local_88 = 12;
        *(uint64_u *)&local_88[4] = 0x3f35c28f00000000;
        *(uint16_u *)&local_88[12] = 0;
        local_94 = 0x6e07000000;
        sub_14021c440(local_88, (void *)a2 + 52);
        v16 = a4->f0x4_32;
        if (v16 != 0) {
            v17 = 0;
            v18 = 0;
            v19 = v16;
            v20 = *(uint16_u *)&local_88[12];
            v21 = *(uint32_u *)&local_88[4];
            v22 = *(uint32_u *)&local_88[8];
            do {
                v23 = (void *)a4 + (v17 << 3);
                v24 = *(uint32_u *)(v23 + 8);
                if (v24 == 0) goto continue_b25;
                if (__builtin_expect(!!(v24 == a2->f0x3c_32), 0)) {
                    v25 = *(float_u *)(v23 + 12);
                    v18 = 1;
                    v20 = f32_to_i32_trunc(as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v25 < 0.0f) & insert128(0x469c4000, as_u32(f32_min_x86(20000.0f, v25)), 0, 32))));
                }
                if (v24 == a2->f0x44_32) {
                    v26 = *(float_u *)(v23 + 12);
                    v18 = 1;
                    v21 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v26 < -48.0f), u128(0xc2400000c2400000, 0xc2400000c2400000), insert128(0x41c00000, as_u32(f32_min_x86(24.0f, v26)), 0, 32));
                }
                if (v24 == a2->f0x4c_32) {
                    v27 = *(float_u *)(v23 + 12);
                    v18 = 1;
                    v22 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v27 < 0.1f), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), insert128(0x41900000, as_u32(f32_min_x86(18.0f, v27)), 0, 32));
                }
                if (v24 == a2->f0x58_32) {
                    sub_1443b36a0(*(uint32_u *)(local_a0 + 2004), *(uint32_u *)(v23 + 12), (uint8_t)*(uint32_u *)a3);
                    v19 = a4->f0x4_32;
                }
            continue_b25:
                v17 = v17 + 1;
            } while (v17 < v19);
            *(uint16_u *)&local_88[12] = v20;
            *(uint32_u *)&local_88[4] = v21;
            *(uint32_u *)&local_88[8] = v22;
            if (__builtin_expect(!!((v18 & 1) != 0), 0)) {
                sub_145271670(local_a0, (uint8_t)*(uint32_u *)a3, &local_94);
            }
        }
        *(uint32_u *)a3 = *(uint32_u *)a3 + 1;
    }
    if (a2->f0x5c_8 != 0) {
        *(uint32_u *)local_88 = 10;
        *(uint64_u *)&local_88[4] = 0x3f35c28f00000000;
        *(uint16_u *)&local_88[12] = 0x5dc0;
        local_94 = 0x6f07000000;
        sub_14021c350(local_88, (void *)a2 + 92);
        v28 = a4->f0x4_32;
        if (v28 != 0) {
            v29 = 0;
            v30 = 0;
            v31 = v28;
            v32 = *(uint16_u *)&local_88[12];
            v33 = *(uint32_u *)&local_88[8];
            v34 = *(uint32_u *)&local_88[4];
            do {
                v35 = (void *)a4 + (v29 << 3);
                v36 = *(uint32_u *)(v35 + 8);
                if (v36 == 0) goto continue_b36;
                if (v36 == a2->f0x64_32) {
                    v37 = *(float_u *)(v35 + 12);
                    v30 = 1;
                    v32 = f32_to_i32_trunc(as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v37 < 0.0f) & insert128(0x469c4000, as_u32(f32_min_x86(20000.0f, v37)), 0, 32))));
                }
                if (__builtin_expect(!!(v36 == a2->f0x6c_32), 0)) {
                    v38 = *(float_u *)(v35 + 12);
                    v30 = 1;
                    v33 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v38 < 0.1f), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), insert128(0x41900000, as_u32(f32_min_x86(18.0f, v38)), 0, 32));
                }
                if (__builtin_expect(!!(v36 == a2->f0x74_32), 0)) {
                    v39 = *(float_u *)(v35 + 12);
                    v30 = 1;
                    v34 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v39 < -40.0f), u128(0xc2200000c2200000, 0xc2200000c2200000), insert128(0x41c00000, as_u32(f32_min_x86(24.0f, v39)), 0, 32));
                }
                if (v36 == a2->f0x7c_32) {
                    sub_1443b36a0(*(uint32_u *)(local_a0 + 2004), *(uint32_u *)(v35 + 12), (uint8_t)*(uint32_u *)a3);
                    v31 = a4->f0x4_32;
                }
            continue_b36:
                v29 = v29 + 1;
            } while (v29 < v31);
            *(uint16_u *)&local_88[12] = v32;
            *(uint32_u *)&local_88[8] = v33;
            *(uint32_u *)&local_88[4] = v34;
            if (__builtin_expect(!!((v30 & 1) != 0), 0)) {
                sub_145271670(local_a0, (uint8_t)*(uint32_u *)a3, &local_94);
            }
        }
        *(uint32_u *)a3 = *(uint32_u *)a3 + 1;
    }
    if (a2->f0x80_32 != 0) {
        *(uint32_u *)local_88 = 10;
        *(uint64_u *)&local_88[4] = 0x3f35c28f00000000;
        *(uint16_u *)&local_88[12] = 0x5dc0;
        local_94 = 0x6f07000000;
        sub_14021c350(local_88, (void *)a2 + 128);
        v40 = a4->f0x4_32;
        if (v40 != 0) {
            v41 = 0;
            v42 = 0;
            v43 = v40;
            v44 = *(uint16_u *)&local_88[12];
            v45 = *(uint32_u *)&local_88[8];
            v46 = *(uint32_u *)&local_88[4];
            do {
                v47 = (void *)a4 + (v41 << 3);
                v48 = *(uint32_u *)(v47 + 8);
                if (v48 == 0) goto continue_b47;
                if (v48 == a2->f0x88_32) {
                    v49 = *(float_u *)(v47 + 12);
                    v42 = 1;
                    v44 = f32_to_i32_trunc(as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v49 < 0.0f) & insert128(0x469c4000, as_u32(f32_min_x86(20000.0f, v49)), 0, 32))));
                }
                if (v48 == a2->f0x90_32) {
                    v50 = *(float_u *)(v47 + 12);
                    v42 = 1;
                    v45 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v50 < 0.1f), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), insert128(0x41900000, as_u32(f32_min_x86(18.0f, v50)), 0, 32));
                }
                if (v48 == a2->f0x98_32) {
                    v51 = *(float_u *)(v47 + 12);
                    v42 = 1;
                    v46 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v51 < -48.0f), u128(0xc2400000c2400000, 0xc2400000c2400000), insert128(0x41c00000, as_u32(f32_min_x86(24.0f, v51)), 0, 32));
                }
                if (v48 == a2->f0xa0_32) {
                    sub_1443b36a0(*(uint32_u *)(local_a0 + 2004), *(uint32_u *)(v47 + 12), (uint8_t)*(uint32_u *)a3);
                    v43 = a4->f0x4_32;
                }
            continue_b47:
                v41 = v41 + 1;
            } while (v41 < v43);
            *(uint16_u *)&local_88[12] = v44;
            *(uint32_u *)&local_88[8] = v45;
            *(uint32_u *)&local_88[4] = v46;
            if (__builtin_expect(!!((v42 & 1) != 0), 0)) {
                sub_145271670(local_a0, (uint8_t)*(uint32_u *)a3, &local_94);
            }
        }
        *(uint32_u *)a3 = *(uint32_u *)a3 + 1;
    }
    if (a2->f0xa4_32 != 0) {
        *(uint32_u *)local_88 = 12;
        *(uint64_u *)&local_88[4] = 0x3f35c28f00000000;
        *(uint16_u *)&local_88[12] = 0;
        local_94 = 0x6e07000000;
        sub_14021c480(local_88, (void *)a2 + 164);
        v52 = a4->f0x4_32;
        if (v52 != 0) {
            v53 = 0;
            v54 = 0;
            v55 = v52;
            v56 = *(uint16_u *)&local_88[12];
            v57 = *(uint32_u *)&local_88[4];
            v58 = *(uint32_u *)&local_88[8];
            do {
                v59 = (void *)a4 + (v53 << 3);
                v60 = *(uint32_u *)(v59 + 8);
                if (v60 == 0) goto continue_b58;
                if (__builtin_expect(!!(v60 == a2->f0xac_32), 1)) {
                    v61 = *(float_u *)(v59 + 12);
                    v54 = 1;
                    v56 = f32_to_i32_trunc(as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v61 < 0.0f) & insert128(0x469c4000, as_u32(f32_min_x86(20000.0f, v61)), 0, 32))));
                }
                if (v60 == a2->f0xb4_32) {
                    v62 = *(float_u *)(v59 + 12);
                    v54 = 1;
                    v57 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v62 < -48.0f), u128(0xc2400000c2400000, 0xc2400000c2400000), insert128(0x41c00000, as_u32(f32_min_x86(24.0f, v62)), 0, 32));
                }
                if (v60 == a2->f0xbc_32) {
                    v63 = *(float_u *)(v59 + 12);
                    v54 = 1;
                    v58 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v63 < 0.1f), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), insert128(0x41900000, as_u32(f32_min_x86(18.0f, v63)), 0, 32));
                }
                if (v60 == a2->f0xc8_32) {
                    sub_1443b36a0(*(uint32_u *)(local_a0 + 2004), *(uint32_u *)(v59 + 12), (uint8_t)*(uint32_u *)a3);
                    v55 = a4->f0x4_32;
                }
            continue_b58:
                v53 = v53 + 1;
            } while (v53 < v55);
            *(uint16_u *)&local_88[12] = v56;
            *(uint32_u *)&local_88[4] = v57;
            *(uint32_u *)&local_88[8] = v58;
            if (__builtin_expect(!!((v54 & 1) != 0), 0)) {
                sub_145271670(local_a0, (uint8_t)*(uint32_u *)a3, &local_94);
            }
        }
        *(uint32_u *)a3 = *(uint32_u *)a3 + 1;
    }
    if (a2->f0xcc_32 == 0) {
        return;
    }
    *(uint64_u *)local_88 = 0x3f35c28f00000000;
    *(uint16_u *)&local_88[8] = 0;
    local_94 = 0x6d06000000;
    sub_14021c3c0(local_88, (void *)a2 + 204);
    v64 = a4->f0x4_32;
    if (v64 == 0) {
        *(uint32_u *)a3 = *(uint32_u *)a3 + 1;
        return;
    }
    v65 = 0;
    v66 = 0;
    v67 = v64;
    v68 = *(uint16_u *)&local_88[8];
    v69 = *(uint32_u *)&local_88[4];
    do {
        v70 = (void *)a4 + (v65 << 3);
        v71 = *(uint32_u *)(v70 + 8);
        if (v71 == 0) goto continue_b68;
        if (__builtin_expect(!!(v71 == a2->f0xd4_32), 0)) {
            v72 = *(float_u *)(v70 + 12);
            v66 = 1;
            v68 = f32_to_i32_trunc(as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v72 < 0.0f) & insert128(0x46bb8000, as_u32(f32_min_x86(24000.0f, v72)), 0, 32))));
        }
        if (v71 == a2->f0xdc_32) {
            v73 = *(float_u *)(v70 + 12);
            v66 = 1;
            v69 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v73 < 0.07f), u128(0x3d8f5c293d8f5c29, 0x3d8f5c293d8f5c29), insert128(0x41200000, as_u32(f32_min_x86(10.0f, v73)), 0, 32));
        }
        if (v71 == a2->f0xe8_32) {
            sub_1443b36a0(*(uint32_u *)(local_a0 + 2004), *(uint32_u *)(v70 + 12), (uint8_t)*(uint32_u *)a3);
            v67 = a4->f0x4_32;
        }
    continue_b68:
        v65 = v65 + 1;
    } while (v65 < v67);
    *(uint16_u *)&local_88[8] = v68;
    *(uint32_u *)&local_88[4] = v69;
    if ((v66 & 1) != 0) {
        sub_145271670(local_a0, (uint8_t)*(uint32_u *)a3, &local_94);
    }
    *(uint32_u *)a3 = *(uint32_u *)a3 + 1;
    return;
}

struct s_14021c350_0 *sub_14021c350(struct s_14021c350_0 *a1, struct s_14021c350_1 *a2)
{
    a1->f0x4_32 = a2->f0x14_32;
    a1->f0x8_32 = a2->f0xc_32;
    a1->f0xc_16 = a2->f0x4_16;
    a1->f0x0_32 = 10;
    return a1;
}

struct s_14021c380_0 *sub_14021c380(struct s_14021c380_0 *a1, struct s_14021c380_1 *a2)
{
    uint8_t v1;

    a1->f0x0_32 = 0;
    a1->f0x4_32 = a2->f0xc_32;
    a1->f0x8_16 = a2->f0x4_16;
    v1 = a2->f0x14_8;
    if (v1 <= 2) {
        a1->f0x0_32 = *(uint32_u *)(g_1465fa55c + ((uint64_t)v1 << 2));
    }
    return a1;
}

struct s_14021c3c0_0 *sub_14021c3c0(struct s_14021c3c0_0 *a1, struct s_14021c3c0_1 *a2)
{
    uint8_t v1;
    uint32_t v2;

    a1->f0x0_32 = 0;
    a1->f0x4_32 = a2->f0xc_32;
    a1->f0x8_16 = a2->f0x4_16;
    v1 = a2->f0x14_8;
    if (__builtin_expect(!!(!(v1 != 1)), 1)) {
        v2 = v1;
    } else {
        if (__builtin_expect(!!(v1 != 2), 1)) {
            return a1;
        }
        v2 = 16;
    }
    a1->f0x0_32 = v2;
    return a1;
}

int8_t sub_14021c400(struct s_14021c400_0 *a1)
{
    uint8_t v1;

    v1 = 1;
    if (__builtin_expect(!!(a1->f0x14_32 == 0 && a1->f0x34_32 == 0 && a1->f0x5c_8 == 0 && a1->f0x80_32 == 0 && a1->f0xa4_32 == 0), 1)) {
        v1 = a1->f0xcc_32 != 0;
    }
    return v1;
}

struct s_14021c440_0 *sub_14021c440(struct s_14021c440_0 *a1, struct s_14021c440_1 *a2)
{
    a1->f0x0_32 = 12;
    a1->f0x4_32 = a2->f0xc_32;
    a1->f0x8_32 = a2->f0x14_32;
    a1->f0xc_16 = a2->f0x4_16;
    if ((uint8_t)(a2->f0x1c_8 - 1) <= 1) {
        a1->f0x0_32 = 13;
    }
    return a1;
}

struct s_14021c480_0 *sub_14021c480(struct s_14021c480_0 *a1, struct s_14021c480_1 *a2)
{
    uint8_t v1;

    a1->f0x0_32 = 12;
    a1->f0x4_32 = a2->f0xc_32;
    a1->f0x8_32 = a2->f0x14_32;
    a1->f0xc_16 = a2->f0x4_16;
    v1 = a2->f0x1c_8;
    if (v1 <= 2) {
        a1->f0x0_32 = *(uint32_u *)(g_1465fa568 + ((uint64_t)v1 << 2));
    }
    return a1;
}
