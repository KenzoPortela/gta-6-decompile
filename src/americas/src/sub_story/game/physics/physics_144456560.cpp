#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144456560.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_14010a570.h"
#include "americas/src/sub_story/game/renderer/renderer_1401134d0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/physics/physics_14017dc60.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/physics/physics_1401dc4a0.h"
#include "americas/src/sub_story/game/audio/audio_14027ed50.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/scene/scene_14031a940.h"
#include "americas/src/sub_story/game/vfx/vfx_140411110.h"
#include "americas/src/sub_story/game/physics/physics_14077edd0.h"
#include "americas/src/sub_story/game/physics/physics_1408f5390.h"
#include "americas/src/sub_story/game/physics/physics_1408f5d70.h"
#include "americas/src/sub_story/game/frontend/frontend_140a585f0.h"
#include "americas/src/sub_story/game/control/control_140c1d3d0.h"
#include "americas/src/sub_story/game/network/network_140d5ac00.h"
#include "americas/src/sub_story/game/network/network_141190aa0.h"
#include "americas/src/sub_story/game/physics/physics_1414f0f10.h"
#include "americas/src/sub_story/game/physics/physics_1414f1030.h"
#include "americas/src/sub_story/game/renderer/renderer_141706d20.h"
#include "americas/src/sub_story/game/physics/physics_1417dd7b0.h"
#include "americas/src/sub_story/game/audio/audio_1420f2c30.h"
#include "americas/src/sub_story/game/physics/physics_144438c00.h"
#include "americas/src/sub_story/game/physics/physics_144456520.h"
#include "americas/src/sub_story/game/physics/physics_1447d0df0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e29640.h"
#include "americas/src/sub_story/game/physics/physics_144e4ae00.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/audio/audio_1451d7080.h"
#include "americas/src/sub_story/game/audio/audio_1451d70d0.h"
#include "americas/src/sub_story/game/audio/audio_1451e4830.h"
#include "americas/src/sub_story/game/physics/physics_1452f1760.h"
#include "americas/src/sub_story/game/physics/physics_1453184d0.h"
#include "americas/src/sub_story/game/physics/physics_1453c2610.h"
#include "americas/src/sub_story/game/physics/physics_1453e75f0.h"
#include "americas/src/sub_story/game/vfx/vfx_145487a00.h"
#include "americas/src/sub_story/game/vfx/vfx_14559a400.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_144456560(float a1, float a2, void *a3, struct s_1447d1700_0 *a4)
{
    uint128_t v1, v2;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)a3;
    v2 = (uint128_t)as_u32(f32_max_x86(a1, a2));
    local_28 = *(uint128_t *)(((char *)(a3)) + 16);
    local_18 = v1;
    local_38 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    sub_1447d1700(a4, &local_18, &local_28, &local_38);
    return;
}

void sub_1444565b0(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    v256_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10;

    v1 = (void *)a5;
    v2 = *(v256_u *)a2;
    *(v256_u *)(((char *)(a1)) + 64) = *(v256_u *)(((char *)(a2)) + 16);
    *(v256_u *)(((char *)(a1)) + 48) = v2;
    *(v256_u *)(((char *)(a1)) + 96) = *(v256_u *)a3;
    *(uint128_t *)(((char *)(a1)) + 128) = *(uint128_t *)a4;
    *(uint128_t *)(((char *)(a1)) + 144) = *(uint128_t *)v1;
    v3 = *(uint128_t *)v1;
    v4 = *(uint128_t *)a4;
    v5 = v_fmul32x4(v3, v3);
    v6 = v_fmul32x4(v4, v4);
    v7 = (uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v8 = (uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v9 = v_fmax_x86_32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_shuffle32x4(v7, v7, 0, 0, 0, 0));
    v10 = rsqrtps(v9);
    *(uint128_t *)(((char *)(a1)) + 160) = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v9);
    return;
}

void sub_144456660(void *a1, void *a2, struct s_1447d1700_0 *a3)
{
    uint128_t v1, v2;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)(((char *)(a1)) + 160);
    v2 = *(uint128_t *)(((char *)(a2)) + 48);
    local_28 = *(uint128_t *)(((char *)(a2)) + 64);
    local_18 = v2;
    local_38 = v1;
    sub_1447d1700(a3, &local_18, &local_28, &local_38);
    return;
}

void sub_1444566b0(struct s_140d5adb0_0 *a1, void *a2, struct s_1447d1700_0 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    sub_140d5adb0(a1, &local_58, &local_48, &local_38, ((uint64_t)(a2)));
    v1 = local_38;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = local_58;
    local_78 = local_48;
    local_68 = v6;
    local_88 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v4) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v4);
    sub_1447d1700(a3, &local_68, &local_78, &local_88);
    return;
}

void sub_144456770(struct s_144456770_0 *a1, struct s_144456770_1 *a2, void *a3, void *a4)
{
    uint32_t v1;
    struct s_144456770_1 *v2;
    v256_t v3, v4;

    if (a1->f0x140_64 != (uint64_t)a2) {
        v1 = atomic_add32((uint64_t)&a2->f0x3c_32, 1);
        v2 = (struct s_144456770_1 *)a1->f0x140_64;
        if (v2 != NULL) {
            sub_14017dc60(v2, 1);
        }
        a1->f0x140_64 = (uint64_t)a2;
    }
    v3 = *(v256_u *)a4;
    *(v256_u *)(((char *)((void *)a1)) + 144) = *(v256_u *)(((char *)(a4)) + 32);
    *(v256_u *)(((char *)((void *)a1)) + 112) = v3;
    v4 = *(v256_u *)(((char *)(a3)) + 32);
    *(v256_u *)(((char *)((void *)a1)) + 48) = *(v256_u *)a3;
    *(v256_u *)(((char *)((void *)a1)) + 80) = v4;
    return;
}

void sub_1444567f0(struct s_1444567f0_0 *a1, void *a2)
{
    *(uint128_u *)(((char *)((void *)a1)) + 328) = *(uint128_u *)a2;
    a1->f0x164_8 = 1;
    return;
}

void sub_144456810(void *a1, void *a2, struct s_1447d1650_0 *a3)
{
    v256_t v1;
    uint128_t local_58;
    uint8_t local_48[64];

    v1 = *(v256_u *)a2;
    *(v256_u *)&local_48[32] = *(v256_u *)(((char *)(a2)) + 32);
    *(v256_u *)local_48 = v1;
    local_58 = *(uint128_t *)(((char *)(a1)) + 112);
    sub_1447d1650(a3, &local_58, ((struct s_1401ec2b0_35 *)(local_48)));
    return;
}

int16_t sub_144456850(struct s_144456850_0 *a1)
{
    void *v1, *v2, *v31, *v34, *v45, *v48, *v53, *v58;
    uint128_t v3, v5, v6, v10, v11, v16, v17, v18, v19, v20, v21, v22, v35;
    uint64_t v4, v13, v14, v29, v32, v33, v36, v38, v41, v51, v55, v57, v60, v62;
    uint32_t v7, v30, v50;
    struct s_144456850_33 *v8, *v9, *v27, *v43;
    uint8_t v12, v15;
    struct s_14002dab0_0 *v23;
    struct s_144456850_35 *v24;
    struct s_144456850_36 *v25;
    float v26, v49;
    uint16_t v28, v37, v39, v40, v42, v44, v47, v54, v59;
    struct s_144456850_38 *v46;
    struct s_144456850_40 *v52;
    struct s_144456850_37 *v56, *v61;
    uint64_t local_21d8;
    uint64_t local_21d0;
    uint64_t local_21c8;
    uint64_t local_21c0;
    uint8_t local_21b8[64];
    uint8_t local_2170[16];
    uint8_t local_2158[208];
    uint8_t local_2088[8208];

    __chkstk();
    sub_145487a00(((struct s_1400d0610_32 *)(((char *)((void *)a1)) + 1184)));
    a1->f0x4c0_64 = 0x3f8000003f800000;
    v1 = ((char *)((void *)a1)) + 1232;
    v2 = ((char *)((void *)a1)) + 1264;
    v3 = *(uint128_t *)v2;
    v4 = *(uint64_u *)&g_14abbf348;
    *(v256_u *)local_21b8 = *(v256_u *)v1;
    v5 = *(uint128_t *)v1;
    v6 = *(uint128_t *)(((char *)((void *)a1)) + 1248);
    *(uint128_t *)&local_21b8[32] = v_fsub32x4(v_fmin_x86_32x4(v5, v6), v3);
    *(uint128_t *)&local_21b8[48] = v_fadd32x4(v_fmax_x86_32x4(v5, v6), v3);
    v7 = a1->f0x8_32;
    if (v7 != 2) {
        v8 = (struct s_144456850_33 *)a1->f0x10_64;
        if (__builtin_expect(!!(v8 != NULL), 1)) {
            if ((int32_t)v8->f0x0_32 >= 1) {
                if (v7 == 0) goto L_144456ba7;
                if (v7 != 1) goto L_b8;
                v8->f0x10_16 = 0;
                v8->f0x20_16 = 0;
                v3 = *(uint128_t *)v2;
                goto L_b8;
            }
        }
        if (v7 == 0) {
            v9 = (struct s_144456850_33 *)a1->f0x18_64;
            if (v9 != NULL && (int32_t)v9->f0x0_32 >= 1) goto L_144456ba7;
        }
        a1->f0x8_32 = 2;
    }
L_b8:
    v10 = *(uint128_t *)local_21b8;
    v11 = *(uint128_t *)&local_21b8[16];
    v12 = a1->f0x48c_8;
    v13 = a1->f0x470_64;
    v14 = a1->f0x478_64;
    v15 = a1->f0x493_8;
    *(uint32_u *)&local_2158[128] = 3;
    v16 = v_fsub32x4(v11, v10);
    *(uint128_t *)local_2158 = v10;
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = rsqrtps(v19);
    v21 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20);
    v22 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v19) & v_fmul32x4(v21, v19);
    *(uint128_t *)&local_2158[16] = v_fcmp_une32x4(v22, 0) & v_fmul32x4(v21, v16);
    *(uint128_t *)&local_2158[32] = v22;
    *(uint128_t *)&local_2158[48] = v3;
    *(uint64_u *)&local_2158[144] = v13;
    *(uint64_u *)&local_2158[152] = 0;
    *(uint64_u *)&local_2158[160] = v14;
    *(uint8_t *)&local_2158[168] = v12;
    *(uint32_u *)&local_2158[172] = 0;
    *(uint8_t *)&local_2158[176] = 1;
    *(uint8_t *)&local_2158[177] = v15;
    *(ptr_u *)&local_2158[200] = local_2088;
    *(uint64_u *)&local_2158[192] = 512;
    *(uint64_u *)&local_2088[8192] = 0x3f8000003f800000;
    *(uint64_u *)&local_2088[8200] = 0x3f8000003f800000;
    sub_14559a400(((struct s_14559a400_0 *)(local_2170)), ((struct class_1466228f0 *)(v4)), ((uint64_t)(local_2158)));
    v23 = ((struct s_14002dab0_0 *)(*(ptr_u *)&local_2170[8]));
    v24 = (struct s_144456850_35 *)sub_144e29640(((struct s_144e29640_0 *)(*(uint64_u *)(*(uint64_u *)local_2170 + 0x141a8))), ((struct s_144e29640_1 *)(v23)));
    if (v24 != NULL) {
        v25 = (struct s_144456850_36 *)sub_14010a570(a1);
        for (;;) {
            v26 = v25->f0x20_f32;
            v25->f0x24_f32 = v26;
            v25->f0x1c_16 = 0xffff;
            if (v26 == -3.4028235e38f) break;
            if (a1->f0x8_32 != 1) goto continue_b15;
            v27 = (struct s_144456850_33 *)a1->f0x10_64;
            v28 = v27->f0x10_16;
            if (__builtin_expect(!!(v28 >= v27->f0x12_16), 0)) {
                if (v28 == 0) {
                    v29 = 0;
                } else {
                    v30 = (uint32_t)v28 - 1;
                    v31 = (void *)v27->f0x8_64;
                    v27->f0x10_16 = v30;
                    v27->f0x20_16 = *(uint16_u *)(((char *)(v31)) + ((uint64_t)(uint16_t)v30 << 3) + 4);
                    v29 = v30;
                }
            } else {
                v29 = v28;
            }
            v33 = v24->f0x10_32;
            v32 = v27->f0x20_16;
            v34 = (void *)v27->f0x8_64;
            v27->f0x10_16 = v29 + 1;
            *(uint64_u *)(((char *)(v34)) + ((uint64_t)(uint16_t)v29 << 3)) = (v32 << 32) | v33;
        continue_b15:
            sub_144458b20(a1, local_21b8, v24);
            v35 = v25->f0x20_32;
            *(uint128_t *)&local_2088[8192] = v_fmin_x86_32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), *(uint128_u *)&local_2088[8192]);
            v24 = (struct s_144456850_35 *)sub_14002dab0(v23);
            if (v24 == NULL) break;
        }
    }
    sub_144441020(((struct s_144441020_0 *)(local_2170)));
    *(uint32_u *)&local_2158[196] = 0;
    v36 = *(uint64_u *)&local_2158[200];
    if (__builtin_expect(!!((uint64_t)local_2088 != v36 && v36 != 0), 1)) {
        sub_144d9c130(v36);
    }
    return a1->f0x4ba_16;
