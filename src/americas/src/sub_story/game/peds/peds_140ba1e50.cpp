#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140ba1e50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/renderer/renderer_140102500.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1401a1a90.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/camera/camera_14037dc10.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/system/system_1406b9d40.h"
#include "americas/src/sub_story/game/physics/physics_14082e1a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c18e90.h"
#include "americas/src/sub_story/game/renderer/renderer_141dd0b70.h"
#include "americas/src/sub_story/game/script/script_142f711a0.h"
#include "americas/src/sub_story/game/script/script_142f711b0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/task/ai_144efb2c0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_1452fb8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/network/network_145324520.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"

void sub_140ba1e50(void)
{
    uint64_t v1, v2, v3, v5, v6, v8, v9;
    struct s_145560970_0 *v4;
    struct s_145560970_0 *v7;
    struct s_145560970_0 *v10;
    uint8_t local_64[4];
    uint64_t local_60;
    uint8_t local_58[32];
    uint8_t local_38[40];

    if ((uint8_t)sub_140ba2070() != 0) {
        if (*(uint32_u *)&g_147efeab4 != 0) {
            v1 = 0;
            do {
                sub_141c18e90(*(uint32_u *)(g_147efeab8 + (v1 << 2)));
                v1 = v1 + 1;
            } while (v1 < *(uint32_u *)&g_147efeab4);
            *(uint64_u *)&g_147efeab0 = 255;
        }
    }
    *(uint32_u *)&g_147eff148 = *(uint32_u *)&g_14abbef40;
    *(uint8_t *)&g_147eff158 = 1;
    sub_140ba2080();
    sub_140ba2230();
    v2 = ((uint64_t)(sub_140ba2050(0)));
    v3 = *(uint64_u *)v2;
    if (v3 != 0) {
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v3))()   == 0) goto L_b5;
    }
    *(uint64_u *)local_38 = 0;
    *(uint32_u *)&local_38[24] = 4;
    *(uint64_u *)&local_38[32] = 0;
    v4 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
    local_60 = v2;
    *(ptr_u *)local_58 = &local_60;
    *(ptr_u *)&local_58[8] = (void *)sub_142f711a0;
    *(ptr_u *)&local_58[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
    *(uint64_u *)&local_38[8] = 4;
    *(uint64_u *)&local_38[16] = 0x400000005;
    sub_1400548c0(v4, local_64, ((struct s_1400548c0_2 *)(local_58)), ((struct s_1400548c0_3 *)(local_38)));
L_b5:
    v5 = ((uint64_t)(sub_140ba2050(1)));
    v6 = *(uint64_u *)v5;
    if (v6 != 0) {
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v6))()   == 0) goto L_b8;
    }
    *(uint64_u *)local_38 = 0;
    *(uint32_u *)&local_38[24] = 4;
    *(uint64_u *)&local_38[32] = 0;
    v7 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
    local_60 = v5;
    *(ptr_u *)local_58 = &local_60;
    *(ptr_u *)&local_58[8] = (void *)sub_142f711a0;
    *(ptr_u *)&local_58[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
    *(uint64_u *)&local_38[8] = 4;
    *(uint64_u *)&local_38[16] = 0x400000005;
    sub_1400548c0(v7, local_64, ((struct s_1400548c0_2 *)(local_58)), ((struct s_1400548c0_3 *)(local_38)));
L_b8:
    v8 = ((uint64_t)(sub_140ba2050(2)));
    v9 = *(uint64_u *)v8;
    if (v9 != 0) {
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v9))()   == 0) {
            return;
        }
    }
    *(uint64_u *)local_38 = 0;
    *(uint32_u *)&local_38[24] = 4;
    *(uint64_u *)&local_38[32] = 0;
    v10 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
    local_60 = v8;
    *(ptr_u *)local_58 = &local_60;
    *(ptr_u *)&local_58[8] = (void *)sub_142f711a0;
    *(ptr_u *)&local_58[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
    *(uint64_u *)&local_38[8] = 4;
    *(uint64_u *)&local_38[16] = 0x400000005;
    sub_1400548c0(v10, local_64, ((struct s_1400548c0_2 *)(local_58)), ((struct s_1400548c0_3 *)(local_38)));
    return;
}

