#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143c81520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/peds/peds_140005d30.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/renderer/renderer_140103c40.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14027f110.h"
#include "americas/src/sub_story/game/peds/peds_14038dfc0.h"
#include "americas/src/sub_story/game/peds/peds_14038e180.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/task/ai_140554af0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/animation/DefaultPosematcher.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1412d2090.h"
#include "americas/src/sub_story/game/control/control_1417f1cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/physics/physics_14269eb50.h"
#include "americas/src/sub_story/game/physics/physics_14300af80.h"
#include "americas/src/sub_story/game/scene/scene_143173e90.h"
#include "americas/src/sub_story/game/animation/animation_1431ab180.h"
#include "americas/src/sub_story/game/animation/animation_1431ab1c0.h"
#include "americas/src/sub_story/game/animation/animation_1431ab200.h"
#include "americas/src/sub_story/game/animation/animation_1431ab240.h"
#include "americas/src/sub_story/game/animation/animation_1431ab420.h"
#include "americas/src/sub_story/game/animation/animation_1431ab460.h"
#include "americas/src/sub_story/game/vfx/vfx_1431ab4a0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/physics/physics_144da60a0.h"
#include "americas/src/sub_story/game/physics/physics_144db7670.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e2b9f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/script/script_144f60d10.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/camera/camera_1451cc460.h"
#include "americas/src/sub_story/game/camera/camera_1451d3090.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/scene/scene_1453fe500.h"
#include "americas/src/sub_story/game/text/text_14547cdc0.h"

void sub_143c81520(struct s_143c81520_0 *a1, struct s_143c81520_1 *a2, struct s_143c81520_2 *a3)
{
    uint64_t v1;
    struct s_143c81590_2 *v2;

    v1 = ((uint64_t)(sub_1451cc460(a2->f0x9c_32)));
    v2 = (struct s_143c81590_2 *)a3->f0x50_64;
    if (__builtin_expect(!!(((v2 != NULL) & (a1->f0x0_64 != 0) & (v1 != 0)) == 1), 0)) {
        sub_143c81590(a1, a2, ((struct class_14633aab0 *)(v2)));
        sub_143c816b0(a1, a2, ((struct class_14633aab0 *)(a3->f0x50_64))); return;
    }
    return;
}

void sub_143c81590(struct s_143c83220_0 *a1, struct s_143c81590_1 *a2, struct class_14633aab0 *a3)
{
    uint64_t v1, v2;
    void *v3;
    uint8_t v4, v5, v6, v7, v8, v9, v10;
    struct s_14038e320_0 *v11;
    uint64_t local_68;
    uint8_t local_60[34];
    uint8_t local_38[32];

    if (a3 == NULL) {
        return;
    }
    sub_144da60a0(((struct s_144cd75c0_0 *)(local_60)), ((char *)((void *)a3)) + (uint64_t)a3->f0x78_32 * 48 + 128, 26, 0xddb5505a);
    if (*(uint8_t *)&local_60[33] == 0) {
        do {
            sub_143c83220(a1, ((struct s_1400525e0_35 *)(*(uint64_u *)(*(uint64_u *)&local_60[8] + 40))));
            sub_144db7670(((struct s_144cd75c0_0 *)(local_60)));
        } while (*(uint8_t *)&local_60[33] != 1);
    }
    v1 = sub_144d9fa40(a2->f0x9c_32);
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83b48 << 1) * 3;
    v3 = (void *)(v1 + v2);
    v4 = *(uint8_t *)(((char *)(v3)) + 24);
    if (v4 != 30) {
        v5 = v4;
    } else {
        v6 = *(uint8_t *)(((char *)(v3)) + 25);
        if (v6 != 30) {
            v5 = v6;
        } else {
            v7 = *(uint8_t *)(((char *)(v3)) + 26);
            if (v7 != 30) {
                v5 = v7;
            } else {
                v8 = *(uint8_t *)(((char *)(v3)) + 27);
                if (v8 != 30) {
                    v5 = v8;
                } else {
                    v9 = *(uint8_t *)(((char *)(v3)) + 28);
                    if (v9 != 30) {
                        v5 = v9;
                    } else {
                        v10 = *(uint8_t *)(((char *)(v3)) + 29);
                        if (v10 == 30) {
                            return;
                        }
                        v5 = v10;
                    }
                }
            }
        }
    }
    v11 = ((struct s_140003730_35 *)(*(ptr_u *)(v1 + ((uint64_t)v5 << 3) + 160)));
    if (v11 != NULL) {
        *(ptr_u *)local_38 = &local_68;
        local_68 = (uint64_t)a1;
        *(ptr_u *)&local_38[8] = (void *)sub_143c832a0;
        *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_14038e320(v11, 0xddb5505a, ((struct s_140007b80_0 *)(local_38)));
    }
    return;
}

void sub_143c816b0(struct s_143c816b0_0 *a1, struct s_143c816b0_1 *a2, struct class_14633aab0 *a3)
{
    struct s_143c81a50_1 *v1;
    struct s_144d9e2f0_0 *v2;
    uint64_t v3, v4, v19;
    void *v5;
    uint8_t v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    struct s_14038e320_0 *v8;
    uint8_t local_80[34];
    uint8_t local_58[24];
    uint8_t local_40[32];

    sub_144da60a0(((struct s_144cd75c0_0 *)(local_80)), ((char *)((void *)a3)) + (uint64_t)a3->f0x78_32 * 48 + 128, 26, 0xb2fd717a);
    if (*(uint8_t *)&local_80[33] == 0) {
        v1 = (struct s_143c81a50_1 *)((uint64_t (*)(FD_ANYARGS))sub_143176010)(a1->f0x0_64, a1->f0x8_32);
        if (v1 != NULL && *(uint8_t *)&local_80[33] == 0) {
            do {
                v2 = ((struct s_1400525e0_35 *)(*(ptr_u *)(*(uint64_u *)&local_80[8] + 40)));
                if (v2 != NULL) {
                    sub_143c81820(a1, v2, a2, v1);
                }
                sub_144db7670(((struct s_144cd75c0_0 *)(local_80)));
            } while (*(uint8_t *)&local_80[33] != 1);
        }
    }
    v3 = sub_144d9fa40(a2->f0x9c_32);
    if (v3 == 0) {
        return;
    }
    v4 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83b48 << 1) * 3;
    v5 = (void *)(v3 + v4);
    v6 = *(uint8_t *)(((char *)(v5)) + 24);
    if (v6 != 30) {
        v7 = v6;
        v8 = ((struct s_140003730_35 *)(*(ptr_u *)(v3 + ((uint64_t)v7 << 3) + 160)));
    } else {
        v9 = *(uint8_t *)(((char *)(v5)) + 25);
        if (v9 != 30) {
            v10 = v9;
            v8 = ((struct s_140003730_35 *)(*(ptr_u *)(v3 + ((uint64_t)v10 << 3) + 160)));
        } else {
            v11 = *(uint8_t *)(((char *)(v5)) + 26);
            if (v11 != 30) {
                v12 = v11;
                v8 = ((struct s_140003730_35 *)(*(ptr_u *)(v3 + ((uint64_t)v12 << 3) + 160)));
            } else {
                v13 = *(uint8_t *)(((char *)(v5)) + 27);
                if (v13 != 30) {
                    v14 = v13;
                    v8 = ((struct s_140003730_35 *)(*(ptr_u *)(v3 + ((uint64_t)v14 << 3) + 160)));
                } else {
                    v15 = *(uint8_t *)(((char *)(v5)) + 28);
                    if (v15 != 30) {
                        v16 = v15;
                        v8 = ((struct s_140003730_35 *)(*(ptr_u *)(v3 + ((uint64_t)v16 << 3) + 160)));
                    } else {
                        v17 = *(uint8_t *)(((char *)(v5)) + 29);
                        if (v17 != 30) {
                            v18 = v17;
                            v8 = ((struct s_140003730_35 *)(*(ptr_u *)(v3 + ((uint64_t)v18 << 3) + 160)));
                        } else {
                            v8 = NULL;
                        }
                    }
                }
            }
        }
    }
    v19 = ((uint64_t (*)(FD_ANYARGS))sub_143176010)(a1->f0x0_64, a1->f0x8_32);
    if (((v19 == 0) | (v8 == NULL)) == 0) {
        *(ptr_u *)local_58 = a1;
        *(ptr_u *)&local_58[8] = a2;
        *(uint64_u *)&local_58[16] = v19;
        *(ptr_u *)local_40 = local_58;
        *(ptr_u *)&local_40[8] = (void *)sub_143c819a0;
        *(ptr_u *)&local_40[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        sub_14038e320(v8, 0xb2fd717a, ((struct s_140007b80_0 *)(local_40)));
    }
    return;
}