L_144456ba7:
    v37 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026);
    if (v37 == 0) {
        v38 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        v39 = *(uint16_u *)v38;
        local_21c0 = v38;
        *(uint16_u *)v38 = (uint32_t)v39 + 1;
        if (v39 == 0) {
            local_21d0 = (uint64_t)&g_14aad4568;
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
        } else {
            local_21d0 = (uint64_t)&g_14aad4568;
        }
    } else {
        local_21c0 = 0;
        local_21d0 = 0;
    }
    v40 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4994);
    if (v40 == 0) {
        v41 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4712;
        v42 = *(uint16_u *)v41;
        local_21c8 = v41;
        *(uint16_u *)v41 = (uint32_t)v42 + 1;
        if (v42 == 0) {
            local_21d8 = (uint64_t)&g_14a95de00;
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95de00)));
        } else {
            local_21d8 = (uint64_t)&g_14a95de00;
        }
    } else {
        local_21d8 = 0;
        local_21c8 = 0;
    }
    v43 = (struct s_144456850_33 *)a1->f0x18_64;
    if (v43 == NULL) {
        v43 = (struct s_144456850_33 *)a1->f0x10_64;
    }
    v44 = v43->f0x10_16;
    if (v44 != 0) {
        v45 = (void *)v43->f0x8_64;
        v46 = (struct s_144456850_38 *)sub_14010a570(a1);
        v47 = v44;
        v48 = v45;
        do {
            v49 = v46->f0x20_f32;
            v46->f0x24_f32 = v49;
            v46->f0x1c_16 = 0xffff;
            if (v49 == -3.4028235e38f) break;
            v50 = *(uint32_u *)v45;
            v51 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v50 << 4);
            if (*(uint16_u *)(v51 + 8) != (uint16_t)(v50 >> 16)) goto continue_b45;
            v52 = ((struct s_14002d130_34 *)(*(ptr_u *)v51));
            if (v52 == NULL) goto continue_b45;
            if ((v_eq64x2(*(uint128_t *)&a1->f0x470_64 & *(uint128_u *)(((char *)((void *)v52)) + 248), 0) & u128(0x8000000000000000, 0x8000000000000000)) != 0) goto continue_b45;
            if (((uint32_t)a1->f0x48c_8 >> ((uint32_t)v52->f0x156_8 & 0x1f)) & 1) {
                sub_144458b20(a1, local_21b8, ((struct s_14002cd70_0 *)(v52)));
                v47 = v43->f0x10_16;
                v48 = (void *)v43->f0x8_64;
            }
        continue_b45:
            v45 = ((char *)(v45)) + 8;
        } while ((uint64_t)v45 != (uint64_t)v48 + ((uint64_t)v47 << 3));
    }
    if (v40 == 0) {
        v53 = (void *)local_21c8;
        v54 = *(uint16_u *)v53;
        *(uint16_u *)v53 = v54 - 1;
        if (v54 == 1) {
            v55 = *(uint64_u *)(local_21d8 + 24);
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                v56 = ((struct s_14027ed50_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v56->f0x1440_8 = 1;
                v57 = sub_1400063f0();
                v56->f0x1438_64 = v57;
            } else {
                v57 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v57 != v55) {
                sub_1402c59f0(((struct s_140007c20_0 *)(local_21d8)));
            }
        }
    }
    if (v37 != 0) {
        return a1->f0x4ba_16;
    }
    v58 = (void *)local_21c0;
    v59 = *(uint16_u *)v58;
    *(uint16_u *)v58 = v59 - 1;
    if (v59 != 1) {
        return a1->f0x4ba_16;
    }
    v60 = *(uint64_u *)(local_21d0 + 24);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
        v61 = ((struct s_14027ed50_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v61->f0x1440_8 = 1;
        v62 = sub_1400063f0();
        v61->f0x1438_64 = v62;
    } else {
        v62 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v62 == v60) {
        return a1->f0x4ba_16;
    }
    sub_1402c59f0(((struct s_140007c20_0 *)(local_21d0)));
    return a1->f0x4ba_16;
}

int16_t sub_144456ea0(struct s_144456ea0_0 *a1)
{
    void *v1, *v35, *v38, *v49, *v52, *v57, *v62;
    uint128_t v2, v3, v4, v5, v8, v9, v13, v14, v19, v20, v21, v22, v23, v24, v25, v26, v39;
    float v6, v30, v53;
    uint64_t v7, v16, v17, v33, v36, v37, v40, v42, v45, v55, v59, v61, v64, v66;
    uint32_t v10, v34, v54;
    struct s_144456ea0_33 *v11, *v12, *v31, *v47;
    uint8_t v15, v18;
    struct s_14002dab0_0 *v27;
    struct s_144456ea0_35 *v28;
    struct s_144456ea0_36 *v29;
    uint16_t v32, v41, v43, v44, v46, v48, v51, v58, v63;
    struct s_144456ea0_38 *v50;
    struct s_144456ea0_40 *v56;
    struct s_144456ea0_37 *v60, *v65;
    uint64_t local_21d8;
    uint64_t local_21d0;
    uint64_t local_21c8;
    uint64_t local_21c0;
    uint8_t local_21b8[64];
    uint8_t local_2170[16];
    uint8_t local_2158[208];
    uint8_t local_2088[8208];

    __chkstk();
    sub_145487a00(((struct s_1400d0610_32 *)(((char *)((void *)a1)) + 1184)));
    a1->f0x4c0_64 = 0x3f8000003f800000;
    v1 = ((char *)((void *)a1)) + 1232;
    v2 = a1->f0x4f4_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = a1->f0x4f0_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = a1->f0x4f0_f32;
    v7 = *(uint64_u *)&g_14abbf348;
    v8 = *(uint128_t *)v1;
    *(v256_u *)local_21b8 = *(v256_u *)v1;
    v9 = *(uint128_t *)(((char *)((void *)a1)) + 1248);
    *(uint128_t *)&local_21b8[32] = v_fmin_x86_32x4(v_fsub32x4(v8, v5), v_fsub32x4(v9, v3));
    *(uint128_t *)&local_21b8[48] = v_fmax_x86_32x4(v_fadd32x4(v8, v5), v_fadd32x4(v9, v3));
    v10 = a1->f0x8_32;
    if (v10 != 2) {
        v11 = (struct s_144456ea0_33 *)a1->f0x10_64;
        if (__builtin_expect(!!(v11 != NULL), 1)) {
            if ((int32_t)v11->f0x0_32 >= 1) {
                if (v10 == 0) goto L_144457212;
                if (v10 != 1) goto L_144456f95;
                v11->f0x10_16 = 0;
                v11->f0x20_16 = 0;
                goto L_144456f95;
            }
        }
        if (v10 == 0) {
            v12 = (struct s_144456ea0_33 *)a1->f0x18_64;
            if (v12 != NULL && (int32_t)v12->f0x0_32 >= 1) goto L_144457212;
        }
        a1->f0x8_32 = 2;
    }
L_144456f95:
    v13 = *(uint128_t *)local_21b8;
    v14 = *(uint128_t *)&local_21b8[16];
    v15 = a1->f0x48c_8;
    v16 = a1->f0x470_64;
    v17 = a1->f0x478_64;
    v18 = a1->f0x493_8;
    v19 = (uint128_t)as_u32(f32_max_x86(v6, as_f32((uint32_t)v3)));
    *(uint32_u *)&local_2158[128] = 3;
    v20 = v_fsub32x4(v14, v13);
    *(uint128_t *)local_2158 = v13;
    v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = rsqrtps(v23);
    v25 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24);
    v26 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v23) & v_fmul32x4(v25, v23);
    *(uint128_t *)&local_2158[16] = v_fcmp_une32x4(v26, 0) & v_fmul32x4(v25, v20);
    *(uint128_t *)&local_2158[32] = v26;
    *(uint128_t *)&local_2158[48] = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    *(uint64_u *)&local_2158[144] = v16;
    *(uint64_u *)&local_2158[152] = 0;
    *(uint64_u *)&local_2158[160] = v17;
    *(uint8_t *)&local_2158[168] = v15;
    *(uint32_u *)&local_2158[172] = 0;
    *(uint8_t *)&local_2158[176] = 1;
    *(uint8_t *)&local_2158[177] = v18;
    *(ptr_u *)&local_2158[200] = local_2088;
    *(uint64_u *)&local_2158[192] = 512;
    *(uint64_u *)&local_2088[8192] = 0x3f8000003f800000;
    *(uint64_u *)&local_2088[8200] = 0x3f8000003f800000;
    sub_14559a400(((struct s_14559a400_0 *)(local_2170)), ((struct class_1466228f0 *)(v7)), ((uint64_t)(local_2158)));
    v27 = ((struct s_14002dab0_0 *)(*(ptr_u *)&local_2170[8]));
    v28 = (struct s_144456ea0_35 *)sub_144e29640(((struct s_144e29640_0 *)(*(uint64_u *)(*(uint64_u *)local_2170 + 0x141a8))), ((struct s_144e29640_1 *)(v27)));
    if (v28 != NULL) {
        v29 = (struct s_144456ea0_36 *)sub_14010a570(a1);
        for (;;) {
            v30 = v29->f0x20_f32;
            v29->f0x24_f32 = v30;
            v29->f0x1c_16 = 0xffff;
            if (v30 == -3.4028235e38f) break;
            if (a1->f0x8_32 != 1) goto continue_b15;
            v31 = (struct s_144456ea0_33 *)a1->f0x10_64;
            v32 = v31->f0x10_16;
            if (__builtin_expect(!!(v32 >= v31->f0x12_16), 0)) {
                if (v32 == 0) {
                    v33 = 0;
                } else {
                    v34 = (uint32_t)v32 - 1;
                    v35 = (void *)v31->f0x8_64;
                    v31->f0x10_16 = v34;
                    v31->f0x20_16 = *(uint16_u *)(((char *)(v35)) + ((uint64_t)(uint16_t)v34 << 3) + 4);
                    v33 = v34;
                }
            } else {
                v33 = v32;
            }
            v37 = v28->f0x10_32;
            v36 = v31->f0x20_16;
            v38 = (void *)v31->f0x8_64;
            v31->f0x10_16 = v33 + 1;
            *(uint64_u *)(((char *)(v38)) + ((uint64_t)(uint16_t)v33 << 3)) = (v36 << 32) | v37;
        continue_b15:
            sub_144457730(a1, local_21b8, v28);
            v39 = v29->f0x20_32;
            *(uint128_t *)&local_2088[8192] = v_fmin_x86_32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), *(uint128_u *)&local_2088[8192]);
            v28 = (struct s_144456ea0_35 *)sub_14002dab0(v27);
            if (v28 == NULL) break;
        }
    }
    sub_144441020(((struct s_144441020_0 *)(local_2170)));
    *(uint32_u *)&local_2158[196] = 0;
    v40 = *(uint64_u *)&local_2158[200];
    if (__builtin_expect(!!((uint64_t)local_2088 != v40 && v40 != 0), 1)) {
        sub_144d9c130(v40);
    }
    return a1->f0x4ba_16;