void *sub_140ba2050(uint32_t a1)
{
    return ((char *)((void *)g_147eff4a0)) + ((uint64_t)a1 << 4);
}

int8_t sub_140ba2070(void)
{
    return *(uint8_t *)&g_147eff220;
}

void sub_140ba2080(void)
{
    struct s_140ba2080_32 *v1;
    uint64_t v2, v3, v6, v9, v10, v12;
    uint32_t v4, v13;
    uint8_t v5, v14;
    int32_t v7;
    uint128_t v8, v15, v16, v17, v18, v19, v20;
    int64_t v11;
    uint128_t local_58;
    uint128_t local_48;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147eff128)));
    if (*(uint32_u *)&g_147efeeb8 != 0) {
        v1 = (struct s_140ba2080_32 *)&g_147efeebc;
        v2 = 0;
        for (;;) {
            if ((int8_t)v1->f0xc_8 < 0) {
                sub_141dd0b70(v1);
            } else {
                sub_142f711b0(((struct s_140005a50_0 *)(v1)));
            }
            v2 = v2 + 1;
            v1 = ((struct s_140088aa0_34 *)(((char *)((void *)v1)) + 16));
            if (v2 >= *(uint32_u *)&g_147efeeb8) break;
        }
    }
    *(uint64_u *)&g_147efeeb4 = 30;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147eff128)));
    if (*(uint32_u *)&g_147efe974 == 0) {
        return;
    }
    v3 = *(uint64_u *)&g_14ab56e38;
    if (v3 == 0) {
        return;
    }
    v4 = *(uint32_u *)&g_14abbef40;
    local_48 = *(uint128_t *)(v3 + 112);
    sub_144dc3790(&local_48, &local_58);
    if ((uint8_t)sub_144f862d0() != 0) {
        v5 = 0;
    } else {
        v6 = sub_144f862f0();
        v5 = (uint8_t)v6 ^ 1;
    }
    v7 = *(uint32_u *)&g_147efe964 - 1;
    if (v7 < 0) {
        return;
    }
    v8 = local_58;
    v9 = *(uint64_u *)&g_147efe968;
    v10 = ((uint64_t)(uint32_t)v7 << 4) + ((uint64_t)(uint32_t)v7 << 5);
    v11 = (uint32_t)v7;
    for (;;) {
        v12 = v9 + v10;
        v13 = *(uint32_u *)(v12 + 28);
        if (v13 == -1 || v4 <= v13) {
            v14 = *(uint32_u *)(v12 + 32);
            if ((v14 & 1) == 0 || v3 == *(uint64_u *)(v12 + 16)) {
                if ((v14 & 8) != 0) {
                    v15 = v_fsub32x4(v8, *(uint128_u *)v12);
                    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) >= 25.0f) {
                        sub_140ba25d0((uint32_t)v11);
                        v9 = *(uint64_u *)&g_147efe968;
                        goto continue_b14;
                    }
                } else if ((v14 & 4) != 0) {
                    v18 = v_fsub32x4(v8, *(uint128_u *)v12);
                    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) >= 10000.0f) {
                        sub_140ba25d0((uint32_t)v11);
                        v9 = *(uint64_u *)&g_147efe968;
                        goto continue_b14;
                    }
                }
                if ((((v14 & 2) == 0) | v5) == 0) {
                    sub_140ba25d0((uint32_t)v11);
                    v9 = *(uint64_u *)&g_147efe968;
                }
            } else {
                sub_140ba25d0((uint32_t)v11);
                v9 = *(uint64_u *)&g_147efe968;
            }
        } else {
            sub_140ba25d0((uint32_t)v11);
            v9 = *(uint64_u *)&g_147efe968;
        }
    continue_b14:
        if (v11 > 0) {
            v10 = v10 - 48;
            v11 = v11 - 1;
        } else {
            break;
        }
    }
    return;
}

