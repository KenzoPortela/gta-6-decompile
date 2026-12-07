#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1416544c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a590.h"
#include "americas/src/sub_story/game/scene/scene_14010a690.h"
#include "americas/src/sub_story/game/peds/peds_140216ca0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/audio/audio_1404b52b0.h"
#include "americas/src/sub_story/game/peds/peds_140c31800.h"
#include "americas/src/sub_story/game/renderer/renderer_140d7c210.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d420.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/task/ai_145226d60.h"
#include "americas/src/sub_story/game/network/network_14553bf20.h"
#include "americas/src/sub_story/game/renderer/renderer_145794ac0.h"

void class_1463d6040::vf1()
{
    if ((uint8_t)sub_141654530(this) != 0) {
        sub_145794ac0(this); return;
    }
    if (this->f0xb0_32 != 3) {
        sub_1416546e0(this);
        if ((uint8_t)sub_141654510(this->f0x18_32) != 0) {
            sub_141654a40(this); return;
        }
    }
    return;
}

int8_t sub_141654510(uint32_t a1)
{
    return *(uint32_u *)&g_14abbef40 - a1 > 1000;
}

int32_t sub_141654530(struct class_1463d6040 *a1)
{
    uint64_t rdi;
    uint32_t v1, v3, v5, v11;
    struct s_141654530_33 *v2;
    void *v4, *v6;
    struct s_141654530_34 *v7;
    struct s_141654530_35 *v8;
    struct s_141654530_36 *v9;
    uint8_t v10;
    uint8_t local_a09[1];
    uint8_t local_a08[258];
    uint8_t local_900[2264];

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_141654530_33 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (rdi & 0xffffffffffffff00) | 1;
    if (v2->f0x40_8 != 0) {
        return v3;
    }
    v4 = (void *)v2->f0x2688_64;
    if (v4 == NULL) {
        v5 = v1;
    } else {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 11))(v4)   != 0) {
            return v3;
        }
        v5 = *(uint32_u *)(a1->f0x10_64 + 156);
    }
    v6 = (void *)sub_144f3a1d0(v5);
    if (v6 != NULL) {
        v7 = (struct s_141654530_34 *)sub_144f3a0a0(v6);
        if (v7 != NULL) {
            if ((uint8_t)sub_1450aae20(v7->f0xc4_32) != 0) {
                v8 = (struct s_141654530_35 *)v7->f0x10_64;
                v9 = (struct s_141654530_36 *)v7->f0x28_64;
                if (v8 == NULL) {
                    v10 = 0;
                } else {
                    v10 = v8->f0x4_32 == 9;
                }
                if (v9 != NULL && (v11 = v9->f0x4_32, (v10 & ((v11 == 8) | (v11 == 1))) != 0)) {
                    return v3;
                }
            }
        }
    }
    if (a1->f0x28_64 != 0) {
        if ((uint8_t)sub_14046c760(((struct s_140030170_0 *)(((char *)((void *)v2)) + 8144)), *(uint32_u *)&g_14abbef40, 0) != 0) {
            *(uint16_u *)local_a08 = 0;
            *(uint8_t *)&local_a08[2] = 1;
            *(v256_u *)&local_a08[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_a08[40] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_a08[72] = 0;
            *(v256_u *)&local_a08[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_a08[112] = 0;
            *(v256_u *)&local_a08[128] = v256(0, 0, 0, 0);
            *(v256_u *)&local_a08[160] = v256(0, 0, 0, 0);
            *(v256_u *)&local_a08[192] = v256(0, 0, 0, 0);
            *(v256_u *)&local_a08[224] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_a08[256] = 0;
            sub_144e6d420(((struct s_1401432d0_34 *)(local_a08)), ((uint64_t)(local_a09)));
            sub_144ed0120(local_a08, 0, ((void *)(a1->f0x10_64)));
            *(uint8_t *)&local_a08[256] = 1;
            sub_144ed0150(local_900);
            *(ptr_u *)&local_a08[120] = local_900;
            if ((uint8_t)sub_14519fae0(((struct class_146600350 *)(a1->f0x28_64)), ((struct s_1400704c0_1 *)(local_a08))) != 0) {
                return v3;
            }
        }
    }
    return 0;
}

void sub_1416546e0(struct class_1463d6040 *a1)
{
    struct s_1416546e0_32 *v1, *v25;
    uint64_t v2, v5, v6, v12, v14, v33, v34, v35;
    struct s_140264ac0_0 *v3;
    uint16_t v4;
    uint32_t v7, v13;
    uint128_t v8, v9, v10, v11, v17, v18, v19, v20, v21, v22, v23, v26, v27, v28, v29, v30, v31;
    struct s_1416546e0_33 *v15;
    struct s_1416546e0_34 *v16;
    uint8_t v24;
    void *v32;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;

    if (a1->f0xb0_32 != 4) {
        return;
    }
    v1 = (struct s_1416546e0_32 *)a1->f0x10_64;
    v2 = sub_144e6ea40(v1->f0x9c_32);
    if (v2 != 0) {
        v3 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v2)));
        v4 = a1->f0xae_16;
        local_a8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_a8, &local_b8);
        if (v4 != 0) {
            v5 = (uint32_t)v4 << 6;
            v6 = 0;
            v7 = 0;
            v8 = 0x7f7fffff;
            v9 = 0x7f7fffff;
            v10 = 0;
            v11 = 0;
            do {
                v12 = a1->f0x90_64 + v6;
                v13 = *(uint32_u *)(v12 + 32);
                v14 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v13 << 4);
                if (*(uint16_u *)(v14 + 8) == (uint16_t)(v13 >> 16)) {
                    v15 = ((struct s_1416546e0_33 *)(*(ptr_u *)v14));
                    if (v15 != NULL) {
                        v16 = (struct s_1416546e0_34 *)v15->f0x48_64;
                        if (((v16 == NULL) | ((v15->f0x154_8 & 1) == 0)) == 0 && v16->f0x30_8 == 3) {
                            if ((uint8_t)sub_145226d60(v16->f0x9c_32) == 0) goto continue_b21;
                        }
                    }
                }
                v17 = *(uint128_t *)(v12 + 16);
                v7 = v7 + 1;
                v18 = v_fsub32x4(local_b8, *(uint128_u *)v12);
                v19 = v_shuffle32x4(v_fmul32x4(v18, v17), 0, 0, 1, 2, 7);
                v20 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                v21 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                v22 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) >= 0.0f) {
                    if (as_f32((uint32_t)v9) > as_f32((uint32_t)v23)) {
                        v9 = v23;
                        v11 = v17;
                    }
                } else if (as_f32((uint32_t)v8) > as_f32((uint32_t)v23)) {
                    v8 = v23;
                    v10 = v17;
                }
            continue_b21:
                v6 = v6 + 64;
            } while (v5 != v6);
            v24 = v7 != 0;
        } else {
            v24 = 0;
            v8 = 0x7f7fffff;
            v9 = 0x7f7fffff;
            v10 = 0;
            v11 = 0;
        }
        *(uint8_t *)local_c8 = v24;
        sub_140264ac0(v3, 0xaae03544, local_c8, 0x8000);
        if (((uint8_t)(v_fcmp_une32x4(v9, 0x7f7fffff) | v_fcmp_une32x4(v8, 0x7f7fffff)) & v24 & 1) != 0) {
            if (!(as_f32((uint32_t)v8) + -0.2f >= as_f32((uint32_t)v9))) {
                v11 = v10;
            }
            v25 = (struct s_1416546e0_32 *)a1->f0x10_64;
            v26 = *(uint128_t *)(((char *)((void *)v25)) + 80);
            v27 = *(uint128_t *)(((char *)((void *)v25)) + 64);
            v28 = *(uint128_t *)(((char *)((void *)v25)) + 96);
            v29 = v_shuffle32x4(v27, v28, 0, 4, 1, 5);
            v30 = v_shuffle32x4(v26, 0, 0, 4, 1, 5);
            v31 = (uint32_t)v11;
            *(uint128_t *)local_c8 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v27, v28, 2, 6, 3, 7), v_shuffle32x4(v26, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v29, v30, 2, 6, 3, 7), v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v29, v30, 0, 4, 1, 5), v_shuffle32x4(v31, v31, 0, 0, 0, 0))));
            sub_1404b52b0(v3, 0x1e9d0df4, local_c8, 0x8000);
        } else {
            sub_140d7dd50(v3, 0x1e9d0df4);
        }
    }
    sub_144e71130(a1->f0xa8_32);
    a1->f0xae_16 = 0;
    a1->f0xb0_32 = 0;
    v32 = (void *)a1->f0x90_64;
    if (v32 == NULL) {
        return;
    }
    memset(v32, 0, (uint32_t)a1->f0xac_16 << 6);
    if (a1->f0xac_16 != 0) {
        v33 = 0;
        v34 = 42;
        do {
            v33 = v33 + 1;
            v35 = a1->f0x90_64 + v34;
            *(uint64_u *)(v35 - 10) = 0xffffffff00000000;
            *(uint8_t *)v35 = 0;
            *(uint16_u *)(v35 - 2) = 0xffff;
            v34 = v34 + 64;
        } while (v33 < a1->f0xac_16);
    }
    return;
}

