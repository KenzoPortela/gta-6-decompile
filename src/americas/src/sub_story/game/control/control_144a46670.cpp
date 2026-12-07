#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144a46670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_1400f9c20.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/peds/peds_14023ca30.h"
#include "americas/src/sub_story/game/streaming/streaming_14025daf0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/network/network_140423060.h"
#include "americas/src/sub_story/game/network/network_1404239e0.h"
#include "americas/src/sub_story/game/task/ai_1404c2bb0.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/task/ai_1408afd00.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/camera/camera_140a11da0.h"
#include "americas/src/sub_story/game/camera/camera_140b9a830.h"
#include "americas/src/sub_story/game/frontend/frontend_140c7fc30.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/text/PrecisionAimContext.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/frontend/frontend_141226920.h"
#include "americas/src/sub_story/game/network/network_1412e6880.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/frontend/frontend_14168af30.h"
#include "americas/src/sub_story/game/network/network_141a6da20.h"
#include "americas/src/sub_story/game/stats/stats_141a90b30.h"
#include "americas/src/sub_story/game/camera/camera_141b8fa10.h"
#include "americas/src/sub_story/game/peds/peds_142068160.h"
#include "americas/src/sub_story/game/scene/scene_1421375b0.h"
#include "americas/src/sub_story/game/peds/peds_142caa3a0.h"
#include "americas/src/sub_story/game/camera/camera_1439884f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144a2f080.h"
#include "americas/src/sub_story/game/camera/camera_144a47830.h"
#include "americas/src/sub_story/game/control/control_144a47870.h"
#include "americas/src/sub_story/game/camera/camera_144a47930.h"
#include "americas/src/sub_story/game/camera/camera_144a47950.h"
#include "americas/src/sub_story/game/camera/camera_144a47970.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f94120.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f80c0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/peds/peds_1453b2fa0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_1458195c0.h"
#include "americas/src/sub_story/game/task/ai_145e8aa90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e8aac0.h"

int32_t class_1465304f0::class_1466ca950__vf1_off256(struct s_144a46670_1 *a2)
{
    void *v1, *v3, *v5;
    uint32_t v2, v4, v6, v11, v13, v15, v18;
    bool v7;
    uint8_t v8, v9, v12;
    struct s_144a46670_32 *v10;
    struct s_144a46670_33 *v14;
    uint64_t v16, v17;

    v1 = ((char *)((void *)this)) - 48;
    v2 = *(uint32_u *)v1;
    v3 = ((char *)((void *)this)) - 256;
    if ((v2 & 0x1fc0000) != 0x140000) {
        v4 = v2;
    } else {
        sub_144a468f0(((struct s_140922190_32 *)(v3)), a2->f0x10_32);
        v4 = *(uint32_u *)v1;
    }
    if ((v4 & 0x1f80000) != 0x400000) {
        v5 = ((char *)((void *)this)) - 240;
        sub_144a46930(((struct s_1400016d0_33 *)(*(uint64_u *)v5)), a2);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 34))(a2, 0, 0)   != 0) {
            return 7;
        }
        v6 = a2->f0x10_32;
        if (v6 == 59) {
            return 7;
        }
        v7 = v6 != 32;
        if (__builtin_expect(!!(!v7), 0)) {
            v8 = a2->f0xe8_8;
            v9 = a2->f0xb3_8;
            if ((((v8 & 4) >> 2) & v9) != 0) {
                return 7;
            }
            if ((((v8 & 0x10) >> 4) & v9) != 0) {
                return 7;
            }
        }
        v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)v5));
        if (v10 == NULL) {
            v11 = v6;
            v12 = 0;
        } else {
            v13 = v10->f0x9c_32;
            if ((uint8_t)sub_1404239e0(v13) != 0) {
                return 452;
            }
            v14 = (struct s_144a46670_33 *)sub_144fab120(v13);
            if (v14 == NULL) {
                v11 = v6;
                v12 = 0;
            } else {
                if ((v7 | ((uint8_t)sub_14062de20(*(uint32_u *)v14->f0x1a0_64) ^ 1)) == 0) {
                    if (1.0f >= as_f32((uint32_t)sub_14503ff50(0.0, 1.0f))) {
                        this->f0x6a9_8 = 1;
                        this->f0x5f4_32 = 8;
                    }
                }
                if ((uint8_t)sub_144eadaa0(v14) != 0 && (*(uint32_u *)v1 & 0x1fc0000) == 0x80000) {
                    return 7;
                }
                v12 = (uint8_t)sub_141b91f30(((struct s_1406b8d70_0 *)(v14)));
                v11 = a2->f0x10_32;
            }
        }
        v15 = *(uint32_u *)v1;
        if (((v11 ^ 0x11) | ((v15 & 0x1fc0000) ^ 0x40000)) != 0) {
            v16 = v15;
        } else {
            v17 = sub_144dc06c0(this->f0x6b0_32);
            if ((uint32_t)v17 < (uint32_t)f32_to_i64_trunc(*(float_u *)&g_14a02dc68 * 1000.0f)) {
                return 452;
            }
            if (((uint32_t)sub_1458195c0(((struct s_142102e40_32 *)(a2)), v10, ((struct s_1400ca9a0_35 *)(((char *)((void *)this)) + 1120))) & 0xfffffffd) == 1) {
                this->f0x6a1_8 = 1;
                this->f0x6a2_8 = a2->f0x108_8;
                return 452;
            }
            v11 = a2->f0x10_32;
            v16 = *(uint32_u *)v1;
        }
        if ((uint8_t)sub_144a469a0(v16, v11) == 0) {
            if ((uint8_t)sub_144a46a10(((struct class_1466ca950 *)(v3)), a2) != 0) {
                sub_144a46c20(*(uint32_u *)(*(uint64_u *)v5 + 156));
            }
        } else {
            this->f0x6a7_8 = 1;
        }
        v18 = v12 == 0 ? 452 : (a2->f0x10_32 != 32 ? (uint32_t)452 : 7);
    } else if (a2->f0x10_32 - 259 > 1) {
        v18 = 7;
    } else {
        this->f0x6d9_8 = 1;
        v18 = 7;
    }
    return v18;
}