void sub_143c81820(struct s_143c819c0_0 *a1, struct s_144d9e2f0_0 *a2, struct class_1462e6510 *a3, struct s_143c81a50_1 *a4)
{
    uint32_t v1, v4, v5;
    uint128_t v2, v3;
    uint64_t v6;
    uint8_t v7;
    uint32_t local_5c;

    sub_1431ab790(a2, &local_5c);
    v1 = local_5c;
    if (v1 == 0) {
        if ((uint8_t)sub_143c819c0(a1, a3, a4) == 0) {
            return;
        }
    }
    ((void (*)(FD_ANYARGS))sub_1431ab420)(a2,   &v2);
    ((void (*)(FD_ANYARGS))sub_1431ab460)(a2,   &v3);
    v4 = (uint32_t)sub_1431ab240(a2) - 1;
    if (v4 > 17) {
        return;
    }
    switch ((uint64_t)v4) {
    case 0: case 2:
        v5 = 0x3331f5d7;
        v6 = 0xa49bbd43;
        break;
    case 1:
        v6 = 0xa49bbd43;
        v5 = 0;
        break;
    case 3: case 5:
        v6 = 0xb35aba83;
        v5 = 0x81d2d8be;
        break;
    case 4:
        v6 = 0xb35aba83;
        v5 = 0;
        break;
    case 6:
        v5 = 0xbad1f873;
        v6 = 0x3ec3bb37;
        break;
    case 7:
        v5 = 0xb0cf01c3;
        v6 = 0xafce3373;
        break;
    case 8:
        v6 = 0x3ec3bb37;
        v5 = 0;
        break;
    case 9:
        v6 = 0xafce3373;
        v5 = 0;
        break;
    case 10:
        v5 = 0xb14f571a;
        v6 = 0xa49bbd43;
        break;
    case 11:
        v5 = 0x4666f78;
        v6 = 0xb35aba83;
        break;
    case 12:
        v5 = 0x8801c767;
        v6 = 0x3ec3bb37;
        break;
    case 13:
        v5 = 0xe3e181a;
        v6 = 0xafce3373;
        break;
    case 14:
        v6 = 0x6686685c;
        v5 = 0;
        break;
    case 15:
        v7 = 1;
        v5 = 0;
        v6 = 0x6686685c;
        goto L_b21;
    case 16:
        v6 = 0xfa0cc6e4;
        v5 = 0;
        break;
    case 17:
        v6 = 0x34c53e77;
        v5 = 0;
        break;
    default:
        __unreachable();
    }
    v7 = 0;
L_b21:
    sub_143c81a50(a1, ((struct s_1400016d0_33 *)(a3)), a4, v6, (uint32_t)v2, (uint32_t)v3, v5, v1, v7);
    return;
}

int8_t sub_143c819a0(struct s_143c819a0_0 *a1, struct s_144d9e2f0_0 *a2)
{
    sub_143c81820(((struct s_1411155e0_39 *)(a1->f0x0_64)), a2, ((struct class_1462e6510 *)(a1->f0x8_64)), ((struct s_1400016d0_33 *)(a1->f0x10_64)));
    return 1;
}

int32_t sub_143c819c0(struct s_143c819c0_0 *a1, struct class_1462e6510 *a2, void *a3)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_143c819c0_32 *v2;
    float v3, v4, v6, v7;
    bool v5, v8;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a1->f0xc_8 & 8) != 0) {
        return v1;
    }
    v2 = (struct s_143c819c0_32 *)class_1462e6510__vf21(a2);
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(float_u *)(v2->f0x8_64 + 28) + 1.0f;
    v4 = a1->f0xd4_f32;
    v5 = f32_unordered(v3, v4);
    if (f32_lessgreater(v3, v4) || v5) {
        return v1;
    }
    if (VCALL(a3, 21)(a3)   == 0) {
        return v1;
    }
    v6 = *(float_u *)(*(uint64_u *)(VCALL(a3, 21)(a3)   + 8) + 28) + 1.0f;
    v7 = a1->f0xd0_f32;
    v8 = f32_unordered(v6, v7);
    if (f32_lessgreater(v6, v7) || v8) {
        return v1;
    }
    return 0;
}

