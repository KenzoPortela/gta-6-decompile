#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a8860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140101490.h"
#include "americas/src/sub_story/game/renderer/renderer_140102500.h"
#include "americas/src/sub_story/game/system/system_1401268b0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/task/ai_1406251a0.h"
#include "americas/src/sub_story/game/peds/peds_1407c7bb0.h"
#include "americas/src/sub_story/game/audio/audio_1407f25c0.h"
#include "americas/src/sub_story/game/camera/camera_14089ba40.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/network/network_140d64c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140da15d0.h"
#include "americas/src/sub_story/game/audio/audio_14127ae20.h"
#include "americas/src/sub_story/game/peds/peds_141494240.h"
#include "americas/src/sub_story/game/audio/audio_14225cc20.h"
#include "americas/src/sub_story/game/streaming/streaming_143697e40.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/task/ai_144efb2c0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47340.h"
#include "americas/src/sub_story/game/peds/peds_144f68b50.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0260.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/task/ai_1452fb8a0.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/peds/peds_1454bf6c0.h"
#include "americas/src/sub_story/game/camera/camera_145ef4b00.h"

int32_t class_1464c6c50::vf50(struct s_1436a8860_1 *a2)
{
    struct s_1436a8860_32 *v1, *v20, *v32, *v43;
    uint32_t v2, v11, v14, v16, v21, v23, v26, v28, v29, v33, v36, v40, v42;
    uint64_t v3, v9, v15, v17, v37, v41;
    struct s_1436a8860_33 *v4;
    uint8_t v5;
    bool v6, v45;
    struct s_1436a8860_36 *v7;
    int32_t v8;
    struct s_1436a8860_37 *v10;
    struct s_1436a8860_38 *v12;
    struct s_1436a8860_39 *v13;
    struct s_1436a8860_40 *v18;
    struct s_1436a8860_41 *v19;
    struct s_1436a8860_42 *v22;
    struct s_1451d0260_0 *v24;
    struct s_1436a8860_43 *v25;
    struct s_1436a8860_44 *v27;
    void *v30, *v34;
    struct s_144efaf60_0 *v31;
    struct s_1436a8860_45 *v35;
    struct s_144ffa120_0 *v38;
    struct s_1436a8860_47 *v39;
    struct s_1436a8860_48 *v44;
    uint128_t v46, v47, v48, v49, v51, v52;
    float v50;
    uint64_t local_118;
    uint32_t local_10c;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[12];

    v1 = (struct s_1436a8860_32 *)a2->f0x0_64;
    v2 = v1->f0x9c_32;
    v3 = sub_144ef6280(v2);
    if (__builtin_expect(!!(v3 != 0), 0)) {
        if ((*(uint8_t *)(v3 + 116) & 2) != 0 || (*(uint8_t *)(v3 + 256) & 2) != 0) {
            return 180;
        }
    }
    v4 = (struct s_1436a8860_33 *)sub_144fa1860(v2);
    if (v4 != NULL) {
        v5 = v4->f0xe48_64;
        if ((v5 & 1) != 0) {
            return 58;
        }
        if ((v5 & 2) != 0) {
            return 59;
        }
    }
    if ((uint8_t)sub_1406253c0(v1) != 0) {
        return 325;
    }
    v6 = *(uint32_u *)(*(uint64_u *)(((char *)(sub_144da6540(v2))) + 4216) + 456) != 0;
    v7 = (struct s_1436a8860_36 *)sub_144da10f0(v2);
    if (v7 != NULL && (v7->f0x3c0_8 & 0x20) != 0) {
        v8 = v7->f0x3b8_32;
        if (v8 >= 1) {
            v9 = 0;
            do {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v7)) + (v9 << 2) + 850) << 16 == 0x850000) {
                    return 125;
                }
                v9 = v9 + 1;
            } while ((uint64_t)v8 != v9);
        }
    }
    v10 = (struct s_1436a8860_37 *)sub_144f68b80(v2);
    if (__builtin_expect(!!(v10 == NULL), 0)) {
        return 77;
    }
    v11 = v10->f0x10_32;
    if ((v11 & 0xc000) != 0) {
        return 67;
    }
    if (v10->f0x5ec0_8 != 0) {
        return 903;
    }
    local_118 = v10->f0xcc98_64;
    v12 = (struct s_1436a8860_38 *)a2->f0x10_64;
    if (v12 != NULL) {
        v13 = (struct s_1436a8860_39 *)sub_1405e46f0(v12->f0x10_32);
        if (v13 != NULL) {
            if ((uint8_t)sub_140a395a0(v13->f0x9c_32) != 0) goto L_b31;
            if (__builtin_expect(!!(v10->f0x5ec2_8 != 1 || (uint64_t)v13 != local_118), 1)) {
                return 62;
            }
            if ((v11 & 8) != 0) goto L_b31;
            return 62;
        }
    }
    v14 = v10->f0x5db0_32;
    v15 = sub_144fd53c0();
    if ((uint32_t)sub_144dc06d0(v14, (uint32_t)v15) <= 0x240c83ff) {
        v16 = v10->f0x5da8_32;
        v17 = sub_144fd53c0();
        if ((uint32_t)sub_144dc06d0(v16, (uint32_t)v17) <= 0x240c83ff) {
            if ((uint8_t)sub_144e3f250(v16, v14) == 0) goto L_b31;
        }
        v18 = (struct s_1436a8860_40 *)sub_144efb270(v2);
        if (v18 != NULL) {
            v19 = (struct s_1436a8860_41 *)sub_144efb2c0(v18->f0x13c_32);
            if (v19 != NULL) {
                if ((uint8_t)sub_140083270(v19->f0x18c_32) != 0) {
                    return 848;
                }
            }
        }
    }
