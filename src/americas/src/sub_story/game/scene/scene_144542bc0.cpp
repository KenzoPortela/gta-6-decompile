#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144542bc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142412030.h"
#include "americas/src/sub_story/game/scene/scene_14396d860.h"
#include "americas/src/sub_story/game/physics/physics_143d47990.h"
#include "americas/src/sub_story/game/audio/audio_144542880.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebe690.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/scene/scene_1451e3ee0.h"
#include "americas/src/sub_story/game/network/network_14528a7b0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"
#include "americas/src/sub_story/game/audio/audio_1453758b0.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"

void class_14662cdd0::vf2()
{
    sub_144543800(this); return;
}

uint64_t class_14662cdd0::vf4()
{
    float v1;
    uint64_t v2;
    struct s_144542bd0_32 *v3;

    sub_144542d20(this, ((struct s_144542d20_1 *)(((char *)((void *)this)) + 128)));
    v1 = this->f0x9c_f32;
    v2 = sub_144542d20(this, ((struct s_144542d20_1 *)(((char *)((void *)this)) + 224)));
    v3 = (struct s_144542bd0_32 *)this->f0x40_64;
    if (v3->f0xa2_16 == 0xffff) {
        return v2;
    }
    return sub_144ebeeb0(v3, 0x4154e255, f32_max_x86(f32_max_x86(-3.4028235e38f, v1), this->f0xfc_f32));
}

void *class_14662cdd0__vf7(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x304d02b3;
    return a2;
}

uint64_t class_14662cdd0__vf8(void)
{
    return 0x879014aa;
}

uint64_t class_14662cdd0::vf15(int32_t a2)
{
    uint64_t v1, v2;
    uint8_t local_4[4];

    v1 = *(uint64_u *)(this->f0x48_64 + 16);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = sub_142412030(((void *)(v1)), (uint32_t)a2, local_4);
    }
    return v2;
}

struct s_1400dbe70_16 *class_14662cdd0::vf31()
{
    struct s_144542ca0_16 *v1;

    sub_144542ce0(((struct s_140032520_38 *)(((char *)((void *)this)) + 128)), 1);
    sub_144542ce0(((struct s_140032520_38 *)(((char *)((void *)this)) + 224)), 0);
    v1 = (struct s_144542ca0_16 *)this->f0x48_64;
    v1->f0x1e_16 = v1->f0x1e_16 | 0x200;
    return v1;
}

void sub_144542ce0(struct s_144542ce0_0 *a1, uint8_t a2)
{
    void *v1;

    a1->f0x55_8 = a2;
    v1 = ((char *)((void *)a1)) + 24;
    sub_1453758b0(((struct s_140d5b1e0_0 *)(v1)), 1.0f, 0);
    sub_1450c4da0(((struct s_140d5b1e0_0 *)(v1)), 0.0); return;
}