void sub_143c81a50(struct s_143c81a50_0 *a1, struct s_143c81a50_1 *a2, struct s_143c81a50_1 *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint8_t a9)
{
    uint32_t v1, v2, v42, v43, v44, v46, v47, v52, v72, v73, v74, v78, v80;
    uint64_t v3, v4, v9, v18;
    struct s_143c81a50_35 *v5;
    struct s_143c81a50_33 *v6;
    uint16_t v7, v8, v16, v17;
    uint128_t v10, v11, v12, v13, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v48, v49, v50, v51, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71;
    struct s_143c81a50_37 *v14;
    struct s_143c81a50_39 *v15;
    struct s_143c81a50_1 *v45;
    void *v53;
    uint8_t v75, v76;
    struct s_143c81a50_40 *v77;
    struct s_143c81a50_41 *v79;
    struct s_143c81a50_42 *v81;
    uint8_t local_1b0[6];
    uint128_t local_1a8;
    uint8_t local_198[73];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[64];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    if ((uint8_t)sub_143c82230(((struct s_143c82230_0 *)(a1)), a3) == 0 && (a1->f0xc_8 & 0x10) != 0) {
        return;
    }
    v1 = a8;
    if (a9 != 0) {
        if (sub_1450f21c0(a2->f0x9c_32) != 0) {
            sub_14016a100(((struct s_14016a100_0 *)(local_1b0)), a2, a4);
            v2 = *(uint32_u *)local_1b0;
            v3 = (uint32_t)(uint16_t)v2 << 4;
            v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v3;
            if (*(uint16_u *)(v4 + 8) != (uint16_t)(v2 >> 16)) {
                v5 = NULL;
            } else {
                v6 = ((struct s_143c81a50_33 *)(*(ptr_u *)v4));
                if (v6 == NULL) {
                    v5 = NULL;
                } else {
                    v5 = ((struct s_14010e990_37 *)(*(ptr_u *)(v6->f0x8_64 + 32)));
                    if (v5 != NULL) {
                        if (v5->f0x10_8 == 6) {
                            v7 = *(uint16_u *)&local_1b0[4];
                            if (v7 != 0xfffe) {
                                v8 = (uint16_t)sub_1403dc2f0(v6, v7);
                                if (v8 == 0xffff) {
                                    v5 = NULL;
                                } else if (v8 >= v5->f0x9a_16) {
                                    v5 = NULL;
                                } else {
                                    v5 = ((struct s_14010e990_37 *)(*(ptr_u *)(v5->f0x70_64 + ((uint64_t)v8 << 3))));
                                }
                            }
                        }
                    }
                }
            }
            sub_143c824a0(a1, ((struct s_140103c40_33 *)(local_198)), a4, a2, 1, 1);
            v9 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v3;
            if (*(uint16_u *)(v9 + 8) != (uint16_t)(v2 >> 16)) {
                v10 = 0x3f800000;
                v11 = 0x3f80000000000000;
                v12 = u128(0x3f800000, 0x0);
                v13 = 0;
            } else {
                v14 = ((struct s_143c81a50_37 *)(*(ptr_u *)v9));
                if (v14 == NULL) {
                    v10 = 0x3f800000;
                    v11 = 0x3f80000000000000;
                    v12 = u128(0x3f800000, 0x0);
                    v13 = 0;
                } else {
                    v15 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v14->f0x8_64 + 32)));
                    if (v15 == NULL) {
                        v10 = 0x3f800000;
                        v11 = 0x3f80000000000000;
                        v12 = u128(0x3f800000, 0x0);
                        v13 = 0;
                    } else if (v15->f0x10_8 != 6) {
                        v10 = 0x3f800000;
                        v11 = 0x3f80000000000000;
                        v12 = u128(0x3f800000, 0x0);
                        v13 = 0;
                    } else {
                        v16 = *(uint16_u *)&local_1b0[4];
                        if (v16 == 0xfffe) {
                            v10 = 0x3f800000;
                            v11 = 0x3f80000000000000;
                            v12 = u128(0x3f800000, 0x0);
                            v13 = 0;
                        } else {
                            v17 = (uint16_t)sub_1403dc2f0(v14, v16);
                            if (v17 == 0xffff) {
                                v10 = 0x3f800000;
                                v11 = 0x3f80000000000000;
                                v12 = u128(0x3f800000, 0x0);
                                v13 = 0;
                            } else if (v17 >= v15->f0x9a_16) {
                                v10 = 0x3f800000;
                                v11 = 0x3f80000000000000;
                                v12 = u128(0x3f800000, 0x0);
                                v13 = 0;
                            } else {
                                v18 = v15->f0x78_64 + ((uint32_t)v17 << 6);
                                v10 = *(uint128_t *)v18;
                                v11 = *(uint128_t *)(v18 + 16);
                                v12 = *(uint128_t *)(v18 + 32);
                                v13 = *(uint128_t *)(v18 + 48);
                            }
                        }
                    }
                }
            }
            v19 = *(uint128_t *)(((char *)((void *)a1)) + 16);
            v20 = *(uint128_t *)(((char *)((void *)a1)) + 32);
            v21 = (uint32_t)v10;
            v22 = *(uint128_t *)(((char *)((void *)a1)) + 48);
            v23 = (uint32_t)v11;
            v24 = v_fmuladd32x4(v22, v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v20, v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmul32x4(v19, v_shuffle32x4(v21, v21, 0, 0, 0, 0))));
            v25 = (uint32_t)v12;
            v26 = v_fmuladd32x4(v22, v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_fmuladd32x4(v20, v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_fmul32x4(v19, v_shuffle32x4(v23, v23, 0, 0, 0, 0))));
            v27 = v_fmuladd32x4(v22, v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_fmuladd32x4(v20, v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_fmul32x4(v19, v_shuffle32x4(v25, v25, 0, 0, 0, 0))));
            v28 = (uint32_t)v13;
            v29 = v_fmuladd32x4(v19, v_shuffle32x4(v28, v28, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 64));
            *(uint128_t *)local_108 = 0;
            local_1a8 = 0;
            v30 = v_fmuladd32x4(v22, v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fmuladd32x4(v20, v_shuffle32x4(v13, v13, 1, 1, 5, 5), v29));
            v31 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 128), v30);
            v32 = v_shuffle32x4(v_fmul32x4(v24, v31), 0, 0, 1, 2, 7);
            v33 = v_shuffle32x4(v_fmul32x4(v26, v31), 0, 0, 1, 2, 7);
            v34 = v_shuffle32x4(v_fmul32x4(v31, v27), 0, 0, 1, 2, 7);
            v35 = v_fadd32x4(v_shuffle32x4(v34, v33, 0, 2, 4, 6), v_shuffle32x4(v34, v33, 1, 3, 5, 7));
            v36 = v_fadd32x4(v_shuffle32x4(v32, v33, 0, 2, 4, 6), v_shuffle32x4(v32, v33, 1, 3, 5, 7));
            local_a8 = v_fadd32x4(v_shuffle32x4(v36, v35, 0, 2, 4, 6), v_shuffle32x4(v36, v35, 1, 3, 5, 7));
            VCALL(v5, 21)(v5, &local_a8, local_108, &local_1a8);
            v37 = *(uint32_u *)local_108;
            v38 = *(uint32_u *)&local_108[4];
            v39 = *(uint32_u *)&local_108[8];
            v40 = v_fmuladd32x4(v27, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmuladd32x4(v26, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v30)));
            local_c8 = v40;
            sub_143c82970(a1, &local_b8, a2, &local_c8, ((uint64_t)(a3)), v1);
            v41 = v_fadd32x4(v_fsub32x4(local_b8, v40), *(uint128_u *)&local_198[48]);
            goto L_b26;
        }
    }
    v42 = a7;
    if (v42 == 0) {
        sub_143c824a0(a1, ((struct s_140103c40_33 *)(local_198)), a4, a2, 1, 1);
        local_128 = *(uint128_t *)&local_198[48];
        sub_143c82970(a1, local_198, a2, &local_128, ((uint64_t)(a3)), v1);
        v41 = *(uint128_t *)local_198;
    } else {
        sub_143c824a0(a1, ((struct s_140103c40_33 *)(local_198)), a4, a2, 1, 1);
        sub_143c824a0(a1, ((struct s_140103c40_33 *)(local_108)), v42, a2, 0, 1);
        local_118 = *(uint128_t *)&local_108[48];
        sub_143c82970(a1, &local_1a8, a2, &local_118, ((uint64_t)(a3)), v1);
        v41 = v_fadd32x4(v_fsub32x4(local_1a8, *(uint128_u *)&local_108[48]), *(uint128_u *)&local_198[48]);
    }
L_b26:
    *(uint32_u *)local_108 = 0xffffffff;
    v43 = a1->f0xc_32;
    v44 = v43 & 4;
    v45 = v44 != 0 ? a2 : a3;
    if (((uint8_t)v43 & 2) == 0 || v45->f0x30_8 != 3) {
        v46 = v44;
    } else {
        sub_1400746e0(((struct class_146699e40 *)(VCALL(v45, 21)(v45))), 0x8133de19, local_108);
        v47 = a1->f0xc_32;
        if (*(uint32_u *)local_108 != -1) {
            sub_143c824a0(a1, ((struct s_140103c40_33 *)(local_198)), 0x8133de19, v45, 0, (uint8_t)((v47 & 4) >> 2));
            v48 = *(uint128_t *)local_198;
            v49 = *(uint128_t *)&local_198[16];
            v50 = *(uint128_t *)&local_198[48];
            v51 = *(uint128_t *)&local_198[32];
            v52 = 0x8133de19;
            goto L_b32;
        }
        v46 = v47 & 4;
    }
    v53 = ((char *)((void *)a1)) + ((uint32_t)(v46 == 0) << 6);
    v48 = *(uint128_t *)(((char *)(v53)) + 16);
    v49 = *(uint128_t *)(((char *)(v53)) + 32);
    v50 = *(uint128_t *)(((char *)(v53)) + 64);
    v51 = *(uint128_t *)(((char *)(v53)) + 48);
    v52 = 0;