L_144457212:
    v41 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026);
    if (v41 == 0) {
        v42 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        v43 = *(uint16_u *)v42;
        local_21c0 = v42;
        *(uint16_u *)v42 = (uint32_t)v43 + 1;
        if (v43 == 0) {
            local_21d0 = (uint64_t)&g_14aad4568;
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
        } else {
            local_21d0 = (uint64_t)&g_14aad4568;
        }
    } else {
        local_21c0 = 0;
        local_21d0 = 0;
    }
    v44 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4994);
    if (v44 == 0) {
        v45 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4712;
        v46 = *(uint16_u *)v45;
        local_21c8 = v45;
        *(uint16_u *)v45 = (uint32_t)v46 + 1;
        if (v46 == 0) {
            local_21d8 = (uint64_t)&g_14a95de00;
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95de00)));
        } else {
            local_21d8 = (uint64_t)&g_14a95de00;
        }
    } else {
        local_21d8 = 0;
        local_21c8 = 0;
    }
    v47 = (struct s_144456ea0_33 *)a1->f0x18_64;
    if (v47 == NULL) {
        v47 = (struct s_144456ea0_33 *)a1->f0x10_64;
    }
    v48 = v47->f0x10_16;
    if (v48 != 0) {
        v49 = (void *)v47->f0x8_64;
        v50 = (struct s_144456ea0_38 *)sub_14010a570(a1);
        v51 = v48;
        v52 = v49;
        do {
            v53 = v50->f0x20_f32;
            v50->f0x24_f32 = v53;
            v50->f0x1c_16 = 0xffff;
            if (v53 == -3.4028235e38f) break;
            v54 = *(uint32_u *)v49;
            v55 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v54 << 4);
            if (*(uint16_u *)(v55 + 8) != (uint16_t)(v54 >> 16)) goto continue_b45;
            v56 = ((struct s_14002d130_34 *)(*(ptr_u *)v55));
            if (v56 == NULL) goto continue_b45;
            if ((v_eq64x2(*(uint128_t *)&a1->f0x470_64 & *(uint128_u *)(((char *)((void *)v56)) + 248), 0) & u128(0x8000000000000000, 0x8000000000000000)) != 0) goto continue_b45;
            if (((uint32_t)a1->f0x48c_8 >> ((uint32_t)v56->f0x156_8 & 0x1f)) & 1) {
                sub_144457730(a1, local_21b8, ((struct s_14002cd70_0 *)(v56)));
                v51 = v47->f0x10_16;
                v52 = (void *)v47->f0x8_64;
            }
        continue_b45:
            v49 = ((char *)(v49)) + 8;
        } while ((uint64_t)v49 != (uint64_t)v52 + ((uint64_t)v51 << 3));
    }
    if (v44 == 0) {
        v57 = (void *)local_21c8;
        v58 = *(uint16_u *)v57;
        *(uint16_u *)v57 = v58 - 1;
        if (v58 == 1) {
            v59 = *(uint64_u *)(local_21d8 + 24);
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                v60 = ((struct s_14027ed50_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v60->f0x1440_8 = 1;
                v61 = sub_1400063f0();
                v60->f0x1438_64 = v61;
            } else {
                v61 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v61 != v59) {
                sub_1402c59f0(((struct s_140007c20_0 *)(local_21d8)));
            }
        }
    }
    if (v41 != 0) {
        return a1->f0x4ba_16;
    }
    v62 = (void *)local_21c0;
    v63 = *(uint16_u *)v62;
    *(uint16_u *)v62 = v63 - 1;
    if (v63 != 1) {
        return a1->f0x4ba_16;
    }
    v64 = *(uint64_u *)(local_21d0 + 24);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
        v65 = ((struct s_14027ed50_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v65->f0x1440_8 = 1;
        v66 = sub_1400063f0();
        v65->f0x1438_64 = v66;
    } else {
        v66 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v66 == v64) {
        return a1->f0x4ba_16;
    }
    sub_1402c59f0(((struct s_140007c20_0 *)(local_21d0)));
    return a1->f0x4ba_16;
}

int32_t class_146622d60::vf1(uint64_t a2, void *a3)
{
    struct s_1452f2040_0 *v1;
    void *v2;
    v256_t v3, v4;
    uint64_t v5;
    uint128_t local_98;
    uint8_t local_88[96];

    v1 = (struct s_1452f2040_0 *)sub_144febb80(((void *)(this->f0x8_64)));
    v2 = (void *)this->f0x18_64;
    v3 = *(v256_u *)(((char *)(v2)) + 32);
    v4 = *(v256_u *)(((char *)(v2)) + 64);
    *(v256_u *)local_88 = *(v256_u *)v2;
    *(v256_u *)&local_88[64] = v4;
    *(v256_u *)&local_88[32] = v3;
    local_98 = 0;
    v5 = sub_1408f5d70(v1, ((void *)(this->f0x10_64)), a3, &local_98, ((uint64_t)(local_88)));
    this->f0x20_8 = this->f0x20_8 | (uint8_t)v5;
    return v5;
}

int32_t class_146622dd0::vf1(uint64_t a2, void *a3)
{
    struct s_14531a230_0 *v1;
    void *v2;
    v256_t v3, v4;
    uint64_t v5;
    uint8_t local_88[96];

    v1 = (struct s_14531a230_0 *)sub_144febb80(((void *)(this->f0x8_64)));
    v2 = (void *)this->f0x18_64;
    v3 = *(v256_u *)v2;
    v4 = *(v256_u *)(((char *)(v2)) + 32);
    *(v256_u *)&local_88[64] = *(v256_u *)(((char *)(v2)) + 64);
    *(v256_u *)&local_88[32] = v4;
    *(v256_u *)local_88 = v3;
    v5 = sub_14531a210(v1, ((void *)(this->f0x10_64)), a3, ((uint64_t)(local_88)));
    this->f0x20_8 = this->f0x20_8 | (uint8_t)v5;
    return v5;
}

int8_t sub_1444575e0(void *a1, void *a2, struct s_144457680_2 *a3, void *a4, uint64_t a5)
{
    uint64_t v1;
    uint128_t local_18;

    v1 = a5;
    local_18 = *(uint128_t *)a4;
    return sub_144457680(((uint64_t)(a1)), a2, a3, &local_18, v1);
}

int32_t class_146622dc0::vf1(uint64_t a2, void *a3)
{
    struct s_1414f1030_0 *v1;
    void *v2;
    v256_t v3, v4;
    uint64_t v5;
    uint128_t local_98;
    uint8_t local_88[96];

    v1 = (struct s_1414f1030_0 *)sub_14010a570(((void *)(this->f0x8_64)));
    v2 = (void *)this->f0x18_64;
    v3 = *(v256_u *)(((char *)(v2)) + 32);
    v4 = *(v256_u *)(((char *)(v2)) + 64);
    *(v256_u *)local_88 = *(v256_u *)v2;
    *(v256_u *)&local_88[64] = v4;
    *(v256_u *)&local_88[32] = v3;
    local_98 = 0;
    v5 = sub_1414f0f10(v1, ((void *)(this->f0x10_64)), a3, &local_98, ((uint64_t)(local_88)));
    this->f0x20_8 = this->f0x20_8 | (uint8_t)v5;
    return v5;
}

int8_t sub_144457680(uint64_t a1, void *a2, struct s_144457680_2 *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v4, v5;
    uint64_t v2, v3;
    struct s_14443bed0_3 *v6;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[65];

    v1 = *(uint128_t *)a4;
    v2 = a5;
    v3 = ((uint64_t)(sub_14010a570(((void *)(a1)))));
    *(uint64_u *)local_88 = a1;
    *(uint64_u *)&local_88[8] = v3;
    *(ptr_u *)&local_88[16] = a2;
    *(ptr_u *)&local_88[24] = a3;
    *(uint64_u *)&local_88[32] = v2;
    *(uint128_t *)&local_88[48] = v1;
    *(uint8_t *)&local_88[64] = 0;
    v4 = *(uint128_t *)(v3 + 160);
    v5 = *(uint128_t *)(((char *)(a2)) + 64);
    v6 = (struct s_14443bed0_3 *)a3->f0x130_64;
    local_a8 = *(uint128_t *)(((char *)(a2)) + 48);
    local_98 = v4;
    local_b8 = v5;
    sub_14443bed0(&local_98, &local_a8, &local_b8, v6, ((uint64_t)(local_88)));
    return *(uint8_t *)&local_88[64];
}

void sub_144457730(struct s_144457740_0 *a1, void *a2, struct s_144457740_2 *a3)
{
    sub_144457740(a1, a2, a3); return;
}

void sub_144457740(struct s_144457740_0 *a1, void *a2, struct s_144457740_2 *a3)
{
    uint8_t v1, v6;
    uint64_t v2, v3, v4;
    struct s_144457740_33 *v5;
    struct s_144457a30_2 *v7;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30;
    uint32_t v31;
    uint8_t local_248[64];
    uint8_t local_208[256];
    uint8_t local_108[72];
    uint8_t local_c0[10];

    if (a3->f0x38_64 == 0) {
        v1 = 1;
    } else {
        v1 = (a3->f0x1c_8 & 8) == 0;
    }
    if ((uint8_t)sub_144e4ae00(a1, a3, a1->f0x492_8) == 0) {
        return;
    }
    if (a1->f0x48e_8 == 1) {
        v2 = a1->f0x430_64;
        v3 = a1->f0x438_64;
        if (v2 == 0) {
            v4 = ((fn_t)v3)(a3);
        } else {
            v4 = ((fn_t)v3)(v2, a3);
        }
        if ((uint8_t)v4 == 0) {
            return;
        }
    }
    if ((v1 | (a1->f0x493_8 ^ 1)) != 1 || (a1->f0x494_8 == 1 && (a3->f0x19_8 & 0x10) != 0)) {
        return;
    }
    v5 = ((struct s_14002eb40_35 *)(*(ptr_u *)(a3->f0x8_64 + 32)));
    if (v5->f0x10_8 != 6 || v5->f0x88_64 == 0) {
        if ((a1->f0x480_64 & a3->f0xf8_64) != 0) {
            return;
        }
    }
    v6 = *(uint8_t *)(((char *)(sub_14010a570(a1))) + 31);
    v7 = (struct s_144457a30_2 *)sub_1451d7080(v6, v5, ((struct class_14667b090 *)(local_208)));
    v8 = *(uint128_t *)(((char *)((void *)a3)) + 80);
    v9 = *(uint128_t *)(((char *)((void *)a3)) + 128);
    v10 = *(uint128_t *)(((char *)((void *)a3)) + 96);
    v11 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v13 = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v9);
    __chkstk();
    v14 = *(uint128_t *)(((char *)(a2)) + 16);
    v15 = *(uint128_t *)a2;
    v16 = v_shuffle32x4(v8, v11, 0, 4, 1, 5);
    v17 = a1->f0x4f4_32;
    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    v19 = a1->f0x4f0_32;
    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    v21 = v_shuffle32x4(v10, 0, 0, 4, 1, 5);
    *(uint64_u *)local_c0 = 0xffffffff00000000;
    *(uint16_u *)&local_c0[8] = 0xffff;
    v22 = v_shuffle32x4(v_shuffle32x4(v8, v11, 2, 6, 3, 7), v_shuffle32x4(v10, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v23 = v_shuffle32x4(v16, v21, 0, 4, 1, 5);
    v24 = v_shuffle32x4(v16, v21, 2, 6, 3, 7);
    v25 = v_fsub32x4(v14, v13);
    v26 = v_fsub32x4(v15, v13);
    v27 = (uint32_t)v25;
    v28 = v_fmuladd32x4(v22, v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v24, v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v23)));
    v29 = (uint32_t)v26;
    v30 = v_fmuladd32x4(v22, v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_fmuladd32x4(v24, v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_fmul32x4(v23, v_shuffle32x4(v29, v29, 0, 0, 0, 0))));
    *(uint128_t *)local_248 = v30;
    *(uint128_t *)&local_248[16] = v28;
    *(uint128_t *)&local_248[32] = v_fmin_x86_32x4(v_fsub32x4(v30, v20), v_fsub32x4(v28, v18));
    *(uint128_t *)&local_248[48] = v_fmax_x86_32x4(v_fadd32x4(v30, v20), v_fadd32x4(v28, v18));
    v31 = a3->f0x10_32;
    *(uint128_t *)local_108 = v8;
    *(uint128_t *)&local_108[16] = v10;
    *(uint128_t *)&local_108[32] = v11;
    *(uint128_t *)&local_108[48] = v13;
    *(ptr_u *)&local_108[64] = a3;
    sub_14031bc70(((struct s_14031bc70_0 *)(local_c0)), v31);
    sub_144457a20(a1, local_248, v7, ((struct s_140055dd0_32 *)(local_108)));
    return;
}

void sub_144457a20(struct s_144457a40_0 *a1, void *a2, struct s_144457a30_2 *a3, struct s_144458360_3 *a4)
{
    sub_144457a30(a1, a2, a3, a4); return;
}

void sub_144457a30(struct s_144457a40_0 *a1, void *a2, struct s_144457a30_2 *a3, struct s_144458360_3 *a4)
{
    if (a3->f0x10_8 != 6) {
        sub_144458360(a1, a2, a3, a4); return;
    }
    sub_144457a40(a1, a2, ((struct s_141190aa0_2 *)(a3)), a4); return;
}

