#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a74d00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_140051e80.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aac10.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145464120.h"
#include "americas/src/sub_story/game/task/ai_1454ffcb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140a74d00(void *a1, struct s_140a74d00_1 *a2)
{
    void *v1, *v12, *v13, *v18, *v19;
    uint64_t v2, v5, v6, v17, v20, v22, v23;
    uint32_t v3, v10, v15, v21;
    struct s_140a74d00_1 *v4;
    int32_t v7, v16;
    float v8;
    struct s_140a74d00_33 *v9;
    struct s_140a74d00_35 *v11;
    uint8_t v14;
    uint8_t local_58[16];

    if (a2->f0x300_32 != 0) {
        v1 = (void *)a2 + 32;
        v2 = 0;
        do {
            VCALL(a1, 62)(a1, *(uint64_u *)v1, 5);
            v3 = a2->f0x300_32;
            v2 = v2 + 1;
            v1 = v1 + 48;
        } while (v2 < v3);
        if (v3 != 0) {
            v4 = a2;
            v5 = 0;
            do {
                VCALL(a1, 26)(a1, *(uint16_u *)&g_147b9a7b8, *(uint64_u *)(v4->f0x10_64 + 40));
                VCALL(a1, 18)(a1, *(uint16_u *)&g_147b9a7ba, v4->f0x20_64);
                *(uint32_u *)&local_58[12] = 0;
                v6 = *(uint16_u *)&g_147b9a7be;
                v7 = v4->f0x0_32;
                *(uint32_u *)local_58 = v7;
                v8 = v4->f0x8_f32;
                *(uint64_u *)&local_58[4] = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v8 * (float)v7), 0, 4, 2, 3));
                VCALL(a1, 23)(a1, v6, local_58, 16);
                v9 = (struct s_140a74d00_33 *)v4->f0x18_64;
                if (v9 == NULL) {
                    v10 = 4;
                } else {
                    VCALL(a1, 26)(a1, *(uint16_u *)&g_147b9a7bc, *(uint64_u *)(v9->f0x8_64 + 40));
                    v10 = 5;
                }
                v11 = *(ptr_u *)&g_147b9a7c0;
                v12 = (void *)v11->f0xc60_64;
                v13 = (void *)v11->f0xc70_64;
                v14 = *(uint8_t *)(v13 + (uint64_t)(((*(uint32_u *)(v11->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_1469483bf << 2)) >> 15) & 0x1ff) + v10) * 24 + 5);
                VCALL(a1, 12)(a1, *(uint64_u *)(v12 + ((uint64_t)v14 << 3)), v12, v13);
                v15 = v4->f0x0_32;
                v16 = v15 + 7;
                v17 = (uint32_t)((int32_t)(v16 > -1 ? (uint32_t)v16 : v15 + 14) >> 3);
                VCALL(a1, 44)(a1, v17, v17, 1);
                v5 = v5 + 1;
                v4 = (void *)v4 + 48;
            } while (v5 < a2->f0x300_32);
        }
    }
    VCALL(a1, 21)(a1, *(uint16_u *)&g_147b9a7be);
    if (a2->f0x300_32 == 0) {
        return;
    }
    v18 = (void *)a2 + 40;
    v19 = v18;
    v20 = 0;
    do {
        VCALL(a1, 63)(a1, *(uint64_u *)v19, 5);
        v21 = a2->f0x300_32;
        v20 = v20 + 1;
        v19 = v19 + 48;
    } while (v20 < v21);
    if (v21 != 0) {
        v22 = 0;
        do {
            v23 = sub_140a74f40();
            sub_140a74f30(*(uint64_u *)v18, (uint8_t)v23);
            v22 = v22 + 1;
            v18 = v18 + 48;
        } while (v22 < a2->f0x300_32);
    }
    return;
}

void sub_140a74f30(struct s_140a74fc0_0 *a1, uint8_t a2)
{
    sub_140a74fc0(a1, a2); return;
}

