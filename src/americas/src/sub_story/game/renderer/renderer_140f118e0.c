#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140f118e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_14023cb90.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/text/text_140341fc0.h"
#include "americas/src/sub_story/game/task/ai_1403d5e50.h"
#include "americas/src/sub_story/game/scene/scene_140536b40.h"
#include "americas/src/sub_story/game/frontend/frontend_14061bec0.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/system/system_140af54f0.h"
#include "americas/src/sub_story/game/scene/scene_14107fb00.h"
#include "americas/src/sub_story/game/physics/physics_14156ae50.h"
#include "americas/src/sub_story/game/text/text_1418a3090.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd8830.h"
#include "americas/src/sub_story/game/renderer/renderer_1420336a0.h"
#include "americas/src/sub_story/game/renderer/renderer_142033700.h"
#include "americas/src/sub_story/game/animation/animation_142077d80.h"
#include "americas/src/sub_story/game/physics/physics_1420ae800.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c9e90.h"
#include "americas/src/sub_story/game/peds/peds_143998440.h"
#include "americas/src/sub_story/game/network/network_1440d78d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/peds/peds_144f680e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/task/ai_14500dc40.h"
#include "americas/src/sub_story/game/scene/scene_14509f520.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed730.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/renderer/renderer_145348170.h"
#include "americas/src/sub_story/game/physics/physics_1453c0060.h"
#include "americas/src/sub_story/game/physics/physics_1453c2680.h"
#include "americas/src/sub_story/game/physics/physics_1454520b0.h"
#include "americas/src/sub_story/game/camera/camera_14549d0d0.h"
#include "americas/src/sub_story/game/audio/audio_14558d9d0.h"

int32_t sub_140f118e0(void)
{
    uint32_t v1, v2, v3, v5, v6, v9, v10, v12;
    uint64_t v4, v7;
    struct s_140f118e0_32 *v8;
    void *v11;

    v1 = atomic_add32((uint64_t)&g_148968020, 1);
    v2 = *(uint32_u *)&g_148968004;
    if (v1 >= v2) {
        return v2;
    }
    v3 = v1;
    v4 = *(uint64_u *)&g_148968008;
    v5 = v2;
    do {
        v6 = *(uint32_u *)(v4 + ((uint64_t)v3 << 2));
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 == 0x1ffff) goto continue_b8;
        v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
        if (v8 == NULL) goto continue_b8;
        v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
        if (((v9 >> 17) & 0x3ff) != v6 >> 22 || (v10 = v8->f0x30_32, (v9 & v10) != v10)) goto continue_b8;
        v11 = (void *)v8->f0x0_64;
        if (v11 != NULL) {
            sub_140f119a0(v11 + (uint32_t)v7 * v8->f0x8_32, (v4 & 0xffffffffffffff00) | 1);
            v5 = *(uint32_u *)&g_148968004;
            v4 = *(uint64_u *)&g_148968008;
        }
    continue_b8:
        v12 = atomic_add32((uint64_t)&g_148968020, 1);
        v3 = v12;
    } while (v3 < v5);
    return v5;
}

