#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141bb3610.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140035c00.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/network/network_1400919e0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/system/system_1401f2f70.h"
#include "americas/src/sub_story/game/audio/audio_140455620.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a1f50.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a24f0.h"
#include "americas/src/sub_story/game/physics/physics_1406529a0.h"
#include "americas/src/sub_story/game/scene/scene_14094f5e0.h"
#include "americas/src/sub_story/game/camera/camera_140b381e0.h"
#include "americas/src/sub_story/game/system/system_140f698a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b9900.h"
#include "americas/src/sub_story/game/animation/animation_143100960.h"
#include "americas/src/sub_story/game/audio/audio_143885160.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16110.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/task/ai_145224170.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/control/control_145289d30.h"
#include "americas/src/sub_story/game/network/network_1458a3ac0.h"

void sub_141bb3610(struct s_141bb3610_0 *a1, struct s_141bb3610_1 *a2, struct s_141bb3610_2 *a3, uint8_t a4)
{
    uint64_t v1, v2, v3, v4, v9, v15, v16, v17, v18, v19, v24, v30, v33, v34, v35, v36, v39, v43, v44,
        v45, v46, v49, v52, v53;
    uint128_t v5, v20;
    uint32_t v6, v7, v8, v13, v21, v22, v23, v28, v37, v41, v47, v51;
    void *v10, *v11, *v12, *v14, *v25, *v26, *v27, *v29, *v32, *v42;
    uint8_t v31;
    int32_t v38, v48;
    struct s_143100960_3 *v40;
    struct s_143100960_3 *v50;
    uint8_t local_814[4];
    uint64_t local_810;
    uint8_t local_808[112];
    uint8_t local_798[216];
    uint8_t local_6c0[136];
    uint8_t local_518[1202];

    if (__builtin_expect(!!((a1->f0x2cc_32 | a1->f0x2bc_32) == 0), 1)) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x550_8 == 1), 0)) {
        a2->f0x14_32 = 0;
        *(uint8_t *)&local_814[3] = a4;
        v1 = a2->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        a2->f0x18_64 = 0;
        a2->f0x10_32 = 0;
        if (a1->f0x55c_32 != 0) {
            v2 = 0;
            v3 = 0;
            do {
                v4 = a1->f0x560_64 + v2;
                v5 = *(uint64_u *)(v4 + 8);
                v6 = *(uint32_u *)v4;
                v7 = *(uint32_u *)(v4 + 108);
                v8 = a2->f0x14_32;
                if (v8 != a2->f0x10_32) {
                    v9 = v8;
                } else {
                    sub_141bb4660((void *)a2 + 16, (v8 < 2 ? 1 : v8 >> 1) + v8);
                    v9 = a2->f0x14_32;
                }
                v10 = (void *)a2->f0x18_64;
                v3 = v3 + 1;
                a2->f0x14_32 = v9 + 1;
                v11 = v10 + (uint64_t)(uint32_t)v9 * 20;
                *(uint32_u *)v11 = v6;
                *(uint64_u *)(v11 + 4) = v_shuffle32x4(v5, v5, 1, 0, 6, 7);
                *(uint32_u *)(v11 + 12) = 0xffffffff;
                *(uint32_u *)(v11 + 16) = v7;
                v2 = v2 + 112;
            } while (v3 < a1->f0x55c_32);
        }
        v12 = (void *)a1 + 616;
        if ((void *)&a2->f0x10_32 != v12) {
            a1->f0x26c_32 = 0;
            v13 = a2->f0x14_32;
            if (v13 != 0) {
                v15 = ((uint64_t)v13 << 2) + ((uint64_t)v13 << 4);
                v14 = (void *)a2->f0x18_64;
                sub_1458a3ac0(v12, v13);
                memcpy(a1->f0x270_64, v14, v15);
                a1->f0x26c_32 = v13;
            }
        }
        if (*(uint8_t *)&local_814[3] != 0) {
            a2->f0x24_32 = 0;
            v16 = a2->f0x28_64;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            a2->f0x28_64 = 0;
            a2->f0x20_32 = 0;
            if (a1->f0x56c_32 != 0) {
                v17 = 0;
                v18 = 0;
                do {
                    v19 = a1->f0x570_64 + v17;
                    v20 = *(uint64_u *)(v19 + 8);
                    v21 = *(uint32_u *)v19;
                    v22 = *(uint32_u *)(v19 + 108);
                    v23 = a2->f0x24_32;
                    if (v23 != a2->f0x20_32) {
                        v24 = v23;
                    } else {
                        sub_141bb4660((void *)a2 + 32, (v23 < 2 ? 1 : v23 >> 1) + v23);
                        v24 = a2->f0x24_32;
                    }
                    v25 = (void *)a2->f0x28_64;
                    v18 = v18 + 1;
                    a2->f0x24_32 = v24 + 1;
                    v26 = v25 + (uint64_t)(uint32_t)v24 * 20;
                    *(uint32_u *)v26 = v21;
                    *(uint64_u *)(v26 + 4) = v_shuffle32x4(v20, v20, 1, 0, 6, 7);
                    *(uint32_u *)(v26 + 12) = 0xffffffff;
                    *(uint32_u *)(v26 + 16) = v22;
                    v17 = v17 + 112;
                } while (v18 < a1->f0x56c_32);
            }
            v27 = (void *)a1 + 632;
            if ((void *)&a2->f0x20_32 != v27) {
                a1->f0x27c_32 = 0;
                v28 = a2->f0x24_32;
                if (v28 != 0) {
                    v30 = ((uint64_t)v28 << 2) + ((uint64_t)v28 << 4);
                    v29 = (void *)a2->f0x28_64;
                    sub_1458a3ac0(v27, v28);
                    memcpy(a1->f0x280_64, v29, v30);
                    a1->f0x27c_32 = v28;
                }
            }
        }
    } else {
        sub_141bb3cc0(a1, a2, 1);
        sub_141bb3cc0(a1, a2, 0);
    }
    sub_145285ab0(local_798);
    *(uint64_u *)&local_518[976] = 0x3f800000;
    *(uint16_u *)&local_518[1200] = 16;
    *(uint64_u *)&local_518[984] = 0;
    *(uint64_u *)&local_518[1000] = 0;
    *(uint64_u *)&local_518[992] = 0x3f80000000000000;
    *(uint64_u *)&local_518[1008] = 0;
    *(uint64_u *)&local_518[1016] = 0x3f800000;
    *(uint128_t *)&local_518[1024] = 0;
    *(uint32_u *)&local_518[948] = a3->f0x634_32;
    *(uint32_u *)&local_518[952] = 5;
    *(uint16_u *)&local_518[964] = a3->f0x644_16;
    *(uint8_t *)&local_518[1042] = 0;
    *(uint8_t *)&local_518[1045] = 1;
    *(uint8_t *)local_798 = 1;
    *(uint8_t *)&local_518[1108] = 1;
    *(uint8_t *)&local_518[117] = 1;
    *(uint8_t *)&local_518[1120] = 10;
    v31 = a3->f0x6c4_8;
    *(uint8_t *)local_808 = 0;
    *(uint32_u *)&local_808[8] = 0;
    *(uint32_u *)&local_808[20] = 0xffffffff;
    *(v256_u *)&local_808[56] = v256(0, 0, 0, 0);
    *(v256_u *)&local_808[76] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_808[108] = 0x1010101;
    *(uint8_t *)&local_518[1092] = v31;
    *(uint32_u *)&local_808[4] = a3->f0x630_32;
    *(uint8_t *)&local_518[1184] = 1;
    *(uint64_u *)&local_808[12] = a3->f0x2d4_64;
    *(uint32_u *)&local_808[24] = a3->f0x69c_32;
    *(uint8_t *)&local_808[50] = 0;
    *(uint16_u *)&local_808[48] = 0;
    *(uint128_t *)&local_808[32] = *(uint128_t *)((void *)a3 + 1664);
    *(uint8_t *)&local_808[48] = a3->f0x6fd_8;
    *(uint8_t *)&local_518[128] = a3->f0x300_8;
    *(uint8_t *)&local_518[131] = a3->f0x303_8;
    *(uint64_u *)&local_518[134] = a3->f0x306_64;
    *(uint32_u *)&local_518[124] = a3->f0x2fc_32;
    *(uint8_t *)&local_518[108] = a3->f0x2ec_8;
    *(uint32_u *)&local_518[1104] = 0xffffffff;
    *(uint64_u *)&local_518[1096] = a3->f0x6c8_64;
    if (a2->f0x14_32 != 0) {
        v32 = (void *)a2 + 56;
        v33 = 0;
        v34 = 0;
        v35 = 0;
        do {
            if (__builtin_expect(!!(a1->f0x550_8 == 1), 0)) {
                sub_140456040(local_798, a1->f0x560_64 + v35);
            } else {
                v36 = a2->f0x18_64 + v33;
                v37 = *(uint32_u *)v36;
                *(uint32_u *)&local_518[944] = v37;
                v38 = *(uint32_u *)(v36 + 4);
                local_810 = 0;
                *(uint32_u *)&local_518[88] = v38;
                if (__builtin_expect(!!(v38 < 0), 0)) {
                    v39 = v37;
                    v40 = NULL;
                } else {
                    *(uint16_u *)local_814 = a3->f0x69c_16;
                    *(uint32_u *)&local_518[92] = (uint32_t)sub_140950110((uint32_t)v38, v37, &local_810, local_814);
                    v39 = *(uint32_u *)&local_518[944];
                    v40 = (struct s_143100960_3 *)local_810;
                }
                sub_1404a1f50(local_808, local_6c0, v39, v40);
            }
            v41 = (uint32_t)sub_1412b9de0(v32, local_798);
            if (v41 != -1) {
                *(uint32_u *)(a2->f0x18_64 + v33 + 12) = v41;
            }
            v34 = v34 + 1;
            v33 = v33 + 20;
            v35 = v35 + 112;
        } while (v34 < a2->f0x14_32);
    }
    if (a2->f0x24_32 != 0) {
        v42 = (void *)a2 + 56;
        v43 = 0;
        v44 = 0;
        v45 = 0;
        for (;;) {
            if (__builtin_expect(!!(a1->f0x550_8 == 1), 0)) {
                sub_140456040(local_798, a1->f0x570_64 + v45);
            } else {
                v46 = a2->f0x28_64 + v43;
                v47 = *(uint32_u *)v46;
                *(uint32_u *)&local_518[944] = v47;
                v48 = *(uint32_u *)(v46 + 4);
                local_810 = 0;
                *(uint32_u *)&local_518[88] = v48;
                if (__builtin_expect(!!(v48 > -1), 0)) {
                    *(uint16_u *)local_814 = a3->f0x69c_16;
                    *(uint32_u *)&local_518[92] = (uint32_t)sub_140950110((uint32_t)v48, v47, &local_810, local_814);
                    v49 = *(uint32_u *)&local_518[944];
                    v50 = (struct s_143100960_3 *)local_810;
                } else {
                    v49 = v47;
                    v50 = NULL;
                }
                sub_1404a1f50(local_808, local_6c0, v49, v50);
            }
            v51 = (uint32_t)sub_1412b9de0(v42, local_798);
            if (v51 != -1) {
                *(uint32_u *)(a2->f0x28_64 + v43 + 12) = v51;
            }
            v44 = v44 + 1;
            v43 = v43 + 20;
            v45 = v45 + 112;
            if (v44 >= a2->f0x24_32) break;
        }
    }
    *(uint64_u *)&local_518[208] = 22;
    sub_1452858a0(local_518);
    *(uint64_u *)&local_6c0[128] = 16;
    *(uint32_u *)&local_6c0[108] = 0;
    v52 = *(uint64_u *)&local_6c0[112];
    if (__builtin_expect(!!(v52 != 0), 0)) {
        sub_144d9c130(v52);
    }
    *(uint32_u *)&local_6c0[104] = 0;
    *(uint64_u *)&local_6c0[112] = 0;
    sub_145224170(*(uint64_u *)&local_6c0[88]);
    *(uint32_u *)&local_798[204] = 0;
    v53 = *(uint64_u *)&local_798[208];
    if (v53 != 0) {
        sub_144d9c130(v53);
    }
    return;
}