void sub_144a468f0(struct s_144a468f0_0 *a1, uint64_t a2)
{
    if ((uint32_t)(a2 - 259) >= 2) {
        if ((uint32_t)a2 != 47 && (uint32_t)a2 != 32) {
            return;
        }
    }
    a1->f0x4d8_32 = f32_to_i64_trunc(*(float_u *)&g_14a02dcc8 * 1000.0f);
    a1->f0x4dc_32 = *(uint32_u *)&g_14abbef40;
    return;
}

void sub_144a46930(struct s_1400825f0_0 *a1, struct s_144a46930_1 *a2)
{
    uint32_t v1;
    struct s_140e5ba30_1 *v2;

    v1 = a2->f0x10_32;
    if (__builtin_expect(!!((uint8_t)sub_1400825f0(a1) != 0), 0)) {
        return;
    }
    if (v1 != 17) {
        if (VCALL(a2, 58)(a2)   != 0) {
            v2 = (struct s_140e5ba30_1 *)VCALL(a2, 58)(a2);
            sub_141a90b30(a1, v2, __noarg, __noarg); return;
        }
    }
    v2 = (struct s_140e5ba30_1 *)VCALL(a2, 62)(a2);
    if (v2 != NULL) {
        sub_141a90b30(a1, v2, __noarg, __noarg); return;
    }
    return;
}

int8_t sub_144a469a0(uint32_t a1, uint64_t a2)
{
    uint32_t v1, v2;

    if (__builtin_expect(!!((a1 & 0x1fc0000) != 0x40000), 1)) {
        return 0;
    }
    if ((int32_t)a2 > 488) {
        v1 = (uint32_t)a2 - 489;
        if (__builtin_expect(!!(v1 > 59 || !(((uint64_t)0x800000000008001 >> ((uint64_t)v1 & 0x3f)) & 1)), 0)) {
            return 0;
        }
    } else {
        v2 = a2 - 201;
        if ((v2 > 59 || !(((uint64_t)0xc00000002000001 >> ((uint64_t)v2 & 0x3f)) & 1)) && (uint32_t)a2 != 19 && (uint32_t)a2 != 165) {
            return 0;
        }
    }
    return 1;
}