void sub_140f119a0(struct s_140f119a0_0 *a1, uint32_t a2)
{
    uint64_t r13;
    struct s_140f119a0_32 *v1;
    uint8_t v2, v5, v18, v33, v44;
    uint32_t v3, v6, v9, v11, v14, v15, v24, v29, v34, v38, v39, v47, v64;
    uint64_t v4, v7, v8, v12, v21, v23, v26, v31, v32, v36, v37, v41, v42, v50, v54, v55, v58, v65, v69,
        v70, v74, v80, v81, v82;
    struct s_140f119a0_33 *v10;
    struct s_140f119a0_34 *v13;
    void *v16, *v25, *v27, *v30, *v35, *v40, *v51, *v67;
    struct s_140f119a0_35 *v17;
    struct s_14061bec0_0 *v19;
    struct s_143998440_0 *v20;
    struct s_140f119a0_36 *v22;
    bool v28;
    struct s_140f119a0_37 *v43;
    struct s_140f119a0_38 *v45;
    float v46;
    uint128_t v48, v49, v53, v61, v63, v68, v72, v77, v79;
    uint16_t v52, v66;
    v256_t v56, v57, v59, v60, v62, v71, v73, v75, v76, v78;
    uint8_t local_b9;
    uint8_t local_b8[16];
    uint8_t local_a8[32];
    uint8_t local_88[16];

    if ((uint8_t)sub_144ef4040(a1) != 0) {
        return;
    }
    v1 = (struct s_140f119a0_32 *)sub_145162130(a1->f0x9c_32);
    v2 = v1->f0x59_8;
    v1->f0x59_8 = v2 | 4;
    v3 = a1->f0xb4_32;
    v4 = sub_144fbbe40(v3, a1->f0xcc_32);
    v5 = a1->f0x30_8;
    if (((v5 != 4) | (uint8_t)v4) == 0) {
        if ((((v3 & 0x3e) == 6) | (a1->f0xc0_16 == 14)) == 0) {
            if (v1->f0x54_16 != 0xfffe) {
                v6 = (r13 & 0xffffffffffffff00) | 1;
                goto L_b9;
            }
        }
        if ((v2 & 2) == 0) {
            return;
        }
        v6 = 0;
    } else if (v5 == 2) {
        v6 = 0;
    } else {
        if ((v2 & 2) == 0) {
            return;
        }
        v6 = 0;
    }
L_b9:
    v7 = sub_144e8f2f0(a1, &g_1499a9ee0);
    v8 = sub_144e8f2f0(a1, &g_1492513b0);
    if ((uint8_t)v7 != 0 || (uint8_t)v8 != 0) {
        v1->f0x59_8 = v1->f0x59_8 | 1;
    }
    *(uint128_t *)local_88 = 0;
    *(uint128_t *)local_a8 = 0;
    v9 = a1->f0x9c_32;
    v10 = (struct s_140f119a0_33 *)sub_1450d94f0(v9);
    if (v10 != NULL) {
        v11 = v10->f0x50_32;
        v12 = (uint64_t)v11 & 0x1ffff;
        if (v12 != 0x1ffff) {
            v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
            if (v13 != NULL) {
                v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
                if (((v14 >> 17) & 0x3ff) == v11 >> 22) {
                    v15 = v13->f0x30_32;
                    if ((v14 & v15) == v15) {
                        v16 = (void *)v13->f0x0_64;
                        if (v16 != NULL && *(uint8_t *)(v16 + (uint32_t)v12 * v13->f0x8_32 + 48) == 2) {
                            if ((uint8_t)sub_1420336a0(v10) == 0) {
                                v17 = (struct s_140f119a0_35 *)sub_144eda390(v9);
                                if (v17 == NULL || (v17->f0x103_8 & 0x10) == 0) {
                                    v1->f0x4c_32 = 0x77e9145;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v18 = a1->f0x30_8;
    local_b9 = v7;
    if (v18 == 2) {
        v19 = (struct s_14061bec0_0 *)sub_144e9dbe0(a1->f0x9c_32);
        if (v19 != NULL) {
            sub_14500dc40(v19, local_a8);
        }
    } else if (v18 == 3) {
        v20 = (struct s_143998440_0 *)sub_1450a16e0(a1->f0x9c_32);
        if (v20 == NULL) {
            v19 = NULL;
        } else {
            sub_144fd9dd0(local_b8, sub_14023cb90());
            sub_143998440(v20, local_a8);
            v1->f0x59_8 = v1->f0x59_8 | 1;
            v21 = (uint64_t)local_b8;
            sub_144fd9d80(*(uint64_u *)v21);
            v19 = NULL;
        }
    } else if (v18 != 4 || a1->f0xc0_16 != 14) {
        sub_14107fb00(a1, local_a8, v1);
        v19 = NULL;
    } else {
        v22 = (struct s_140f119a0_36 *)sub_1453c0100(a1->f0x9c_32);
        if (v22 == NULL) {
            v19 = NULL;
        } else {
            sub_144fd9dd0(local_b8, sub_14023cb90());
            sub_142077d80(v22->f0x24_32, v22->f0x28_64, local_a8);
            v23 = (uint64_t)local_b8;
            sub_144fd9d80(*(uint64_u *)v23);
            v19 = NULL;
        }
    }
    v24 = *(uint32_u *)&local_a8[4];
    *(uint128_t *)local_b8 = 0;
    if (v24 != 0) {
        *(ptr_u *)&local_a8[24] = v1;
        v25 = *(ptr_u *)&local_a8[8];
        v26 = (uint64_t)v24 << 3;
        v27 = (void *)sub_144d9c140(8, v26);
        *(ptr_u *)&local_b8[8] = v27;
        if (v27 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)local_b8 = v24;
        memcpy(v27, v25, v26);
        v1 = *(ptr_u *)&local_a8[24];
        *(uint32_u *)&local_b8[4] = v24;
        v6 = v6;
    }
    sub_1454520b0(a1, local_b8, a2);
    v28 = v19 == NULL;
    if (!v28) {
        sub_14558d9d0(v19, local_a8);
    }
    if ((uint8_t)v6 == 0) {
        if (a1->f0x30_8 == 2) {
            sub_1453c2680(a1->f0x9c_32);
            if (!v28) {
                v1->f0x54_16 = (uint16_t)sub_140af54f0(a1, (void *)v19 + 120);
                v29 = v1->f0x2c_32;
                if (v29 != 0) {
                    v30 = (void *)v1->f0x30_64;
                    v31 = (uint64_t)v29 << 3;
                    v32 = 0;
                    do {
                        sub_145348170(a1->f0x9c_32, *(uint64_u *)(v30 + v32));
                        v32 = v32 + 8;
                    } while (v31 != v32);
                }
            }
        }
    } else {
        sub_1453c2680(a1->f0x9c_32);
        v33 = (sub_144e8f430(a1->f0x20_64 + 16, *(uint32_u *)&g_14999e8a4) == 0) ^ 3;
        v1->f0x54_16 = (uint16_t)sub_1418a3090(a1, local_a8, v33);
        v34 = v1->f0x2c_32;
        if (v34 != 0) {
            v35 = (void *)v1->f0x30_64;
            v36 = (uint64_t)v34 << 3;
            v37 = 0;
            do {
                sub_145348170(a1->f0x9c_32, *(uint64_u *)(v35 + v37));
                v37 = v37 + 8;
            } while (v36 != v37);
        }
    }
    if ((v1->f0x59_8 & 2) != 0) {
        v38 = (v3 >> 1) & 0x1f;
        sub_14549d0d0(v38, a1, local_b8, local_88);
        sub_141bd8830(v38, a1, local_88, local_b8);
        v39 = *(uint32_u *)&local_b8[4];
        if (v39 != 0) {
            v40 = *(ptr_u *)&local_b8[8];
            v41 = (uint64_t)v39 << 3;
            v42 = 0;
            do {
                v43 = *(ptr_u *)(v40 + v42);
                if ((uint8_t)sub_14509f520(v43->f0xf0_32) == 0) {
                    sub_1420ae800(v1, sub_1435c9eb0(v38, a1, v43));
                }
                v42 = v42 + 8;
            } while (v41 != v42);
        }
        if ((uint8_t)sub_144f680e0(a1->f0x9c_32) != 0) {
            sub_142033700(a1);
        }
        v44 = local_b9;
        if (!v28) {
            sub_14061bec0(v19, v1);
        }
        if ((uint8_t)sub_1450ed730(a1->f0x9c_32) != 0) {
            sub_14156ae50(v1);
        }
        if (v44 != 0) {
            sub_142033bc0(v1);
        }
        if (a1->f0x30_8 == 4 && a1->f0xc0_16 == 14) {
            v45 = (struct s_140f119a0_38 *)sub_1453c0100(a1->f0x9c_32);
            if (v45 != NULL) {
                v46 = *(float_u *)(*(uint64_u *)(*(uint64_u *)(v45->f0x18_64 + 544) + 32) + 32);
                if (v46 != -1.0f) {
                    v47 = v1->f0x2c_32;
                    v48 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v46 == 0.0f), u128(0x42a0000042a00000, 0x42a0000042a00000), (uint128_t)as_u32(v46));
                    if (v47 == 0) {
                        v49 = __clobbered_xmm3;
                    } else {
                        v50 = (uint64_t)v47 + 0x1fffffffffffffff;
                        v51 = (void *)v1->f0x30_64;
                        v52 = f32_to_i64_trunc(as_f32((uint32_t)v48));
                        v53 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
                        v54 = v50 & 0x1fffffffffffffff;
                        v55 = v54 - ((uint32_t)v50 & 3) + 4;
                        v56 = v_shuffle64x4(zext256_64(v54), zext256_64(v54), 0, 0, 0, 0);
                        v49 = trunc128_256(v56) | u128(0x8000000000000000, 0x8000000000000000);
                        v57 = or256(v56, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                        v58 = 0;
                        do {
                            v59 = v_shuffle64x4(zext256_64(v58), zext256_64(v58), 0, 0, 0, 0);
                            if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v59) ^ u128(0x8000000000000000, 0x8000000000000000), v49) & 1) != 0) {
                                *(uint16_u *)(*(uint64_u *)(v51 + (v58 << 3)) + 136) = v52;
                            }
                            v60 = or256(v59, v256(0x3, 0x2, 0x1, 0x0));
                            v61 = v_sgt64x2(trunc128_256(v60) ^ u128(0x8000000000000000, 0x8000000000000000), v49);
                            if (((uint8_t)((v_shuffle32x4(v61, v61, 2, 2, 2, 2) ^ v53) >> 32) & 1) != 0) {
                                *(uint16_u *)(*(uint64_u *)(v51 + (v58 << 3) + 8) + 136) = v52;
                            }
                            v62 = v_sgt64x4(xor256(v60, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v57);
                            v63 = extract64_256(v62, 128);
                            if (((uint8_t)((v_shuffle64x2(v63, v63, 0, 0) ^ v53) >> 64) & 1) != 0) {
                                *(uint16_u *)(*(uint64_u *)(v51 + (v58 << 3) + 16) + 136) = v52;
                            }
                            if (((uint8_t)((v_shuffle32x4(extract128_256(v62, 128), extract128_256(v62, 128), 2, 2, 2, 2) ^ v53) >> 96) & 1) != 0) {
                                *(uint16_u *)(*(uint64_u *)(v51 + (v58 << 3) + 24) + 136) = v52;
                            }
                            v58 = v58 + 4;
                        } while (v55 != v58);
                    }
                    v64 = v1->f0x3c_32;
                    if (v64 != 0) {
                        v65 = (uint64_t)v64 + 0x1fffffffffffffff;
                        v66 = f32_to_i64_trunc(as_f32((uint32_t)v48));
                        v67 = (void *)v1->f0x40_64;
                        v68 = v_eq32x4(v49, v49);
                        v69 = v65 & 0x1fffffffffffffff;
                        v70 = v69 - ((uint32_t)v65 & 3) + 4;
                        v71 = v_shuffle64x4(zext256_64(v69), zext256_64(v69), 0, 0, 0, 0);
                        v72 = trunc128_256(v71) | u128(0x8000000000000000, 0x8000000000000000);
                        v73 = or256(v71, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                        v74 = 0;
                        do {
                            v75 = v_shuffle64x4(zext256_64(v74), zext256_64(v74), 0, 0, 0, 0);
                            if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v75) ^ u128(0x8000000000000000, 0x8000000000000000), v72) & 1) != 0) {
                                *(uint16_u *)(*(uint64_u *)(v67 + (v74 << 3)) + 136) = v66;
                            }
                            v76 = or256(v75, v256(0x3, 0x2, 0x1, 0x0));
                            v77 = v_sgt64x2(trunc128_256(v76) ^ u128(0x8000000000000000, 0x8000000000000000), v72);
                            if (((uint8_t)((v_shuffle32x4(v77, v77, 2, 2, 2, 2) ^ v68) >> 32) & 1) != 0) {
                                *(uint16_u *)(*(uint64_u *)(v67 + (v74 << 3) + 8) + 136) = v66;
                            }
                            v78 = v_sgt64x4(xor256(v76, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v73);
                            v79 = extract64_256(v78, 128);
                            if (((uint8_t)((v_shuffle64x2(v79, v79, 0, 0) ^ v68) >> 64) & 1) != 0) {
                                *(uint16_u *)(*(uint64_u *)(v67 + (v74 << 3) + 16) + 136) = v66;
                            }
                            if (((uint8_t)((v_shuffle32x4(extract128_256(v78, 128), extract128_256(v78, 128), 2, 2, 2, 2) ^ v68) >> 96) & 1) != 0) {
                                *(uint16_u *)(*(uint64_u *)(v67 + (v74 << 3) + 24) + 136) = v66;
                            }
                            v74 = v74 + 4;
                        } while (v70 != v74);
                    }
                }
            }
        }
        sub_1440d78d0(v1);
    }
    *(uint32_u *)&local_b8[4] = 0;
    v80 = *(uint64_u *)&local_b8[8];
    if (v80 != 0) {
        sub_144d9c130(v80);
    }
    v81 = *(uint64_u *)&local_a8[8];
    if (v81 != 0) {
        sub_144d9c130(v81);
    }
    v82 = *(uint64_u *)&local_88[8];
    if (v82 != 0) {
        sub_144d9c130(v82);
    }
    return;
}
