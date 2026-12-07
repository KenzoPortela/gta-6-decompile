#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140455620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_1400919e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2080.h"
#include "americas/src/sub_story/game/network/network_14037c1d0.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b9900.h"
#include "americas/src/sub_story/game/camera/camera_143e57e40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145224170.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_140455620(struct s_140455620_0 *a1, struct s_140455620_1 *a2, uint64_t a3, struct s_140455620_3 *a4)
{
    int32_t v1, v16, v37, v39, v46, v49, v51, v60, v63, v76, v85, v88;
    void *v2, *v3, *v10, *v11, *v15, *v17, *v27, *v28, *v29, *v36, *v43, *v48, *v56, *v58, *v68, *v70,
        *v83, *v86, *v87;
    v256_t v4, v5, v6, v12, v13, v14, v19, v20, v21, v22, v30, v31, v32;
    uint64_t v7, v8, v9, v18, v23, v24, v25, v26, v33, v38, v40, v41, v42, v44, v45, v47, v52, v55, v57,
        v59, v61, v64, v67, v69, v71, v72, v73, v75, v77, v78, v79, v80, v90, v91, v92, v93;
    uint32_t v34, v35;
    struct s_140455620_32 *v50;
    struct s_140455620_0 *v53;
    struct s_140455620_35 *v54;
    struct s_143e57e40_1 *v62, *v65, *v66, *v89;
    struct s_145285ab0_0 *v74;
    int64_t v81;
    struct s_140455620_33 *v82;
    bool v84;
    uint64_t local_108;
    uint64_t local_100;
    uint8_t local_f8[8];
    uint8_t local_f0[8];
    uint8_t local_e8[8];
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[120];

    local_c0 = a3;
    local_d8 = (uint64_t)a1;
    local_d0 = (uint64_t)a2;
    if (a4 != NULL) {
        v1 = a4->f0x27c_32;
        *(uint64_u *)local_f8 = 0;
        if (v1 == 0) {
            *(uint64_u *)local_f0 = 0;
            v2 = NULL;
        } else {
            v3 = (void *)a4->f0x280_64;
            v2 = (void *)sub_144d9c140(4, 108);
            v4 = *(v256_u *)v3;
            v5 = *(v256_u *)(v3 + 32);
            v6 = *(v256_u *)(v3 + 76);
            *(v256_u *)(v2 + 64) = *(v256_u *)(v3 + 64);
            *(v256_u *)v2 = v4;
            *(v256_u *)(v2 + 32) = v5;
            *(v256_u *)(v2 + 76) = v6;
            *(uint64_u *)local_f0 = 1;
            if (v1 != 1) {
                local_100 = (uint64_t)v1 * 112;
                *(uint64_u *)local_f0 = 1;
                v7 = 1;
                v8 = 108;
                v9 = 112;
                do {
                    if (*(uint64_u *)local_f0 == (uint32_t)v7) {
                        v7 = ((uint32_t)v7 < 2 ? 1 : (uint32_t)v7 >> 1) + (uint32_t)v7;
                        v10 = (void *)sub_144d9c140(4, v7 * 108);
                        memcpy(v10, v2, v8);
                        sub_144d9c130(v2);
                        v2 = v10;
                    }
                    v11 = v3 + v9;
                    *(uint64_u *)local_f0 = *(uint64_u *)local_f0 + 1;
                    v9 = v9 + 112;
                    v12 = *(v256_u *)v11;
                    v13 = *(v256_u *)(v11 + 32);
                    v14 = *(v256_u *)(v11 + 64);
                    v15 = v2 + v8;
                    *(v256_u *)(v15 + 76) = *(v256_u *)(v11 + 76);
                    *(v256_u *)(v15 + 64) = v14;
                    *(v256_u *)(v15 + 32) = v13;
                    *(v256_u *)v15 = v12;
                    v8 = v8 + 108;
                } while (local_100 != v9);
                a2 = (struct s_140455620_1 *)local_d0;
            }
        }
        v16 = a4->f0x28c_32;
        if (__builtin_expect(!!(v16 != 0), 0)) {
            v17 = (void *)a4->f0x290_64;
            v18 = sub_144d9c140(4, 108);
            v19 = *(v256_u *)v17;
            v20 = *(v256_u *)(v17 + 32);
            v21 = *(v256_u *)(v17 + 64);
            v22 = *(v256_u *)(v17 + 76);
            local_108 = v18;
            *(v256_u *)(v18 + 64) = v21;
            *(v256_u *)v18 = v19;
            *(v256_u *)(v18 + 32) = v20;
            *(v256_u *)(v18 + 76) = v22;
            *(uint64_u *)local_f8 = 1;
            if (__builtin_expect(!!(v16 != 1), 0)) {
                v23 = (uint64_t)v16 * 112;
                local_100 = (uint64_t)v2;
                *(uint64_u *)local_f8 = 1;
                v24 = 1;
                v25 = 108;
                v26 = 112;
                do {
                    if (*(uint64_u *)local_f8 == (uint32_t)v24) {
                        v24 = ((uint32_t)v24 < 2 ? 1 : (uint32_t)v24 >> 1) + (uint32_t)v24;
                        v27 = (void *)sub_144d9c140(4, v24 * 108);
                        v28 = (void *)local_108;
                        memcpy(v27, v28, v25);
                        sub_144d9c130(v28);
                        local_108 = (uint64_t)v27;
                    }
                    v29 = v17 + v26;
                    *(uint64_u *)local_f8 = *(uint64_u *)local_f8 + 1;
                    v26 = v26 + 112;
                    v30 = *(v256_u *)v29;
                    v31 = *(v256_u *)(v29 + 32);
                    v32 = *(v256_u *)(v29 + 64);
                    v33 = local_108 + v25;
                    *(v256_u *)(v33 + 76) = *(v256_u *)(v29 + 76);
                    *(v256_u *)(v33 + 64) = v32;
                    *(v256_u *)(v33 + 32) = v31;
                    *(v256_u *)v33 = v30;
                    v25 = v25 + 108;
                } while (v23 != v26);
                a2 = (struct s_140455620_1 *)local_d0;
                v2 = (void *)local_100;
            }
        } else {
            local_108 = 0;
        }
        sub_1404560b0(a2->f0x648_32);
        a1 = (struct s_140455620_0 *)local_d8;
    } else {
        local_108 = 0;
        *(uint64_u *)local_f8 = 0;
        *(uint64_u *)local_f0 = 0;
        v2 = NULL;
    }
    local_100 = (uint64_t)v2;
    v34 = a2->f0x2bc_32;
    v35 = a2->f0x2cc_32;
    local_c8 = v34;
    if (__builtin_expect(!!(v34 < 1), 1)) {
        v36 = NULL;
        v37 = 0;
        v38 = 0;
    } else {
        v39 = *(uint32_u *)a2->f0x2c0_64;
        v36 = (void *)sub_144d9c140(4, 4);
        *(uint32_u *)v36 = v39;
        if (__builtin_expect(!!(v34 != 1), 0)) {
            v40 = 6;
            v38 = 1;
            v41 = 1;
            v42 = 4;
            do {
                *(uint32_u *)local_e8 = *(uint32_u *)(*(uint64_u *)(local_d0 + 704) + (v40 << 2));
                if (v41 == (uint32_t)v38) {
                    v38 = ((uint32_t)v38 < 2 ? 1 : (uint32_t)v38 >> 1) + (uint32_t)v38;
                    v43 = (void *)sub_144d9c140(4, v38 << 2);
                    memcpy(v43, v36, v42);
                    sub_144d9c130(v36);
                    v36 = v43;
                }
                v41 = v41 + 1;
                *(uint32_u *)(v36 + v42) = *(uint32_u *)local_e8;
                v40 = v40 + 6;
                v42 = v42 + 4;
            } while (local_c8 != v41);
            v37 = local_c8;
            a1 = (struct s_140455620_0 *)local_d8;
        } else {
            v37 = 1;
            v38 = 1;
        }
    }
    if (__builtin_expect(!!(v35 > 0), 1)) {
        v44 = ((uint64_t)(uint32_t)v35 << 3) + ((uint64_t)(uint32_t)v35 << 4);
        v45 = 0;
        for (;;) {
            v46 = *(uint32_u *)(*(uint64_u *)(local_d0 + 720) + v45);
            if (v37 != (uint32_t)v38) {
                *(ptr_u *)local_e8 = v36;
                v47 = (uint32_t)v38;
            } else {
                v47 = ((uint32_t)v38 < 2 ? 1 : (uint32_t)v38 >> 1) + (uint32_t)v38;
                v48 = (void *)sub_144d9c140(4, v47 << 2);
                *(ptr_u *)local_e8 = v48;
                if ((uint32_t)v38 != 0) {
                    memcpy(v48, v36, (uint64_t)(uint32_t)v38 << 2);
                }
                if (v36 != NULL) {
                    sub_144d9c130(v36);
                }
            }
            v36 = *(ptr_u *)local_e8;
            v49 = v37 + 1;
            v45 = v45 + 24;
            *(uint32_u *)(v36 + ((uint64_t)v37 << 2)) = v46;
            if (v44 == v45) {
                v37 = v49;
                v50 = (struct s_140455620_32 *)(uint64_t)v46;
                break;
            }
            v37 = v49;
            v38 = (uint32_t)v47;
        }
    } else {
        *(ptr_u *)local_e8 = v36;
        v50 = (struct s_140455620_32 *)(uint64_t)(uint32_t)v35;
    }
    v51 = a1->f0x4_32;
    if (v51 >= v37) {
        if (v51 > v37) {
            v52 = (uint64_t)v37 * 1840;
            v53 = (struct s_140455620_0 *)local_d8;
            v54 = (struct s_140455620_35 *)(v52 + a1->f0x8_64 + 640);
            v55 = (uint64_t)v51 * 1840 - v52;
            do {
                v54->f0xd0_64 = 22;
                sub_1452858a0(v54);
                *(uint64_u *)((void *)v54 - 296) = 16;
                *(uint32_u *)((void *)v54 - 316) = 0;
                v56 = (void *)v54 - 312;
                v57 = *(uint64_u *)v56;
                if (v57 != 0) {
                    sub_144d9c130(v57);
                }
                *(uint32_u *)((void *)v54 - 320) = 0;
                *(uint64_u *)v56 = 0;
                sub_145224170(*(uint64_u *)((void *)v54 - 336));
                *(uint32_u *)((void *)v54 - 436) = 0;
                v58 = (void *)v54 - 432;
                v59 = *(uint64_u *)v58;
                if (v59 != 0) {
                    sub_144d9c130(v59);
                }
                *(uint32_u *)((void *)v54 - 440) = 0;
                *(uint64_u *)v58 = 0;
                v54 = (void *)v54 + 1840;
                v55 = v55 - 1840;
            } while (v55 != 0);
            v50 = NULL;
            a1 = v53;
        }
    } else {
        if (a1->f0x0_32 >= v37) {
            v60 = v51;
            v61 = v37;
            v62 = (struct s_143e57e40_1 *)a1->f0x8_64;
        } else {
            v61 = v37;
            v62 = (struct s_143e57e40_1 *)sub_144d9c140(16, v61 * 1840);
            v63 = a1->f0x4_32;
            if (__builtin_expect(!!(v63 != 0), 0)) {
                v64 = (uint64_t)v63 * 1840;
                local_e0 = (uint64_t)v62;
                v65 = (struct s_143e57e40_1 *)a1->f0x8_64;
                v66 = v65;
                v67 = v64;
                do {
                    if (local_e0 != 0) {
                        sub_143e57e40(local_e0, v66);
                    }
                    local_e0 = local_e0 + 1840;
                    v66 = (void *)v66 + 1840;
                    v67 = v67 - 1840;
                } while (v67 != 0);
                a1 = (struct s_140455620_0 *)local_d8;
                v50 = (void *)v65 + 640;
                do {
                    v50->f0xd0_64 = 22;
                    sub_1452858a0(v50);
                    *(uint64_u *)((void *)v50 - 296) = 16;
                    *(uint32_u *)((void *)v50 - 316) = 0;
                    v68 = (void *)v50 - 312;
                    v69 = *(uint64_u *)v68;
                    if (v69 != 0) {
                        sub_144d9c130(v69);
                    }
                    *(uint32_u *)((void *)v50 - 320) = 0;
                    *(uint64_u *)v68 = 0;
                    sub_145224170(*(uint64_u *)((void *)v50 - 336));
                    *(uint32_u *)((void *)v50 - 436) = 0;
                    v70 = (void *)v50 - 432;
                    v71 = *(uint64_u *)v70;
                    if (v71 != 0) {
                        sub_144d9c130(v71);
                    }
                    *(uint32_u *)((void *)v50 - 440) = 0;
                    *(uint64_u *)v70 = 0;
                    v50 = (void *)v50 + 1840;
                    v64 = v64 - 1840;
                } while (v64 != 0);
            }
            v72 = a1->f0x8_64;
            if (__builtin_expect(!!(v72 != 0), 0)) {
                sub_144d9c130(v72);
            }
            a1->f0x8_64 = (uint64_t)v62;
            a1->f0x0_32 = v37;
            v60 = a1->f0x4_32;
        }
        if (v60 != v37) {
            v73 = (uint64_t)v60 * 1840;
            v74 = (void *)v62 + v73;
            v75 = v61 * 1840 - v73;
            do {
                if (v74 != NULL) {
                    sub_145285ab0(v74);
                }
                v74 = (void *)v74 + 1840;
                v75 = v75 - 1840;
            } while (v75 != 0);
        }
    }
    v76 = ((uint64_t)v50 & 0xffffffffffffff00) | 1;
    a1->f0x4_32 = v37;
    if (v37 == 0) {
        v77 = local_100;
    } else {
        v78 = 0;
        v79 = 0;
        v80 = 0;
        do {
            v81 = local_c8;
            v82 = (struct s_140455620_33 *)local_d0;
            v83 = (void *)(a1->f0x8_64 + v78);
            v84 = (int64_t)v79 >= v81;
            v85 = -((int64_t)v79 < v81 ? 0 : (uint32_t)v81) + v79;
            local_e0 = v85;
            v86 = (void *)((uint64_t)v85 * 24 + *(uint64_u *)((void *)v82 + ((uint32_t)v84 << 4) + 704));
            sub_1404539e0(local_b8, v82->f0x290_64 + v80);
            sub_140455ee0(v83, local_c0, local_b8, v86);
            if (v84) {
                if (v85 >= *(uint32_u *)local_f8) goto continue_b21;
                v87 = (void *)local_108;
            } else {
                if (v85 >= *(uint32_u *)local_f0) goto continue_b21;
                v87 = (void *)local_100;
            }
            sub_140456040(v83, v87 + local_e0 * 108);
        continue_b21:
            a1 = (struct s_140455620_0 *)local_d8;
            v79 = v79 + 1;
            v88 = a1->f0x4_32;
            v78 = v78 + 1840;
            v80 = v80 + 120;
        } while (v79 < v88);
        v77 = local_100;
        if (v88 == 0) {
            v76 = ((uint64_t)local_b8 & 0xffffffffffffff00) | 1;
        } else {
            v89 = (struct s_143e57e40_1 *)a1->f0x8_64;
            v90 = (uint64_t)v88 * 1840 - 1840;
            do {
                v91 = sub_145285a40(v89, 1);
                v76 = v91;
                if ((uint8_t)v91 == 0) break;
                v89 = (void *)v89 + 1840;
                v90 = v90 - 1840;
            } while (v90 != -1840);
        }
    }
    v92 = *(uint64_u *)local_e8;
    if (v92 != 0) {
        sub_144d9c130(v92);
    }
    v93 = local_108;
    if (v93 != 0) {
        sub_144d9c130(v93);
    }
    if (v77 != 0) {
        sub_144d9c130(v77);
    }
    return v76;
}