int8_t sub_144a46a10(struct s_144a46a10_0 *a1, struct s_144a46a10_1 *a2)
{
    uint32_t v1, v3, v4;
    struct s_144a46a10_32 *v2;
    struct s_144a46a10_33 *v5;
    uint64_t v6, v7, v10, v12;
    struct s_144a46a10_34 *v8;
    int32_t v9;
    struct s_1406b8d70_0 *v11;
    uint128_t v13, v14, v15, v16;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if ((a1->f0xd0_32 & 0x1fc0000) != 0x80000) {
        return 0;
    }
    v1 = a2->f0x10_32;
    if (v1 != 259 && v1 != 39) {
        return 0;
    }
    v2 = (struct s_144a46a10_32 *)a1->f0x10_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x9c_32;
    if ((uint8_t)sub_1404239e0(v3) != 0) {
        return 0;
    }
    if (((v1 != 259) | (sub_144f3aef0(v3) == 0)) != 0) {
        v4 = v3;
    } else {
        v5 = (struct s_144a46a10_33 *)VCALL(a2, 58)(a2);
        if (v5 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_144e52850(v5->f0x9c_32) == 0) {
            return 0;
        }
        v6 = sub_140082c90(((struct s_1400016d0_33 *)(a1->f0x10_64)), 149, v5);
        v7 = sub_144dc06c0((uint32_t)v6);
        sub_1414029f0(v2, 149, v5);
        if ((int32_t)v7 > 5000) {
            return 0;
        }
        v4 = v2->f0x9c_32;
    }
    v8 = (struct s_144a46a10_34 *)sub_144da10f0(v4);
    if ((v8->f0x3c1_8 & 8) != 0) {
        v9 = v8->f0x3b8_32;
        if (v9 >= 1) {
            v10 = 0;
            do {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v8)) + (v10 << 2) + 850) << 16 == 0x8b0000) {
                    return 0;
                }
                v10 = v10 + 1;
            } while ((uint64_t)v9 != v10);
        }
    }
    v11 = (struct s_1406b8d70_0 *)sub_144fab120(v4);
    if (v11 == NULL) {
        return 0;
    }
    if (*(uint8_t *)(((char *)(sub_1406b8d70(v11))) + 74) != 1) {
        return 0;
    }
    if ((uint8_t)sub_1400825f0(v2) != 0) {
        return 0;
    }
    if (sub_144a2f9a0(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
        return 0;
    }
    v12 = sub_142068160(v2);
    if ((uint8_t)v12 != 0) {
        VCALL(a2, 63)(a2, &local_48,   &v12);
        v13 = local_48;
        local_68 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        sub_144dc3790(&local_68, &local_58);
        v14 = v_fsub32x4(local_58, v13);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x4110000041100000, 0x4110000041100000), v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0 && a2->f0x10_32 == 259) {
            return 0;
        }
        a1->f0x6f0_32 = 8;
    }
    a1->f0x7a9_8 = 1;
    return 1;
}

void sub_144a46c20(uint32_t a1)
{
    struct s_144a46c20_33 *v1;

    v1 = (struct s_144a46c20_33 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(a1) + 1616))), 390);
    if (v1 != NULL && (v1->f0xd0_32 & 0x1fc0000) == 0x180000) {
        v1->f0x193_8 = 1;
    }
    return;
}