void sub_144457a40(struct s_144457a40_0 *a1, void *a2, struct s_144457a40_2 *a3, void *a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t ymm11h;
    uint16_t v1, v57, v72;
    uint64_t v2, v3, v4, v5, v6, v10, v15, v16, v19, v20, v21, v24, v25, v26, v29, v37, v39, v40, v41,
        v44, v45, v46, v49, v56, v61, v65, v69, v77, v84, v85, v113;
    uint128_t v7, v13, v23, v28, v31, v43, v48, v60, v75, v78, v79, v80, v81, v87, v88, v91, v92, v93,
        v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110,
        v111;
    v256_t v8, v9, v11, v12, v14, v17, v18, v22, v27, v30, v32, v33, v34, v35, v36, v38, v42, v47, v50,
        v51, v52, v53, v54, v55, v63, v64;
    uint32_t v58, v59, v71, v83, v112, v114;
    void *v62, *v68, *v74, *v76, *v89, *v90;
    struct s_144457a40_32 *v66;
    struct s_144457a40_33 *v67;
    float v70;
    struct s_144458360_2 *v73;
    struct s_144457a40_35 *v82, *v86;
    uint128_t local_1a8;
    uint128_t local_198;
    uint64_t local_180;
    uint8_t local_178[144];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = a3->f0x9a_16;
    v2 = a3->f0xa0_64;
    *(ptr_u *)&local_178[112] = a4;
    v3 = (uint64_t)v1 << 1;
    v4 = (uint32_t)(v3 + 15) & 0xfffffff0;
    __chkstk();
    v5 = (uint64_t)&local_1a8 - v4;
    *(ptr_u *)&local_178[128] = a1;
    *(uint64_u *)&local_178[120] = v5;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        if (v1 == 0) {
            *(uint32_u *)&local_178[140] = 0;
            return;
        }
        v6 = v5 + v3 - 2;
        v7 = v_eq32x4(xmm7, xmm7);
        v8 = concat256_128(ymm11h, xmm11);
        v9 = v_eq32x8(v8, v8);
        v10 = -(uint64_t)((uint32_t)((uint64_t)v1 + 15) & 0xfffffff0);
        v11 = zext256_64((uint64_t)v1 - 1);
        v12 = v_shuffle64x4(v11, v11, 0, 0, 0, 0);
        v13 = trunc128_256(v12) ^ u128(0x8000000000000000, 0x8000000000000000);
        v14 = xor256(v12, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v15 = 0;
        v16 = 0;
        do {
            v17 = v_shuffle64x4(zext256_64(v15), zext256_64(v15), 0, 0, 0, 0);
            v18 = or256(v17, v256(0x3, 0x2, 0x1, 0x0));
            v19 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v18) ^ u128(0x8000000000000000, 0x8000000000000000), v13));
            v20 = v_truncsats32to16x4((((uint128_t)v19 << 64) | v19) ^ v7);
            v21 = v_truncsats16to8x8(((uint128_t)v20 << 64) | v20);
            if (((uint8_t)v21 & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1)) = v1 + v16 - 1;
            }
            if (__builtin_expect(!!(((uint8_t)(v21 >> 8) & 1) != 0), 0)) {
                *(uint16_u *)(v6 + (v16 << 1) - 2) = v1 + v16 - 2;
            }
            v22 = v_sgt64x4(xor256(v18, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14);
            v23 = extract32_256(v_shuffle16x16(v22, v22, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v24 = v_truncsats32to16x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0) ^ v7);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v24 << 64) | v24) >> 16) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 4) = v1 + v16 - 3;
            }
            v25 = v_truncsats32to16x4(extract128_256(v22, 128));
            v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v7);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v26 << 64) | v26) >> 24) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 6) = v1 + v16 - 4;
            }
            v27 = or256(v17, v256(0x7, 0x6, 0x5, 0x4));
            v28 = v_sgt64x2(trunc128_256(v27) ^ u128(0x8000000000000000, 0x8000000000000000), v13);
            v29 = v_truncsats32to16x4(v28);
            v30 = zext256_128((((uint128_t)v29 << 64) | v29) ^ v7);
            v31 = v_truncsats32to16x8(v12);
            v32 = concat256_128(v31, v_truncsats32to16x8(v_shuffle64x4(v30, v30, 1, 1, 1, 1)));
            if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v32, v32, 0, 2, 1, 3), 128)) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 8) = v1 + v16 - 5;
            }
            v33 = zext256_128(v_shuffle16x8(v28, v28, 0, 1, 2, 3, 4, 5, 4, 6) ^ v7);
            v34 = concat256_128(v31, v_truncsats32to16x8(v_shuffle64x4(v33, v33, 1, 1, 1, 1)));
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v34, v34, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 10) = v1 + v16 - 6;
            }
            v35 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v27, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)), v31);
            v36 = concat256_128(v31, v_truncsats32to16x8(xor256(v_shuffle64x4(v35, v35, 0, 2, 1, 3), v9)));
            v37 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v36, v36, 0, 2, 1, 3), 128));
            if (((uint8_t)(v37 >> 16) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 12) = v1 + v16 - 7;
            }
            if (((uint8_t)(v37 >> 24) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 14) = v1 + v16 - 8;
            }
            v38 = or256(v17, v256(0xb, 0xa, 0x9, 0x8));
            v39 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v38) ^ u128(0x8000000000000000, 0x8000000000000000), v13));
            v40 = v_truncsats32to16x4((((uint128_t)v39 << 64) | v39) ^ v7);
            v41 = v_truncsats16to8x8(((uint128_t)v40 << 64) | v40);
            if (((uint8_t)(v41 >> 32) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 16) = v1 + v16 - 9;
            }
            if (((uint8_t)(v41 >> 40) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 18) = v1 + v16 - 10;
            }
            v42 = v_sgt64x4(xor256(v38, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14);
            v43 = extract32_256(v_shuffle16x16(v42, v42, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v44 = v_truncsats32to16x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0) ^ v7);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v44 << 64) | v44) >> 48) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 20) = v1 + v16 - 11;
            }
            v45 = v_truncsats32to16x4(extract128_256(v42, 128));
            v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v7);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v46 << 64) | v46) >> 56) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 22) = v1 + v16 - 12;
            }
            v47 = or256(v17, v256(0xf, 0xe, 0xd, 0xc));
            v48 = v_sgt64x2(trunc128_256(v47) ^ u128(0x8000000000000000, 0x8000000000000000), v13);
            v49 = v_truncsats32to16x4(v48);
            v50 = zext256_128((((uint128_t)v49 << 64) | v49) ^ v7);
            v51 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v50, v50, 1, 1, 1, 1)), v31);
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v51, v51, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 24) = v1 + v16 - 13;
            }
            v52 = zext256_128(v_shuffle16x8(v48, v48, 0, 1, 2, 3, 4, 5, 4, 6) ^ v7);
            v53 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v52, v52, 1, 1, 1, 1)), v31);
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v53, v53, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 26) = v1 + v16 - 14;
            }
            v54 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v47, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)), v31);
            v55 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v54, v54, 0, 2, 1, 3), v9)), v31);
            v56 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v55, v55, 0, 2, 1, 3), 128));
            if (((uint8_t)(v56 >> 48) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 28) = v1 + v16 - 15;
            }
            if (((uint8_t)(v56 >> 56) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 30) = v1 + v16 - 16;
            }
            v16 = v16 - 16;
            v15 = v15 + 16;
        } while (v10 != v16);
        v57 = v1;
    } else {
        *(uint32_u *)&local_178[8] = 0;
        *(uint8_t *)&local_178[12] = 0;
        *(uint64_u *)local_178 = v5;
        *(uint16_u *)&local_178[8] = v1;
        local_180 = (uint64_t)local_178;
        v58 = a1->f0x4f0_32;
        v59 = a1->f0x4f4_32;
        v60 = *(uint128_t *)a2;
        local_198 = *(uint128_t *)(((char *)(a2)) + 16);
        local_1a8 = v60;
        *(ptr_u *)(v5 - 8) = &local_180;
        *(uint64_u *)(v5 - 16) = v2;
        sub_1420f2c30(v58, v59, &local_1a8, &local_198, __unset(stack_28), __unset(stack_30));
        v57 = *(uint16_u *)&local_178[10];
        if (*(uint8_t *)&local_178[12] == 1) {
            v61 = *(uint64_u *)local_178;
            if (v61 != 0) {
                sub_144d9c130(v61);
            }
        }
        a1 = ((struct s_140095710_0 *)(*(ptr_u *)&local_178[128]));
    }
    v62 = *(ptr_u *)&local_178[112];
    v63 = *(v256_u *)v62;
    v64 = *(v256_u *)(((char *)(v62)) + 32);
    *(v256_u *)&local_178[64] = *(v256_u *)(((char *)(v62)) + 64);
    *(v256_u *)&local_178[32] = v64;
    *(v256_u *)local_178 = v63;
    __chkstk();
    v65 = v5 - 64;
    if (v57 == 0) {
        *(uint32_u *)&local_178[140] = 0;
        return;
    }
    *(ptr_u *)&local_178[104] = a2;
    v66 = (struct s_144457a40_32 *)sub_14010a570(a1);
    v67 = ((struct s_140095710_0 *)(*(ptr_u *)&local_178[128]));
    v68 = *(ptr_u *)&local_178[120];
    *(uint32_u *)&local_178[140] = 0;
    v69 = 0;
    do {
        if ((v66->f0x1f_8 & 3) != 1) {
            v70 = as_f32(v66->f0x24_32);
        } else {
            v71 = v66->f0x20_32;
            v66->f0x24_32 = v71;
            v66->f0x1c_16 = 0xffff;
            v70 = as_f32(v71);
        }
        if (v70 == -3.4028235e38f) {
            return;
        }
        v72 = *(uint16_u *)(((char *)(v68)) + (v69 << 1));
        v73 = ((struct s_1401134e0_2 *)(*(ptr_u *)(a3->f0x70_64 + ((uint64_t)v72 << 3))));
        if (v73 == NULL) goto continue_b62;
        v74 = (void *)a3->f0x88_64;
        if (__builtin_expect(!!(v74 != NULL), 1)) {
            v75 = *(uint128_u *)(((char *)(v74)) + ((uint32_t)v72 << 4));
            v76 = *(ptr_u *)(*(uint64_u *)&local_178[112] + 64);
            if (v76 != NULL) {
                v75 = v75 & *(uint128_u *)(((char *)(v76)) + 248);
            }
            if ((v_eq64x2(v75 & *(uint128_u *)(((char *)((void *)v67)) + 1136), 0) & u128(0x8000000000000000, 0x8000000000000000)) != 0 || (v67->f0x480_64 & (uint64_t)v75) != 0) goto continue_b62;
        }
        v77 = a3->f0x78_64 + ((uint32_t)v72 << 6);
        v78 = *(uint128_t *)v77;
        v79 = *(uint128_t *)(v77 + 16);
        v80 = *(uint128_t *)(v77 + 32);
        v81 = *(uint128_t *)(v77 + 48);
        v82 = ((struct s_140003340_34 *)(*(ptr_u *)&local_178[64]));
        if (v82 == NULL) {
            v83 = *(uint32_u *)&local_178[72];
            v84 = ((uint64_t)v83 & 0xffffffffffff0000) | 0xffff;
            v85 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v83 << 4);
            if (*(uint16_u *)(v85 + 8) == (uint16_t)(v83 >> 16)) {
                v86 = ((struct s_140003340_34 *)(*(ptr_u *)v85));
                if (v86 != NULL && v86->f0x10_32 != 0) {
                    if (v72 != 0xfffe) {
                        v84 = sub_1401c0010(v86, v72);
                        v67 = ((struct s_140095710_0 *)(*(ptr_u *)&local_178[128]));
                    } else {
                        v84 = ((uint64_t)v83 & 0xffffffffffff0000) | 0xfffe;
                    }
                }
            }
        } else {
            v84 = sub_1401c0010(v82, v72);
            v67 = ((struct s_140095710_0 *)(*(ptr_u *)&local_178[128]));
        }
        v87 = (uint32_t)v78;
        v88 = (uint32_t)v81;
        v89 = *(ptr_u *)&local_178[112];
        *(uint64_u *)&local_178[72] = ((uint64_t)(uint16_t)v84 << 32) | *(uint32_u *)&local_178[72] | 0xffff000000000000;
        v90 = *(ptr_u *)&local_178[104];
        v91 = *(uint128_t *)v89;
        v92 = *(uint128_t *)(((char *)(v89)) + 16);
        v93 = *(uint128_t *)(((char *)(v89)) + 32);
        v94 = v_fmuladd32x4(v91, v_shuffle32x4(v88, v88, 0, 0, 0, 0), *(uint128_u *)(((char *)(v89)) + 48));
        v95 = (uint32_t)v79;
        v96 = (uint32_t)v80;
        *(uint128_t *)local_178 = v_fmuladd32x4(v93, v_shuffle32x4(v78, v78, 2, 2, 6, 6), v_fmuladd32x4(v92, v_shuffle32x4(v78, v78, 1, 1, 5, 5), v_fmul32x4(v91, v_shuffle32x4(v87, v87, 0, 0, 0, 0))));
        *(uint128_t *)&local_178[16] = v_fmuladd32x4(v93, v_shuffle32x4(v79, v79, 2, 2, 6, 6), v_fmuladd32x4(v92, v_shuffle32x4(v79, v79, 1, 1, 5, 5), v_fmul32x4(v91, v_shuffle32x4(v95, v95, 0, 0, 0, 0))));
        v97 = v_shuffle32x4(v78, v80, 0, 4, 1, 5);
        *(uint128_t *)&local_178[32] = v_fmuladd32x4(v93, v_shuffle32x4(v80, v80, 2, 2, 6, 6), v_fmuladd32x4(v92, v_shuffle32x4(v80, v80, 1, 1, 5, 5), v_fmul32x4(v91, v_shuffle32x4(v96, v96, 0, 0, 0, 0))));
        v98 = v_shuffle32x4(v79, 0, 0, 4, 1, 5);
        v99 = v_shuffle32x4(v_shuffle32x4(v78, v80, 2, 6, 3, 7), v_shuffle32x4(v79, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v100 = v_shuffle32x4(v97, v98, 0, 4, 1, 5);
        v101 = v_shuffle32x4(v97, v98, 2, 6, 3, 7);
        *(uint128_t *)&local_178[48] = v_fmuladd32x4(v93, v_shuffle32x4(v81, v81, 2, 2, 6, 6), v_fmuladd32x4(v92, v_shuffle32x4(v81, v81, 1, 1, 5, 5), v94));
        v102 = v67->f0x4f4_32;
        v103 = v_shuffle32x4(v102, v102, 0, 0, 0, 0);
        v104 = v67->f0x4f0_32;
        v105 = v_shuffle32x4(v104, v104, 0, 0, 0, 0);
        v106 = v_fsub32x4(*(uint128_t *)(((char *)(v90)) + 16), v81);
        v107 = v_fsub32x4(*(uint128_t *)v90, v81);
        v108 = (uint32_t)v106;
        v109 = v_fmuladd32x4(v99, v_shuffle32x4(v106, v106, 2, 2, 6, 6), v_fmuladd32x4(v101, v_shuffle32x4(v106, v106, 1, 1, 5, 5), v_fmul32x4(v100, v_shuffle32x4(v108, v108, 0, 0, 0, 0))));
        v110 = (uint32_t)v107;
        v111 = v_fmuladd32x4(v99, v_shuffle32x4(v107, v107, 2, 2, 6, 6), v_fmuladd32x4(v101, v_shuffle32x4(v107, v107, 1, 1, 5, 5), v_fmul32x4(v100, v_shuffle32x4(v110, v110, 0, 0, 0, 0))));
        *(uint128_t *)v65 = v111;
        v112 = v67->f0x4f0_32;
        *(uint128_t *)(v5 - 48) = v109;
        *(uint128_t *)(v5 - 32) = v_fmin_x86_32x4(v_fsub32x4(v111, v105), v_fsub32x4(v109, v103));
        *(uint128_t *)(v5 - 16) = v_fmax_x86_32x4(v_fadd32x4(v111, v105), v_fadd32x4(v109, v103));
        if ((uint8_t)sub_1453c2610(v112, v103, ((void *)(v65)), v73) == 0) {
            v113 = sub_144458360(v67, ((void *)(v65)), v73, ((struct s_140055dd0_32 *)(local_178)));
            v114 = *(uint32_u *)&local_178[140];
            *(uint32_u *)&local_178[140] = ((uint64_t)v114 & 0xffffffffffffff00) | ((uint8_t)v114 | (uint8_t)v113);
        }
        v68 = *(ptr_u *)&local_178[120];
    continue_b62:
        v69 = v69 + 1;
    } while (v57 != v69);
    return;
}