L_b32:
    v54 = v_shuffle32x4(v48, v48, 1, 2, 4, 7);
    v55 = v_shuffle32x4(v49, v49, 2, 0, 5, 7);
    v56 = v_shuffle32x4(v48, v48, 2, 0, 5, 7);
    v57 = v_shuffle32x4(v49, v49, 1, 2, 4, 7);
    v58 = v_shuffle32x4(v51, v51, 1, 2, 4, 7);
    v59 = v_shuffle32x4(v51, v51, 2, 0, 5, 7);
    v60 = v_fmuladd32x4(v_fneg32x4(v57), v56, v_fmul32x4(v54, v55));
    v61 = v_fmuladd32x4(v_fneg32x4(v54), v59, v_fmul32x4(v58, v56));
    v62 = v_fmuladd32x4(v_fneg32x4(v58), v55, v_fmul32x4(v57, v59));
    v63 = v_shuffle32x4(v_fmul32x4(v60, v51), 0, 0, 1, 2, 7);
    v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
    v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
    v66 = rcpps(v65);
    v67 = v_shuffle32x4(v61, 0, 0, 4, 1, 5);
    v68 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v66, v65, u128(0xbf800000bf800000, 0xbf800000bf800000)), v66, v_fneg32x4(v66)), v_fsub32x4(v50, v41));
    v69 = v_shuffle32x4(v62, v60, 0, 4, 1, 5);
    v70 = (uint32_t)v68;
    v71 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v62, v60, 2, 6, 3, 7), v_shuffle32x4(v61, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v68, v68, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v69, v67, 2, 6, 3, 7), v_shuffle32x4(v68, v68, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_shuffle32x4(v69, v67, 0, 4, 1, 5))));
    v72 = movemask32x4(v_fcmp_olt32x4(v71 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    if ((~(uint8_t)v72 & 7) != 0) {
        return;
    }
    v73 = a6;
    v74 = a5;
    if (__builtin_expect(!!((int32_t)a4 > -1285899646), 0)) {
        if (a4 == 0xb35aba83 || a4 == 0x3ec3bb37) goto L_143c82065;
    } else if (a4 == 0xa49bbd43 || a4 == 0xafce3373) goto L_143c82065;
    v75 = v45->f0x30_8;
    goto L_b41;
L_143c82065:
    v76 = v45->f0x30_8;
    if ((a1->f0xc_8 & 1) != 0) {
        v77 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v76 << 3))));
        *(uint32_u *)local_198 = 10;
        *(uint32_u *)&local_198[8] = 0;
        *(uint128_t *)&local_198[32] = 0;
        *(uint64_u *)&local_198[48] = 0;
        *(uint64_u *)&local_198[56] = 0x3f80000000000000;
        *(uint8_t *)&local_198[72] = 0;
        v78 = (uint32_t)(((uint64_t)v45 - v77->f0x0_64) / v77->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_198[12] = (((uint32_t)v76 & 0x1f) << 17) | v78 | ((*(uint32_u *)(v77->f0x28_64 + ((uint64_t)v78 << 2)) << 5) & 0xffc00000);
        *(uint32_u *)&local_198[16] = v52;
        *(uint32_u *)&local_198[4] = a4;
        *(uint32_u *)&local_198[64] = v74;
        *(uint32_u *)&local_198[68] = v73;
        local_138 = v71;
        sub_1412d2560(local_198, &local_138);
        sub_1451d3090(((struct class_146401200 *)(sub_14531ddb0(a2->f0x9c_32))), ((struct s_140315ed0_1 *)(local_198)));
        return;
    }
    v75 = v76;
L_b41:
    v79 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v75 << 3))));
    *(uint32_u *)local_198 = 13;
    *(v256_u *)&local_198[16] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_198[56] = 0xbf800000;
    v80 = (uint32_t)(((uint64_t)v45 - v79->f0x0_64) / v79->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_198[8] = (((uint32_t)v75 & 0x1f) << 17) | v80 | ((*(uint32_u *)(v79->f0x28_64 + ((uint64_t)v80 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_198[12] = v52;
    *(uint32_u *)&local_198[4] = a4;
    *(uint32_u *)&local_198[48] = v74;
    *(uint32_u *)&local_198[52] = v73;
    local_148 = v71;
    sub_14027f110(local_198, &local_148);
    sub_1451d3090(((struct class_146401200 *)(sub_14531ddb0(a2->f0x9c_32))), ((struct s_140315ed0_1 *)(local_198)));
    if (v45 != a2) {
        v81 = (struct s_143c81a50_42 *)sub_14531ddb0(a2->f0x9c_32);
        if (v81 != NULL) {
            v81->f0x5a8_8 = v81->f0x5a8_8 | 0x80;
        }
    }
    return;
}

int32_t sub_143c82230(struct s_143c82230_0 *a1, struct s_143c82230_1 *a2)
{
    struct s_143c82230_32 *v1;
    struct s_143c82230_33 *v2;
    uint32_t v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v23, v24,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38;
    v256_t v21;
    void *v22, *v25;
    uint8_t local_88[48];

    v1 = (struct s_143c82230_32 *)sub_143c831a0(a2);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_143c82230_33 *)v1->f0xa10_64;
        if (v2 != NULL && ((v2->f0x10_16 & 0xfffe) == 2 || (v2->f0x804_8 & 0x40) != 0)) {
            v3 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
            sub_14038dfc0(((struct s_140380920_0 *)(((char *)((void *)v2)) + 320)), ((struct s_140006c10_32 *)(local_88)), 0, 1);
            v4 = *(uint128_t *)local_88;
            v5 = *(uint32_u *)&local_88[12];
            v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
            v7 = *(uint128_t *)&local_88[16];
            v8 = *(uint128_t *)&local_88[32];
            v9 = v_fadd32x4(v4, v4);
            v10 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
            v11 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
            v12 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
            v13 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
            v14 = v_fmuladd32x4(v11, v9, v_fmul32x4(v12, v6));
            v15 = v_fmuladd32x4(v_fneg32x4(v6), v13, v_fmul32x4(v10, v9));
            v16 = v_fmuladd32x4(v_fneg32x4(v13), v11, v_fneg32x4(v_fmuladd32x4(v10, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)(((char *)((void *)a1)) + 80) = v_fmul32x4(v_shuffle32x4(v15, v_shuffle32x4(v16, v14, 0, 5, 2, 3), 4, 5, 2, 3), v8);
            *(uint128_t *)(((char *)((void *)a1)) + 96) = v_fmul32x4(v_shuffle32x4(v14, v_shuffle32x4(v15, v16, 0, 5, 2, 3), 4, 5, 2, 3), v8);
            *(uint128_t *)&a1->f0x70_64 = v_fmul32x4(v_shuffle32x4(v16, v_shuffle32x4(v14, v15, 0, 5, 2, 3), 4, 5, 2, 3), v8);
            v18 = v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v7);
            goto L_b5;
        }
    }
    v19 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v21 = *(v256_u *)(((char *)((void *)a2)) + 64);
    a1->f0x70_64 = a2->f0x60_64;
    a1->f0x78_64 = a2->f0x68_64;
    *(v256_u *)(((char *)((void *)a1)) + 80) = v21;
    v3 = 0;
    v18 = v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v19);
L_b5:
    v22 = ((char *)((void *)a1)) + 80;
    v23 = *(uint128_t *)v22;
    v24 = a1->f0x90_32;
    v25 = ((char *)((void *)a1)) + 96;
    v26 = *(uint128_t *)v25;
    v27 = a1->f0x94_32;
    v28 = *(uint128_t *)&a1->f0x70_64;
    v29 = a1->f0x98_32;
    v30 = a1->f0xa8_32;
    v31 = a1->f0xb8_32;
    v32 = a1->f0xc8_32;
    v33 = a1->f0xa0_32;
    v34 = a1->f0xa4_32;
    v35 = a1->f0xb0_32;
    v36 = a1->f0xb4_32;
    v37 = a1->f0xc0_32;
    v38 = a1->f0xc4_32;
    *(uint128_t *)v22 = v_fmuladd32x4(v28, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v26, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v23, v_shuffle32x4(v24, v24, 0, 0, 0, 0))));
    *(uint128_t *)v25 = v_fmuladd32x4(v28, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v26, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmul32x4(v23, v_shuffle32x4(v33, v33, 0, 0, 0, 0))));
    *(uint128_t *)&a1->f0x70_64 = v_fmuladd32x4(v28, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmuladd32x4(v26, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmul32x4(v23, v_shuffle32x4(v35, v35, 0, 0, 0, 0))));
    *(uint128_t *)(((char *)((void *)a1)) + 128) = v_fmuladd32x4(v28, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(v26, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmuladd32x4(v23, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v18)));
    return v3;
}