uint64_t sub_144542d20(struct class_14662cdd0 *a1, struct s_144542d20_1 *a2)
{
    struct s_144542d20_32 *v1;
    uint8_t v2, v6, v7, v25;
    struct s_144542d20_33 *v3;
    struct s_144542d20_34 *v4;
    uint32_t v5, v33, v44, v66;
    uint64_t v8, v11, v47, v49, v51, v52, v54, v56, v57, v67;
    struct s_144542d20_36 *v9;
    uint128_t v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v28, v30, v32, v69,
        v70, v71, v72, v73, v74, v75, v76;
    float v26, v27, v29, v31, v34;
    void *v35, *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v59, *v60, *v61, *v62, *v63, *v64, *v65, *v68,
        *v78, *v79, *v80, *v81, *v82;
    struct s_144542d20_41 *v36;
    struct s_144542d20_38 *v45;
    struct s_144542d20_39 *v46;
    int32_t v48, v50, v53, v55;
    struct s_144542d20_43 *v58;
    struct s_144542d20_45 *v77;
    struct s_1409519a0_0 *v83;
    struct s_1409519a0_0 *v84;
    uint8_t local_4c8[16];
    uint32_t local_4a0;
    uint32_t local_49c;
    uint128_t local_498;
    uint128_t local_488;
    uint128_t local_478;
    uint128_t local_468;
    uint128_t local_458;
    uint128_t local_448;
    uint128_t local_438;
    uint8_t local_be[29];

    v1 = (struct s_144542d20_32 *)sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
    v2 = v1->f0xfa_8 & 0xfe;
    if (v2 != 10) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | v2;
    }
    v3 = (struct s_144542d20_33 *)sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
    v4 = (struct s_144542d20_34 *)sub_14528a7b0(v3->f0x9c_32);
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    local_498 = 0;
    if ((uint8_t)sub_143d47990(v4, (uint32_t)a2->f0x55_8 ^ 1, &local_498) == 0) {
        v5 = 0;
        v6 = 0;
        v7 = 0;
    } else {
        v8 = (uint64_t)a2->f0x55_8 ^ 1;
        v9 = ((struct s_144542d20_36 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
        v10 = v9->f0x78_32;
        v11 = v4->f0x4c_32 <= (uint32_t)v8 ? 0 : ((uint32_t)(v8 * 9) << 5) + v4->f0x50_64;
        v12 = v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_t *)(v11 + 96), local_498);
        local_498 = v12;
        v13 = *(uint128_t *)(((char *)((void *)v3)) + 112);
        v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v15 = v_fadd32x4(v12, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v14, v14, 1, 3)), 0x4200000042000000, v_fneg32x4(v13)));
        v16 = v_fmul32x4(v15, *(uint128_u *)(((char *)((void *)v3)) + 80));
        v17 = v_fmul32x4(v15, *(uint128_u *)(((char *)((void *)v3)) + 64));
        v18 = v_fmul32x4(v15, *(uint128_u *)(((char *)((void *)v3)) + 96));
        local_49c = 0;
        v19 = v_shuffle32x4(v16, 0, 0, 1, 2, 7);
        v20 = v_shuffle32x4(v17, 0, 0, 1, 2, 7);
        v21 = v_shuffle32x4(v18, 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v21, v19, 0, 2, 4, 6), v_shuffle32x4(v21, v19, 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v20, v19, 0, 2, 4, 6), v_shuffle32x4(v20, v19, 1, 3, 5, 7));
        sub_145362750(&local_438);
        local_448 = local_498;
        *(uint128_u *)local_4c8 = 0;
        if ((uint32_t)sub_144f413e0(&local_448, &local_49c, 1, 0, *(uint64_u *)local_4c8, __unset(stack_30), 1, ((uint64_t)(&local_438)), 0) == 0) {
            v25 = 0;
        } else {
            v26 = as_f32(local_49c) - as_f32((uint32_t)v_shuffle64x2(v12, v12, 1, 2));
            a2->f0x40_f32 = v26;
            v25 = v26 >= 0.0f;
        }
        v27 = (a2->f0x34_f32 - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)))) * *(float_u *)&g_14abbef54;
        ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(((char *)((void *)a2)) + 24, v27,   &v28);
        v29 = f32_max_x86(a2->f0x44_f32, f32_max_x86(as_f32((uint32_t)(v28 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v28)));
        a2->f0x44_f32 = v29;
        if (a2->f0x54_8 != v25) {
            v30 = (uint128_t)as_u32(v27) ^ u128(0x8000000080000000, 0x8000000080000000);
            a2->f0x4c_32 = 0;
            v31 = f32_max_x86(as_f32((uint32_t)v30), v27);
            v32 = insert128(v30, as_u32(v31), 0, 32);
            if (!(v31 > 0.05f)) {
                v33 = as_u32(v29);
            } else if (*(uint32_u *)&g_14abbef40 - a2->f0x50_32 < 151) {
                v33 = as_u32(v29);
            } else {
                ((void (*)(FD_ANYARGS))sub_144543560)(a1, v25, &local_498, v29,   &v32);
                if (v25 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144543670)(a1, a2->f0x55_8, a2->f0x44_32,   &v32);
                }
                a2->f0x50_32 = *(uint32_u *)&g_14abbef40;
                v33 = a2->f0x44_32;
            }
            a2->f0x48_32 = v33;
            a2->f0x44_32 = 0;
        } else {
            v34 = a2->f0x4c_f32 + *(float_u *)&g_14abbef4c;
            a2->f0x4c_f32 = v34;
            v32 = (uint128_t)as_u32(v34);
        }
        a2->f0x54_8 = v25;
        *(uint128_t *)(((char *)((void *)a2)) + 48) = v_fadd32x4(v_shuffle32x4(v24, v23, 0, 2, 4, 6), v_shuffle32x4(v24, v23, 1, 3, 5, 7));
        if (v25 == 0) {
            if (a2->f0x56_8 == 0) {
                sub_1452b3070(((struct s_1402232b0_2 *)(&local_438)));
                *(uint8_t *)&local_be[22] = 0;
                ((int32_t (*)(FD_ANYARGS))sub_1404a72c0)(a1, v9->f0x8c_64, ((char *)((void *)a2)) + 8, &local_438, 1,   &v32);
                sub_144de1380(local_be);
            }
            v35 = ((char *)((void *)a2)) + 8;
            v36 = (struct s_144542d20_41 *)sub_144da31b0(((struct s_140837590_37 *)(v35)));
            if (v36 != NULL) {
                v37 = (void *)(v36->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v36->f0x7e_8 * 0x8ad0 + 0x8ac0));
                local_458 = v_fadd32x4(v12, v_shuffle32x4(v32, (uint128_t)a2->f0x40_32, -1, -1, 4, -1));
                sub_145020110(((struct s_14501fd90_1 *)(v37)), &local_458, 1);
                v38 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v35)));
                v39 = *(ptr_u *)v38;
                VTCALL(v39, 3)(v38, 0x30295402, v39);
                v40 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v35)));
                v41 = *(ptr_u *)v40;
                VTCALL(v41, 3)(v40, 0x3b802061, v41);
                v42 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v35)));
                v43 = *(ptr_u *)v42;
                VTCALL(v43, 3)(v42, 0x5e5558db, v43);
            }
            a2->f0x56_8 = 1;
            v5 = 0;
        } else {
            v44 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
            v45 = (struct s_144542d20_38 *)sub_144eb3750(v44);
            if (v45 != NULL) {
                v46 = (struct s_144542d20_39 *)sub_144da10f0(v45->f0x9c_32);
                if (v46 != NULL) {
                    if (*(uint8_t *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 250) != 11) {
                        if (*(uint8_t *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 250) != 10) goto L_b45;
                        v47 = v46->f0x3c0_64;
                        if ((v47 >> 38) & 1) {
                            v48 = v46->f0x3b8_32;
                            if (v48 >= 1) {
                                v49 = 0;
                                do {
                                    if ((uint32_t)*(uint16_u *)(((char *)((void *)v46)) + (v49 << 2) + 850) << 16 == 0x1260000) goto L_b65;
                                    v49 = v49 + 1;
                                } while ((uint64_t)v48 != v49);
                            }
                        }
                        if (!((v47 >> 36) & 1)) goto L_b45;
                        v50 = v46->f0x3b8_32;
                        if (v50 < 1) goto L_b45;
                        v51 = 0;
                        for (;;) {
                            if ((uint32_t)*(uint16_u *)(((char *)((void *)v46)) + (v51 << 2) + 850) << 16 == 0x1240000) break;
                            v51 = v51 + 1;
                            if ((uint64_t)v50 == v51) goto L_b45;
                        }
                    } else {
                        v52 = v46->f0x3c0_64;
                        if ((v52 >> 39) & 1) {
                            v53 = v46->f0x3b8_32;
                            if (v53 >= 1) {
                                v54 = 0;
                                do {
                                    if ((uint32_t)*(uint16_u *)(((char *)((void *)v46)) + (v54 << 2) + 850) << 16 == 0x1270000) goto L_b65;
                                    v54 = v54 + 1;
                                } while ((uint64_t)v53 != v54);
                            }
                        }
                        if (!((v52 >> 37) & 1)) goto L_b45;
                        v55 = v46->f0x3b8_32;
                        if (v55 < 1) goto L_b45;
                        v56 = 0;
                        for (;;) {
                            if ((uint32_t)*(uint16_u *)(((char *)((void *)v46)) + (v56 << 2) + 850) << 16 == 0x1250000) break;
                            v56 = v56 + 1;
                            if ((uint64_t)v55 == v56) goto L_b45;
                        }
                    }
                L_b65:
                    *(uint8_t *)(v11 + 279) = 1;
                    v57 = sub_144da31b0(((struct s_140837590_37 *)(a2)));
                    v5 = (v11 & 0xffffffffffffff00) | 1;
                    if (v57 != 0) goto L_b46;
                    sub_1452b3070(((struct s_1402232b0_2 *)(&local_438)));
                    *(uint8_t *)&local_be[22] = 0;
                    sub_1404a72c0(((struct s_14018e5b0_0 *)(a1)), v9->f0x70_64, ((struct s_140094bc0_1 *)(a2)), &local_438, 1);
                    sub_144de1380(local_be);
                    goto L_b46;
                }
            }
        L_b45:
            *(uint8_t *)(v11 + 279) = 0;
            v5 = 0;
        L_b46:
            v58 = (struct s_144542d20_43 *)sub_144da31b0(((struct s_140837590_37 *)(a2)));
            if (v58 != NULL) {
                v59 = (void *)(v58->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v58->f0x7e_8 * 0x8ad0 + 0x8ac0));
                local_468 = v12;
                sub_145020110(((struct s_14501fd90_1 *)(v59)), &local_468, 1);
                v60 = (void *)sub_144da31b0(((struct s_140837590_37 *)(a2)));
                v61 = *(ptr_u *)v60;
                VTCALL(v61, 3)(v60, 0x30295402, v61);
                v62 = (void *)sub_144da31b0(((struct s_140837590_37 *)(a2)));
                v63 = *(ptr_u *)v62;
                VTCALL(v63, 3)(v62, 0x3b802061, v63);
                v64 = (void *)sub_144da31b0(((struct s_140837590_37 *)(a2)));
                v65 = *(ptr_u *)v64;
                VTCALL(v65, 3)(v64, 0x5e5558db, v65);
            }
            a2->f0x56_8 = 0;
        }
        v66 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
        v67 = ((uint64_t)(sub_144eb37f0(((void *)(sub_144eb3780(v66) + 64)))));
        v7 = v67 != 0;
        if (v67 != 0) {
            v68 = ((char *)((void *)a2)) + 16;
            if (sub_144da31b0(((struct s_140837590_37 *)(v68))) == 0) {
                local_4a0 = v5;
                sub_1452b3070(((struct s_1402232b0_2 *)(&local_438)));
                *(uint8_t *)&local_be[28] = *(uint8_t *)&local_be[28] | 2;
                *(uint8_t *)&local_be[22] = 0;
                v5 = local_4a0;
                sub_1404a72c0(((struct s_14018e5b0_0 *)(a1)), v9->f0x84_64, ((struct s_140094bc0_1 *)(v68)), &local_438, 1);
                sub_144de1380(local_be);
            }
            if (sub_144da31b0(((struct s_140837590_37 *)(v68))) != 0) {
                local_478 = *(uint128_t *)(v67 + 112);
                sub_144dc3790(&local_478, &local_438);
                v69 = *(uint128_t *)(v67 + 64);
                v70 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
                v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                v73 = rsqrtps(v72);
                v74 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v73, v73), v72), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v73, v73);
                if (a2->f0x55_8 != 0) {
                    v75 = v_fmuladd32x4(v_fneg32x4(v74), v69, u128(0x8000000080000000, 0x8000000080000000));
                } else {
                    v75 = v_fmul32x4(v74, v69);
                }
                v76 = v_fadd32x4(v75, local_438);
                v77 = (struct s_144542d20_45 *)sub_144da31b0(((struct s_140837590_37 *)(v68)));
                v78 = (void *)(v77->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v77->f0x7e_8 * 0x8ad0 + 0x8ac0));
                local_488 = v76;
                sub_145020110(((struct s_14501fd90_1 *)(v78)), &local_488, 1);
                v79 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v68)));
                v80 = *(ptr_u *)v79;
                VTCALL(v80, 3)(v79, 0x30295402, v80, v73);
                v81 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v68)));
                v82 = *(ptr_u *)v81;
                VTCALL(v82, 3)(v81, 0x3b802061, v82);
            }
        }
        v6 = v25 ^ 1;
    }
    v83 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(a2)));
    if (((v83 == NULL) | (uint8_t)v5) == 0) {
        sub_1409519a0(v83, 1, 0x7585d45d);
    }
    v84 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a2)) + 8)));
    if (((v84 == NULL) | v6) == 0) {
        sub_1409519a0(v84, 1, 0x7585d45d);
    }
    v4 = (struct s_144542d20_34 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a2)) + 16)));
    if ((v7 | (v4 == NULL)) == 0) {
        v4 = (struct s_144542d20_34 *)sub_1409519a0(((struct s_140318010_0 *)(v4)), 1, 0x7585d45d);
    }
    return (uint64_t)v4;
}