int32_t sub_144458360(struct s_144458360_0 *a1, void *a2, struct s_144458360_2 *a3, struct s_144458360_3 *a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint64_t v1, v2, v3, v4, v5, v7, v11, v12, v16, v17, v20, v25, v29, v31;
    uint8_t v6, v8, v9;
    int32_t v10;
    uint128_t v13, v14, v18, v21, v22;
    void *v15, *v27;
    struct s_144458750_2 *v19;
    struct s_144458360_32 *v23;
    uint16_t v24, v26, v28, v30;
    uint32_t v32;
    struct s_144458360_33 *v33;
    uint8_t local_1978[16];
    uint8_t local_1968[6312];
    uint8_t local_c0[33];
    uint128_t local_98;
    uint8_t local_88[48];
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    __chkstk();
    local_58 = xmm6;
    if (__builtin_expect(!!(a1->f0x48f_8 == 1), 0)) {
        v1 = a4->f0x48_64;
        v2 = a1->f0x450_64;
        v3 = a1->f0x458_64;
        if (v2 == 0) {
            v4 = ((fn_t)v3)(v1, v1);
        } else {
            v4 = ((fn_t)v3)(v2, v1);
        }
        if ((uint8_t)v4 == 0) {
            v5 = 0;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
    }
    v6 = a3->f0x10_8;
    if (v6 > 14) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    switch ((uint64_t)v6) {
    case 0: case 1: case 2: case 3: case 8: case 9: case 13: case 14:
        v7 = sub_14077ee10(((struct s_1400d0610_32 *)(((char *)((void *)a1)) + 1184)), a2, ((struct class_14667bba0 *)(a3)), a4);
        break;
    case 4:
        v8 = a1->f0x491_8;
        v9 = v8;
        if (v8 == 0) {
            v10 = a3->f0xd0_32;
            v11 = (int64_t)v10 << 4;
            __chkstk();
            v12 = (uint64_t)local_1968 - v11;
            if (v10 >= 1) {
                v13 = *(uint128_u *)(((char *)((void *)a3)) + 144);
                v14 = *(uint128_u *)(((char *)((void *)a3)) + 160);
                v15 = (void *)(a3->f0xb0_64 + (int64_t)v10 * 6 - 2);
                v16 = (int64_t)v10 + 1;
                v17 = (uint64_t)local_1978;
                do {
                    v16 = v16 - 1;
                    v18 = insert128((uint128_t)*(uint32_u *)(((char *)(v15)) - 4), *(uint16_u *)v15, 32, 16);
                    *(uint128_t *)v17 = v_fconvert64to32x4(v_fmuladd64x4(v_fconvert32to64x4(v_shuffle32x4(v13, v13, 0, 1, 2, 0)), v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v18, v18, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v14, v14, 0, 1, 2, 0))));
                    v15 = ((char *)(v15)) - 6;
                    v17 = v17 - 16;
                } while (v16 > 1);
            }
            v19 = (struct s_144458750_2 *)sub_14010a570(a1);
            *(uint64_u *)(v12 - 16) = v12;
            *(ptr_u *)(v12 - 8) = a4;
            v20 = sub_144458750(a2, a1, v19, ((struct s_1408f5b50_3 *)(a3)), __unset(stack_28), __unset(stack_30));
            v9 = a1->f0x491_8;
            v5 = (uint32_t)v20;
        } else {
            v5 = 0;
        }
        if ((v9 & 1) == 0) {
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (uint8_t)sub_14077ee10(((struct s_1400d0610_32 *)(((char *)((void *)a1)) + 1184)), a2, ((struct class_14667bba0 *)(a3)), a4));
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    case 5:
        if (__builtin_expect(!!(a3->f0x142_8 != 1), 0)) {
            v21 = 0;
        } else {
            v22 = (uint128_t)as_u32(a3->f0x2c_f32 - a1->f0x488_f32);
            v21 = v_fmax_x86_32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), 0);
        }
        v23 = (struct s_144458360_32 *)a1->f0x18_64;
        if (v23 == NULL) {
            v23 = (struct s_144458360_32 *)a1->f0x10_64;
        }
        if (a1->f0x8_32 == 0 && (int32_t)v23->f0x0_32 >= 2) {
            v24 = v23->f0x26_16;
            v25 = v23->f0x8_64 + ((uint64_t)v24 << 3);
            v26 = *(uint16_u *)(v25 + 4);
            v27 = ((char *)((void *)v23)) + 32;
            if (*(uint16_u *)((uint32_t)v23->f0x10_16 - 1 == v24 ? (uint64_t)v27 : v25 + 12) == v26) {
                v5 = 0;
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
            }
            *(ptr_u *)&local_88[40] = a1;
            *(ptr_u *)&local_88[24] = v27;
            *(uint64_u *)&local_88[32] = ((uint64_u)(sub_14010a570(((void *)(*(uint64_u *)&local_88[40])))));
            v28 = v26;
            v29 = 0;
            v5 = 0;
            do {
                *(uint128_t *)local_88 = v21;
                v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (uint8_t)sub_140782d10(((struct s_140782d10_0 *)(*(uint64_u *)&local_88[40])), *(uint64_u *)&local_88[32], a2, *(uint16_u *)(((uint64_t)v28 << 1) + v23->f0x18_64 + (v29 << 1)), ((uint64_t)(a3)), ((uint64_t)(local_88)), ((uint64_t)(a4))));
                v30 = v23->f0x26_16;
                v29 = v29 + 1;
                v31 = v23->f0x8_64 + ((uint64_t)v30 << 3);
                v32 = *(uint32_u *)(v31 + 4);
                v28 = v32;
            } while (v29 < (uint16_t)(*(uint32_u *)((uint32_t)v23->f0x10_16 - 1 == v30 ? *(uint64_u *)&local_88[24] : v31 + 12) - v32));
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        local_98 = v21;
        v7 = sub_144458960(a1, a2, ((struct s_1401dc4a0_44 *)(a3)), &local_98, ((uint64_t)(a4)));
        break;
    case 6: case 7: case 10: case 12:
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    case 11:
        sub_1447d13e0(((struct s_1447d13e0_0 *)(local_1968)), a3);
        *(ptr_u *)local_c0 = (void *)&g_146622db0;
        *(ptr_u *)&local_c0[8] = a1;
        *(ptr_u *)&local_c0[16] = a2;
        *(ptr_u *)&local_c0[24] = a4;
        *(uint8_t *)&local_c0[32] = 0;
        v33 = (struct s_144458360_33 *)sub_14010a570(a1);
        sub_144456560(v33->f0x50_32, v33->f0x54_32, a2, ((struct s_140050480_35 *)(local_1968)));
        sub_1447d1960(((struct s_1447d1960_0 *)(local_1968)));
        sub_1447d27e0(((struct s_1447d27e0_0 *)(local_1968)), local_c0);
        v5 = ((uint64_t)local_1968 & 0xffffffffffffff00) | *(uint8_t *)&local_c0[32];
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    default:
        __unreachable();
    }
    v5 = (uint32_t)v7;
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}

int32_t sub_144458750(void *a1, void *a2, struct s_144458750_2 *a3, struct s_144458750_3 *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v7, *v16;
    v256_t v2, v3;
    uint16_t v4;
    uint64_t v5, v8, v9, v10, v11, v13, v14, v15;
    float v6, v17;
    struct s_144458750_33 *v12;
    bool v18;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint128_t local_118;
    uint8_t local_108[48];
    uint8_t local_d8[104];

    v1 = (void *)a6;
    local_128 = (uint64_t)a2;
    local_120 = (uint64_t)a1;
    v2 = *(v256_u *)v1;
    v3 = *(v256_u *)(((char *)(v1)) + 32);
    *(v256_u *)&local_d8[64] = *(v256_u *)(((char *)(v1)) + 64);
    *(v256_u *)&local_d8[32] = v3;
    *(v256_u *)local_d8 = v2;
    v4 = a4->f0xd4_16;
    if (v4 == 0) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v6 = a3->f0x24_f32;
    if (v6 == -3.4028235e38f) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v7 = (void *)a5;
    local_130 = *(uint64_u *)&local_d8[64];
    v8 = 8;
    v9 = 0;
    v5 = 0;
    do {
        v10 = a4->f0x88_64 + v8;
        *(uint128_t *)local_108 = *(uint128_t *)(((char *)(v7)) + ((uint32_t)*(uint16_u *)(v10 - 4) << 4));
        *(uint128_t *)&local_108[16] = *(uint128_t *)(((char *)(v7)) + ((uint32_t)*(uint16_u *)(v10 - 2) << 4));
        *(uint128_t *)&local_108[32] = *(uint128_t *)(((char *)(v7)) + ((uint32_t)*(uint16_u *)v10 << 4));
        v11 = *(uint64_u *)(a4->f0xf0_64 + ((uint64_t)*(uint8_t *)(a4->f0x118_64 + v9) << 3));
        if (__builtin_expect(!!(*(uint8_t *)(local_128 + 1168) == 1), 0)) {
            v12 = (struct s_144458750_33 *)local_128;
            v13 = v12->f0x460_64;
            v14 = v12->f0x468_64;
            if (v13 == 0) {
                v15 = ((fn_t)v14)(local_130, a4, (uint32_t)v9, v11);
            } else {
                v15 = ((fn_t)v14)(v13, local_130, a4, (uint32_t)v9, v11);
            }
            if ((uint8_t)v15 == 0) goto L_b6;
        }
        v16 = (void *)local_120;
        *(uint16_u *)&local_d8[78] = v9;
        *(uint64_u *)&local_d8[96] = v11;
        local_118 = 0;
        v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (uint8_t)sub_1417dd7b0(a3, v16, local_108, &local_118, ((uint64_t)(local_d8))));
    L_b6:
        v9 = v9 + 1;
        if (v9 >= v4) {
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        v17 = a3->f0x24_f32;
        v8 = v8 + 16;
        v18 = f32_unordered(v17, -3.4028235e38f);
    } while (f32_lessgreater(v17, -3.4028235e38f) || v18);
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}