void sub_143c824a0(struct s_143c824a0_0 *a1, struct s_143c824a0_1 *a2, uint32_t a3, struct s_143c824a0_3 *a4, uint8_t a5, uint8_t a6)
{
    uint64_t v1, v2, v24, v26;
    void *v3, *v20, *v30, *v39, *v53;
    uint8_t v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v28;
    struct s_143c824a0_32 *v6;
    uint32_t v18;
    uint128_t v19, v21, v22, v29, v31, v32, v33, v34, v35, v36, v37, v38, v40, v41, v42, v43, v44, v45,
        v46, v48, v49, v50, v51, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77;
    v256_t v23, v25;
    struct s_143c824a0_33 *v27;
    struct s_143c824a0_35 *v47;
    struct s_143c824a0_36 *v52;
    uint32_t local_cc;
    uint8_t local_c8[48];

    local_cc = 0xffffffff;
    v1 = sub_144d9fa40(a4->f0x9c_32);
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3;
    v3 = (void *)(v1 + v2);
    v4 = *(uint8_t *)(((char *)(v3)) + 24);
    if (v4 != 30) {
        v5 = v4;
        v6 = ((struct s_14300b8a0_0 *)(*(ptr_u *)(v1 + ((uint64_t)v5 << 3) + 160)));
    } else {
        v7 = *(uint8_t *)(((char *)(v3)) + 25);
        if (v7 != 30) {
            v8 = v7;
            v6 = ((struct s_14300b8a0_0 *)(*(ptr_u *)(v1 + ((uint64_t)v8 << 3) + 160)));
        } else {
            v9 = *(uint8_t *)(((char *)(v3)) + 26);
            if (v9 != 30) {
                v10 = v9;
                v6 = ((struct s_14300b8a0_0 *)(*(ptr_u *)(v1 + ((uint64_t)v10 << 3) + 160)));
            } else {
                v11 = *(uint8_t *)(((char *)(v3)) + 27);
                if (v11 != 30) {
                    v12 = v11;
                    v6 = ((struct s_14300b8a0_0 *)(*(ptr_u *)(v1 + ((uint64_t)v12 << 3) + 160)));
                } else {
                    v13 = *(uint8_t *)(((char *)(v3)) + 28);
                    if (v13 != 30) {
                        v14 = v13;
                        v6 = ((struct s_14300b8a0_0 *)(*(ptr_u *)(v1 + ((uint64_t)v14 << 3) + 160)));
                    } else {
                        v15 = *(uint8_t *)(((char *)(v3)) + 29);
                        if (v15 != 30) {
                            v16 = v15;
                            v6 = ((struct s_14300b8a0_0 *)(*(ptr_u *)(v1 + ((uint64_t)v16 << 3) + 160)));
                        } else {
                            v6 = NULL;
                        }
                    }
                }
            }
        }
    }
    v17 = a5;
    sub_1400746e0(((struct class_146699e40 *)(class_1462e6510__vf21((struct class_1462e6510 *)a4))), a3, &local_cc);
    v18 = local_cc;
    if (((v18 != -1) & (v6 != NULL)) != 1) {
        ((struct class_1462e6510 *)((struct class_1462e6510 *)a4))->vf29(v18, a2);
        if (v17 != 0) {
            v19 = *(uint128_t *)(((char *)((void *)a4)) + 112);
            v20 = ((char *)((void *)a4)) + 64;
            v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v22 = v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v19);
            if (a6 == 0) {
                v23 = *(v256_u *)v20;
                a1->f0x70_64 = a4->f0x60_64;
                v24 = a4->f0x68_64;
                *(v256_u *)(((char *)((void *)a1)) + 80) = v23;
                a1->f0x78_64 = v24;
                *(uint128_t *)(((char *)((void *)a1)) + 128) = v22;
            } else {
                v25 = *(v256_u *)v20;
                a1->f0x30_64 = a4->f0x60_64;
                v26 = a4->f0x68_64;
                *(v256_u *)(((char *)((void *)a1)) + 16) = v25;
                a1->f0x38_64 = v26;
                *(uint128_t *)(((char *)((void *)a1)) + 64) = v22;
            }
        }
    } else {
        sub_14547cdc0(v6, ((struct s_1400095e0_35 *)(local_c8)));
        sub_1453fe500(((struct s_1405668f0_0 *)(local_c8)), v18, a2);
        sub_144e2aa90(local_c8);
        if ((uint8_t)sub_143c83010((uint8_t)a1->f0xc_32, a4, ((struct s_143c83010_2 *)(v6->f0x18_64))) != 0) {
            sub_143c830c0(a3, a4->f0x9c_32, a2);
        }
        v27 = (struct s_143c824a0_33 *)class_1462e6510__vf21((struct class_1462e6510 *)a4);
        v28 = a6;
        v29 = (uint128_t)as_u32(*(float_u *)(v27->f0x8_64 + 28) + 1.0f);
        v30 = ((char *)((void *)a2)) + 48;
        v31 = v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), *(uint128_u *)v30);
        if (v17 == 0) {
            v32 = a2->f0x0_32;
            v33 = a2->f0x4_32;
            v34 = a2->f0x8_32;
            v35 = a2->f0x24_32;
            v36 = (uint32_t)v31;
            v37 = a2->f0x28_32;
            v38 = a2->f0x18_32;
            v39 = ((char *)((void *)a1)) + ((uint32_t)(v28 ^ 1) << 6);
            v40 = *(uint128_t *)(((char *)(v39)) + 16);
            v41 = *(uint128_t *)(((char *)(v39)) + 32);
            v42 = *(uint128_t *)(((char *)(v39)) + 48);
            v43 = v_fmuladd32x4(v40, v_shuffle32x4(v36, v36, 0, 0, 0, 0), *(uint128_u *)(((char *)(v39)) + 64));
            v44 = a2->f0x10_32;
            v45 = a2->f0x14_32;
            v46 = a2->f0x20_32;
            *(uint128_t *)a2 = v_fmuladd32x4(v42, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v41, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmul32x4(v40, v_shuffle32x4(v32, v32, 0, 0, 0, 0))));
            *(uint128_t *)&a2->f0x10_32 = v_fmuladd32x4(v42, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmuladd32x4(v41, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmul32x4(v40, v_shuffle32x4(v44, v44, 0, 0, 0, 0))));
            *(uint128_t *)&a2->f0x20_32 = v_fmuladd32x4(v42, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmuladd32x4(v41, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmul32x4(v40, v_shuffle32x4(v46, v46, 0, 0, 0, 0))));
            *(uint128_t *)v30 = v_fmuladd32x4(v42, v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v41, v_shuffle32x4(v31, v31, 1, 1, 5, 5), v43));
        } else {
            v47 = (struct s_143c824a0_35 *)sub_144da10f0(a4->f0x9c_32);
            if (v47 == NULL) {
                v48 = *(uint128_t *)(((char *)((void *)a4)) + 112);
                v49 = *(uint128_t *)(((char *)((void *)a4)) + 64);
                v50 = *(uint128_t *)(((char *)((void *)a4)) + 80);
                v51 = *(uint128_t *)&a4->f0x60_64;
            } else {
                v52 = (struct s_143c824a0_36 *)sub_144f3ea40(((struct class_146628a10 *)(v47->f0x650_64)), 1);
                if (v52 == NULL) {
                    v48 = *(uint128_t *)(((char *)((void *)a4)) + 112);
                    v49 = *(uint128_t *)(((char *)((void *)a4)) + 64);
                    v50 = *(uint128_t *)(((char *)((void *)a4)) + 80);
                    v51 = *(uint128_t *)&a4->f0x60_64;
                } else {
                    v53 = (void *)v52->f0xa10_64;
                    if (v53 == NULL) {
                        v48 = *(uint128_t *)(((char *)((void *)a4)) + 112);
                        v49 = *(uint128_t *)(((char *)((void *)a4)) + 64);
                        v50 = *(uint128_t *)(((char *)((void *)a4)) + 80);
                        v51 = *(uint128_t *)&a4->f0x60_64;
                    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v53, 3))(v53)   == 0) {
                        v48 = *(uint128_t *)(((char *)((void *)a4)) + 112);
                        v49 = *(uint128_t *)(((char *)((void *)a4)) + 64);
                        v50 = *(uint128_t *)(((char *)((void *)a4)) + 80);
                        v51 = *(uint128_t *)&a4->f0x60_64;
                    } else {
                        sub_14038dfc0(((struct s_140380920_0 *)(((char *)(v53)) + 320)), ((struct s_140006c10_32 *)(local_c8)), 0, 1);
                        v54 = *(uint128_t *)local_c8;
                        v55 = *(uint32_u *)&local_c8[12];
                        v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
                        v57 = *(uint128_t *)&local_c8[32];
                        v58 = v_fadd32x4(v54, v54);
                        v59 = v_shuffle32x4(v54, v54, 1, 2, 4, 7);
                        v60 = v_shuffle32x4(v54, v54, 2, 0, 5, 7);
                        v61 = v_shuffle32x4(v58, v58, 1, 2, 4, 7);
                        v62 = v_shuffle32x4(v58, v58, 2, 0, 5, 7);
                        v63 = v_fmuladd32x4(v60, v58, v_fmul32x4(v61, v56));
                        v64 = v_fmuladd32x4(v_fneg32x4(v56), v62, v_fmul32x4(v59, v58));
                        v65 = v_fmuladd32x4(v_fneg32x4(v62), v60, v_fneg32x4(v_fmuladd32x4(v59, v61, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                        v48 = *(uint128_t *)&local_c8[16];
                        v49 = v_fmul32x4(v_shuffle32x4(v64, v_shuffle32x4(v65, v63, 0, 5, 2, 3), 4, 5, 2, 3), v57);
                        v50 = v_fmul32x4(v_shuffle32x4(v63, v_shuffle32x4(v64, v65, 0, 5, 2, 3), 4, 5, 2, 3), v57);
                        v51 = v_fmul32x4(v_shuffle32x4(v65, v_shuffle32x4(v63, v64, 0, 5, 2, 3), 4, 5, 2, 3), v57);
                    }
                }
            }
            v66 = a2->f0x0_32;
            v67 = a2->f0x4_32;
            v68 = a2->f0x10_32;
            v69 = a2->f0x8_32;
            v70 = a2->f0x20_32;
            v71 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v48, v48, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v72 = v_fmuladd32x4(v_shuffle64x2(v71, v71, 1, 3), 0x4200000042000000, v48);
            v73 = a2->f0x14_32;
            v74 = a2->f0x18_32;
            v75 = a2->f0x24_32;
            v76 = a2->f0x28_32;
            *(uint128_t *)a2 = v_fmuladd32x4(v51, v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_fmuladd32x4(v50, v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v49)));
            *(uint128_t *)&a2->f0x10_32 = v_fmuladd32x4(v51, v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_fmuladd32x4(v50, v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v49)));
            v77 = (uint32_t)v31;
            *(uint128_t *)&a2->f0x20_32 = v_fmuladd32x4(v51, v_shuffle32x4(v76, v76, 0, 0, 0, 0), v_fmuladd32x4(v50, v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v49)));
            *(uint128_t *)v30 = v_fmuladd32x4(v51, v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v50, v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmuladd32x4(v49, v_shuffle32x4(v77, v77, 0, 0, 0, 0), v72)));
            if (v28 == 0) {
                *(uint128_t *)(((char *)((void *)a1)) + 80) = v49;
                *(uint128_t *)(((char *)((void *)a1)) + 96) = v50;
                *(uint128_t *)&a1->f0x70_64 = v51;
                *(uint128_t *)(((char *)((void *)a1)) + 128) = v72;
            } else {
                *(uint128_t *)(((char *)((void *)a1)) + 16) = v49;
                *(uint128_t *)(((char *)((void *)a1)) + 32) = v50;
                *(uint128_t *)&a1->f0x30_64 = v51;
                *(uint128_t *)(((char *)((void *)a1)) + 64) = v72;
            }
        }
    }
    return;
}