void sub_141654a40(struct class_1463d6040 *a1)
{
    uint32_t v1;
    uint64_t v2, v9, v10, v12, v16;
    v256_t v3, v4, v5, v6, v7, v8;
    uint16_t v11;
    struct s_141654a40_35 *v13, *v15;
    void *v14;
    uint8_t local_db8[40];
    uint8_t local_d90[1133];
    uint8_t local_918[400];
    uint8_t local_788[572];
    uint8_t local_548[40];
    uint8_t local_520[1272];

    a1->f0x18_32 = *(uint32_u *)&g_14abbef40;
    *(uint32_u *)&local_918[368] = 0;
    *(uint128_u *)&local_918[376] = 0;
    *(ptr_u *)&local_918[392] = local_788;
    *(uint32_u *)&local_918[384] = 6;
    *(uint64_u *)&local_788[48] = 128;
    *(uint32_u *)&local_788[568] = 0;
    sub_14010a590(((struct s_14010a590_0 *)(local_548)));
    if (*(uint8_t *)(*(uint64_u *)local_548 + 30) != 3) {
        memcpy(local_db8, local_548, 1312);
    } else {
        v1 = *(uint32_u *)&local_548[36];
        *(v256_u *)local_db8 = *(v256_u *)local_548;
        *(uint64_u *)&local_db8[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_db8[32] = v1;
            }
            memcpy(local_d90, local_520, v2);
            *(uint32_u *)&local_db8[36] = v1;
        }
        v3 = *(v256_u *)&local_520[1056];
        v4 = *(v256_u *)&local_520[1088];
        v5 = *(v256_u *)&local_520[1024];
        *(v256_u *)&local_d90[1101] = *(v256_u *)&local_520[1101];
        *(v256_u *)&local_d90[1088] = v4;
        *(v256_u *)&local_d90[1056] = v3;
        v6 = *(v256_u *)&local_520[1144];
        v7 = *(v256_u *)&local_520[1176];
        *(v256_u *)&local_d90[1024] = v5;
        *(v256_u *)local_918 = v6;
        *(v256_u *)&local_918[32] = v7;
        v8 = *(v256_u *)&local_520[1240];
        *(v256_u *)&local_918[64] = *(v256_u *)&local_520[1208];
        *(v256_u *)&local_918[96] = v8;
    }
    *(ptr_u *)local_db8 = local_918;
    if ((uint8_t)sub_141654d40(a1, ((uint64_t)(local_db8))) != 0) {
        *(uint64_u *)&local_d90[1104] = 0x800000;
        *(uint64_u *)&local_d90[1096] = 0x2a86;
        v9 = *(uint64_u *)local_db8 + 31;
        *(uint8_t *)v9 = *(uint8_t *)v9 & 0xdf;
        sub_1400d0320(((struct s_140095710_0 *)(local_db8)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), 0);
        *(ptr_u *)&local_918[376] = ((char *)((void *)a1)) + 144;
        if (a1->f0xb0_32 == 3) {
            sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 144)));
        }
        v10 = a1->f0x90_64;
        if (v10 == 0) {
            sub_144ec6720();
            v11 = a1->f0xac_16;
            v12 = (uint32_t)v11 << 6;
            v13 = (struct s_141654a40_35 *)sub_144f97130(v12);
            if (v11 != 0 && v13 != NULL) {
                v14 = ((char *)((void *)v13)) + v12;
                v15 = v13;
                do {
                    *(v256_u *)(((char *)((void *)v15)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v15 = v256(0, 0, 0, 0);
                    v15->f0x20_64 = 0xffffffff00000000;
                    v15->f0x28_16 = 0xffff;
                    v15 = ((struct s_1400dd220_37 *)(((char *)((void *)v15)) + 64));
                } while (v15 != v14);
            }
            a1->f0x90_64 = (uint64_t)v13;
            sub_144ec6670();
            a1->f0xb4_8 = 1;
            v10 = a1->f0x90_64;
        }
        sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_db8)), ((void *)(v10)), a1->f0xac_16, 0);
        *(ptr_u *)(*(uint64_u *)local_db8 + 16) = ((char *)((void *)a1)) + 144;
        sub_1400d0610(((struct s_140095710_0 *)(local_db8)), 1);
    }
    *(uint64_u *)&local_788[48] = 128;
    *(uint32_u *)&local_918[388] = 0;
    v16 = *(uint64_u *)&local_918[392];
    if ((uint64_t)local_788 != v16 && v16 != 0) {
        sub_144d9c130(v16);
    }
    *(uint32_u *)&local_918[384] = 6;
    *(uint64_u *)&local_918[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_db8)));
    return;
}