int8_t sub_144458960(void *a1, void *a2, struct s_144458a00_2 *a3, void *a4, uint64_t a5)
{
    uint64_t v1;
    uint128_t local_18;

    v1 = a5;
    local_18 = *(uint128_t *)a4;
    return sub_144458a00(((uint64_t)(a1)), a2, a3, &local_18, v1);
}

int32_t class_146622db0::vf1(uint64_t a2, void *a3)
{
    struct s_1417dd7b0_0 *v1;
    void *v2;
    v256_t v3, v4;
    uint64_t v5;
    uint128_t local_98;
    uint8_t local_88[96];

    v1 = (struct s_1417dd7b0_0 *)sub_14010a570(((void *)(this->f0x8_64)));
    v2 = (void *)this->f0x18_64;
    v3 = *(v256_u *)(((char *)(v2)) + 32);
    v4 = *(v256_u *)(((char *)(v2)) + 64);
    *(v256_u *)local_88 = *(v256_u *)v2;
    *(v256_u *)&local_88[64] = v4;
    *(v256_u *)&local_88[32] = v3;
    local_98 = 0;
    v5 = sub_1417dd7b0(v1, ((void *)(this->f0x10_64)), a3, &local_98, ((uint64_t)(local_88)));
    this->f0x20_8 = this->f0x20_8 | (uint8_t)v5;
    return v5;
}

int8_t sub_144458a00(uint64_t a1, void *a2, struct s_144458a00_2 *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v6;
    uint64_t v2, v7;
    struct s_144458a00_32 *v3;
    int32_t v4, v5;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[65];

    v1 = *(uint128_t *)a4;
    v2 = a5;
    v3 = (struct s_144458a00_32 *)sub_14010a570(((void *)(a1)));
    *(uint64_u *)local_88 = a1;
    *(ptr_u *)&local_88[8] = v3;
    *(ptr_u *)&local_88[16] = a2;
    *(ptr_u *)&local_88[24] = a3;
    *(uint64_u *)&local_88[32] = v2;
    *(uint128_t *)&local_88[48] = v1;
    *(uint8_t *)&local_88[64] = 0;
    v4 = v3->f0x50_32;
    v5 = v3->f0x54_32;
    v6 = *(uint128_t *)a2;
    v7 = a3->f0x130_64;
    local_a8 = *(uint128_t *)(((char *)(a2)) + 16);
    local_98 = v6;
    sub_140782650(v4, v5, &local_98, &local_a8, v7, ((uint64_t)(local_88)));
    return *(uint8_t *)&local_88[64];
}

int32_t class_146622da0::vf1(uint64_t a2, void *a3)
{
    struct s_1453e75f0_0 *v1;
    void *v2, *v5;
    v256_t v3, v4;
    uint64_t v6;
    uint128_t local_98;
    uint8_t local_88[96];

    v1 = (struct s_1453e75f0_0 *)sub_144febb80(((void *)(this->f0x8_64)));
    v2 = (void *)this->f0x18_64;
    v3 = *(v256_u *)(((char *)(v2)) + 32);
    v4 = *(v256_u *)(((char *)(v2)) + 64);
    *(v256_u *)local_88 = *(v256_u *)v2;
    *(v256_u *)&local_88[64] = v4;
    *(v256_u *)&local_88[32] = v3;
    v5 = (void *)this->f0x10_64;
    local_98 = 0;
    v6 = sub_1453e75f0(v1, v5, a3, &local_98, ((uint64_t)(local_88)));
    this->f0x20_8 = this->f0x20_8 | (uint8_t)v6;
    return v6;
}

void sub_144458b20(struct s_144458b30_0 *a1, void *a2, struct s_144458b30_2 *a3)
{
    sub_144458b30(a1, a2, a3); return;
}

void sub_144458b30(struct s_144458b30_0 *a1, void *a2, struct s_144458b30_2 *a3)
{
    uint8_t v1, v6;
    uint64_t v2, v3, v4;
    struct s_144458b30_33 *v5;
    struct s_144458e00_2 *v7;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27;
    uint32_t v28;
    uint8_t local_238[64];
    uint8_t local_1f8[256];
    uint8_t local_f8[72];
    uint8_t local_b0[10];

    if (a3->f0x38_64 == 0) {
        v1 = 1;
    } else {
        v1 = (a3->f0x1c_8 & 8) == 0;
    }
    if ((uint8_t)sub_144e4ae00(a1, a3, a1->f0x492_8) == 0) {
        return;
    }
    if (a1->f0x48e_8 == 1) {
        v2 = a1->f0x430_64;
        v3 = a1->f0x438_64;
        if (v2 == 0) {
            v4 = ((fn_t)v3)(a3);
        } else {
            v4 = ((fn_t)v3)(v2, a3);
        }
        if ((uint8_t)v4 == 0) {
            return;
        }
    }
    if ((v1 | (a1->f0x493_8 ^ 1)) != 1 || (a1->f0x494_8 == 1 && (a3->f0x19_8 & 0x10) != 0)) {
        return;
    }
    v5 = ((struct s_14002eb40_35 *)(*(ptr_u *)(a3->f0x8_64 + 32)));
    if (v5->f0x10_8 != 6 || v5->f0x88_64 == 0) {
        if ((a1->f0x480_64 & a3->f0xf8_64) != 0) {
            return;
        }
    }
    v6 = *(uint8_t *)(((char *)(sub_14010a570(a1))) + 31);
    v7 = (struct s_144458e00_2 *)sub_1451d7080(v6, v5, ((struct class_14667b090 *)(local_1f8)));
    v8 = *(uint128_t *)(((char *)((void *)a3)) + 80);
    v9 = *(uint128_t *)(((char *)((void *)a3)) + 128);
    v10 = *(uint128_t *)(((char *)((void *)a3)) + 96);
    v11 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v13 = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v9);
    __chkstk();
    v14 = *(uint128_t *)(((char *)(a2)) + 16);
    v15 = *(uint128_t *)a2;
    v16 = v_shuffle32x4(v8, v11, 0, 4, 1, 5);
    v17 = *(uint128_t *)(((char *)((void *)a1)) + 1264);
    v18 = v_shuffle32x4(v10, 0, 0, 4, 1, 5);
    *(uint64_u *)local_b0 = 0xffffffff00000000;
    *(uint16_u *)&local_b0[8] = 0xffff;
    v19 = v_shuffle32x4(v_shuffle32x4(v8, v11, 2, 6, 3, 7), v_shuffle32x4(v10, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v20 = v_shuffle32x4(v16, v18, 0, 4, 1, 5);
    v21 = v_shuffle32x4(v16, v18, 2, 6, 3, 7);
    v22 = v_fsub32x4(v14, v13);
    v23 = v_fsub32x4(v15, v13);
    v24 = (uint32_t)v22;
    v25 = v_fmuladd32x4(v19, v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v21, v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v20)));
    v26 = (uint32_t)v23;
    v27 = v_fmuladd32x4(v19, v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v21, v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmul32x4(v20, v_shuffle32x4(v26, v26, 0, 0, 0, 0))));
    *(uint128_t *)local_238 = v27;
    *(uint128_t *)&local_238[16] = v25;
    *(uint128_t *)&local_238[32] = v_fsub32x4(v_fmin_x86_32x4(v27, v25), v17);
    *(uint128_t *)&local_238[48] = v_fadd32x4(v_fmax_x86_32x4(v27, v25), v17);
    v28 = a3->f0x10_32;
    *(uint128_t *)local_f8 = v8;
    *(uint128_t *)&local_f8[16] = v10;
    *(uint128_t *)&local_f8[32] = v11;
    *(uint128_t *)&local_f8[48] = v13;
    *(ptr_u *)&local_f8[64] = a3;
    sub_14031bc70(((struct s_14031bc70_0 *)(local_b0)), v28);
    sub_144458df0(a1, local_238, v7, ((struct s_140055dd0_32 *)(local_f8)));
    return;
}

void sub_144458df0(struct s_144459720_0 *a1, void *a2, struct s_144458e00_2 *a3, struct s_144459720_3 *a4)
{
    sub_144458e00(a1, a2, a3, a4); return;
}

void sub_144458e00(struct s_144459720_0 *a1, void *a2, struct s_144458e00_2 *a3, struct s_144459720_3 *a4)
{
    if (a3->f0x10_8 != 6) {
        sub_144459720(a1, a2, a3, a4); return;
    }
    sub_144458e10(a1, a2, ((struct s_14031b360_2 *)(a3)), a4); return;
}