int32_t class_1466ca950::vf28()
{
    struct s_144a46c60_33 *v1;
    int32_t v2, v4, v5, v10, v14, v16, v26;
    struct s_144a46c60_34 *v3;
    int32_t v6;
    struct s_144a46c60_35 *v7;
    struct s_144a46c60_36 *v8;
    bool v9, v15;
    struct s_144a46c60_38 *v11;
    uint64_t v12, v13, v18, v19, v27, v29;
    uint128_t v17;
    struct s_144a46c60_40 *v20;
    struct s_144a46c60_41 *v21;
    struct s_144a46c60_42 *v22;
    void *v23;
    struct s_1452cd0d0_0 *v24;
    struct s_1408b0940_1 *v25;
    uint8_t v28;
    float v30;
    struct s_144a46c60_45 *v31;
    struct s_144a46c60_46 *v32;
    struct class_14640af60 *v33;
    uint64_t local_c0;
    uint8_t local_b8[16];
    uint8_t local_a8[32];
    uint128_t local_68;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_144a46c60_33 *)this->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_144a46c60_34 *)sub_144fab120(v2);
    if (v3 == NULL) {
        v4 = 1;
        sub_144ecf9b0();
        return v4;
    }
    v5 = this->f0xd0_32;
    v6 = v5 << 7;
    if (v6 >= 33554432 && this->f0x6a0_64 == 0) {
        v4 = 1;
        sub_144ecf9b0();
        return v4;
    }
    v7 = (struct s_144a46c60_35 *)sub_144eda820(v2);
    if (v7 != NULL && (v7->f0x14_8 & 0x40) != 0) {
        v4 = 1;
        sub_144ecf9b0();
        return v4;
    }
    v8 = (struct s_144a46c60_36 *)sub_144f200a0(this->f0x588_32);
    v9 = v8 == NULL;
    if (!v9) {
        v10 = v8->f0x9c_32;
        if ((uint8_t)sub_144da28f0(v10) != 0) {
            if (*(uint8_t *)(((char *)(sub_144da6540(v10))) + 4017) != 1) {
                v11 = (struct s_144a46c60_38 *)sub_144f94120(v2);
                if (v11 == NULL) goto L_b33;
                v12 = ((uint64_t)(sub_1450f80c0(0xf6a70676)));
                if (v12 == 0) goto L_b33;
                local_c0 = v12;
                v13 = sub_1400f9c20(v2);
                v14 = (uint32_t)sub_14023ca30(((struct s_140ddcff0_33 *)(local_c0)), v11->f0x0_32, v11->f0x4_32, (uint32_t)v13);
                v15 = v14 == 4;
                if (!v15 && v14 != 1) goto L_b33;
                v16 = (uint32_t)sub_14168b210((uint32_t)(v6 >> 25));
                if (v16 == 3 || v16 == 5) goto L_b33;
                if (v16 - 1 <= 1) {
                    if ((uint8_t)sub_1439884f0(*(uint32_u *)v3->f0x1a0_64) == 0) {
                        if ((uint8_t)sub_144e52860(v10) != 0) {
                            if ((uint8_t)sub_144efb010(v2) != 0) {
                                if ((uint32_t)sub_140082c90(v1, 44, v8) == 0) {
                                    sub_1414029f0(v1, 44, v8);
                                    if (v14 == 1 || v15) goto L_b28;
                                    goto L_b33;
                                }
                            }
                        }
                    }
                }
                if (!v15 && v14 != 1) goto L_b33;
            } else {
                if ((v5 & 0x1fc0000) == 0x80000) {
                    v17 = *(uint32_u *)&g_14a02dca4;
                    sub_145224aa0(((struct s_1400ff690_0 *)(local_a8)), v8);
                    local_68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                    if ((uint8_t)sub_140423060(&local_68, ((struct s_1401013c0_1 *)(local_a8)), v17) != 0) {
                        *(ptr_u *)local_a8 = local_b8;
                        *(ptr_u *)local_b8 = v8;
                        *(ptr_u *)&local_a8[8] = (void *)sub_144a47930;
                        *(ptr_u *)&local_a8[16] = (void *)sub_1401167b0;
                        v18 = (uint64_t)sub_140004380;
                        v19 = (uint64_t)local_a8;
                        goto L_b26;
                    }
                }
                *(ptr_u *)local_a8 = local_b8;
                *(ptr_u *)local_b8 = v8;
                *(ptr_u *)&local_a8[8] = (void *)sub_144a47950;
                *(ptr_u *)&local_a8[16] = (void *)sub_1401167b0;
                v18 = (uint64_t)sub_140004380;
                v19 = (uint64_t)local_a8;
            L_b26:
                *(uint64_u *)(v19 + 24) = v18;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(v19)));
                v20 = (struct s_144a46c60_40 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v1->f0x9c_32) + 1616))), 406);
                if (v20 == NULL || (v20->f0xd0_32 & 0x1fc0000) != 0x80000) goto L_b33;
            }
        L_b28:
            v21 = (struct s_144a46c60_41 *)this->f0x5a0_64;
            if (v21 != NULL) {
                v22 = (struct s_144a46c60_42 *)sub_144ed0b20(v21->f0xc_32);
                if (v22 != NULL && (v22->f0x215_8 & 2) != 0 && (int32_t)v22->f0x208_32 <= 2) {
                    *(ptr_u *)&local_a8[8] = (void *)sub_144a47970;
                    *(ptr_u *)local_a8 = local_b8;
                    *(ptr_u *)local_b8 = v8;
                    *(ptr_u *)&local_b8[8] = v1;
                    *(ptr_u *)&local_a8[16] = (void *)sub_1408d04c0;
                    *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_a8)));
                }
            }
        }
    }