int8_t sub_141654d40(struct class_1463d6040 *a1, uint64_t a2)
{
    uint32_t v1, v6, v8, v9, v13, v15, v16;
    struct s_141654d40_33 *v2;
    struct s_141654d40_38 *v3;
    void *v4, *v10, *v17, *v41, *v45, *v48, *v51, *v53;
    struct s_141654d40_34 *v5;
    struct s_141654d40_37 *v7;
    struct s_141654d40_35 *v11;
    struct s_141654d40_36 *v12;
    struct s_141654d40_40 *v14;
    uint64_t v18, v46;
    bool v19;
    struct s_141654d40_32 *v20, *v52;
    uint128_t v21, v22, v23, v24, v25, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v43, v47, v49, v50, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82;
    v256_t v26, v44;
    struct s_141654d40_39 *v42;
    uint8_t local_139;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[64];

    local_139 = 0;
    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_141654d40_33 *)sub_1450e1520(v1);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v4 = ((char *)((void *)v2)) + 88;
        v5 = ((struct s_140003730_35 *)(*(ptr_u *)sub_140216ca0(((struct s_140216ca0_0 *)(v4)), 0xdc2c816, 1)));
        if (v5 != NULL) {
            v6 = v5->f0x18_32;
            if (v6 != 0x1ffff) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                v8 = v6 & 0x1ffff;
                v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
                if ((~v9 & v7->f0x30_32) == 0) {
                    if ((v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
                        v10 = (void *)v7->f0x0_64;
                        if (v10 != NULL) {
                            v3 = (struct s_141654d40_38 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v10)) + v8 * v7->f0x8_32 + 156));
                            if (v3 != NULL) {
                                local_139 = 1;
                                goto L_b11;
                            }
                        }
                    }
                }
            }
        }
        v11 = ((struct s_140003730_35 *)(*(ptr_u *)sub_140216ca0(((struct s_140216ca0_0 *)(v4)), 0x926b7841, 1)));
        if (v11 != NULL) {
            v3 = (struct s_141654d40_38 *)((uint64_t (*)(FD_ANYARGS))sub_14553bf20)(v11->f0x18_32, 65);
            if (v3 != NULL) {
                local_139 = 1;
                goto L_b11;
            }
        }
        v12 = (struct s_141654d40_36 *)v2->f0x88_64;
        if (v12 != NULL) {
            v13 = v12->f0x18_32;
            if (v13 == 0x1ffff) {
                v3 = NULL;
            } else {
                v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                v15 = v13 & 0x1ffff;
                v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
                if ((~v16 & v14->f0x30_32) != 0) {
                    v3 = NULL;
                } else if ((v16 & 0x7fe0000) != (v13 & 0xfffe0000)) {
                    v3 = NULL;
                } else {
                    v17 = (void *)v14->f0x0_64;
                    if (v17 == NULL) {
                        v3 = NULL;
                    } else {
                        v3 = (struct s_141654d40_38 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v17)) + v15 * v14->f0x8_32 + 156));
                    }
                }
            }
        } else {
            v3 = NULL;
        }
    }
