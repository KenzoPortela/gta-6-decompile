#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aac10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/system/system_144e3cbf0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_144f54050.h"
#include "americas/src/sub_story/game/renderer/renderer_145178b90.h"
#include "americas/src/sub_story/game/renderer/renderer_1453f9fa0.h"
#include "americas/src/sub_story/game/task/ai_1454ffcb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1402aac10(struct s_1402aac10_0 *a1, uint32_t a2)
{
    struct s_1402aac10_33 *v1;
    uint8_t v2, v3;
    void *v4;
    uint64_t v5;

    v1 = (struct s_1402aac10_33 *)a1->f0x8_64;
    v2 = 1;
    if (*(uint64_u *)&g_147665c90 != 0 && (int8_t)v1->f0xe_8 <= -1) {
        v2 = (uint8_t)(v1->f0x3e_8 - 3) < 254;
    }
    v3 = (uint8_t)a2 & 0x1f;
    if (lshr32((uint32_t)v1->f0x38_16, v3) >= 16 && lshr32((uint32_t)v1->f0x3a_16, v3) >= 16 && v2 == 0) {
        sub_1402aadd0(a1, a2); return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = (void *)*(uint64_t __seg_gs *)0x58;
    v5 = *(uint64_u *)v4 + 4776;
    sub_1453fa0a0(*(uint64_u *)v5);
    sub_142494460(a1, a2);
    if (*(uint8_t *)(*(uint64_u *)(v4 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1453f9fa0(*(uint64_u *)v5); return;
}

void sub_1402aacf0(struct s_1402aacf0_0 *a1)
{
    uint64_t v1;
    void *v2;

    v1 = (uint64_t)a1->f0x12190_32 << 2;
    sub_144f54050(a1, *(uint32_u *)(g_149ab3be0 + v1), *(uint32_u *)(g_149ab3b80 + v1), *(uint32_u *)(g_149ab3bb0 + v1));
    if ((*(uint32_u *)a1->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(a1) != 0) {
            v2 = (void *)a1->f0x12198_64;
            while ((*(uint32_u *)v2 & 0xe000000) != 0x2000000) {
                sub_140037a50(v2, 0, 1);
            }
            sub_140056cb0(a1, __noarg, __noarg);
        }
    }
    sub_14517a220(a1);
    if (a1->f0x1237d_8 != 4) {
        a1->f0x1237d_8 = 4;
        a1->f0x12520_64 = ((uint32_t)(a1->f0x123fd_8 != 4) << 18) | (a1->f0x12520_64 & 0xfffffffffffbffff);
    }
    return;
}

uint64_t sub_1402aadc0(void *a1, uint32_t a2)
{
    return sub_144e3cbf0(a1, a2);
}

void sub_1402aadd0(struct s_1402aadd0_0 *a1, uint32_t a2)
{
    uint64_t v1, v21, v33, v36, v37, v48, v49, v52, v55, v63, v75, v76, v79;
    void *v2, *v50, *v57, *v81;
    struct s_1402aadd0_35 *v3;
    uint32_t v4, v5, v7, v8, v10, v11, v12, v13, v15, v16, v17, v19, v20, v23, v26, v27, v28, v29, v30,
        v31, v32, v38, v39, v40, v41, v42, v43, v47, v51, v61, v62, v64, v65, v66, v67, v68, v71, v73,
        v83, v86, v87;
    uint8_t v6, v9, v18, v22, v34, v53, v58, v77, v82;
    bool v14, v24;
    struct s_1402aadd0_38 *v25;
    uint128_t v35, v46, v70;
    int64_t v44, v69;
    float v45, v72;
    uint16_t v54, v60, v78, v85;
    struct s_1402aadd0_39 *v56;
    struct s_1402aadd0_40 *v59;
    int32_t v74;
    struct s_1402aadd0_36 *v80;
    struct s_1402aadd0_37 *v84;
    uint8_t local_163;
    uint8_t local_162[90];
    uint8_t local_108[80];
    uint8_t local_a4[6];
    uint8_t local_9e[6];

    v1 = a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = (void *)sub_144e6b090(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776));
    v3 = (struct s_1402aadd0_35 *)a1->f0x8_64;
    v4 = v3->f0x42_8;
    v5 = (uint32_t)v3->f0x3c_16 << 5;
    v6 = v3->f0x3e_8;
    *(uint16_u *)local_9e = (a2 + 1) & 0xf;
    v7 = (v6 != 3 ? v5 : 32) | ((~a2 + v4) & 0xf);
    *(uint16_u *)&local_9e[2] = v7;
    *(uint16_u *)&local_9e[4] = v4 << 12;
    VCALL(v2, 88)(v2, a1, local_9e, v7);
    *(uint64_u *)&local_162[18] = sub_1454ffcb0(v3->f0x3f_8);
    v8 = v3->f0x42_8;
    v9 = v3->f0x3e_8;
    v10 = v3->f0x3c_16;
    v11 = v3->f0x38_32;
    local_163 = v9;
    v12 = v8 - 1;
    v13 = v9 != 3 ? v10 : 1;
    v14 = v9 == 1;
    *(uint8_t *)&local_162[14] = v13 == 1;
    v15 = 31 - clz32(v11 >> 16);
    v16 = 31 - clz32((uint32_t)(uint16_t)v11);
    *(uint32_u *)&local_162[6] = v15 < v16 ? v15 : v16;
    if (v12 > v15 || v12 > v16) {
        v17 = *(uint32_u *)&local_162[6];
    } else {
        v17 = v12;
    }
    *(uint32_u *)&local_162[10] = v17;
    v18 = local_163;
    *(uint16_u *)local_a4 = a2 & 0xf;
    v19 = (v18 != 2 ? v13 : v10) << 5;
    *(uint16_u *)&local_a4[2] = v19 + 1;
    *(uint16_u *)&local_a4[4] = v8 << 12;
    VCALL(v2, 80)(v2, v3, local_a4, v15);
    v20 = *(uint32_u *)&local_162[10];
    v21 = v20 - a2;
    if (v20 == a2) {
        return;
    }
    *(uint32_u *)&local_162[6] = *(uint32_u *)&local_162[6] - 3;
    *(uint64_u *)&local_162[50] = v19;
    *(ptr_u *)&local_162[58] = v3;
    v22 = local_163;
    v23 = v22 != 2 ? v13 : (v13 * 0xaaab) >> 18;
    v24 = v22 == 2;
    *(uint32_u *)&local_162[42] = v23;
    if (v23 == 0) {
        v25 = *(ptr_u *)&local_162[58];
        v26 = *(uint64_u *)&local_162[50];
        v27 = v20;
        for (;;) {
            v28 = *(uint32_u *)&local_162[6];
            v29 = (uint32_t)v21 < 4 ? (uint32_t)v21 : 4;
            v30 = v29 + v1;
            v31 = v25->f0x42_8;
            v32 = v30 == v27 ? v29 : (v30 < v28 ? v29 : ~(uint32_t)v1 + v28);
            *(uint16_u *)local_162 = (uint32_t)(v1 + 1) & 0xf;
            *(uint16_u *)&local_162[2] = (v32 & 0xf) | v26;
            *(uint16_u *)&local_162[4] = v31 << 12;
            VCALL(v2, 80)(v2, v25, local_162, v21);
            if ((uint32_t)v21 != v32) {
                v21 = (uint32_t)v21 - v32;
                v1 = (uint32_t)v1 + v32;
                v27 = *(uint32_u *)&local_162[10];
            } else {
                break;
            }
        }
    } else {
        v33 = *(uint64_u *)&local_162[18];
        v34 = v14 & *(uint8_t *)&local_162[14];
        *(uint32_u *)&local_162[14] = (uint64_t)v24 * 5 + 1;
        v35 = v_zext16to32x4((uint64_t)v11);
        v36 = (int32_t)(v33 - 1);
        *(uint64_u *)&local_162[66] = (uint32_t)((v33 << 2) - 5);
        if (v34 == 0) {
            v37 = v36 << 3;
            *(ptr_u *)&local_162[82] = (void *)a1 + 40;
            *(ptr_u *)&local_162[74] = (void *)a1 + 104;
            *(uint64_u *)&local_162[42] = *(uint32_u *)&local_162[42];
            v38 = v20;
            for (;;) {
                v39 = *(uint32_u *)&local_162[6];
                *(uint64_u *)&local_162[18] = v1;
                v40 = v1 + 1;
                *(uint32_u *)&local_162[26] = v21;
                v41 = (uint32_t)v21 < 4 ? (uint32_t)v21 : 4;
                v42 = v41 + v1;
                v43 = v42 == v38 ? v41 : (v42 < v39 ? v41 : ~(uint32_t)v1 + v39);
                v44 = (uint32_t)v1;
                v45 = (float)v44;
                v46 = v_lshr32x4(v35, (uint64_t)v44);
                *(uint32_u *)&local_162[38] = (uint32_t)v46 >> 4;
                v47 = *(uint64_u *)&local_162[66];
                *(uint32_u *)&local_162[34] = (uint32_t)(v46 >> 32) >> 4;
                *(uint32_u *)&local_162[30] = v47 + v43;
                v48 = 0;
                do {
                    v49 = *(uint16_u *)&g_147665c2a;
                    *(uint128_t *)&local_108[16] = 0;
                    *(uint64_u *)&local_108[32] = 0x3f8000003f800000;
                    *(uint32_u *)&local_108[40] = 0x3f800000;
                    *(v256_u *)&local_108[44] = v256(0, 0, 0, 0);
                    *(uint32_u *)&local_108[76] = 0;
                    *(uint64_u *)local_108 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_lshr32x4(v46, 1)));
                    *(float_u *)&local_108[8] = v45;
                    *(float_u *)&local_108[12] = (float)(int64_t)(uint64_t)(uint32_t)v48;
                    VCALL(v2, 23)(v2, v49, local_108, 96);
                    if (local_163 != 2) {
                        v50 = *(ptr_u *)&local_162[82];
                        v51 = (a1->f0x76_8 == 3 ? 1 : (uint32_t)a1->f0x74_16) * *(uint32_u *)&local_162[18] + (uint32_t)v48;
                    } else {
                        v50 = *(ptr_u *)&local_162[74];
                        v51 = *(uint64_u *)&local_162[18] + ((uint64_t)(uint32_t)(v48 * 3) << 1);
                    }
                    VCALL(v2, 26)(v2, *(uint16_u *)&g_147665c2c, *(uint64_u *)(*(uint64_u *)v50 + ((uint64_t)v51 << 3)));
                    if ((int32_t)v43 < 1) goto continue_b30;
                    v52 = 0;
                    do {
                        v53 = a1->f0x76_8;
                        if (v53 == 3) {
                            v54 = 1;
                        } else {
                            v54 = a1->f0x74_16;
                        }
                        v55 = *(uint64_u *)(a1->f0x48_64 + ((uint64_t)(v54 / (uint16_t)((uint64_t)(v53 == 2) * 5 + 1) * (uint32_t)(v40 + v52) + (uint32_t)v48) << 3));
                        VCALL(v2, 18)(v2, *(uint16_u *)(g_147665c30 + (v37 + (v52 << 1))), v55);
                        v52 = v52 + 1;
                    } while (v43 != v52);
                continue_b30:
                    v56 = *(ptr_u *)&g_147665c90;
                    v57 = (void *)v56->f0xc68_64;
                    v58 = *(uint8_t *)(v56->f0xc70_64 + (uint64_t)(((*(uint32_u *)(v57 + ((uint64_t)*(uint8_t *)&g_147665c28 << 2)) >> 15) & 0x1ff) + *(uint32_u *)&local_162[30]) * 24 + 5);
                    VCALL(v2, 12)(v2, *(uint64_u *)(v56->f0xc60_64 + ((uint64_t)v58 << 3)), v57, 2319);
                    VCALL(v2, 44)(v2, *(uint32_u *)&local_162[38], *(uint32_u *)&local_162[34], *(uint32_u *)&local_162[14]);
                    v48 = v48 + 1;
                } while (v48 != *(uint64_u *)&local_162[42]);
                v59 = *(ptr_u *)&local_162[58];
                v60 = (v43 & 0xf) | *(uint32_u *)&local_162[50];
                v61 = v59->f0x42_8;
                *(uint16_u *)local_162 = v40 & 0xf;
                *(uint16_u *)&local_162[2] = v60;
                *(uint16_u *)&local_162[4] = v61 << 12;
                VCALL(v2, 80)(v2, v59, local_162);
                v62 = *(uint32_u *)&local_162[26];
                if (v62 == v43) {
                    return;
                }
                v21 = v62 - v43;
                v1 = (uint32_t)*(uint64_u *)&local_162[18] + v43;
                v38 = *(uint32_u *)&local_162[10];
            }
        }
        v63 = v36 << 3;
        v64 = v20;
        do {
            v65 = *(uint32_u *)&local_162[6];
            v66 = v1 + 1;
            *(uint32_u *)&local_162[26] = v21;
            *(uint64_u *)&local_162[18] = v1;
            v67 = (uint32_t)v21 < 4 ? (uint32_t)v21 : 4;
            v68 = v67 + v1;
            v69 = (uint32_t)v1;
            v70 = v_lshr32x4(v35, (uint64_t)v69);
            v71 = v68 == v64 ? v67 : (v68 < v65 ? v67 : ~(uint32_t)v1 + v65);
            v72 = (float)v69;
            v73 = *(uint64_u *)&local_162[66];
            *(uint32_u *)&local_162[38] = (uint32_t)v70 >> 4;
            *(uint32_u *)&local_162[34] = (uint32_t)(v70 >> 32) >> 4;
            *(uint32_u *)&local_162[30] = v73 + v71;
            v74 = 0;
            do {
                v75 = *(uint16_u *)&g_147665c2a;
                *(uint128_t *)&local_108[16] = 0;
                *(uint64_u *)&local_108[32] = 0x3f8000003f800000;
                *(uint32_u *)&local_108[40] = 0x3f800000;
                *(v256_u *)&local_108[44] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_108[76] = 0;
                *(uint64_u *)local_108 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_lshr32x4(v70, 1)));
                *(float_u *)&local_108[8] = v72;
                *(float_u *)&local_108[12] = (float)v74;
                VCALL(v2, 23)(v2, v75, local_108, 96);
                VCALL(v2, 26)(v2, *(uint16_u *)&g_147665c52, *(uint64_u *)(a1->f0x38_64 + ((uint64_t)((a1->f0x76_8 == 3 ? 1 : (uint32_t)a1->f0x74_16) * (uint32_t)v1 + v74) << 3)));
                if ((int32_t)v71 < 1) goto continue_b14;
                v76 = 0;
                do {
                    v77 = a1->f0x76_8;
                    if (v77 == 3) {
                        v78 = 1;
                    } else {
                        v78 = a1->f0x74_16;
                    }
                    v79 = *(uint64_u *)(a1->f0x48_64 + ((uint64_t)(v78 / (uint16_t)((uint64_t)(v77 == 2) * 5 + 1) * (uint32_t)(v66 + v76) + v74) << 3));
                    VCALL(v2, 18)(v2, *(uint16_u *)(g_147665c60 + (v63 + (v76 << 1))), v79);
                    v76 = v76 + 1;
                } while (v71 != v76);
            continue_b14:
                v80 = *(ptr_u *)&g_147665c90;
                v81 = (void *)v80->f0xc68_64;
                v82 = *(uint8_t *)(v80->f0xc70_64 + (uint64_t)(((*(uint32_u *)(v81 + ((uint64_t)*(uint8_t *)&g_147665c50 << 2)) >> 15) & 0x1ff) + *(uint32_u *)&local_162[30]) * 24 + 5);
                VCALL(v2, 12)(v2, *(uint64_u *)(v80->f0xc60_64 + ((uint64_t)v82 << 3)), v81, 2319);
                VCALL(v2, 44)(v2, *(uint32_u *)&local_162[38], *(uint32_u *)&local_162[34], *(uint32_u *)&local_162[14]);
                v1 = *(uint64_u *)&local_162[18];
                v83 = v74 + 1;
                v74 = v83;
            } while ((uint32_t)v74 != *(uint32_u *)&local_162[42]);
            v84 = *(ptr_u *)&local_162[58];
            v85 = (v71 & 0xf) | *(uint32_u *)&local_162[50];
            v86 = v84->f0x42_8;
            *(uint16_u *)local_162 = v66 & 0xf;
            *(uint16_u *)&local_162[2] = v85;
            *(uint16_u *)&local_162[4] = v86 << 12;
            VCALL(v2, 80)(v2, v84, local_162);
            v87 = *(uint32_u *)&local_162[26];
            v21 = v87 - v71;
            v1 = (uint32_t)v1 + v71;
            v64 = *(uint32_u *)&local_162[10];
        } while (v87 != v71);
    }
    return;
}