void sub_143c82970(struct s_143c82970_0 *a1, void *a2, struct s_143c82970_2 *a3, void *a4, uint64_t a5, uint32_t a6)
{
    struct s_143c82970_32 *v1;
    float v2, v5;
    uint128_t v3, v6, v7, v10, v11, v12, v13, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v52;
    uint32_t v4, v8;
    uint64_t v9, v18;
    struct s_143c82970_34 *v14;
    struct s_143c82970_36 *v15;
    int16_t v16, v17;
    struct s_143c82970_37 *v51;
    uint8_t local_c0[6];
    uint128_t local_b8;

    v1 = (struct s_143c82970_32 *)a5;
    if (__builtin_expect(!!(VCALL(v1, 21)(v1)   == 0), 0)) {
        *(uint128_t *)a2 = *(uint128_t *)a4;
    } else {
        v2 = a1->f0xd4_f32;
        v3 = *(uint128_t *)a4;
        v4 = a6;
        v5 = a3->f0x5c_f32 + 1.0f;
        if (v2 != v5) {
            v6 = *(uint128_t *)(((char *)((void *)a1)) + 64);
            v7 = (uint128_t)as_u32(v2 / v5);
            v3 = v_fmuladd32x4(v_fsub32x4(v3, v6), v_shuffle32x4(v7, v7, 0, 0, 0, 0), v6);
        }
        *(uint32_u *)local_c0 = 0;
        *(uint16_u *)&local_c0[4] = 0xffff;
        if (v4 != 0) {
            if ((uint8_t)sub_143c82d30(((struct s_1400016d0_33 *)(v1)), v4, local_c0) != 0) {
                v8 = *(uint32_u *)local_c0;
                v9 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v8 << 4);
                if (*(uint16_u *)(v9 + 8) != (uint16_t)(v8 >> 16)) {
                    v10 = 0x3f800000;
                    v11 = 0x3f80000000000000;
                    v12 = u128(0x3f800000, 0x0);
                    v13 = 0;
                } else {
                    v14 = ((struct s_143c82970_34 *)(*(ptr_u *)v9));
                    if (v14 == NULL) {
                        v10 = 0x3f800000;
                        v11 = 0x3f80000000000000;
                        v12 = u128(0x3f800000, 0x0);
                        v13 = 0;
                    } else {
                        v15 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v14->f0x8_64 + 32)));
                        if (v15 == NULL) {
                            v10 = 0x3f800000;
                            v11 = 0x3f80000000000000;
                            v12 = u128(0x3f800000, 0x0);
                            v13 = 0;
                        } else if (v15->f0x10_8 != 6) {
                            v10 = 0x3f800000;
                            v11 = 0x3f80000000000000;
                            v12 = u128(0x3f800000, 0x0);
                            v13 = 0;
                        } else {
                            v16 = *(uint16_u *)&local_c0[4];
                            if (v16 == 0xfffe) {
                                v10 = 0x3f800000;
                                v11 = 0x3f80000000000000;
                                v12 = u128(0x3f800000, 0x0);
                                v13 = 0;
                            } else {
                                v17 = (uint16_t)sub_1403dc2f0(v14, v16);
                                if (v17 == 0xffff) {
                                    v10 = 0x3f800000;
                                    v11 = 0x3f80000000000000;
                                    v12 = u128(0x3f800000, 0x0);
                                    v13 = 0;
                                } else if (v17 >= v15->f0x9a_16) {
                                    v10 = 0x3f800000;
                                    v11 = 0x3f80000000000000;
                                    v12 = u128(0x3f800000, 0x0);
                                    v13 = 0;
                                } else {
                                    v18 = v15->f0x78_64 + ((uint32_t)v17 << 6);
                                    v10 = *(uint128_t *)v18;
                                    v11 = *(uint128_t *)(v18 + 16);
                                    v12 = *(uint128_t *)(v18 + 32);
                                    v13 = *(uint128_t *)(v18 + 48);
                                }
                            }
                        }
                    }
                }
                v19 = *(uint128_t *)(((char *)((void *)a1)) + 80);
                v20 = *(uint128_t *)(((char *)((void *)a1)) + 96);
                v21 = (uint32_t)v10;
                v22 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                v23 = (uint32_t)v11;
                v24 = v_fmuladd32x4(v22, v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v20, v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmul32x4(v19, v_shuffle32x4(v21, v21, 0, 0, 0, 0))));
                v25 = (uint32_t)v12;
                v26 = v_fmuladd32x4(v22, v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_fmuladd32x4(v20, v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_fmul32x4(v19, v_shuffle32x4(v23, v23, 0, 0, 0, 0))));
                v27 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
                v28 = v_fmuladd32x4(v22, v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_fmuladd32x4(v20, v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_fmul32x4(v19, v_shuffle32x4(v25, v25, 0, 0, 0, 0))));
                v29 = (uint32_t)v13;
                v30 = v_shuffle32x4(v26, v26, 2, 0, 5, 7);
                v31 = v_shuffle32x4(v28, v28, 1, 2, 4, 7);
                v32 = v_shuffle32x4(v24, v24, 2, 0, 5, 7);
                v33 = v_fmuladd32x4(v22, v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fmuladd32x4(v20, v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fmuladd32x4(v19, v_shuffle32x4(v29, v29, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 128))));
                v34 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
                v35 = v_fmuladd32x4(v_fneg32x4(v27), v32, v_fmul32x4(v34, v30));
                v36 = v_shuffle32x4(v28, v28, 2, 0, 5, 7);
                v37 = v_fmuladd32x4(v_fneg32x4(v31), v30, v_fmul32x4(v27, v36));
                v38 = v_fmuladd32x4(v_fneg32x4(v34), v36, v_fmul32x4(v31, v32));
                v39 = v_shuffle32x4(v_fmul32x4(v28, v35), 0, 0, 1, 2, 7);
                v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                v42 = rcpps(v41);
                v43 = v_shuffle32x4(v38, 0, 0, 4, 1, 5);
                v44 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v42, v41, u128(0xbf800000bf800000, 0xbf800000bf800000)), v42, v_fneg32x4(v42)), v_fsub32x4(v33, v3));
                v45 = v_shuffle32x4(v37, v35, 0, 4, 1, 5);
                v46 = (uint32_t)v44;
                sub_143c82d70(&local_b8, ((struct s_1400016d0_33 *)(v1)), v4);
                v47 = rcpps(u128(0x3f8000003f800000, 0x3f8000003f800000));
                v48 = v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v47), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v47, v47), local_b8), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v37, v35, 2, 6, 3, 7), v_shuffle32x4(v38, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v45, v43, 2, 6, 3, 7), v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v45, v43, 0, 4, 1, 5), v_shuffle32x4(v46, v46, 0, 0, 0, 0)))));
                v49 = (uint32_t)v48;
                *(uint128_t *)a2 = v_fmuladd32x4(v28, v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_fmuladd32x4(v26, v_shuffle32x4(v48, v48, 1, 1, 5, 5), v_fmuladd32x4(v24, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v33)));
                return;
            }
        }
        v50 = *(uint128_t *)(((char *)((void *)a1)) + 128);
        v51 = (struct s_143c82970_37 *)VCALL(v1, 21)(v1);
        v52 = (uint128_t)as_u32((*(float_u *)(v51->f0x8_64 + 28) + 1.0f) / a1->f0xd0_f32);
        *(uint128_t *)a2 = v_fmuladd32x4(v_fsub32x4(v3, v50), v_shuffle32x4(v52, v52, 0, 0, 0, 0), v50);
    }
    return;
}