L_b11:
    v18 = sub_144e6ea40(v1);
    v19 = v18 == 0;
    if (!v19) {
        sub_140264ac0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v18))))), 0x624cc3e3, &local_139, 0x8000);
    }
    if (v3 == NULL) {
        *(v256_u *)(((char *)((void *)a1)) + 112) = v256(0, 0, 0, 0);
        return 0;
    }
    if (!v19 && a1->f0x20_64 == (uint64_t)v3) {
        if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v18))))), 0xaae03544) != 0) {
            v20 = (struct s_141654d40_32 *)a1->f0x10_64;
            v21 = *(uint128_t *)(((char *)((void *)v20)) + 96);
            v22 = *(uint128_t *)(((char *)((void *)v20)) + 112);
            v23 = *(uint128_t *)(((char *)((void *)v20)) + 64);
            v24 = *(uint128_t *)(((char *)((void *)v20)) + 80);
            v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v26 = *(v256_u *)(((char *)((void *)a1)) + 48);
            *(v256_u *)&local_f8[32] = *(v256_u *)&a1->f0x50_64;
            *(v256_u *)local_f8 = v26;
            v27 = *(uint32_u *)local_f8;
            v28 = *(uint32_u *)&local_f8[4];
            v29 = *(uint32_u *)&local_f8[8];
            v30 = *(uint32_u *)&local_f8[24];
            v31 = *(uint32_u *)&local_f8[40];
            v32 = *(uint32_u *)&local_f8[56];
            v33 = *(uint32_u *)&local_f8[16];
            v34 = *(uint32_u *)&local_f8[20];
            v35 = *(uint32_u *)&local_f8[32];
            v36 = *(uint32_u *)&local_f8[36];
            v37 = *(uint32_u *)&local_f8[48];
            v38 = *(uint32_u *)&local_f8[52];
            *(uint128_t *)local_f8 = v_fmuladd32x4(v21, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v23)));
            *(uint128_t *)&local_f8[16] = v_fmuladd32x4(v21, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v23)));
            *(uint128_t *)&local_f8[32] = v_fmuladd32x4(v21, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v23)));
            *(uint128_t *)&local_f8[48] = v_fmuladd32x4(v21, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmuladd32x4(v23, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v25, v25, 1, 3), 0x4200000042000000, v22))));
            v39 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            v40 = *(uint128_t *)(((char *)((void *)a1)) + 128);
            v41 = (void *)sub_144febb80(((void *)(a2)));
            local_138 = v40;
            local_128 = v39;
            sub_14010a690(v41, local_f8, &local_128, &local_138);
            return 1;
        }
    }
    a1->f0x20_64 = (uint64_t)v3;
    v42 = (struct s_141654d40_39 *)v3->f0x340_64;
    if (v42 != NULL) {
        VCALL(v42, 70)(v42, local_f8);
        v43 = *(uint128_t *)(((char *)((void *)v42)) + 112);
        v44 = *(v256_u *)(((char *)((void *)v42)) + 64);
        v45 = ((char *)((void *)a1)) + 48;
        a1->f0x50_64 = v42->f0x60_64;
        v46 = v42->f0x68_64;
        *(v256_u *)v45 = v44;
        a1->f0x58_64 = v46;
        v47 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v43, v43, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v48 = ((char *)((void *)a1)) + 96;
        *(uint128_t *)v48 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v47, v47, 1, 3), v43);
        v49 = *(uint128_t *)local_f8;
        *(uint128_t *)(((char *)((void *)a1)) + 112) = v49;
        v50 = *(uint128_t *)&local_f8[16];
        *(uint128_t *)(((char *)((void *)a1)) + 128) = v50;
        v51 = (void *)sub_144febb80(((void *)(a2)));
        local_118 = v50;
        local_108 = v49;
        sub_14010a690(v51, v45, &local_108, &local_118);
        v52 = (struct s_141654d40_32 *)a1->f0x10_64;
        v53 = ((char *)((void *)a1)) + 64;
        v54 = *(uint128_t *)v53;
        v55 = *(uint128_t *)&a1->f0x50_64;
        v56 = *(uint128_t *)(((char *)((void *)v52)) + 96);
        v57 = *(uint128_t *)(((char *)((void *)v52)) + 112);
        v58 = *(uint128_t *)(((char *)((void *)v52)) + 64);
        v59 = *(uint128_t *)(((char *)((void *)v52)) + 80);
        v60 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v57, v57, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v61 = v_fadd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v60, v60, 1, 3), v_fneg32x4(v57)), *(uint128_u *)v48);
        v62 = *(uint128_t *)v45;
        v63 = v_shuffle32x4(v_fmul32x4(v54, v58), 0, 0, 1, 2, 7);
        v64 = v_shuffle32x4(v_fmul32x4(v54, v59), 0, 0, 1, 2, 7);
        v65 = v_shuffle32x4(v_fmul32x4(v54, v56), 0, 0, 1, 2, 7);
        v66 = v_shuffle32x4(v_fmul32x4(v55, v58), 0, 0, 1, 2, 7);
        v67 = v_shuffle32x4(v_fmul32x4(v55, v59), 0, 0, 1, 2, 7);
        v68 = v_shuffle32x4(v_fmul32x4(v55, v56), 0, 0, 1, 2, 7);
        v69 = v_shuffle32x4(v_fmul32x4(v62, v58), 0, 0, 1, 2, 7);
        v70 = v_shuffle32x4(v_fmul32x4(v62, v59), 0, 0, 1, 2, 7);
        v71 = v_shuffle32x4(v_fmul32x4(v62, v56), 0, 0, 1, 2, 7);
        v72 = v_fadd32x4(v_shuffle32x4(v71, v70, 0, 2, 4, 6), v_shuffle32x4(v71, v70, 1, 3, 5, 7));
        v73 = v_fadd32x4(v_shuffle32x4(v69, v70, 0, 2, 4, 6), v_shuffle32x4(v69, v70, 1, 3, 5, 7));
        v74 = v_shuffle32x4(v_fmul32x4(v61, v58), 0, 0, 1, 2, 7);
        v75 = v_shuffle32x4(v_fmul32x4(v61, v59), 0, 0, 1, 2, 7);
        v76 = v_shuffle32x4(v_fmul32x4(v61, v56), 0, 0, 1, 2, 7);
        v77 = v_fadd32x4(v_shuffle32x4(v76, v75, 0, 2, 4, 6), v_shuffle32x4(v76, v75, 1, 3, 5, 7));
        v78 = v_fadd32x4(v_shuffle32x4(v74, v75, 0, 2, 4, 6), v_shuffle32x4(v74, v75, 1, 3, 5, 7));
        v79 = v_fadd32x4(v_shuffle32x4(v63, v64, 0, 2, 4, 6), v_shuffle32x4(v63, v64, 1, 3, 5, 7));
        *(uint128_t *)v45 = v_fadd32x4(v_shuffle32x4(v73, v72, 0, 2, 4, 6), v_shuffle32x4(v73, v72, 1, 3, 5, 7));
        v80 = v_fadd32x4(v_shuffle32x4(v65, v64, 0, 2, 4, 6), v_shuffle32x4(v65, v64, 1, 3, 5, 7));
        v81 = v_fadd32x4(v_shuffle32x4(v66, v67, 0, 2, 4, 6), v_shuffle32x4(v66, v67, 1, 3, 5, 7));
        *(uint128_t *)v53 = v_fadd32x4(v_shuffle32x4(v79, v80, 0, 2, 4, 6), v_shuffle32x4(v79, v80, 1, 3, 5, 7));
        v82 = v_fadd32x4(v_shuffle32x4(v68, v67, 0, 2, 4, 6), v_shuffle32x4(v68, v67, 1, 3, 5, 7));
        *(uint128_t *)&a1->f0x50_64 = v_fadd32x4(v_shuffle32x4(v81, v82, 0, 2, 4, 6), v_shuffle32x4(v81, v82, 1, 3, 5, 7));
        *(uint128_t *)v48 = v_fadd32x4(v_shuffle32x4(v78, v77, 0, 2, 4, 6), v_shuffle32x4(v78, v77, 1, 3, 5, 7));
        return 1;
    }
    *(v256_u *)(((char *)((void *)a1)) + 112) = v256(0, 0, 0, 0);
    return 0;
}