void sub_144543560(struct class_14662cdd0 *a1, uint8_t a2, void *a3, uint128_t a4)
{
    uint8_t v1;
    uint64_t v2, v5, v6;
    uint32_t v3, v4;
    uint128_t v7;
    uint8_t local_3d8[72];
    uint8_t local_390[818];
    uint8_t local_5e[29];

    v1 = a2 ^ 1;
    v2 = *(uint64_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + ((uint64_t)v1 << 3) + 96);
    v3 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144e66270)((uint32_t)v2, v1);
    if (v3 == 0xe38fcf16) {
        return;
    }
    if (v3 == 0) {
        return;
    }
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
    *(uint128_t *)local_3d8 = *(uint128_t *)a3;
    *(uint8_t *)&local_5e[28] = *(uint8_t *)&local_5e[28] | 2;
    *(uint8_t *)&local_5e[22] = 0;
    v4 = *(uint32_u *)&local_3d8[68];
    if (v4 != 0) {
        v5 = (uint64_t)local_390;
        v6 = (uint64_t)v4 << 3;
        do {
            if (*(uint32_u *)v5 == 0x30295402) {
                *(uint32_u *)(v5 + 4) = a4;
                goto L_b8;
            }
            v5 = v5 + 8;
            v6 = v6 - 8;
        } while (v6 != 0);
    }
    sub_14544b920(((struct s_1402232b0_2 *)(local_3d8)), 0x30295402, a4, 1);