int8_t sub_143c82d30(struct s_143c82d30_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint64_t local_18;

    if (a1->f0x30_8 == 3) {
        sub_14016a100(((struct s_14016a100_0 *)(&local_18)), a1, a2);
        v1 = local_18;
        *(uint64_u *)a3 = v1;
        if ((uint32_t)v1 != 0) {
            return 1;
        }
    }
    return 0;
}

void sub_143c82d70(void *a1, struct s_143c82d70_1 *a2, uint32_t a3)
{
    struct s_143c82d70_32 *v1;
    struct s_143c82d70_33 *v2, *v5;
    uint128_t v3, v4, v26;
    int32_t v6, v7;
    struct s_143c82d70_35 *v8, *v10, *v14;
    bool v9;
    struct s_143c82d70_36 *v11, *v15;
    uint16_t v12, v24;
    uint64_t v13, v17, v19, v21, v27, v28, v38;
    uint32_t v16, v39, v40, v41;
    struct s_143c82d70_34 *v18;
    void *v20, *v23, *v25, *v29, *v37;
    struct s_14269eb50_2 *v22;
    uint8_t v30, v31, v32, v33, v34, v35, v36;
    uint32_t local_8c;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    *(uint64_u *)a1 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)(a1)) + 8) = 0x3f8000003f800000;
    v1 = (struct s_143c82d70_32 *)sub_144e258f0(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143c82d70_33 *)v1->f0x170_64;
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint128_u *)(((char *)((void *)v1)) + 96);
    local_8c = 0xffffffff;
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 3, 3, 3, 3), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint128_t *)a1 = v4;
    if ((uint8_t)sub_1400746e0(((struct class_146699e40 *)(sub_144e25940(v2, v1->f0x1a0_64))), a3, &local_8c) == 0) {
        return;
    }
    v5 = (struct s_143c82d70_33 *)v1->f0x170_64;
    v6 = local_8c;
    v7 = v5->f0x1c4_32;
    if (__builtin_expect(!!(v7 <= v6), 0)) {
        v8 = (struct s_143c82d70_35 *)v5->f0x100_64;
        v9 = v8->f0x1a0_64 != 0;
        if (v9) {
            v10 = v8;
        } else {
            v11 = (struct s_143c82d70_36 *)v5->f0x468_64;
            if (v11 == NULL) {
                v11 = (struct s_143c82d70_36 *)v5->f0x4a0_64;
            }
            v10 = (struct s_143c82d70_35 *)v11->f0x100_64;
        }
        v12 = 0xffff;
        if (*(int32_u *)(v10->f0x178_64 + 468) > v6) {
            v13 = (uint32_t)v6;
            for (;;) {
                if (v9) {
                    v14 = v8;
                } else {
                    v15 = (struct s_143c82d70_36 *)v5->f0x468_64;
                    if (v15 == NULL) {
                        v15 = (struct s_143c82d70_36 *)v5->f0x4a0_64;
                    }
                    v14 = (struct s_143c82d70_35 *)v15->f0x100_64;
                }
                v13 = sub_144e2c200(((struct class_146699e40 *)(v14->f0x178_64)), (uint32_t)v13);
                if ((uint32_t)v13 == -1) break;
                if ((int32_t)v13 < v7) {
                    v12 = *(uint16_u *)(v5->f0x1c8_64 + (uint64_t)(uint32_t)v13 * 6 + 2);
                    break;
                }
            }
        }
    } else {
        v16 = v6;
        v12 = *(uint16_u *)(v5->f0x1c8_64 + (uint64_t)v16 * 6 + 2);
    }
    v17 = sub_140554af0(v1, v12);
    v18 = (struct s_143c82d70_34 *)v1->f0x1a8_64;
    v19 = VCALL(v1, 130)(v1, (uint32_t)v17);
    v20 = (void *)v18->f0x28_64;
    v21 = (uint32_t)((uint64_t)(uint16_t)v19 * 5) << 4;
    v22 = (struct s_14269eb50_2 *)sub_144e25940(((struct s_140007c20_0 *)(v1->f0x170_64)), v1->f0x1a0_64);
    v23 = ((char *)(v20)) + v21;
    v24 = *(uint16_u *)(((char *)(v23)) + 72);
    v25 = *(ptr_u *)(v1->f0x1a8_64 + 32);
    local_88 = *(uint128_t *)v23;
    sub_14269eb50(v25, &local_68, v22, &local_88, v24);
    v26 = v_fmul32x4(v4, local_68);
    *(uint128_t *)a1 = v26;
    v27 = sub_144d9fa40(a2->f0x9c_32);
    if (v27 == 0) {
        return;
    }
    v28 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
    v29 = (void *)(v27 + v28);
    v30 = *(uint8_t *)(((char *)(v29)) + 24);
    if (v30 != 30) {
        v31 = v30;
    } else {
        v32 = *(uint8_t *)(((char *)(v29)) + 25);
        if (v32 != 30) {
            v31 = v32;
        } else {
            v33 = *(uint8_t *)(((char *)(v29)) + 26);
            if (v33 != 30) {
                v31 = v33;
            } else {
                v34 = *(uint8_t *)(((char *)(v29)) + 27);
                if (v34 != 30) {
                    v31 = v34;
                } else {
                    v35 = *(uint8_t *)(((char *)(v29)) + 28);
                    if (v35 != 30) {
                        v31 = v35;
                    } else {
                        v36 = *(uint8_t *)(((char *)(v29)) + 29);
                        if (v36 == 30) {
                            return;
                        }
                        v31 = v36;
                    }
                }
            }
        }
    }
    v37 = *(ptr_u *)(v27 + ((uint64_t)v31 << 3) + 160);
    if (v37 != NULL) {
        v38 = *(uint64_u *)(v1->f0x1a8_64 + 32) + (int64_t)(int16_t)v12 * 112;
        v39 = *(uint32_u *)(v38 + 12);
        if (v39 != 0) {
            v40 = v39;
        } else {
            v41 = *(uint32_u *)(v38 + 8);
            if (v41 == 0) {
                return;
            }
            v40 = v41;
        }
        sub_144ee3e10(((struct s_1400716e0_0 *)(((char *)(v37)) + 168)), (uint64_t)v40 | 0x4410c15b00000000, &local_78);
        *(uint128_t *)a1 = v_fmul32x4(v26, local_78);
    }
    return;
}