L_b31:
    if ((uint8_t)sub_144f47340(v1) != 0) {
        return 122;
    }
    if ((v10->f0x10_8 & 0x20) != 0) {
        return 329;
    }
    if ((int32_t)v10->f0x5f84_32 > 2) {
        return 66;
    }
    v20 = (struct s_1436a8860_32 *)a2->f0x0_64;
    v21 = v20->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_1400818b0(v21) == 0), 0)) {
        return 627;
    }
    if (__builtin_expect(!!((uint8_t)sub_144f68b50(v21) != 0 || (v10->f0xccc0_8 & 4) != 0), 0)) {
        return 63;
    }
    v22 = (struct s_1436a8860_42 *)local_118;
    if (v22 == NULL) {
        if (this->f0x70_32 == 324) {
            return 324;
        }
    } else {
        v23 = v22->f0x9c_32;
        v24 = (struct s_1451d0260_0 *)sub_145311f50(v23);
        if (v24 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_140a3b040(v24, v20) == 0), 1)) {
                return 324;
            }
        }
        v25 = (struct s_1436a8860_43 *)sub_144f20050(v23);
        if (v25 != NULL) {
            v26 = v25->f0x340_32;
            if (v26 != 0x1ffff) {
                v27 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a943ce0));
                v28 = v26 & 0x1ffff;
                v29 = *(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2));
                if ((~v29 & v27->f0x30_32) == 0) {
                    if ((v29 & 0x7fe0000) == (v26 & 0xfffe0000)) {
                        v30 = (void *)v27->f0x0_64;
                        if (v30 != NULL) {
                            v31 = ((struct s_140d64c80_0 *)(((char *)(v30)) + v28 * v27->f0x8_32));
                            goto L_b51;
                        }
                    }
                }
            }
        }
    }
    v32 = (struct s_1436a8860_32 *)sub_144f68b80(v21);
    if (v32 != NULL) {
        sub_140019da0(v32->f0xcc00_32, &local_10c);
        v33 = *(uint32_u *)sub_140081740(v32, local_10c);
        v34 = (void *)sub_1452fb8a0(v33, 1);
        if (v34 == NULL) goto L_b58;
        v31 = (struct s_144efaf60_0 *)VCALL(v34, 47)(v34);
        if (v31 == NULL) goto L_b58;
        v20 = (struct s_1436a8860_32 *)a2->f0x0_64;
    L_b51:
        v35 = (struct s_1436a8860_45 *)sub_144efaf60(v31, v20);
        if (v35 != NULL) {
            v36 = v35->f0x54_32;
            v37 = sub_144fd53c0();
            if ((uint32_t)sub_144dc06d0(v36, (uint32_t)v37) >= 1501) {
                if (local_118 == 0) {
                    return 324;
                }
                v38 = (struct s_144ffa120_0 *)sub_144f20050(*(uint32_u *)(local_118 + 156));
                if (v38 == NULL) {
                    return 324;
                }
                v39 = (struct s_1436a8860_47 *)sub_144ffa120(v38, ((void *)(a2->f0x0_64)));
                if (v39 == NULL) {
                    return 324;
                }
                v40 = v39->f0x54_32;
                v41 = sub_144fd53c0();
                if ((uint32_t)sub_144dc06d0(v40, (uint32_t)v41) < 1500) goto L_b59;
                return 324;
            }
        }
    }
L_b58:
    if (__builtin_expect(!!(local_118 == 0), 0)) {
        v42 = this->f0x70_32;
        if (v42 == 168 || v42 == 848) {
            return v42;
        }
        this->f0x980_8 = v6;
        return 1;
    }