uint64_t sub_140ba2230(void)
{
    struct s_140ba2230_32 *v1;
    void *v2;
    struct s_140ba2230_35 *v3;
    uint32_t v4, v6, v7, v9, v12, v13, v14, v16, v20, v21, v24, v26, v27, v29, v30, v31, v32, v35;
    struct s_140ba2230_33 *v5;
    struct s_140ba2230_34 *v8;
    struct s_140ba2230_36 *v10;
    bool v11, v23;
    uint64_t v15, v18, v33, v34;
    struct s_140ba2230_39 *v17;
    struct s_140ba2230_40 *v19;
    struct s_140ba2230_37 *v22;
    uint8_t v25, v36;
    struct s_140ba2230_41 *v28;
    uint128_t v37, v38, v39;
    uint32_t local_3c;
    uint128_t local_38;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    *(uint32_u *)&g_147efea98 = 0;
    if (v1 == NULL) {
        v2 = (void *)&g_147efe990;
        v1 = NULL;
        v3 = NULL;
    } else {
        v4 = v1->f0x9c_32;
        v5 = (struct s_140ba2230_33 *)sub_144efb270(v4);
        if (v5 == NULL) {
            v6 = v4;
            v7 = 0;
        } else {
            v8 = (struct s_140ba2230_34 *)sub_144efb2c0(v5->f0x13c_32);
            if (v8 != NULL) {
                v9 = (uint32_t)(uint8_t)sub_140083270(v8->f0x18c_32) << 11;
                *(uint32_u *)&g_147efea98 = v9;
                v6 = v1->f0x9c_32;
                v7 = v9;
            } else {
                v6 = v4;
                v7 = 0;
            }
        }
        v3 = (struct s_140ba2230_35 *)sub_144dd7510(v6);
        v10 = ((struct s_14082e1a0_33 *)(*(ptr_u *)&g_14a94b7a8));
        v11 = v3 != NULL;
        v12 = ((uint32_t)v11 << 7) | v7;
        if (v10 == NULL) {
            v13 = 0;
        } else {
            v13 = -v10->f0x13c_8 & 4;
        }
        v14 = (-(uint32_t)*(uint8_t *)&g_147eff498 & 0x80000) | (v13 | v12);
        *(uint32_u *)&g_147efea98 = v14;
        if (v11) {
            v15 = ((uint64_t)(sub_144db6340(v3->f0x9c_32)));
            if (v15 == 0) {
                v16 = v14;
            } else if ((uint8_t)sub_1401a2a90(((void *)(v15 + 1664)), 0xfa032743) != 0) {
                v16 = v14;
            } else {
                v17 = (struct s_140ba2230_39 *)v3->f0x20_64;
                if (v17 == NULL) {
                    v18 = 0;
                } else {
                    v18 = v17->f0x60_64;
                }
                v19 = (struct s_140ba2230_40 *)sub_1400bf810(v18, 0, 0);
                if (v19 == NULL) {
                    v16 = v14;
                } else {
                    v20 = v19->f0x1dc_32;
                    if (v20 != 0 && v20 != 7 && v20 != 2) {
                        v16 = v14;
                    } else {
                        v21 = v14 | 0x10000;
                        *(uint32_u *)&g_147efea98 = v21;
                        v16 = v21;
                    }
                }
            }
        } else {
            v16 = v14;
        }
        v22 = (struct s_140ba2230_37 *)sub_144f68b80(v1->f0x9c_32);
        if (v22 != NULL) {
            v23 = (int32_t)v22->f0x5f2c_32 > 0;
            *(uint32_u *)&g_147efea98 = ((-(int32_t)v23 ^ v16) & 0x20000) ^ (uint32_t)((v16 & 0xfffffffd) + ((uint64_t)v23 << 1));
            if (v23) {
                sub_140019da0(v22->f0xcc00_32, &local_3c);
                v24 = local_3c;
                if (v24 != 0) {
                    local_38 = 0;
                    v25 = (uint8_t)sub_14037dc10(v24, v1->f0x9c_32, 0x1ffff, &local_38) ^ 1;
                    v26 = *(uint32_u *)&g_147efea98;
                    *(uint32_u *)&g_147efea98 = ((-(uint32_t)v25 ^ v26) & 0x20000) ^ (uint32_t)((v26 & 0xfffffffd) + ((uint64_t)v25 << 1));
                    v27 = *(uint32_u *)sub_140081740(v22, v24);
                    v28 = (struct s_140ba2230_41 *)sub_1452fb8a0(v27, 0);
                    if (v28 != NULL) {
                        v29 = v28->f0xb22c_32;
                        v30 = *(uint32_u *)&g_147efea98;
                        *(uint32_u *)&g_147efea98 = ((-(int32_t)(v29 != 1) ^ v30) & 0x20000) ^ (uint32_t)((v30 & 0xfffffffd) + ((uint64_t)(v29 == 1) << 1));
                    }
                }
            }
        }
        if ((~v1->f0xa4_32 & 0x7ffe) == 0) {
            v31 = 0;
        } else {
            v32 = v1->f0xa0_32;
            v31 = (uint32_t)(uint8_t)sub_144d9d7a0((uint16_t)v32, v32 >> 16) << 5;
        }
        *(uint32_u *)&g_147efea98 = (*(uint32_u *)&g_147efea98 & 0xffffffdf) | v31;
        v33 = sub_1450a0e20(v1, 0);
        *(uint32_u *)&g_147efea98 = (*(uint32_u *)&g_147efea98 & 0xffffffef) | ((uint32_t)(uint8_t)v33 << 4);
        v34 = sub_145324520(v1);
        v35 = (*(uint32_u *)&g_147efea98 & 0xfffbffff) | ((uint32_t)((uint32_t)v34 != 0) << 18);
        *(uint32_u *)&g_147efea98 = v35;
        v36 = v1->f0x30_8;
        if ((uint8_t)sub_144dd12a0(v36, v1->f0x9c_32, &local_3c) == 0) {
            v37 = 0;
        } else {
            v37 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v36 << 3)) + 8) + ((uint64_t)local_3c << 4));
        }
        v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        *(uint32_u *)&g_147efea98 = (v35 & 0xfffffeff) | ((uint32_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7))) > 2500.0f) << 8);
        v2 = (void *)&g_147efe990;
    }
    sub_144ed0120(v2, 0, v1);
    return (__tailcall_value(uint64_t, (((struct class_1465b0700 *)((struct class_1465b0700 *)&g_147efe990))->vf8(v3))));
}