void sub_140455ee0(struct s_140455ee0_0 *a1, struct s_1412ba0f0_1 *a2, struct s_140455ee0_2 *a3, struct s_140455ee0_3 *a4)
{
    v256_t v1;
    uint64_t v2, v4;
    void *v3;

    sub_1412ba0f0(a1, a2);
    a1->f0x630_32 = a4->f0x0_32;
    v1 = *(v256_u *)((void *)a2 + 1648);
    *(v256_u *)((void *)a1 + 1616) = *(v256_u *)((void *)a2 + 1616);
    *(v256_u *)((void *)a1 + 1648) = v1;
    a1->f0x6f0_64 = 0;
    a1->f0x700_8 = 0;
    a1->f0x2d0_32 = a4->f0x14_32;
    v2 = a4->f0xc_64;
    a1->f0x2d8_64 = v2;
    a1->f0x2d4_32 = ((uint32_t)v2 << 16) | a4->f0x4_16;
    *(uint64_u *)((void *)a1 + 36) = 0;
    *(uint64_u *)((void *)a1 + 44) = 0x200000000;
    a1->f0x34_32 = 2;
    a1->f0x40_8 = 0;
    a1->f0x48_16 = 1;
    a1->f0x4a_8 = 0;
    a1->f0x4c_32 = 0;
    a1->f0x6c8_8 = 1;
    a1->f0x6d4_8 = 0;
    a1->f0x2f5_8 = 1;
    a1->f0x2e8_32 = 0;
    a1->f0x338_32 = 0;
    a1->f0x340_32 = 0;
    a1->f0xae_8 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    a1->f0xa8_32 = 0;
    a1->f0xac_8 = 0;
    a1->f0x720_8 = 0;
    v3 = (void *)a1 + 216;
    sub_145288b90(v3, a3);
    sub_145289110(v3);
    a3->f0x6c_32 = 0;
    v4 = a3->f0x70_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a3->f0x68_32 = 0;
    a3->f0x70_64 = 0;
    sub_145224170(a3->f0x58_64); return;
}