uint64_t sub_143c83010(uint8_t a1, struct s_143c83010_1 *a2, struct s_143c83010_2 *a3)
{
    struct s_143c83010_32 *v1;
    uint128_t v2, v4;
    struct s_143c83010_33 *v3;
    uint32_t v5;
    uint64_t v6;
    uint32_t local_1c;

    if ((a1 & 0x20) == 0) {
        local_1c = 0;
        v1 = (struct s_143c83010_32 *)a3->f0x8_64;
        if ((uint8_t)sub_140005d30(((void *)(a3->f0x0_64)), ((void *)(v1->f0x0_64)), v1->f0x30_32, 0x2deefadd, 0xb6108b54, ((uint64_t)(&local_1c))) != 0) {
            v2 = local_1c;
            v3 = (struct s_143c83010_33 *)sub_144e59150(a2->f0x9c_32);
            v4 = v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), 0xbd6560423d03126f) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f));
            v5 = movemask64x2(v_shuffle32x4(v4, v4, 0, 0, 5, 5));
            v6 = (v3->f0x2b_8 & 8) == 0 ? v5 : (uint32_t)((uint8_t)v5 >> 1);
            return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
        }
    }
    v6 = 0;
    return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
}

void sub_143c830c0(uint32_t a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2, v14;
    void *v3, *v12, *v15;
    uint8_t v4, v5, v6, v7, v8, v9;
    struct s_143c830c0_33 *v10;
    struct s_143c830c0_34 *v11;
    uint32_t v13;
    bool v16;

    v1 = sub_144d9fa40(a2);
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3;
    v3 = (void *)(v1 + v2);
    v4 = *(uint8_t *)(((char *)(v3)) + 24);
    if (v4 != 30) {
        v5 = v4;
    } else {
        v6 = *(uint8_t *)(((char *)(v3)) + 25);
        if (v6 != 30) {
            v5 = v6;
        } else {
            v7 = *(uint8_t *)(((char *)(v3)) + 26);
            if (v7 != 30) {
                v5 = v7;
            } else {
                v8 = *(uint8_t *)(((char *)(v3)) + 27);
                if (v8 != 30) {
                    v5 = v8;
                } else {
                    v9 = *(uint8_t *)(((char *)(v3)) + 28);
                    if (v9 != 30) {
                        v5 = v9;
                    } else {
                        v5 = *(uint8_t *)(((char *)(v3)) + 29);
                    }
                }
            }
        }
    }
    v10 = ((struct s_143c830c0_33 *)(*(ptr_u *)(*(uint64_u *)(v1 + ((uint64_t)v5 << 3) + 160) + 24)));
    v11 = (struct s_143c830c0_34 *)v10->f0x8_64;
    if (v11 != NULL) {
        v12 = (void *)v11->f0x0_64;
        v13 = v11->f0x30_32;
        v14 = ((uint64_t)(sub_1401cfe60(v12, v13, 0xa8b60631, a1)));
        if (v14 != 0) {
            v15 = (void *)v10->f0x0_64;
            v16 = *(uint32_u *)(((char *)(v15)) + ((uint64_t)*(uint16_u *)(((char *)(v12)) + (uint64_t)((uint32_t)((v14 - (uint64_t)v12) >> 2) * 0xaaaaaaab) * 12 + 10) << 2)) == -1;
            if (!v16) {
                sub_1401cfec0(v15, v12, v13, 0xa8b60631, a1, ((uint64_t)(((char *)(a3)) + 48)));
            }
        }
    }
    return;
}

uint64_t sub_143c831a0(struct s_143c831a0_0 *a1)
{
    uint8_t v1;
    struct s_143c831a0_33 *v2;
    struct s_143c831a0_32 *v3;

    v1 = a1->f0x30_8;
    if (__builtin_expect(!!(v1 == 2), 0)) {
        v2 = (struct s_143c831a0_33 *)sub_144fe39f0(a1->f0x9c_32);
        if (v2 != NULL) {
            return sub_1408a3b20(((struct class_146628a10 *)(v2->f0x80_64)), 1);
        }
    } else {
        if (__builtin_expect(!!(v1 == 4), 0)) {
            return ((uint64_t)(sub_1417f1cd0(a1, 2)));
        }
        if (v1 == 3) {
            v3 = (struct s_143c831a0_32 *)sub_144da10f0(a1->f0x9c_32);
            if (v3 != NULL) {
                return sub_144eb7510(((struct class_146628a10 *)(v3->f0x650_64)), 1);
            }
        }
    }
    return 0;
}

void sub_143c83220(struct s_143c83220_0 *a1, struct s_144d9e2f0_0 *a2)
{
    void *v1;
    uint128_t v2, v3;
    uint32_t local_28;
    uint32_t local_24;

    v1 = (void *)a1->f0x0_64;
    sub_1431ab180(a2, &local_24);
    if (VCALL(v1, 1)(v1, local_24)   != 0) {
        sub_1431ab180(a2, &local_28);
        a1->f0x8_32 = local_28;
        ((void (*)(FD_ANYARGS))sub_1431ab1c0)(a2,   &v2);
        a1->f0xd0_32 = v2;
        ((void (*)(FD_ANYARGS))sub_1431ab200)(a2,   &v3);
        a1->f0xd4_32 = v3;
    }
    return;
}

int8_t sub_143c832a0(void *a1, struct s_144d9e2f0_0 *a2)
{
    sub_143c83220(((struct s_1411155e0_39 *)(*(uint64_u *)a1)), a2);
    return 1;
}