void class_1465b0700::vf8(void *a2)
{
    this->f0x28_64 = (uint64_t)a2;
    return;
}

void sub_140ba25d0(uint64_t a1)
{
    uint32_t v1, v4, v5, v8, v9, v12, v13, v14, v15, v16, v17, v18, v24, v25, v26, v29, v34, v35, v37,
        v38, v39;
    void *v2, *v6, *v10, *v22, *v32, *v40, *v41, *v43;
    uint64_t v3, v19, v20, v21, v27, v28, v30, v31, v36, v42;
    uint128_t v7, v11, v23, v33;
    struct s_1450cb0e0_0 *v44;
    uint64_t local_48;

    if ((int32_t)a1 < 0) {
        return;
    }
    if (*(uint32_u *)&g_147efe974 < (uint32_t)a1) {
        return;
    }
    v1 = *(uint32_u *)&g_147efe970;
    v2 = *(ptr_u *)&g_147efe968;
    v3 = (uint32_t)a1;
    local_48 = v3;
    if (v1 != 0) {
        v4 = v1 - 1;
        v5 = *(uint32_u *)(((char *)(v2)) + v3 * 48 + 24);
        v6 = *(ptr_u *)&g_147efe978;
        v7 = (uint8_t)v5 & 0x7f;
        v8 = v5 >> 7;
        for (;;) {
            v9 = v8 & v4;
            v10 = ((char *)(v6)) + (uint64_t)v9 * 80;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 2) + 16) != v5) goto continue_140ba266e;
                    v15 = (v9 << 4) | v14;
                    if (v15 == -1) goto break_b9;
                    v16 = v15 >> 4;
                    v17 = v16;
                    v18 = v14 & 0xf;
                    v19 = v1;
                    for (;;) {
                        v20 = v16;
                        v21 = v20 * 80;
                        v22 = ((char *)(v6)) + v21;
                        v23 = *(uint128_t *)v22;
                        v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                        v25 = v24 == 0 ? 16 : ctz32(v24);
                        if (v16 != v17) {
                            if (v25 == 0) break;
                            v26 = v19 + 0x1ffffff;
                            v27 = 0;
                            for (;;) {
                                v28 = (uint64_t)v22 + (v27 << 2) + 16;
                                v29 = (*(uint32_u *)v28 >> 7) & v26;
                                if (v17 - v29 + (v17 < v29 ? (uint32_t)v19 : 0) <= v16 - v29 + (v16 < v29 ? (uint32_t)v19 : 0)) break;
                                v27 = v27 + 1;
                                if (v25 == v27) {
                                    v30 = v25;
                                    goto L_b26;
                                }
                            }
                            v31 = v18;
                            v32 = ((char *)(v6)) + (uint64_t)v17 * 80;
                            *(uint8_t *)(((char *)(v32)) + v31) = *(uint8_t *)(((char *)(v22)) + v27);
                            *(uint32_u *)(((char *)(v32)) + (v31 << 2) + 16) = *(uint32_u *)v28;
                            v6 = *(ptr_u *)&g_147efe978;
                            v22 = ((char *)(v6)) + v21;
                            v33 = *(uint128_t *)v22;
                            v34 = movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0));
                            v30 = v34 == 0 ? 16 : ctz32(v34);
                        } else {
                            v30 = v25;
                            v27 = v18;
                        }
                        v35 = v30 - 1;
                        if (v35 != (uint32_t)v27) {
                            v36 = (uint32_t)v27;
                            *(uint8_t *)(((char *)(v22)) + v36) = *(uint8_t *)(((char *)(v22)) + v35);
                            *(uint32_u *)(((char *)(v22)) + (v36 << 2) + 16) = *(uint32_u *)(((char *)(v22)) + ((uint64_t)v35 << 2) + 16);
                            v6 = *(ptr_u *)&g_147efe978;
                            v17 = v20;
                            v18 = v35;
                        } else {
                            v17 = v20;
                            v18 = v27;
                        }
                    L_b26:
                        if ((uint32_t)v30 != 16) break;
                        v37 = *(uint32_u *)&g_147efe970;
                        v16 = (v16 + 1) & (v37 - 1);
                        v19 = v37;
                    }
                    *(uint8_t *)(((char *)(v6)) + (uint64_t)v17 * 80 + v18) = 128;
                    *(uint32_u *)&g_147efe974 = *(uint32_u *)&g_147efe974 - 1;
                    v2 = *(ptr_u *)&g_147efe968;
                    goto break_b9;
                continue_140ba266e:
                    v38 = (v13 - 1) & v13;
                    v13 = v38;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b9:
    v39 = *(uint32_u *)&g_147efe964 - 1;
    if (v39 != (uint32_t)a1) {
        v40 = ((char *)(v2)) + (uint64_t)v39 * 48;
        v41 = ((char *)(v2)) + v3 * 48;
        *(uint128_t *)v41 = *(uint128_t *)v40;
        sub_145302dc0(((char *)(v41)) + 16, ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v40)) + 16))));
        *(uint32_u *)(((char *)(v41)) + 32) = *(uint32_u *)(((char *)(v40)) + 32);
        *(uint64_u *)(((char *)(v41)) + 24) = *(uint64_u *)(((char *)(v40)) + 24);
        v42 = *(uint32_u *)&g_147efe964 - 1;
        a1 = v42;
        v2 = *(ptr_u *)&g_147efe968;
    } else {
        v42 = v39;
    }
    *(uint32_u *)&g_147efe964 = a1;
    v43 = ((char *)(v2)) + v42 * 48 + 16;
    v44 = ((struct s_1400016d0_33 *)(*(ptr_u *)v43));
    if (v44 != NULL) {
        sub_1450cb0e0(v44, v43);
    }
    *(uint64_u *)v43 = 0;
    return;
}