void sub_144458e10(void *a1, void *a2, struct s_144458e10_2 *a3, void *a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t ymm11h;
    uint16_t v1, v57, v71;
    struct s_1451e4830_3 *v2;
    uint64_t v3, v4, v5, v6, v10, v15, v16, v19, v20, v21, v24, v25, v26, v29, v37, v39, v40, v41, v44,
        v45, v46, v49, v56, v60, v64, v68, v76, v83, v84, v108;
    uint128_t v7, v13, v23, v28, v31, v43, v48, v58, v59, v74, v77, v78, v79, v80, v87, v88, v90, v91,
        v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107;
    v256_t v8, v9, v11, v12, v14, v17, v18, v22, v27, v30, v32, v33, v34, v35, v36, v38, v42, v47, v50,
        v51, v52, v53, v54, v55, v62, v63;
    void *v61, *v67, *v73, *v75, *v86, *v89;
    struct s_144458e10_32 *v65;
    struct s_144458e10_33 *v66;
    float v69;
    uint32_t v70, v82, v109;
    struct s_144459720_2 *v72;
    struct s_144458e10_35 *v81, *v85;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint64_t local_180;
    uint8_t local_178[144];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = a3->f0x9a_16;
    *(ptr_u *)&local_178[112] = a4;
    v2 = (struct s_1451e4830_3 *)a3->f0xa0_64;
    v3 = (uint64_t)v1 << 1;
    v4 = (uint32_t)(v3 + 15) & 0xfffffff0;
    __chkstk();
    v5 = (uint64_t)&local_1b8 - v4;
    *(ptr_u *)&local_178[128] = a1;
    *(uint64_u *)&local_178[120] = v5;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        if (v1 == 0) {
            *(uint32_u *)&local_178[140] = 0;
            return;
        }
        v6 = v5 + v3 - 2;
        v7 = v_eq32x4(xmm7, xmm7);
        v8 = concat256_128(ymm11h, xmm11);
        v9 = v_eq32x8(v8, v8);
        v10 = -(uint64_t)((uint32_t)((uint64_t)v1 + 15) & 0xfffffff0);
        v11 = zext256_64((uint64_t)v1 - 1);
        v12 = v_shuffle64x4(v11, v11, 0, 0, 0, 0);
        v13 = trunc128_256(v12) ^ u128(0x8000000000000000, 0x8000000000000000);
        v14 = xor256(v12, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v15 = 0;
        v16 = 0;
        do {
            v17 = v_shuffle64x4(zext256_64(v15), zext256_64(v15), 0, 0, 0, 0);
            v18 = or256(v17, v256(0x3, 0x2, 0x1, 0x0));
            v19 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v18) ^ u128(0x8000000000000000, 0x8000000000000000), v13));
            v20 = v_truncsats32to16x4((((uint128_t)v19 << 64) | v19) ^ v7);
            v21 = v_truncsats16to8x8(((uint128_t)v20 << 64) | v20);
            if (((uint8_t)v21 & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1)) = v1 + v16 - 1;
            }
            if (((uint8_t)(v21 >> 8) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 2) = v1 + v16 - 2;
            }
            v22 = v_sgt64x4(xor256(v18, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14);
            v23 = extract32_256(v_shuffle16x16(v22, v22, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v24 = v_truncsats32to16x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0) ^ v7);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v24 << 64) | v24) >> 16) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 4) = v1 + v16 - 3;
            }
            v25 = v_truncsats32to16x4(extract128_256(v22, 128));
            v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v7);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v26 << 64) | v26) >> 24) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 6) = v1 + v16 - 4;
            }
            v27 = or256(v17, v256(0x7, 0x6, 0x5, 0x4));
            v28 = v_sgt64x2(trunc128_256(v27) ^ u128(0x8000000000000000, 0x8000000000000000), v13);
            v29 = v_truncsats32to16x4(v28);
            v30 = zext256_128((((uint128_t)v29 << 64) | v29) ^ v7);
            v31 = v_truncsats32to16x8(v12);
            v32 = concat256_128(v31, v_truncsats32to16x8(v_shuffle64x4(v30, v30, 1, 1, 1, 1)));
            if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v32, v32, 0, 2, 1, 3), 128)) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 8) = v1 + v16 - 5;
            }
            v33 = zext256_128(v_shuffle16x8(v28, v28, 0, 1, 2, 3, 4, 5, 4, 6) ^ v7);
            v34 = concat256_128(v31, v_truncsats32to16x8(v_shuffle64x4(v33, v33, 1, 1, 1, 1)));
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v34, v34, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 10) = v1 + v16 - 6;
            }
            v35 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v27, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)), v31);
            v36 = concat256_128(v31, v_truncsats32to16x8(xor256(v_shuffle64x4(v35, v35, 0, 2, 1, 3), v9)));
            v37 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v36, v36, 0, 2, 1, 3), 128));
            if (((uint8_t)(v37 >> 16) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 12) = v1 + v16 - 7;
            }
            if (((uint8_t)(v37 >> 24) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 14) = v1 + v16 - 8;
            }
            v38 = or256(v17, v256(0xb, 0xa, 0x9, 0x8));
            v39 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v38) ^ u128(0x8000000000000000, 0x8000000000000000), v13));
            v40 = v_truncsats32to16x4((((uint128_t)v39 << 64) | v39) ^ v7);
            v41 = v_truncsats16to8x8(((uint128_t)v40 << 64) | v40);
            if (((uint8_t)(v41 >> 32) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 16) = v1 + v16 - 9;
            }
            if (((uint8_t)(v41 >> 40) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 18) = v1 + v16 - 10;
            }
            v42 = v_sgt64x4(xor256(v38, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14);
            v43 = extract32_256(v_shuffle16x16(v42, v42, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v44 = v_truncsats32to16x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0) ^ v7);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v44 << 64) | v44) >> 48) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 20) = v1 + v16 - 11;
            }
            v45 = v_truncsats32to16x4(extract128_256(v42, 128));
            v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v7);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v46 << 64) | v46) >> 56) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 22) = v1 + v16 - 12;
            }
            v47 = or256(v17, v256(0xf, 0xe, 0xd, 0xc));
            v48 = v_sgt64x2(trunc128_256(v47) ^ u128(0x8000000000000000, 0x8000000000000000), v13);
            v49 = v_truncsats32to16x4(v48);
            v50 = zext256_128((((uint128_t)v49 << 64) | v49) ^ v7);
            v51 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v50, v50, 1, 1, 1, 1)), v31);
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v51, v51, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 24) = v1 + v16 - 13;
            }
            v52 = zext256_128(v_shuffle16x8(v48, v48, 0, 1, 2, 3, 4, 5, 4, 6) ^ v7);
            v53 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v52, v52, 1, 1, 1, 1)), v31);
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v53, v53, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 26) = v1 + v16 - 14;
            }
            v54 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v47, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)), v31);
            v55 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v54, v54, 0, 2, 1, 3), v9)), v31);
            v56 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v55, v55, 0, 2, 1, 3), 128));
            if (((uint8_t)(v56 >> 48) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 28) = v1 + v16 - 15;
            }
            if (((uint8_t)(v56 >> 56) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 30) = v1 + v16 - 16;
            }
            v16 = v16 - 16;
            v15 = v15 + 16;
        } while (v10 != v16);
        v57 = v1;
    } else {
        *(uint32_u *)&local_178[8] = 0;
        *(uint8_t *)&local_178[12] = 0;
        *(uint64_u *)local_178 = v5;
        *(uint16_u *)&local_178[8] = v1;
        local_180 = (uint64_t)local_178;
        v58 = *(uint128_t *)(((char *)(a1)) + 1264);
        v59 = *(uint128_t *)(((char *)(a2)) + 16);
        local_1b8 = v58;
        local_1a8 = *(uint128_t *)a2;
        local_198 = v59;
        *(ptr_u *)(v5 - 16) = &local_180;
        sub_1451e4830(&local_1b8, &local_1a8, &local_198, v2, __unset(stack_28));
        v57 = *(uint16_u *)&local_178[10];
        if (*(uint8_t *)&local_178[12] == 1) {
            v60 = *(uint64_u *)local_178;
            if (v60 != 0) {
                sub_144d9c130(v60);
            }
        }
        a1 = *(ptr_u *)&local_178[128];
    }
    v61 = *(ptr_u *)&local_178[112];
    v62 = *(v256_u *)v61;
    v63 = *(v256_u *)(((char *)(v61)) + 32);
    *(v256_u *)&local_178[64] = *(v256_u *)(((char *)(v61)) + 64);
    *(v256_u *)&local_178[32] = v63;
    *(v256_u *)local_178 = v62;
    __chkstk();
    v64 = v5 - 64;
    if (v57 == 0) {
        *(uint32_u *)&local_178[140] = 0;
        return;
    }
    *(ptr_u *)&local_178[96] = a2;
    *(ptr_u *)&local_178[104] = ((char *)(a1)) + 1184;
    v65 = (struct s_144458e10_32 *)sub_14010a570(a1);
    v66 = ((struct s_140095710_0 *)(*(ptr_u *)&local_178[128]));
    v67 = *(ptr_u *)&local_178[120];
    *(uint32_u *)&local_178[140] = 0;
    v68 = 0;
    do {
        if ((v65->f0x1f_8 & 3) != 1) {
            v69 = as_f32(v65->f0x24_32);
        } else {
            v70 = v65->f0x20_32;
            v65->f0x24_32 = v70;
            v65->f0x1c_16 = 0xffff;
            v69 = as_f32(v70);
        }
        if (v69 == -3.4028235e38f) {
            return;
        }
        v71 = *(uint16_u *)(((char *)(v67)) + (v68 << 1));
        v72 = ((struct s_14443dcb0_2 *)(*(ptr_u *)(a3->f0x70_64 + ((uint64_t)v71 << 3))));
        if (v72 == NULL) goto continue_b62;
        v73 = (void *)a3->f0x88_64;
        if (__builtin_expect(!!(v73 != NULL), 0)) {
            v74 = *(uint128_u *)(((char *)(v73)) + ((uint32_t)v71 << 4));
            v75 = *(ptr_u *)(*(uint64_u *)&local_178[112] + 64);
            if (v75 != NULL) {
                v74 = v74 & *(uint128_u *)(((char *)(v75)) + 248);
            }
            if ((v_eq64x2(v74 & *(uint128_u *)(((char *)((void *)v66)) + 1136), 0) & u128(0x8000000000000000, 0x8000000000000000)) != 0 || (v66->f0x480_64 & (uint64_t)v74) != 0) goto continue_b62;
        }
        v76 = a3->f0x78_64 + ((uint32_t)v71 << 6);
        v77 = *(uint128_t *)v76;
        v78 = *(uint128_t *)(v76 + 16);
        v79 = *(uint128_t *)(v76 + 32);
        v80 = *(uint128_t *)(v76 + 48);
        v81 = ((struct s_140003340_34 *)(*(ptr_u *)&local_178[64]));
        if (v81 == NULL) {
            v82 = *(uint32_u *)&local_178[72];
            v83 = ((uint64_t)v82 & 0xffffffffffff0000) | 0xffff;
            v84 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v82 << 4);
            if (*(uint16_u *)(v84 + 8) == (uint16_t)(v82 >> 16)) {
                v85 = ((struct s_140003340_34 *)(*(ptr_u *)v84));
                if (v85 != NULL && v85->f0x10_32 != 0) {
                    if (v71 != 0xfffe) {
                        v83 = sub_1401c0010(v85, v71);
                        v66 = ((struct s_140095710_0 *)(*(ptr_u *)&local_178[128]));
                    } else {
                        v83 = ((uint64_t)v82 & 0xffffffffffff0000) | 0xfffe;
                    }
                }
            }
        } else {
            v83 = sub_1401c0010(v81, v71);
            v66 = ((struct s_140095710_0 *)(*(ptr_u *)&local_178[128]));
        }
        v86 = *(ptr_u *)&local_178[112];
        v87 = (uint32_t)v77;
        v88 = (uint32_t)v80;
        *(uint64_u *)&local_178[72] = ((uint64_t)(uint16_t)v83 << 32) | *(uint32_u *)&local_178[72] | 0xffff000000000000;
        v89 = *(ptr_u *)&local_178[96];
        v90 = *(uint128_t *)v86;
        v91 = *(uint128_t *)(((char *)(v86)) + 16);
        v92 = *(uint128_t *)(((char *)(v86)) + 32);
        v93 = v_fmuladd32x4(v90, v_shuffle32x4(v88, v88, 0, 0, 0, 0), *(uint128_u *)(((char *)(v86)) + 48));
        v94 = (uint32_t)v78;
        v95 = (uint32_t)v79;
        *(uint128_t *)local_178 = v_fmuladd32x4(v92, v_shuffle32x4(v77, v77, 2, 2, 6, 6), v_fmuladd32x4(v91, v_shuffle32x4(v77, v77, 1, 1, 5, 5), v_fmul32x4(v90, v_shuffle32x4(v87, v87, 0, 0, 0, 0))));
        v96 = v_shuffle32x4(v77, v79, 0, 4, 1, 5);
        *(uint128_t *)&local_178[16] = v_fmuladd32x4(v92, v_shuffle32x4(v78, v78, 2, 2, 6, 6), v_fmuladd32x4(v91, v_shuffle32x4(v78, v78, 1, 1, 5, 5), v_fmul32x4(v90, v_shuffle32x4(v94, v94, 0, 0, 0, 0))));
        v97 = v_shuffle32x4(v78, 0, 0, 4, 1, 5);
        *(uint128_t *)&local_178[32] = v_fmuladd32x4(v92, v_shuffle32x4(v79, v79, 2, 2, 6, 6), v_fmuladd32x4(v91, v_shuffle32x4(v79, v79, 1, 1, 5, 5), v_fmul32x4(v90, v_shuffle32x4(v95, v95, 0, 0, 0, 0))));
        v98 = v_shuffle32x4(v_shuffle32x4(v77, v79, 2, 6, 3, 7), v_shuffle32x4(v78, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v99 = v_shuffle32x4(v96, v97, 0, 4, 1, 5);
        v100 = v_shuffle32x4(v96, v97, 2, 6, 3, 7);
        *(uint128_t *)&local_178[48] = v_fmuladd32x4(v92, v_shuffle32x4(v80, v80, 2, 2, 6, 6), v_fmuladd32x4(v91, v_shuffle32x4(v80, v80, 1, 1, 5, 5), v93));
        v101 = *(uint128_t *)(((char *)((void *)v66)) + 1264);
        v102 = v_fsub32x4(*(uint128_t *)(((char *)(v89)) + 16), v80);
        v103 = v_fsub32x4(*(uint128_t *)v89, v80);
        v104 = (uint32_t)v102;
        v105 = v_fmuladd32x4(v98, v_shuffle32x4(v102, v102, 2, 2, 6, 6), v_fmuladd32x4(v100, v_shuffle32x4(v102, v102, 1, 1, 5, 5), v_fmul32x4(v99, v_shuffle32x4(v104, v104, 0, 0, 0, 0))));
        v106 = (uint32_t)v103;
        v107 = v_fmuladd32x4(v98, v_shuffle32x4(v103, v103, 2, 2, 6, 6), v_fmuladd32x4(v100, v_shuffle32x4(v103, v103, 1, 1, 5, 5), v_fmul32x4(v99, v_shuffle32x4(v106, v106, 0, 0, 0, 0))));
        *(uint128_t *)v64 = v107;
        *(uint128_t *)(v5 - 48) = v105;
        *(uint128_t *)(v5 - 32) = v_fsub32x4(v_fmin_x86_32x4(v107, v105), v101);
        *(uint128_t *)(v5 - 16) = v_fadd32x4(v_fmax_x86_32x4(v107, v105), v101);
        if ((uint8_t)sub_1451d70d0(((void *)(*(uint64_u *)&local_178[104])), ((void *)(v64)), v72) == 0) {
            v108 = sub_144459720(v66, ((void *)(v64)), v72, ((struct s_140055dd0_32 *)(local_178)));
            v109 = *(uint32_u *)&local_178[140];
            *(uint32_u *)&local_178[140] = ((uint64_t)v109 & 0xffffffffffffff00) | ((uint8_t)v109 | (uint8_t)v108);
        }
        v67 = *(ptr_u *)&local_178[120];
    continue_b62:
        v68 = v68 + 1;
    } while (v57 != v68);
    return;
}