L_b33:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v23 = ((char *)((void *)this)) + 1376;
    this->f0x6dc_f32 = this->f0x6dc_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    v24 = (struct s_1452cd0d0_0 *)sub_145311f50(v1->f0x9c_32);
    if (v24 != NULL) {
        sub_1453b2fa0(v24);
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v23))) == 0 || this->f0x6dc_f32 > *(float_u *)&g_14a02dca0) {
            v25 = (struct s_1408b0940_1 *)sub_1404c2c70(v24);
            if (__builtin_expect(!!(!v9 && (this->f0x6c0_32 & 0x10000) != 0), 1)) {
                if ((uint8_t)sub_144e23920(v8->f0x9c_32) == 0) goto L_b51;
            }
            v26 = (int32_t)(this->f0xd0_32 << 7) >> 25;
            if (v26 - 7 >= 4) {
                v27 = ((uint64_t)(sub_144fdf400(v1->f0x9c_32)));
                if (v27 == 0) {
                    v28 = 1;
                } else {
                    v29 = sub_144f3ad10(((void *)(v27 + 816)));
                    v28 = (uint32_t)v29 != 148;
                }
                if (__builtin_expect(!!((((void *)v25 == v8) | (v25 == NULL)) == 0), 0)) {
                    this->f0x6dc_32 = 0;
                    sub_145e8aa90(*(uint32_u *)(this->f0x10_64 + 156));
                    sub_144a47870(((struct s_1400016d0_33 *)(this->f0x10_64)), v8, 0);
                    sub_144a47870(((struct s_1400016d0_33 *)(this->f0x10_64)), v25, v1);
                    sub_145e8aac0(this, v25);
                    sub_1421375b0(this);
                } else if (((v28 ^ 1) | (v26 == 2)) == 0 && v25 == NULL && this->f0x7e0_8 == 0 && (v26 != 4 || this->f0x6f0_32 != 8)) {
                    sub_144a47870(((struct s_1400016d0_33 *)(this->f0x10_64)), v8, 0);
                    sub_145e8aac0(this, 0);
                }
            }
        }
    }
L_b51:
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v23))) == 0) {
        if (__builtin_expect(!!((this->f0xd0_32 & 0x1fc0000) != 0x2c0000), 1)) {
            v4 = 1;
            sub_144ecf9b0();
            return v4;
        }
    }
    v30 = this->f0x6d0_f32;
    if (v30 > 0.0f && this->f0xd8_f32 > v30) {
        v4 = 1;
        sub_144ecf9b0();
        return v4;
    }
    sub_14168af30(this);
    sub_1412e6880(*(uint32_u *)(this->f0x10_64 + 156));
    v31 = (struct s_144a46c60_45 *)sub_144f200a0(this->f0x588_32);
    if (v31 == NULL) {
        v4 = 0;
        sub_144ecf9b0();
        return v4;
    }
    v32 = (struct s_144a46c60_46 *)sub_144f03110(v1->f0x9c_32);
    if (v32 == NULL) {
        v4 = 0;
        sub_144ecf9b0();
        return v4;
    }
    v33 = (struct class_14640af60 *)v32->f0x28_64;
    if (v33 == NULL) {
        v4 = 0;
        sub_144ecf9b0();
        return v4;
    }
    if ((uint8_t)sub_142caa930(v33, ((struct s_1401013c0_1 *)(v23))) == 0) {
        v4 = 0;
    } else if ((uint8_t)sub_142caa890(v33->f0x58_32, v33->f0x86_8) == 0) {
        v4 = 0;
    } else if ((uint8_t)sub_142cabc00(v31->f0x9c_32) != 0) {
        v4 = 0;
    } else {
        sub_142cabd10(((struct s_140a18af0_0 *)(local_a8)));
        sub_142caabb0(((struct s_142caa8b0_0 *)(v33)), ((struct s_142caabb0_1 *)(local_a8)), 2000);
        v4 = 0;
    }
    sub_144ecf9b0();
    return v4;
}