void sub_141bb3cc0(struct s_141bb3cc0_0 *a1, void *a2, uint8_t a3)
{
    uint8_t v1;
    uint64_t v2, v5, v6, v7, v8, v11, v12, v13, v16, v18, v19, v25, v30, v34, v39, v41, v42, v43, v44;
    uint32_t v3, v4, v9, v15, v24, v27, v32, v35, v36, v38, v40;
    void *v10, *v14, *v17, *v20, *v21, *v22, *v23, *v26, *v29, *v31, *v37;
    struct s_141bb3cc0_32 *v28, *v33;
    uint8_t local_89;
    uint64_t local_88;
    uint32_t local_7c;
    uint8_t local_78[56];

    v1 = a3 ^ 1;
    v2 = (uint32_t)v1 << 4;
    v3 = *(uint32_u *)((void *)a1 + v2 + 700);
    if (__builtin_expect(!!(v3 == 0), 1)) {
        return;
    }
    v4 = *(uint32_u *)((void *)a1 + ((uint64_t)v1 << 2) + 688);
    local_7c = v4;
    if ((~v4 & 0x3fffff) == 0) {
        return;
    }
    local_89 = a3;
    *(ptr_u *)&local_78[32] = a2;
    *(ptr_u *)&local_78[16] = (void *)a1 + 328;
    v5 = v2 + 696;
    v6 = a3 != 0 ? (uint64_t)0 : 144;
    *(uint128_t *)local_78 = 0;
    v7 = v2 + 16;
    *(uint64_u *)&local_78[24] = v5;
    v8 = *(uint64_u *)((void *)a1 + v5 + 8);
    *(uint64_u *)&local_78[40] = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
    *(uint64_u *)&local_78[48] = v8;
    v9 = 0;
    v10 = NULL;
    v11 = 0;
    v12 = 0;
    do {
        v13 = v9;
        local_88 = (uint64_t)v10;
        if (__builtin_expect(!!(v11 != v13), 0)) {
            v14 = (void *)local_88;
            v10 = v14;
        } else {
            v15 = (v9 < 2 ? 1 : v9 >> 1) + v9;
            v14 = (void *)sub_144d9c140(4, (uint64_t)v15 << 2);
            if (__builtin_expect(!!(v9 != 0), 0)) {
                memcpy(v14, local_88, v13 << 2);
            }
            v16 = local_88;
            if (__builtin_expect(!!(v16 != 0), 0)) {
                sub_144d9c130(v16);
            }
            *(ptr_u *)&local_78[8] = v14;
            *(uint32_u *)local_78 = v15;
            v13 = v15;
            v10 = v14;
        }
        v17 = *(ptr_u *)&local_78[48];
        v18 = v11 + 1;
        *(uint32_u *)&local_78[4] = v18;
        v19 = v12 + 24;
        *(uint32_u *)(v14 + (v11 << 2)) = *(uint32_u *)(v17 + v12);
        v9 = v13;
        v11 = v18;
        v12 = v19;
    } while (*(uint64_u *)&local_78[40] != v12);
    v20 = (void *)(*(uint64_u *)&local_78[16] + v6);
    v21 = (void *)(*(uint64_u *)&local_78[32] + v7);
    sub_141bb4040(a1, sub_144e929d0(local_7c), v20, local_78, v21);
    v22 = *(ptr_u *)(v21 + 8);
    v23 = v21 + 4;
    v24 = *(uint32_u *)v23;
    v25 = *(uint64_u *)&local_78[24];
    if (v24 != 0) {
        v26 = (void *)a1 + v25;
        v27 = *(uint32_u *)(v26 + 4);
        if (v27 != 0) {
            v28 = *(ptr_u *)(v26 + 8);
            v29 = v22 + (uint64_t)v24 * 20;
            v30 = ((uint64_t)v27 << 3) + ((uint64_t)v27 << 4);
            v31 = v22;
            do {
                v32 = *(uint32_u *)v31 & 0x3fffff;
                v33 = v28;
                v34 = v30;
                do {
                    v35 = v33->f0x0_32 & 0x3fffff;
                    if ((uint8_t)(v32 != 0x3fffff ? (uint32_t)((v35 == v32) & (v35 != 0x3fffff)) : (uint32_t)(v35 == 0x3fffff)) == 1) {
                        v36 = v33->f0x4_32;
                        *(uint32_u *)(v31 + 4) = v36 > 0xfffeffff ? 0xffffffff : v36 >> 16;
                        *(uint32_u *)(v31 + 8) = v33->f0x4_16;
                        break;
                    }
                    v33 = (void *)v33 + 24;
                    v34 = v34 - 24;
                } while (v34 != 0);
                v31 = v31 + 20;
            } while (v31 != v29);
        }
    }
    if (__builtin_expect(!!(local_89 == 0), 0)) {
        v37 = (void *)a1 + 632;
        if (v21 != v37) {
            a1->f0x27c_32 = 0;
            v38 = *(uint32_u *)v23;
            if (v38 != 0) {
                v39 = ((uint64_t)v38 << 2) + ((uint64_t)v38 << 4);
                sub_1458a3ac0(v37, v38);
                memcpy(a1->f0x280_64, v22, v39);
                a1->f0x27c_32 = v38;
            }
        }
    } else if ((void *)v21 != &a1->f0x268_32) {
        a1->f0x26c_32 = 0;
        v40 = *(uint32_u *)v23;
        if (v40 != 0) {
            v41 = ((uint64_t)v40 << 2) + ((uint64_t)v40 << 4);
            if (a1->f0x268_32 < v40) {
                v42 = a1->f0x270_64;
                if (__builtin_expect(!!(v42 != 0), 0)) {
                    sub_144d9c130(v42);
                }
                a1->f0x270_64 = 0;
                a1->f0x268_32 = 0;
                v43 = sub_144d9c140(4, v41);
                a1->f0x270_64 = v43;
                if (v43 == 0) {
                    __trap("bp");
                }
                a1->f0x268_32 = v40;
            }
            memcpy(a1->f0x270_64, v22, v41);
            a1->f0x26c_32 = v40;
        }
    }
    v44 = *(uint64_u *)&local_78[8];
    if (v44 != 0) {
        sub_144d9c130(v44);
    }
    return;
}