int32_t sub_144459720(struct s_144459720_0 *a1, void *a2, struct s_144459720_2 *a3, struct s_144459720_3 *a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint64_t v1, v2, v3, v4, v5, v7, v11, v12, v16, v17, v20, v25, v30, v32;
    uint8_t v6, v8, v9;
    int32_t v10;
    uint128_t v13, v14, v18, v21, v22;
    void *v15, *v27;
    struct s_144459b10_2 *v19;
    struct s_144459720_32 *v23;
    uint16_t v24, v26, v29, v31;
    struct s_14443b460_0 *v28;
    uint32_t v33;
    uint8_t local_1978[16];
    uint8_t local_1968[6312];
    uint8_t local_c0[33];
    uint128_t local_98;
    uint8_t local_88[48];
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    __chkstk();
    local_58 = xmm6;
    if (__builtin_expect(!!(a1->f0x48f_8 == 1), 0)) {
        v1 = a4->f0x48_64;
        v2 = a1->f0x450_64;
        v3 = a1->f0x458_64;
        if (v2 == 0) {
            v4 = ((fn_t)v3)(v1, v1);
        } else {
            v4 = ((fn_t)v3)(v2, v1);
        }
        if ((uint8_t)v4 == 0) {
            v5 = 0;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
    }
    v6 = a3->f0x10_8;
    if (v6 > 14) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    switch ((uint64_t)v6) {
    case 0: case 1: case 2: case 3: case 8: case 9: case 13: case 14:
        v7 = sub_14443dcb0(((struct s_1400d0610_32 *)(((char *)((void *)a1)) + 1184)), a2, a3, a4);
        break;
    case 4:
        v8 = a1->f0x491_8;
        v9 = v8;
        if (v8 == 0) {
            v10 = a3->f0xd0_32;
            v11 = (int64_t)v10 << 4;
            __chkstk();
            v12 = (uint64_t)local_1968 - v11;
            if (v10 >= 1) {
                v13 = *(uint128_u *)(((char *)((void *)a3)) + 144);
                v14 = *(uint128_u *)(((char *)((void *)a3)) + 160);
                v15 = (void *)(a3->f0xb0_64 + (int64_t)v10 * 6 - 2);
                v16 = (int64_t)v10 + 1;
                v17 = (uint64_t)local_1978;
                do {
                    v16 = v16 - 1;
                    v18 = insert128((uint128_t)*(uint32_u *)(((char *)(v15)) - 4), *(uint16_u *)v15, 32, 16);
                    *(uint128_t *)v17 = v_fconvert64to32x4(v_fmuladd64x4(v_fconvert32to64x4(v_shuffle32x4(v13, v13, 0, 1, 2, 0)), v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v18, v18, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v14, v14, 0, 1, 2, 0))));
                    v15 = ((char *)(v15)) - 6;
                    v17 = v17 - 16;
                } while (v16 > 1);
            }
            v19 = (struct s_144459b10_2 *)sub_14010a570(a1);
            *(uint64_u *)(v12 - 16) = v12;
            *(ptr_u *)(v12 - 8) = a4;
            v20 = sub_144459b10(a2, a1, v19, ((struct s_1408f5b50_3 *)(a3)), __unset(stack_28), __unset(stack_30));
            v9 = a1->f0x491_8;
            v5 = (uint32_t)v20;
        } else {
            v5 = 0;
        }
        if ((v9 & 1) == 0) {
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (uint8_t)sub_14443dcb0(((struct s_1400d0610_32 *)(((char *)((void *)a1)) + 1184)), a2, a3, a4));
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    case 5:
        if (a3->f0x142_8 != 1) {
            v21 = 0;
        } else {
            v22 = (uint128_t)as_u32(a3->f0x2c_f32 - a1->f0x488_f32);
            v21 = v_fmax_x86_32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), 0);
        }
        v23 = (struct s_144459720_32 *)a1->f0x18_64;
        if (v23 == NULL) {
            v23 = (struct s_144459720_32 *)a1->f0x10_64;
        }
        if (a1->f0x8_32 == 0 && (int32_t)v23->f0x0_32 >= 2) {
            v24 = v23->f0x26_16;
            v25 = v23->f0x8_64 + ((uint64_t)v24 << 3);
            v26 = *(uint16_u *)(v25 + 4);
            v27 = ((char *)((void *)v23)) + 32;
            if (*(uint16_u *)((uint32_t)v23->f0x10_16 - 1 == v24 ? (uint64_t)v27 : v25 + 12) == v26) {
                v5 = 0;
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
            }
            *(ptr_u *)&local_88[40] = a1;
            *(ptr_u *)&local_88[24] = a2;
            *(ptr_u *)&local_88[32] = v27;
            v28 = (struct s_14443b460_0 *)sub_14010a570(((void *)(*(uint64_u *)&local_88[40])));
            v29 = v26;
            v30 = 0;
            v5 = 0;
            do {
                *(uint128_t *)local_88 = v21;
                v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (uint8_t)sub_14443d570(((struct s_14443d570_0 *)(*(uint64_u *)&local_88[40])), v28, ((void *)(*(uint64_u *)&local_88[24])), *(uint16_u *)(((uint64_t)v29 << 1) + v23->f0x18_64 + (v30 << 1)), ((uint64_t)(a3)), ((uint64_t)(local_88)), ((uint64_t)(a4))));
                v31 = v23->f0x26_16;
                v30 = v30 + 1;
                v32 = v23->f0x8_64 + ((uint64_t)v31 << 3);
                v33 = *(uint32_u *)(v32 + 4);
                v29 = v33;
            } while (v30 < (uint16_t)(*(uint32_u *)((uint32_t)v23->f0x10_16 - 1 == v31 ? *(uint64_u *)&local_88[32] : v32 + 12) - v33));
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        local_98 = v21;
        v7 = sub_144459d20(a1, a2, ((struct s_1407815e0_43 *)(a3)), &local_98, ((uint64_t)(a4)));
        break;
    case 6: case 7: case 10: case 12:
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    case 11:
        sub_1447d13e0(((struct s_1447d13e0_0 *)(local_1968)), a3);
        *(ptr_u *)local_c0 = (void *)&g_146622d90;
        *(ptr_u *)&local_c0[8] = a1;
        *(ptr_u *)&local_c0[16] = a2;
        *(ptr_u *)&local_c0[24] = a4;
        *(uint8_t *)&local_c0[32] = 0;
        sub_144456520(sub_14010a570(a1), a2, ((struct s_140050480_35 *)(local_1968)));
        sub_1447d1960(((struct s_1447d1960_0 *)(local_1968)));
        sub_1447d27e0(((struct s_1447d27e0_0 *)(local_1968)), local_c0);
        v5 = ((uint64_t)local_1968 & 0xffffffffffffff00) | *(uint8_t *)&local_c0[32];
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    default:
        __unreachable();
    }
    v5 = (uint32_t)v7;
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}

int32_t sub_144459b10(void *a1, void *a2, struct s_144459b10_2 *a3, struct s_144459b10_3 *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v7, *v16;
    v256_t v2, v3;
    uint16_t v4;
    uint64_t v5, v8, v9, v10, v11, v13, v14, v15;
    float v6, v17;
    struct s_144459b10_33 *v12;
    bool v18;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint128_t local_118;
    uint8_t local_108[48];
    uint8_t local_d8[104];

    v1 = (void *)a6;
    local_128 = (uint64_t)a2;
    local_120 = (uint64_t)a1;
    v2 = *(v256_u *)v1;
    v3 = *(v256_u *)(((char *)(v1)) + 32);
    *(v256_u *)&local_d8[64] = *(v256_u *)(((char *)(v1)) + 64);
    *(v256_u *)&local_d8[32] = v3;
    *(v256_u *)local_d8 = v2;
    v4 = a4->f0xd4_16;
    if (v4 == 0) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v6 = a3->f0x24_f32;
    if (v6 == -3.4028235e38f) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v7 = (void *)a5;
    local_130 = *(uint64_u *)&local_d8[64];
    v8 = 8;
    v9 = 0;
    v5 = 0;
    do {
        v10 = a4->f0x88_64 + v8;
        *(uint128_t *)local_108 = *(uint128_t *)(((char *)(v7)) + ((uint32_t)*(uint16_u *)(v10 - 4) << 4));
        *(uint128_t *)&local_108[16] = *(uint128_t *)(((char *)(v7)) + ((uint32_t)*(uint16_u *)(v10 - 2) << 4));
        *(uint128_t *)&local_108[32] = *(uint128_t *)(((char *)(v7)) + ((uint32_t)*(uint16_u *)v10 << 4));
        v11 = *(uint64_u *)(a4->f0xf0_64 + ((uint64_t)*(uint8_t *)(a4->f0x118_64 + v9) << 3));
        if (__builtin_expect(!!(*(uint8_t *)(local_128 + 1168) == 1), 0)) {
            v12 = (struct s_144459b10_33 *)local_128;
            v13 = v12->f0x460_64;
            v14 = v12->f0x468_64;
            if (v13 == 0) {
                v15 = ((fn_t)v14)(local_130, a4, (uint32_t)v9, v11);
            } else {
                v15 = ((fn_t)v14)(v13, local_130, a4, (uint32_t)v9, v11);
            }
            if ((uint8_t)v15 == 0) goto L_b6;
        }
        v16 = (void *)local_120;
        *(uint16_u *)&local_d8[78] = v9;
        *(uint64_u *)&local_d8[96] = v11;
        local_118 = 0;
        v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (uint8_t)sub_14443b460(a3, v16, local_108, &local_118, ((uint64_t)(local_d8))));
    L_b6:
        v9 = v9 + 1;
        if (v9 >= v4) {
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        v17 = a3->f0x24_f32;
        v8 = v8 + 16;
        v18 = f32_unordered(v17, -3.4028235e38f);
    } while (f32_lessgreater(v17, -3.4028235e38f) || v18);
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}

int8_t sub_144459d20(void *a1, void *a2, struct s_144459dc0_2 *a3, void *a4, uint64_t a5)
{
    uint64_t v1;
    uint128_t local_18;

    v1 = a5;
    local_18 = *(uint128_t *)a4;
    return sub_144459dc0(((uint64_t)(a1)), a2, a3, &local_18, v1);
}

int32_t class_146622d90::vf1(uint64_t a2, void *a3)
{
    struct s_14443b460_0 *v1;
    void *v2;
    v256_t v3, v4;
    uint64_t v5;
    uint128_t local_98;
    uint8_t local_88[96];

    v1 = (struct s_14443b460_0 *)sub_14010a570(((void *)(this->f0x8_64)));
    v2 = (void *)this->f0x18_64;
    v3 = *(v256_u *)(((char *)(v2)) + 32);
    v4 = *(v256_u *)(((char *)(v2)) + 64);
    *(v256_u *)local_88 = *(v256_u *)v2;
    *(v256_u *)&local_88[64] = v4;
    *(v256_u *)&local_88[32] = v3;
    local_98 = 0;
    v5 = sub_14443b460(v1, ((void *)(this->f0x10_64)), a3, &local_98, ((uint64_t)(local_88)));
    this->f0x20_8 = this->f0x20_8 | (uint8_t)v5;
    return v5;
}

int8_t sub_144459dc0(uint64_t a1, void *a2, struct s_144459dc0_2 *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v4, v5;
    uint64_t v2, v3;
    struct s_14443be50_3 *v6;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[65];

    v1 = *(uint128_t *)a4;
    v2 = a5;
    v3 = ((uint64_t)(sub_14010a570(((void *)(a1)))));
    *(uint64_u *)local_88 = a1;
    *(uint64_u *)&local_88[8] = v3;
    *(ptr_u *)&local_88[16] = a2;
    *(ptr_u *)&local_88[24] = a3;
    *(uint64_u *)&local_88[32] = v2;
    *(uint128_t *)&local_88[48] = v1;
    *(uint8_t *)&local_88[64] = 0;
    v4 = *(uint128_t *)(v3 + 80);
    v5 = *(uint128_t *)(((char *)(a2)) + 16);
    local_a8 = *(uint128_t *)a2;
    v6 = (struct s_14443be50_3 *)a3->f0x130_64;
    local_98 = v4;
    local_b8 = v5;
    sub_14443be50(&local_98, &local_a8, &local_b8, v6, ((uint64_t)(local_88)));
    return *(uint8_t *)&local_88[64];
}