int32_t class_1466ca950::vf29()
{
    struct s_144a47230_32 *v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    if (this->f0x7a6_8 == 1) {
        v1 = (struct s_144a47230_32 *)sub_140a11da0(((struct s_1400016d0_33 *)(this->f0x10_64)));
        if (v1 != NULL) {
            v1->f0x14_8 = v1->f0x14_8 | 1;
        }
    }
    sub_144ecf9b0();
    return 0;
}

struct s_140f1af60_33 *class_1466ca950::vf31()
{
    struct s_144a47270_32 *v1, *v5;
    uint64_t v2, v6;
    uint8_t v3;
    struct s_144a47270_33 *v4;
    struct s_144a47270_34 *v7;
    uint32_t v8, v10;
    struct s_144a47270_35 *v9;
    struct s_144a47270_36 *v11;
    struct s_140d152e0_0 *v12;
    uint64_t local_50;
    uint8_t local_48[32];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_144a47270_32 *)this->f0x10_64;
    v2 = ((uint64_t)(sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 1376)))));
    v3 = 1;
    if ((uint8_t)v2 == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_144a47270_33 *)sub_144f200a0(this->f0x588_32);
        if (v4 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_144da28f0(v4->f0x9c_32) == 0), 0)) {
                v5 = v1;
            } else {
                *(ptr_u *)local_48 = &local_50;
                local_50 = (uint64_t)v4;
                *(ptr_u *)&local_48[8] = (void *)sub_144a47830;
                *(ptr_u *)&local_48[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_48[24] = (void *)sub_140004380;
                sub_1402e5b80(5, ((struct s_140007b80_0 *)(local_48)));
                v5 = (struct s_144a47270_32 *)this->f0x10_64;
            }
            sub_144a47870(v5, v4, 0);
            v3 = 0;
        }
    }
    v6 = sub_144f3aef0(v1->f0x9c_32);
    if (v6 != 0) {
        sub_145478af0(((void *)(v6 + 16)), 9, 0);
    }
    if (this->f0x7a6_8 == 1) {
        v7 = (struct s_144a47270_34 *)sub_140a11da0(v1);
        if (v7 != NULL) {
            v7->f0x14_8 = v7->f0x14_8 | 1;
        }
    }
    v8 = v1->f0x9c_32;
    v9 = (struct s_144a47270_35 *)sub_145311f50(v8);
    if (v9 == NULL) {
        v10 = v8;
    } else {
        if (v3 == 0) {
            sub_141a6da20(((struct class_146377de0 *)(v9)), v4);
        }
        v9->f0x10_8 = v9->f0x10_8 & 0xfe;
        v10 = v1->f0x9c_32;
    }
    v11 = (struct s_144a47270_36 *)sub_144fab120(v10);
    if (v11 != NULL) {
        v11->f0x132_8 = 0;
    }
    if (this->f0x7b8_8 == 1) {
        v12 = (struct s_140d152e0_0 *)sub_140c7ff90(v1->f0x9c_32);
        if (v12 != NULL) {
            sub_140d152e0(v12, 0);
        }
    }
    return (struct s_144ecf9b0_16 *)sub_144ecf9b0();
}