void sub_141bb4040(struct s_141bb4040_0 *a1, struct s_141bb4040_1 *a2, struct s_1404a24f0_1 *a3, struct s_141bb4040_3 *a4, uint64_t a5)
{
    uint32_t v1, v2, v3, v7, v9, v10, v13, v14, v18, v24, v25, v26, v30, v33, v34, v44, v45, v55, v56,
        v63, v64, v70, v73, v74, v76;
    struct s_141bb4040_32 *v4;
    uint64_t v5, v6, v8, v11, v16, v19, v21, v22, v23, v27, v38, v39, v41, v42, v47, v59, v60, v61, v65,
        v71;
    void *v12, *v15, *v17, *v28, *v29, *v50, *v51, *v53, *v54, *v58, *v68, *v69, *v78, *v79, *v80;
    struct s_141bb4040_33 *v20;
    uint32_t v31, v36, v37, v40, v46, v72, v75, v81;
    int64_t v32;
    struct s_1438853b0_2 *v35;
    struct s_141bb4040_34 *v43;
    struct s_141bb4040_35 *v48;
    struct s_141bb4040_36 *v49;
    struct s_141bb4040_37 *v52;
    float v57;
    struct s_141bb4040_39 *v62;
    struct s_141bb4040_40 *v66;
    struct s_141bb4040_41 *v67;
    struct s_141bb4040_43 *v77;
    uint8_t local_198[52];
    uint8_t local_164[12];
    uint32_t local_158;
    uint32_t local_154;

    if (__builtin_expect(!!(a1 != NULL), 1)) {
        v1 = a1->f0x2bc_32;
        v2 = a1->f0x2cc_32;
        if ((v1 | v2) != 0) {
            v3 = a1->f0x2b0_32;
            if ((~v3 & 0x3fffff) != 0) {
                if (sub_144e929d0(v3) == (uint64_t)a2) {
                    v4 = (struct s_141bb4040_32 *)a5;
                    if (v1 == 0) {
                        return;
                    }
                    v5 = 8;
                    v6 = 0;
                    for (;;) {
                        v7 = v4->f0x4_32;
                        v8 = a1->f0x2c0_64 + v5;
                        v9 = *(uint32_u *)(v8 - 8);
                        v10 = *(uint32_u *)v8;
                        if (__builtin_expect(!!(v7 != v4->f0x0_32), 0)) {
                            v11 = v7;
                            v12 = (void *)v4->f0x8_64;
                        } else {
                            v13 = (v7 < 2 ? 1 : v7 >> 1) + v7;
                            v12 = (void *)sub_144d9c140(4, ((uint64_t)v13 << 2) + ((uint64_t)v13 << 4));
                            v14 = v4->f0x4_32;
                            if (v14 != 0) {
                                v15 = (void *)v4->f0x8_64;
                                *(ptr_u *)&local_164[4] = v12;
                                memcpy(v12, v15, ((uint64_t)v14 << 2) + ((uint64_t)v14 << 4));
                                v4 = (struct s_141bb4040_32 *)a5;
                                v12 = *(ptr_u *)&local_164[4];
                            }
                            v16 = v4->f0x8_64;
                            if (v16 != 0) {
                                *(ptr_u *)&local_164[4] = v12;
                                sub_144d9c130(v16);
                                v12 = *(ptr_u *)&local_164[4];
                                v4 = (struct s_141bb4040_32 *)a5;
                            }
                            v4->f0x8_64 = (uint64_t)v12;
                            v4->f0x0_32 = v13;
                            v11 = v4->f0x4_32;
                        }
                        v6 = v6 + 1;
                        v4->f0x4_32 = v11 + 1;
                        v17 = v12 + (uint64_t)(uint32_t)v11 * 20;
                        *(uint32_u *)v17 = v9;
                        *(uint32_u *)(v17 + 4) = 0xffffffff;
                        *(uint32_u *)(v17 + 12) = 0xffffffff;
                        *(uint32_u *)(v17 + 16) = v10;
                        if (v6 >= a1->f0x2bc_32) {
                            return;
                        }
                        v5 = v5 + 24;
                    }
                }
            }
            v18 = a1->f0x2b4_32;
            if ((~v18 & 0x3fffff) == 0) {
                return;
            }
            v19 = sub_144e929d0(v18);
            v20 = (struct s_141bb4040_33 *)a5;
            if (v19 != (uint64_t)a2 || v2 == 0) {
                return;
            }
            v21 = 8;
            v22 = 0;
            for (;;) {
                v23 = a1->f0x2d0_64 + v21;
                v24 = *(uint32_u *)(v23 - 8);
                v25 = *(uint32_u *)v23;
                v26 = v20->f0x4_32;
                if (v26 != v20->f0x0_32) {
                    v27 = v26;
                } else {
                    sub_141bb4660(v20, (v26 < 2 ? 1 : v26 >> 1) + v26);
                    v20 = (struct s_141bb4040_33 *)a5;
                    v27 = v20->f0x4_32;
                }
                v28 = (void *)v20->f0x8_64;
                v22 = v22 + 1;
                v21 = v21 + 24;
                v20->f0x4_32 = v27 + 1;
                v29 = v28 + (uint64_t)(uint32_t)v27 * 20;
                *(uint32_u *)v29 = v24;
                *(uint32_u *)(v29 + 4) = 0xffffffff;
                *(uint32_u *)(v29 + 12) = 0xffffffff;
                *(uint32_u *)(v29 + 16) = v25;
                if (v22 >= a1->f0x2cc_32) {
                    return;
                }
            }
        }
    }
    sub_1404a24f0(a2->f0x3c8_16, a3, &local_158, &local_154, local_164);
    v30 = local_154;
    if (v30 == 0) {
        return;
    }
    v31 = a4->f0x4_32 - 1;
    if (v31 < 0) {
        return;
    }
    v32 = (uint64_t)(uint32_t)v31 + 1;
    v33 = 0;
    for (;;) {
        v34 = *(uint32_u *)(a4->f0x8_64 + (v32 << 2) - 4);
        if ((~v34 & 0x3fffff) == 0) goto continue_b28;
        if ((uint8_t)sub_144f16110(v34) == 0) goto continue_b28;
        v35 = (struct s_1438853b0_2 *)sub_144e929d0(v34);
        if (v35 == NULL) goto continue_b28;
        if ((uint8_t)sub_1438853b0(a2->f0x3c8_16, a3, v35) == 0) goto continue_b28;
        *(uint32_u *)(local_198 + ((uint64_t)v33 << 2) + 80) = v34;
        if (v33 == 59) {
            v33 = 60;
            break;
        }
        v33 = v33 + 1;
    continue_b28:
        if (v32 <= 1) {
            if (v33 != 0) break;
            return;
        }
        v32 = v32 - 1;
    }
    v36 = local_158;
    v37 = v36 > 1 ? v36 : 1;
    v38 = *(uint64_u *)&g_146df5b88;
    v39 = (uint64_t)(uint32_t)v38 * 0x5cdcfaa7 + (v38 >> 32);
    *(uint64_u *)&g_146df5b88 = v39;
    v40 = f32_to_i32_trunc((float)(int32_t)(v30 - v37 + 1) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v39 & 0x7fff)) + v37;
    if (v40 == 1) {
        v41 = (uint64_t)(uint32_t)v39 * 0x5cdcfaa7 + (v39 >> 32);
        v42 = (uint64_t)(uint32_t)v41 * 0x5cdcfaa7 + (v41 >> 32);
        *(uint64_u *)&g_146df5b88 = v42;
        v43 = (struct s_141bb4040_34 *)a5;
        v44 = *(uint32_u *)(local_198 + ((uint64_t)f32_to_i32_trunc((float)(int32_t)v33 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v41 & 0x7fff)) << 2) + 80);
        v45 = v43->f0x4_32;
        v46 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v42 & 0x7fff) * (3.0517578e-5f * (float)*(int32_u *)local_164));
        if (v45 != v43->f0x0_32) {
            v47 = v45;
        } else {
            v48 = (struct s_141bb4040_35 *)a5;
            sub_141bb4660(v48, (v45 > 1 ? v45 >> 1 : 1) + v45);
            v47 = v48->f0x4_32;
        }
        v49 = (struct s_141bb4040_36 *)a5;
        v50 = (void *)v49->f0x8_64;
        v49->f0x4_32 = v47 + 1;
        v51 = v50 + (uint64_t)(uint32_t)v47 * 20;
        *(uint32_u *)v51 = v44;
        *(uint32_u *)(v51 + 4) = 0xffffffff;
        *(uint32_u *)(v51 + 12) = 0xffffffff;
        *(uint32_u *)(v51 + 16) = v46;
        return;
    }
    if (v40 < 2) {
        return;
    }
    v52 = (struct s_141bb4040_37 *)sub_145289d30((uint32_t)(int16_t)a2->f0x3c8_16);
    if (v52 == NULL) {
        v53 = NULL;
    } else {
        v54 = (void *)v52->f0x28_64;
        v55 = (uint32_t)sub_14519e820(v52->f0x20_32, v54, *(uint32_u *)(*(uint64_u *)&g_146c41b30 + 104));
        if (v55 == -1) {
            v53 = NULL;
        } else {
            v53 = *(ptr_u *)(v52->f0x18_64 + ((uint64_t)*(uint32_u *)(v54 + (uint64_t)(v55 >> 4) * 144 + ((uint64_t)(v55 & 0xf) << 3) + 20) << 3));
        }
    }
    v56 = *(uint32_u *)local_164;
    if (v56 != 0) {
        v57 = (float)(int32_t)v33 * 3.0517578e-5f;
        v58 = v53 + 212;
        v59 = 0;
        do {
            if (v53 != NULL && *(uint8_t *)v58 != 0) goto continue_b49;
            v60 = *(uint64_u *)&g_146df5b88;
            v61 = (uint64_t)(uint32_t)v60 * 0x5cdcfaa7 + (v60 >> 32);
            *(uint64_u *)&g_146df5b88 = v61;
            v62 = (struct s_141bb4040_39 *)a5;
            v63 = *(uint32_u *)(local_198 + ((uint64_t)f32_to_i32_trunc(v57 * (float)(int32_t)((uint32_t)v61 & 0x7fff)) << 2) + 80);
            v64 = v62->f0x4_32;
            if (v64 != v62->f0x0_32) {
                v65 = v64;
            } else {
                v66 = (struct s_141bb4040_40 *)a5;
                sub_141bb4660(v66, (v64 < 2 ? 1 : v64 >> 1) + v64);
                v65 = v66->f0x4_32;
            }
            v67 = (struct s_141bb4040_41 *)a5;
            v68 = (void *)v67->f0x8_64;
            v67->f0x4_32 = v65 + 1;
            v69 = v68 + (uint64_t)(uint32_t)v65 * 20;
            *(uint32_u *)v69 = v63;
            *(uint32_u *)(v69 + 4) = 0xffffffff;
            *(uint32_u *)(v69 + 12) = 0xffffffff;
            *(uint32_u *)(v69 + 16) = v59;
        continue_b49:
            v59 = v59 + 1;
            v58 = v58 + 96;
        } while (v56 != v59);
    }
    v70 = *(uint32_u *)(a5 + 4);
    if ((int32_t)(v70 - 1) < v40) {
        return;
    }
    v71 = *(uint64_u *)&g_146df5b88;
    v72 = v70;
    v73 = v70;
    do {
        v74 = v73 - 1;
        v71 = (uint64_t)(uint32_t)v71 * 0x5cdcfaa7 + (v71 >> 32);
        v75 = f32_to_i32_trunc((float)v72 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v71 & 0x7fff));
        if (v74 == (uint32_t)v75) {
            v76 = v75;
        } else {
            v77 = (struct s_141bb4040_43 *)a5;
            v78 = (void *)v77->f0x8_64;
            v79 = v78 + (uint64_t)v74 * 20;
            v80 = v78 + (uint64_t)(uint32_t)v75 * 20;
            *(uint32_u *)(v80 + 16) = *(uint32_u *)(v79 + 16);
            *(uint128_u *)v80 = *(uint128_u *)v79;
            v76 = v77->f0x4_32 - 1;
        }
        v81 = v72 - 1;
        *(uint32_u *)(a5 + 4) = v76;
        v72 = v81;
        v73 = v76;
    } while (v72 > v40);
    *(uint64_u *)&g_146df5b88 = v71;
    return;
}

void sub_141bb4660(struct s_141bb4660_0 *a1, uint32_t a2)
{
    uint64_t v1, v4;
    void *v2;
    uint32_t v3;

    v1 = a2;
    v2 = (void *)sub_144d9c140(4, (v1 << 2) + (v1 << 4));
    v3 = a1->f0x4_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        memcpy(v2, a1->f0x8_64, ((uint64_t)v3 << 2) + ((uint64_t)v3 << 4));
    }
    v4 = a1->f0x8_64;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_144d9c130(v4);
    }
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}