L_b8:
    ((uint64_t (*)(FD_ANYARGS))sub_1451e3ee0)(0xc84f6f59,   &v7);
    *(uint32_u *)&local_5e[18] = v7;
    sub_1404a72c0(((struct s_14018e5b0_0 *)(a1)), v2, 0, local_3d8, 1);
    sub_144de1380(local_5e);
    return;
}

void sub_144543670(struct class_14662cdd0 *a1, uint8_t a2, uint128_t a3)
{
    struct s_144543670_33 *v1;
    uint32_t v2, v3, v4, v5, v13;
    uint128_t v6, v7, v8, v9, v10, v11, v12;
    uint64_t v14, v15;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint8_t local_3c8[72];
    uint8_t local_380[818];
    uint8_t local_4e[29];

    v1 = ((struct s_144543670_33 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
    v2 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    if (sub_144eb3750(v2) == 0) {
        return;
    }
    v3 = (uint32_t)sub_144e66270(v1->f0x7c_32);
    if (v3 == 0xe38fcf16) {
        return;
    }
    if (v3 == 0) {
        return;
    }
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3c8)));
    v4 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    local_3d8 = *(uint128_t *)(sub_144eb3750(v4) + 112);
    sub_144dc3790(&local_3d8, &local_3e8);
    v5 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v6 = *(uint128_t *)(sub_144eb3750(v5) + 64);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10);
    if (a2 != 0) {
        v12 = v_fmuladd32x4(v_fneg32x4(v11), v6, u128(0x8000000080000000, 0x8000000080000000));
    } else {
        v12 = v_fmul32x4(v11, v6);
    }
    *(uint128_t *)local_3c8 = v_fadd32x4(v12, local_3e8);
    *(uint8_t *)&local_4e[28] = *(uint8_t *)&local_4e[28] | 2;
    *(uint8_t *)&local_4e[22] = 0;
    v13 = *(uint32_u *)&local_3c8[68];
    if (v13 != 0) {
        v14 = (uint64_t)local_380;
        v15 = (uint64_t)v13 << 3;
        do {
            if (*(uint32_u *)v14 == 0x30295402) {
                *(uint32_u *)(v14 + 4) = a3;
                goto L_b12;
            }
            v14 = v14 + 8;
            v15 = v15 - 8;
        } while (v15 != 0);
    }
    sub_14544b920(((struct s_1402232b0_2 *)(local_3c8)), 0x30295402, a3, 1);