L_b59:
    v43 = (struct s_1436a8860_32 *)a2->f0x0_64;
    if (__builtin_expect(!!(this->f0x988_8 == 0), 1)) {
        v44 = (struct s_1436a8860_48 *)sub_144d9f7c0(v43->f0x9c_32);
        if (v44 != NULL) {
            if (v44->f0x14a0_f32 > 1.0f) {
                return 848;
            }
        }
    }
    v45 = this->f0x70_32 != 168;
    v46 = sub_1436a9220(v45);
    v47 = sub_1436a9240(v45);
    v48 = *(uint128_t *)(local_118 + 112);
    local_c8 = v48;
    sub_144dc3790(&local_c8, local_108);
    v49 = *(uint128_t *)(((char *)((void *)v43)) + 112);
    v50 = *(float_u *)&local_108[8];
    local_d8 = v49;
    sub_144dc3790(&local_d8, local_a8);
    if (__builtin_expect(!!(!(as_f32((uint32_t)((uint128_t)as_u32(v50 - *(float_u *)&local_a8[8]) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > as_f32((uint32_t)v47))), 0)) {
        local_e8 = v48;
        sub_144dc3790(&local_e8, local_108);
        local_f8 = v49;
        sub_144dc3790(&local_f8, &local_b8);
        v51 = v_fsub32x4(*(uint128_t *)local_108, local_b8);
        v52 = v_fmul32x4(v51, v51);
        if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7))) > as_f32((uint32_t)v46) * as_f32((uint32_t)v46)), 0)) {
            return 168;
        }
        this->f0x980_8 = v6;
        return 1;
    }
    return 168;
}

void class_1464c6c50::vf63(struct s_140001440_32 *a2)
{
    struct s_1436a8e40_32 *v1;
    uint32_t v2, v3, v5;
    struct s_1436a8e40_33 *v4;

    if (this->f0x980_8 != 1) {
        return;
    }
    v1 = (struct s_1436a8e40_32 *)sub_140d01e10(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x10_32;
    v1->f0x10_32 = v2 | 0x4000;
    v3 = v1->f0x5d50_32;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v3 & 0x1ffff) << 2));
        if ((~v5 & v4->f0x30_32) == 0 && (v5 & 0x7fe0000) == (v3 & 0xfffe0000) && v4->f0x0_64 != 0) {
            return;
        }
    }
    v1->f0x10_32 = v2 | 0xc000;
    return;
}

int32_t class_1464c6c50__vf74(uint64_t a1, void *a2)
{
    uint32_t v1, v4, v15, v18, v26;
    struct s_1436a8ed0_33 *v2;
    struct s_1436a8ed0_34 *v3;
    int32_t v5, v9, v12;
    uint64_t v6, v8, v10, v13;
    struct s_1436a8ed0_35 *v7;
    void *v11, *v14;
    struct s_1436a8ed0_36 *v16;
    struct s_1436a8ed0_37 *v17;
    struct s_1436a8ed0_38 *v19;
    struct s_144e40a00_0 *v20;
    uint128_t v21, v22, v23;
    float v24, v25;
    struct s_1436a8ed0_39 *v27;
    struct s_1436a8ed0_40 *v28;
    uint8_t v29;
    uint128_t local_28;

    v1 = *(uint32_u *)(*(uint64_u *)a2 + 156);
    v2 = (struct s_1436a8ed0_33 *)sub_1450bd950(v1);
    v3 = (struct s_1436a8ed0_34 *)sub_144da10f0(v1);
    if (v2 != NULL) {
        if (__builtin_expect(!!((v2->f0x10_8 & 2) != 0), 0)) {
            return 65;
        }
    }
    v4 = v3->f0x3c0_64;
    if ((v4 >> 16) & 1) {
        v5 = v3->f0x3b8_32;
        if (v5 >= 1) {
            v6 = 0;
            for (;;) {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v3)) + (v6 << 2) + 850) << 16 == 0x100000) break;
                v6 = v6 + 1;
                if ((uint64_t)v5 == v6) goto L_b9;
            }
            v7 = (struct s_1436a8ed0_35 *)sub_144f3ea40(((struct class_146628a10 *)(v3->f0x650_64)), 16);
            if (v7 != NULL) {
                v8 = sub_145ef4b00(((struct s_1400016d0_33 *)(v7->f0x10_64)), v7->f0xd0_32);
                goto L_b24;
            }
        }
    }