int32_t class_1466ca950::vf32(uint32_t a2, struct s_144a473d0_2 *a3, void *a4)
{
    uint64_t rbp;
    uint32_t v1, v3, v8, v16;
    struct s_144a473d0_32 *v2;
    uint64_t v4, v7, v12, v14, v18, v19;
    uint8_t v5, v6;
    struct s_144a473d0_33 *v9;
    struct s_144a473d0_34 *v10;
    int32_t v11, v13, v17;
    struct s_144a473d0_35 *v15;
    uint8_t local_158[296];

    v1 = (rbp & 0xffffffffffffff00) | 1;
    if (((a2 == 1) | (a3 == NULL)) != 0) {
        return v1;
    }
    v2 = (struct s_144a473d0_32 *)this->f0x10_64;
    sub_144a46930(v2, ((struct s_144a46670_1 *)(a3)));
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a3, 34))(a3, 0, 0)   != 0), 0)) {
        return v1;
    }
    v3 = a3->f0x10_32;
    if (!(v3 == 17)) {
        if (v3 == 59) {
            return v1;
        }
        if (v3 == 32) {
            v6 = a3->f0xb3_8;
            v5 = a3->f0xe8_8;
            if ((((v5 & 4) >> 2) & v6) != 0 || (((v5 & 0x10) >> 4) & v6) != 0) {
                return v1;
            }
            if ((this->f0xd0_32 & 0x1fc0000) == 0x300000) {
                return v1;
            }
        }
    } else {
        if ((this->f0xd0_32 & 0x1fc0000) == 0x40000) {
            v4 = sub_144dc06c0(this->f0x7b0_32);
            if ((uint32_t)v4 < (uint32_t)f32_to_i64_trunc(*(float_u *)&g_14a02dc68 * 1000.0f)) {
                return 0;
            }
            if (((uint32_t)sub_1458195c0(((struct s_142102e40_32 *)(a3)), v2, ((struct s_1400ca9a0_35 *)(((char *)((void *)this)) + 1376))) & 0xfffffffd) == 1) {
                this->f0x7a1_8 = 1;
                this->f0x7a2_8 = a3->f0x108_8;
                return 0;
            }
        }
    }
    v7 = VCALL(a3, 47)(a3);
    if ((uint32_t)(v7 - 402) >= 2) {
        if (__builtin_expect(!!((uint32_t)v7 != 205), 0)) {
            if ((uint32_t)v7 != 207 || (this->f0xd0_32 & 0x1fc0000) != 0x100000) {
                return v1;
            }
            *(uint32_u *)a4 = 1;
            return 0;
        }
    }
    v8 = a3->f0x10_32;
    if (((v8 ^ 0x2d) | ((uint32_t)v7 ^ 0x192)) != 0) {
        if (v8 == 54) {
            return 0;
        }
        if (v8 == 19 && a3->f0xa8_8 == 1) {
            this->f0x6f0_32 = 5;
            this->f0x7a9_8 = 1;
        }
    } else if (a3->f0xa8_32 == 1) {
        v9 = (struct s_144a473d0_33 *)a3->f0xb0_64;
        if (v9 != NULL) {
            v10 = (struct s_144a473d0_34 *)sub_14118da20(((struct s_14006a130_0 *)(v9->f0x250_64)));
            if (v10 != NULL && v10->f0x6f0_32 == 9) {
                return v1;
            }
        }
    }
    v11 = this->f0x68_32;
    if (v11 >= 1) {
        v12 = (int64_t)v11 + 1;
        v13 = 0;
        do {
            v14 = *(uint64_u *)(((char *)((void *)this)) + (v12 << 3) + 16);
            if (v14 != 0) {
                *(uint64_u *)(local_158 + ((int64_t)v13 << 3) + 32) = v14;
                v13 = v13 + 1;
            }
            v12 = v12 - 1;
        } while (v12 > 1);
        for (;;) {
            if (v13 == 0) break;
            v15 = ((struct s_144a473d0_35 *)(*(ptr_u *)(local_158 + ((int64_t)v13 << 3) + 24)));
            v16 = v15->f0xd0_32;
            if ((v16 & 0x7ff) == 205) {
                if ((v16 & 0x1fc0000) != 0xc0000) break;
                if (sub_144fab120(v2->f0x9c_32) == 0) break;
                if ((uint8_t)sub_141226920(v2) == 0) break;
                if (v15->f0x18d_8 != 1) {
                    return 0;
                }
                if (v15->f0x18c_8 == 1) break;
                return 0;
            }
            v17 = v15->f0x68_32;
            v13 = v13 - 1;
            if (v17 < 1) continue;
            v18 = (int64_t)v17 + 1;
            do {
                v19 = *(uint64_u *)(((char *)((void *)v15)) + (v18 << 3) + 16);
                if (v19 != 0) {
                    *(uint64_u *)(local_158 + ((int64_t)v13 << 3) + 32) = v19;
                    v13 = v13 + 1;
                }
                v18 = v18 - 1;
            } while (v18 > 1);
        }
    }
    if ((uint8_t)sub_144a469a0(this->f0xd0_32, a3->f0x10_32) != 0) {
        this->f0x7a7_8 = 1;
        *(uint32_u *)a4 = 1;
        return 0;
    }
    if ((uint8_t)sub_144a46a10(this, ((struct s_144a46670_1 *)(a3))) == 0) {
        *(uint32_u *)a4 = 1;
        return 0;
    }
    sub_144a46c20(*(uint32_u *)(this->f0x10_64 + 156));
    *(uint32_u *)a4 = 1;
    return 0;
}