L_b12:
    sub_1404a72c0(((struct s_14018e5b0_0 *)(a1)), v1->f0x7c_64, 0, local_3c8, 1);
    sub_144de1380(local_4e);
    return;
}

void sub_144543800(struct class_14662cdd0 *a1)
{
    uint32_t v1, v57;
    struct s_144543800_33 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v21, v23, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v47, v50, v54, v55;
    float v18, v19, v20, v22, v40, v41, v42, v43, v44, v45, v46, v48, v49, v56;
    struct s_144543800_34 *v24;
    void *v51;
    struct s_144543800_36 *v52;
    struct s_144543800_37 *v53;
    struct s_144543800_38 *v58;
    struct s_144543800_32 *v59;
    uint8_t local_468[688];
    uint8_t local_ee[29];

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = (struct s_144543800_33 *)sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
    v3 = *(uint128_t *)(((char *)((void *)v2)) + 64);
    v4 = v_fmul32x4(v3, v3);
    v5 = (uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = rsqrtps(v6);
    v8 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v6);
    v9 = v_fcmp_olt32x4(*(uint128_t *)(((char *)((void *)v2)) + 96), 0);
    v10 = v_select32x4(v_shuffle32x4(v9, v9, 2, 2, 6, 6), v8 ^ u128(0x8000000080000000, 0x8000000080000000), v8);
    v11 = v2->f0x48_32;
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v13 = rcpps(v10);
    v14 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v10, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))), v13, v13), v12);
    v15 = rcpps(v14);
    v16 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v17 = v_select32x4(v16, v_fmuladd32x4(v_fmuladd32x4(v14, v15, u128(0xbf800000bf800000, 0xbf800000bf800000)), v15, v_fneg32x4(v15)), v14);
    v18 = as_f32((uint32_t)v17) * as_f32((uint32_t)v17);
    v19 = v18 * v18;
    v20 = f32_fma(f32_fma(v18, f32_fma(v18, f32_fma(v18, f32_fma(v18, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), v19 * v19 * as_f32((uint32_t)v17), f32_fma(f32_fma(v18, f32_fma(v18, -0.142089f, 0.19993551f), -0.33333147f), v18 * as_f32((uint32_t)v17), as_f32((uint32_t)v16 & (((uint32_t)v14 & 0x80000000) | 0x3fc90fdb)) + as_f32((uint32_t)v17)));
    v21 = v_select32x4(insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v12)), 0x3fc90fdb, 0xbfc90fdb), v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) < 0.0f), 0, 32), insert128(v17, as_u32(v20 + as_f32((uint32_t)v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) < 0.0f), 0, 32), 0xc0490fdb, 0x40490fdb))), 0, 32), insert128(v17, as_u32(v20), 0, 32)));
    v22 = as_f32((uint32_t)v21) * 57.295776f;
    v23 = insert128(v21, as_u32(v22), 0, 32);
    v24 = (struct s_144543800_34 *)sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
    v25 = *(uint128_t *)(((char *)((void *)v24)) + 80);
    v26 = v_fmul32x4(v25, v25);
    v27 = (uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
    v29 = rsqrtps(v28);
    v30 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v28) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v28);
    v31 = v_fcmp_olt32x4(*(uint128_t *)(((char *)((void *)v24)) + 96), 0);
    v32 = v_select32x4(v_shuffle32x4(v31, v31, 2, 2, 6, 6), v30 ^ u128(0x8000000080000000, 0x8000000080000000), v30);
    v33 = rcpps(v32);
    v34 = v24->f0x58_32;
    v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
    v36 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v32, v33, u128(0xbf800000bf800000, 0xbf800000bf800000))), v33, v33), v35);
    v37 = rcpps(v36);
    v38 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v36 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v39 = v_select32x4(v38, v_fmuladd32x4(v_fmuladd32x4(v36, v37, u128(0xbf800000bf800000, 0xbf800000bf800000)), v37, v_fneg32x4(v37)), v36);
    v40 = as_f32((uint32_t)v39) * as_f32((uint32_t)v39);
    v41 = v40 * v40;
    v42 = *(float_u *)&g_14abbef54;
    v43 = f32_fma(f32_fma(v40, f32_fma(v40, f32_fma(v40, f32_fma(v40, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), v41 * v41 * as_f32((uint32_t)v39), f32_fma(f32_fma(v40, f32_fma(v40, -0.142089f, 0.19993551f), -0.33333147f), v40 * as_f32((uint32_t)v39), as_f32((uint32_t)v38 & (((uint32_t)v36 & 0x80000000) | 0x3fc90fdb)) + as_f32((uint32_t)v39)));
    v44 = v22 - a1->f0x168_f32;
    v45 = as_f32((uint32_t)v_select32x4(insert128(v30, (uint32_t)-(int32_t)(as_f32((uint32_t)v30) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v35)), 0x3fc90fdb, 0xbfc90fdb), v_select32x4(insert128(v32, (uint32_t)-(int32_t)(as_f32((uint32_t)v32) < 0.0f), 0, 32), insert128(v39, as_u32(v43 + as_f32((uint32_t)v_select32x4(insert128(v35, (uint32_t)-(int32_t)(as_f32((uint32_t)v35) < 0.0f), 0, 32), 0xc0490fdb, 0x40490fdb))), 0, 32), insert128(v39, as_u32(v43), 0, 32)))) * 57.295776f;
    v46 = v42 * v44;
    ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(((char *)((void *)a1)) + 320, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v46 < 0.0f), insert128(v21, as_u32(f32_fma(-v42, v44, -0.0f)), 0, 32), (uint128_t)as_u32(v46)),   &v47);
    v48 = v45 - a1->f0x16c_f32;
    v49 = v42 * v48;
    ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(((char *)((void *)a1)) + 336, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v49 < 0.0f), (uint128_t)as_u32(f32_fma(-v48, v42, -0.0f)), (uint128_t)as_u32(v49)),   &v50);
    v51 = ((char *)((void *)a1)) + 352;
    v52 = ((struct s_144543800_36 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
    if (sub_144da31b0(((struct s_140837590_37 *)(v51))) == 0) {
        sub_1452b3070(((struct s_1402232b0_2 *)(local_468)));
        v53 = (struct s_144543800_37 *)sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
        *(uint64_u *)&local_468[680] = ((uint64_u)(sub_145020220(v53->f0x30_8, v53->f0x9c_32)));
        *(uint8_t *)&local_ee[28] = *(uint8_t *)&local_ee[28] | 2;
        *(uint8_t *)&local_ee[22] = 0;
        sub_1404a72c0(((struct s_14018e5b0_0 *)(a1)), v52->f0x9c_64, ((struct s_140094bc0_1 *)(v51)), local_468, 1);
        sub_144de1380(local_ee);
    }
    v54 = v_shuffle32x4(v23, (uint128_t)a1->f0x168_32, 0, 4, 2, 3);
    v55 = v_select32x4(v_fcmp_olt32x4(v54, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v54, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
    v56 = as_f32((uint32_t)v_shuffle32x4(v55, v55, 1, 1, 3, 3));
    if (f32_lessgreater(as_f32((uint32_t)v55), v56) || f32_unordered(as_f32((uint32_t)v55), v56)) {
        if (v1 - a1->f0x170_32 >= 501) {
            v57 = (uint32_t)sub_144e66270(v52->f0x94_32);
            if (v57 != 0xe38fcf16 && v57 != 0) {
                sub_1452b3070(((struct s_1402232b0_2 *)(local_468)));
                v58 = (struct s_144543800_38 *)sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
                *(uint64_u *)&local_468[680] = ((uint64_u)(sub_145020220(v58->f0x30_8, v58->f0x9c_32)));
                *(uint8_t *)&local_ee[28] = *(uint8_t *)&local_ee[28] | 2;
                *(uint8_t *)&local_ee[22] = 0;
                sub_1404a72c0(((struct s_14018e5b0_0 *)(a1)), v52->f0x94_64, 0, local_468, 1);
                a1->f0x170_32 = v1;
                sub_144de1380(local_ee);
            }
        }
    }
    v59 = (struct s_144543800_32 *)a1->f0x40_64;
    if (v59->f0xa2_16 != 0xffff) {
        if (*(uint8_t *)(sub_140007d70(v59) + 250) == 9) {
            sub_144ebeeb0(((struct class_1465fb480 *)(a1->f0x40_64)), 0x3e7deafc, v47);
            sub_144ebeeb0(((struct class_1465fb480 *)(a1->f0x40_64)), 0xfd145a21, v50);
        }
    }
    a1->f0x168_f32 = v22;
    a1->f0x16c_f32 = v45;
    return;
}