L_b9:
    if ((v4 >> 17) & 1) {
        v9 = v3->f0x3b8_32;
        if (v9 >= 1) {
            v10 = 0;
            do {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v3)) + (v10 << 2) + 850) << 16 != 0x110000) goto continue_1436a8f90;
                v11 = (void *)sub_144f3ea40(((struct class_146628a10 *)(v3->f0x650_64)), 17);
                if (v11 == NULL) break;
                v8 = VCALL(v11, 134)(v11);
                goto L_b24;
            continue_1436a8f90:
                v10 = v10 + 1;
            } while ((uint64_t)v9 != v10);
        }
    }
    if (!((v4 >> 28) & 1)) {
        return 65;
    }
    v12 = v3->f0x3b8_32;
    if (v12 < 1) {
        return 65;
    }
    v13 = 0;
    for (;;) {
        if ((uint32_t)*(uint16_u *)(((char *)((void *)v3)) + (v13 << 2) + 850) << 16 == 0x9c0000) break;
        v13 = v13 + 1;
        if ((uint64_t)v12 == v13) {
            return 65;
        }
    }
    v14 = (void *)sub_144f3ea40(((struct class_146628a10 *)(v3->f0x650_64)), 156);
    if (v14 == NULL) {
        return 65;
    }
    v8 = VCALL(v14, 140)(v14);
L_b24:
    if ((uint8_t)v8 == 0) {
        return 65;
    }
    v15 = *(uint32_u *)(*(uint64_u *)a2 + 156);
    v16 = (struct s_1436a8ed0_36 *)sub_144fa1860(v15);
    if (v16 != NULL) {
        if (__builtin_expect(!!((v16->f0xe40_8 & 0x20) != 0), 0)) {
            return 204;
        }
    }
    v17 = (struct s_1436a8ed0_37 *)sub_144dd7540(v15);
    if (v17 != NULL) {
        if ((uint8_t)sub_145234ca0(v17, 0) != 0) {
            return 68;
        }
        if ((uint8_t)sub_1454bf6c0(v17->f0x8_64, 0) != 0) {
            return 68;
        }
        if ((uint8_t)sub_141494240(v17->f0x8_64) != 0) {
            return 68;
        }
        v18 = v17->f0x10_32;
        if (__builtin_expect(!!((v18 >> 21) & 1), 1)) {
            if (__builtin_expect(!!((uint8_t)sub_1407f25c0(*(uint32_u *)(*(uint64_u *)a2 + 156)) != 0), 1)) {
                return 68;
            }
        }
        v19 = (struct s_1436a8ed0_38 *)v17->f0x898_64;
        if (((v19 == NULL) | (((uint8_t)v18 & 0x20) == 0)) == 0) {
            v20 = (struct s_144e40a00_0 *)sub_1450bb780(v19->f0x9c_32);
            if (v20 != NULL) {
                sub_144e40a00(v20, &local_28);
                v21 = local_28;
                v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
                v25 = as_f32(rsqrtss(as_u32(v24)));
                if (__builtin_expect(!!(as_f32((uint32_t)sub_14127b340(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v24), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v25 * v25 * v24, -0.5f, 0.5f), v25, v25) * v24), 0, 32))) > 5.0f), 0)) {
                    v26 = *(uint32_u *)&g_148efe8bc;
                    if (v26 != 0) {
                        if (__builtin_expect(!!((uint32_t)sub_144dc06c0(v26) < 0xea61), 0)) {
                            return 185;
                        }
                    }
                    sub_144ec8b40();
                    sub_14225cc20(((struct s_1416cbe00_34 *)(sub_1401268f0())));
                    *(uint32_u *)&g_148efe8bc = *(uint32_u *)&g_14abbef40;
                    return 185;
                }
            }
        }
    }
    v27 = (struct s_1436a8ed0_39 *)sub_144da6540(*(uint32_u *)(*(uint64_u *)a2 + 156));
    if (v27 == NULL) {
        return 1;
    }
    v28 = (struct s_1436a8ed0_40 *)v27->f0x10b8_64;
    if (v28 == NULL) {
        return 1;
    }
    v29 = v28->f0xe0e_8;
    if (v29 == 4) {
        return 628;
    }
    return v29 == 5 ? (uint32_t)628 : 1;
}

float sub_1436a9220(uint8_t a1)
{
    float v1;

    if (a1 != 0) {
        v1 = *(float_u *)&g_14a94b878;
    } else {
        v1 = 1.0f;
    }
    return v1 * *(float_u *)&g_14a94b870;
}

float sub_1436a9240(uint8_t a1)
{
    float v1;

    if (a1 != 0) {
        v1 = *(float_u *)&g_14a94b878;
    } else {
        v1 = 1.0f;
    }
    return v1 * *(float_u *)&g_14a94b874;
}