int8_t sub_140a74f40(void)
{
    return *(uint8_t *)&g_1476aaaba;
}

void sub_140a74f50(struct s_140a74f50_0 *a1, struct s_140a74f50_1 *a2, uint64_t a3)
{
    struct s_140a74f50_32 *v1;
    struct s_140a74f50_33 *v2;
    uint8_t v3;
    uint8_t local_8[6];

    if (a2 != NULL) {
        v1 = (struct s_140a74f50_32 *)a2->f0x8_64;
        if ((uint16_t)(v1->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v2 = (struct s_140a74f50_33 *)a1->f0x8_64;
            v3 = v2->f0x12295_8;
            *(uint16_u *)&local_8[4] = a2->f0x1c_16;
            *(uint32_u *)local_8 = a2->f0x18_32;
            v2->f0x121a4_8 = 1;
            sub_145464120(v2, 1, v1, local_8, (uint16_t)((uint32_t)a3 | (v3 == 0 ? (uint32_t)64 : 256)));
        }
    }
    return;
}

void sub_140a74fc0(struct s_140a74fc0_0 *a1, uint8_t a2)
{
    uint8_t v1, v4, v6, v10, v20, v24, v57, v62, v83, v88;
    void *v2, *v54, *v61, *v87;
    struct s_140a74fc0_35 *v3;
    uint32_t v5, v7, v8, v9, v11, v12, v13, v14, v17, v18, v19, v22, v23, v25, v28, v29, v31, v32, v33,
        v34, v35, v36, v40, v42, v43, v44, v45, v46, v47, v51, v55, v65, v66, v68, v70, v71, v72, v73,
        v74, v77, v79, v89, v92, v93;
    bool v15, v16, v26;
    uint64_t v21, v30, v37, v39, v41, v52, v53, v56, v59, v67, v69, v81, v82, v85;
    struct s_140a74fc0_38 *v27;
    uint128_t v38, v50, v76;
    int64_t v48, v75;
    float v49, v78;
    uint16_t v58, v64, v84, v91;
    struct s_140a74fc0_39 *v60;
    struct s_140a74fc0_40 *v63;
    uint32_t v80;
    struct s_140a74fc0_36 *v86;
    struct s_140a74fc0_37 *v90;
    uint8_t local_16a[98];
    uint8_t local_108[80];
    uint8_t local_a4[6];
    uint8_t local_9e[6];

    v1 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (a2 == 0) {
        if (v1 == 0) {
            sub_1455db994();
        }
        v2 = (void *)sub_144e6b090(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776));
        v3 = (struct s_140a74fc0_35 *)a1->f0x8_64;
        v4 = v3->f0x42_8;
        v5 = (uint32_t)v3->f0x3c_16 << 5;
        *(uint16_u *)local_9e = 1;
        v6 = v3->f0x3e_8;
        v7 = (v6 != 3 ? v5 : 32) | ((v4 - 1) & 0xf);
        *(uint16_u *)&local_9e[2] = v7;
        *(uint16_u *)&local_9e[4] = (uint32_t)v4 << 12;
        VCALL(v2, 88)(v2, a1, local_9e, v7);
    } else {
        if (v1 == 0) {
            sub_1455db994();
        }
        v2 = (void *)sub_144e6b090(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360));
        v3 = (struct s_140a74fc0_35 *)a1->f0x8_64;
    }
    v8 = (uint32_t)sub_1454ffcb0(v3->f0x3f_8);
    v9 = v3->f0x42_8;
    v10 = v3->f0x3e_8;
    v11 = v3->f0x3c_16;
    *(ptr_u *)&local_16a[34] = v3;
    v12 = v3->f0x38_32;
    *(uint8_t *)&local_16a[10] = v10;
    v13 = v9 - 1;
    v14 = v10 != 3 ? v11 : 1;
    v15 = v10 == 1;
    v16 = v14 == 1;
    v17 = 31 - clz32((uint32_t)(uint16_t)v12);
    v18 = 31 - clz32(v12 >> 16);
    *(uint32_u *)&local_16a[6] = v18 < v17 ? v18 : v17;
    if (v13 > v18 || v13 > v17) {
        v19 = *(uint32_u *)&local_16a[6];
    } else {
        v19 = v13;
    }
    v20 = *(uint8_t *)&local_16a[10];
    v21 = *(uint64_u *)&local_16a[34];
    *(uint32_u *)&local_16a[14] = v19;
    *(uint16_u *)local_a4 = 0;
    v22 = (v20 != 2 ? v14 : v11) << 5;
    *(uint16_u *)&local_a4[2] = v22 + 1;
    *(uint16_u *)&local_a4[4] = v9 << 12;
    VCALL(v2, 80)(v2, v21, local_a4, v18);
    v23 = *(uint32_u *)&local_16a[14];
    if (v23 == 0) {
        return;
    }
    *(uint32_u *)&local_16a[6] = *(uint32_u *)&local_16a[6] - 3;
    *(uint64_u *)&local_16a[50] = v22;
    v24 = *(uint8_t *)&local_16a[10];
    v25 = v24 != 2 ? v14 : (v14 * 0xaaab) >> 18;
    v26 = v24 == 2;
    *(uint32_u *)&local_16a[42] = v25;
    if (v25 == 0) {
        v27 = *(ptr_u *)&local_16a[34];
        v28 = *(uint64_u *)&local_16a[50];
        v29 = v23;
        v30 = 0;
        v31 = v23;
        for (;;) {
            v32 = *(uint32_u *)&local_16a[6];
            v33 = v29 < 4 ? v29 : 4;
            v34 = v33 + v30;
            v35 = v27->f0x42_8;
            v36 = v34 == v31 ? v33 : (v34 < v32 ? v33 : ~(uint32_t)v30 + v32);
            *(uint16_u *)local_16a = (uint32_t)(v30 + 1) & 0xf;
            *(uint16_u *)&local_16a[2] = (v36 & 0xf) | v28;
            *(uint16_u *)&local_16a[4] = v35 << 12;
            VCALL(v2, 80)(v2, v27, local_16a);
            if (v29 != v36) {
                v29 = v29 - v36;
                v30 = (uint32_t)v30 + v36;
                v31 = *(uint32_u *)&local_16a[14];
            } else {
                break;
            }
        }
    } else {
        v37 = (int32_t)(v8 - 1);
        *(uint64_u *)&local_16a[74] = (uint32_t)(((uint64_t)v8 << 2) - 5);
        *(uint32_u *)&local_16a[30] = (uint64_t)v26 * 5 + 1;
        v38 = v_zext16to32x4((uint64_t)v12);
        if ((v15 & v16) == 0) {
            *(ptr_u *)&local_16a[90] = (void *)a1 + 40;
            v39 = v37 << 3;
            *(ptr_u *)&local_16a[82] = (void *)a1 + 104;
            *(uint64_u *)&local_16a[42] = *(uint32_u *)&local_16a[42];
            v40 = v23;
            v41 = 0;
            v42 = v23;
            for (;;) {
                v43 = *(uint32_u *)&local_16a[6];
                *(uint32_u *)&local_16a[70] = v40;
                v44 = v41 + 1;
                *(uint64_u *)&local_16a[58] = v41;
                v45 = v40 < 4 ? v40 : 4;
                v46 = v45 + v41;
                v47 = v46 == v42 ? v45 : (v46 < v43 ? v45 : ~(uint32_t)v41 + v43);
                v48 = (uint32_t)v41;
                v49 = (float)v48;
                v50 = v_lshr32x4(v38, (uint64_t)v48);
                *(uint32_u *)&local_16a[26] = (uint32_t)v50 >> 4;
                v51 = *(uint64_u *)&local_16a[74];
                *(uint32_u *)&local_16a[22] = (uint32_t)(v50 >> 32) >> 4;
                *(uint32_u *)&local_16a[18] = v51 + v47;
                v52 = 0;
                do {
                    v53 = *(uint16_u *)&g_147665c2a;
                    *(uint128_t *)&local_108[16] = 0;
                    *(uint64_u *)&local_108[32] = 0x3f8000003f800000;
                    *(uint32_u *)&local_108[40] = 0x3f800000;
                    *(v256_u *)&local_108[44] = v256(0, 0, 0, 0);
                    *(uint32_u *)&local_108[76] = 0;
                    *(uint64_u *)local_108 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_lshr32x4(v50, 1)));
                    *(float_u *)&local_108[8] = v49;
                    *(float_u *)&local_108[12] = (float)(int64_t)(uint64_t)(uint32_t)v52;
                    VCALL(v2, 23)(v2, v53, local_108, 96);
                    if (*(uint8_t *)&local_16a[10] != 2) {
                        v54 = *(ptr_u *)&local_16a[90];
                        v55 = (a1->f0x76_8 == 3 ? 1 : (uint32_t)a1->f0x74_16) * (uint32_t)v41 + (uint32_t)v52;
                    } else {
                        v54 = *(ptr_u *)&local_16a[82];
                        v55 = v41 + ((uint64_t)(uint32_t)(v52 * 3) << 1);
                    }
                    VCALL(v2, 26)(v2, *(uint16_u *)&g_147665c2c, *(uint64_u *)(*(uint64_u *)v54 + ((uint64_t)v55 << 3)));
                    if ((int32_t)v47 < 1) goto continue_b35;
                    v56 = 0;
                    do {
                        v57 = a1->f0x76_8;
                        if (v57 == 3) {
                            v58 = 1;
                        } else {
                            v58 = a1->f0x74_16;
                        }
                        v59 = *(uint64_u *)(a1->f0x48_64 + ((uint64_t)(v58 / (uint16_t)((uint64_t)(v57 == 2) * 5 + 1) * (uint32_t)(v44 + v56) + (uint32_t)v52) << 3));
                        VCALL(v2, 18)(v2, *(uint16_u *)(g_147665c30 + (v39 + (v56 << 1))), v59);
                        v56 = v56 + 1;
                    } while (v47 != v56);
                continue_b35:
                    v60 = *(ptr_u *)&g_147665c90;
                    v61 = (void *)v60->f0xc68_64;
                    v62 = *(uint8_t *)(v60->f0xc70_64 + (uint64_t)(((*(uint32_u *)(v61 + ((uint64_t)*(uint8_t *)&g_147665c28 << 2)) >> 15) & 0x1ff) + *(uint32_u *)&local_16a[18]) * 24 + 5);
                    VCALL(v2, 12)(v2, *(uint64_u *)(v60->f0xc60_64 + ((uint64_t)v62 << 3)), v61, 2319);
                    VCALL(v2, 44)(v2, *(uint32_u *)&local_16a[26], *(uint32_u *)&local_16a[22], *(uint32_u *)&local_16a[30]);
                    v41 = *(uint64_u *)&local_16a[58];
                    v52 = v52 + 1;
                } while (v52 != *(uint64_u *)&local_16a[42]);
                v63 = *(ptr_u *)&local_16a[34];
                v65 = v63->f0x42_8;
                v64 = (v47 & 0xf) | *(uint32_u *)&local_16a[50];
                *(uint16_u *)local_16a = v44 & 0xf;
                *(uint16_u *)&local_16a[2] = v64;
                *(uint16_u *)&local_16a[4] = v65 << 12;
                VCALL(v2, 80)(v2, v63, local_16a);
                v66 = *(uint32_u *)&local_16a[70];
                if (v66 == v47) {
                    return;
                }
                v40 = v66 - v47;
                v41 = (uint32_t)v41 + v47;
                v42 = *(uint32_u *)&local_16a[14];
            }
        }
        v67 = v37 << 3;
        v68 = v23;
        v69 = 0;
        v70 = v23;
        do {
            v71 = *(uint32_u *)&local_16a[6];
            *(uint32_u *)&local_16a[10] = v68;
            v72 = v69 + 1;
            *(uint64_u *)&local_16a[58] = v69;
            v73 = v68 < 4 ? v68 : 4;
            v74 = v73 + v69;
            v75 = (uint32_t)v69;
            v76 = v_lshr32x4(v38, (uint64_t)v75);
            v77 = v74 == v70 ? v73 : (v74 < v71 ? v73 : ~(uint32_t)v69 + v71);
            v78 = (float)v75;
            v79 = *(uint64_u *)&local_16a[74];
            *(uint32_u *)&local_16a[26] = (uint32_t)v76 >> 4;
            *(uint32_u *)&local_16a[22] = (uint32_t)(v76 >> 32) >> 4;
            *(uint32_u *)&local_16a[18] = v79 + v77;
            v80 = 0;
            do {
                v81 = *(uint16_u *)&g_147665c2a;
                *(uint128_t *)&local_108[16] = 0;
                *(uint64_u *)&local_108[32] = 0x3f8000003f800000;
                *(uint32_u *)&local_108[40] = 0x3f800000;
                *(v256_u *)&local_108[44] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_108[76] = 0;
                *(uint64_u *)local_108 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_lshr32x4(v76, 1)));
                *(float_u *)&local_108[8] = v78;
                *(float_u *)&local_108[12] = (float)v80;
                VCALL(v2, 23)(v2, v81, local_108, 96);
                VCALL(v2, 26)(v2, *(uint16_u *)&g_147665c52, *(uint64_u *)(a1->f0x38_64 + ((uint64_t)((a1->f0x76_8 == 3 ? 1 : (uint32_t)a1->f0x74_16) * (uint32_t)v69 + v80) << 3)));
                if ((int32_t)v77 < 1) goto continue_b19;
                v82 = 0;
                do {
                    v83 = a1->f0x76_8;
                    if (v83 == 3) {
                        v84 = 1;
                    } else {
                        v84 = a1->f0x74_16;
                    }
                    v85 = *(uint64_u *)(a1->f0x48_64 + ((uint64_t)(v84 / (uint16_t)((uint64_t)(v83 == 2) * 5 + 1) * (uint32_t)(v72 + v82) + v80) << 3));
                    VCALL(v2, 18)(v2, *(uint16_u *)(g_147665c60 + (v67 + (v82 << 1))), v85);
                    v82 = v82 + 1;
                } while (v77 != v82);
            continue_b19:
                v86 = *(ptr_u *)&g_147665c90;
                v87 = (void *)v86->f0xc68_64;
                v88 = *(uint8_t *)(v86->f0xc70_64 + (uint64_t)(((*(uint32_u *)(v87 + ((uint64_t)*(uint8_t *)&g_147665c50 << 2)) >> 15) & 0x1ff) + *(uint32_u *)&local_16a[18]) * 24 + 5);
                VCALL(v2, 12)(v2, *(uint64_u *)(v86->f0xc60_64 + ((uint64_t)v88 << 3)), v87, 2319);
                VCALL(v2, 44)(v2, *(uint32_u *)&local_16a[26], *(uint32_u *)&local_16a[22], *(uint32_u *)&local_16a[30]);
                v69 = *(uint64_u *)&local_16a[58];
                v89 = v80 + 1;
                v80 = v89;
            } while ((uint32_t)v80 != *(uint32_u *)&local_16a[42]);
            v90 = *(ptr_u *)&local_16a[34];
            v92 = v90->f0x42_8;
            v91 = (v77 & 0xf) | *(uint32_u *)&local_16a[50];
            *(uint16_u *)local_16a = v72 & 0xf;
            *(uint16_u *)&local_16a[2] = v91;
            *(uint16_u *)&local_16a[4] = v92 << 12;
            VCALL(v2, 80)(v2, v90, local_16a);
            v93 = *(uint32_u *)&local_16a[10];
            v68 = v93 - v77;
            v69 = (uint32_t)v69 + v77;
            v70 = *(uint32_u *)&local_16a[14];
        } while (v93 != v77);
    }
    return;
}