void sub_140456040(struct s_140456040_0 *a1, struct s_140456040_1 *a2)
{
    uint32_t v1;
    v256_t v2;

    v1 = a2->f0x0_32;
    if (__builtin_expect(!!((~v1 & 0x3fffff) != 0), 0)) {
        a1->f0x630_32 = v1;
        a1->f0x69c_32 = a2->f0x14_32;
        *(uint128_t *)((void *)a1 + 720) = *(uint128_u *)((void *)a2 + 4);
        v2 = *(v256_u *)((void *)a2 + 56);
        *(v256_u *)((void *)a1 + 216) = *(v256_u *)((void *)a2 + 24);
        *(v256_u *)((void *)a1 + 248) = v2;
        a1->f0x118_64 = a2->f0x58_64;
        a1->f0x120_32 = a2->f0x60_32;
        a1->f0x12b_8 = a2->f0x64_8;
    }
    return;
}

void sub_1404560b0(uint32_t a1)
{
    uint32_t v1, v2, v4, v6, v7, v8, v9, v11, v12, v15, v17, v18, v19, v20, v22, v24, v26;
    bool v3, v23, v28, v32;
    void *v5, *v13, *v16;
    uint128_t v10, v14;
    uint64_t v21;
    int64_t v25, v27, v29, v30, v31;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_14a4a1490;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14a4a1490, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_14a4a1480;
            if (v4 == 0) {
                sub_140465670(&g_14a4a1490); return;
            }
            v5 = *(ptr_u *)&g_14a4a1488;
            v6 = v4 - 1;
            v7 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v9 = (v8 >> 16) ^ v8;
            v10 = (uint8_t)v9 & 0x7f;
            v11 = v9 >> 7;
            for (;;) {
                v12 = v11 & v6;
                v13 = v5 + (uint64_t)v12 * 272;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v15 != 0), 0)) {
                    v16 = v13 + 16;
                    v17 = (uint16_t)v15;
                    for (;;) {
                        v18 = ctz32(v17);
                        if (*(uint32_u *)(v16 + (v18 << 4)) == a1) {
                            v19 = v18 | (v12 << 4);
                            if (v19 == -1) {
                                sub_140465670(&g_14a4a1490); return;
                            }
                            sub_14037c1d0(v19);
                            sub_140465670(&g_14a4a1490); return;
                        }
                        v20 = (v17 - 1) & v17;
                        if (v20 == 0) break;
                        v17 = v20;
                    }
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                v11 = v12 + 1;
            }
            sub_140465670(&g_14a4a1490); return;
        }
        v21 = v1;
        v22 = atomic_cas32((uint64_t)&g_14a4a1490, v1, v1 + 0x10000);
        v23 = v1 == v22;
        if (v1 != v22) {
            v1 = v23 ? v21 : (uint64_t)v22;
            continue;
        }
        v24 = ((uint32_t)*(uint64_u *)&g_14a4a14a0 >> 7) & 0xffffff;
        if (v24 != 0) {
            v25 = *(uint64_u *)&g_14a4a14a0;
            v26 = v24;
            for (;;) {
                if (__builtin_expect(!!(v25 < 4294967296), 0)) {
                    pause();
                    v25 = *(uint64_u *)&g_14a4a14a0;
                } else {
                    v27 = atomic_cas64((uint64_t)&g_14a4a14a0, (uint64_t)v25, (uint64_t)(v25 + -4294967296));
                    v28 = v25 == v27;
                    v29 = v28 ? v25 : v27;
                    if (v25 == v29) goto L_b17;
                    v25 = v29;
                }
                if (v26 == 1) break;
                v26 = v26 - 1;
            }
        }
        v30 = *(uint64_u *)&g_14a4a14a0;
        do {
            local_38 = v30;
            for (; v30 <= 4294967295; v30 = local_38) {
                if ((uint8_t)sub_140006180(&g_14a4a14a0, 1, &local_38) != 0) goto L_b17;
            }
            v31 = atomic_cas64((uint64_t)&g_14a4a14a0, (uint64_t)v30, (uint64_t)(v30 + -4294967296));
            v32 = v30 == v31;
            v30 = v32 ? v30 : v31;
        } while (local_38 != (uint64_t)v30);
    L_b17:
        v1 = v21;
    }
}
