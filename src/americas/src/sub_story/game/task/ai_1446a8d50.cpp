#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1446a8d50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140102500.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/task/ai_1404c2bb0.h"
#include "americas/src/sub_story/game/audio/audio_140500370.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/audio/audio_140876f40.h"
#include "americas/src/sub_story/game/camera/camera_140a0f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/animation/animation_140cfeed0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/peds/peds_140dc2130.h"
#include "americas/src/sub_story/game/text/text_14101e810.h"
#include "americas/src/sub_story/game/peds/peds_14109b1c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14109b1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141117ac0.h"
#include "americas/src/sub_story/game/frontend/frontend_14128f0b0.h"
#include "americas/src/sub_story/game/system/system_1416aa920.h"
#include "americas/src/sub_story/game/streaming/streaming_141947fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_141948280.h"
#include "americas/src/sub_story/game/system/system_1419483a0.h"
#include "americas/src/sub_story/game/scene/scene_142524630.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"
#include "americas/src/sub_story/game/text/text_142e81eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1436003b0.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/peds/peds_1446a8c60.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24560.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/task/ai_144efb2c0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47310.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14578f8a0.h"
#include "americas/src/sub_story/game/stats/stats_1457d65d0.h"

void class_146661ef0::vf7(struct class_14638e010 *a2, uint128_t a3)
{
    ((struct class_146660ef0 *)((struct class_146660ef0 *)this))->vf7(a2, a3);
    this->sub_1446a8e10(a2); return;
}

void class_146661ef0__vf9(uint64_t a1, uint64_t a2, void *a3)
{
    sub_14101ec80(a3, 0xf55ac490, 10.0f, 5000, 0, 1, 0, 0);
    sub_14101ec80(a3, 0x1bb35780, 15.0f, 5000, 0, 1, 0, 0);
    return;
}

void *class_146661ef0__vf13(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xe2b7129f;
    return a2;
}

void class_146661ef0::sub_1446a8e10(struct class_14638e010 *a2)
{
    void *v1, *v2, *v8, *v9, *v10, *v23;
    int64_t v3, v17;
    uint32_t v4, v6, v7, v11, v19, v21, v22;
    struct s_1446a8e10_32 *v5;
    struct s_140189280_0 *v12;
    struct s_1446a8e10_33 *v13;
    struct s_1446a9150_0 *v14;
    uint64_t v15;
    int32_t v16, v18;
    struct s_1446a8e10_34 *v20;

    if ((int32_t)a2->f0x1c98_32 < 1) {
        if (this->f0x21_8 == 0) {
            return;
        }
    } else {
        v1 = ((char *)((void *)a2)) + 5336;
        v2 = v1;
        v3 = 0;
        do {
            v4 = *(uint32_u *)v2;
            if (v4 == 0x1ffff) goto continue_b13;
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) != 0) goto continue_b13;
            if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) goto continue_b13;
            v8 = (void *)v5->f0x0_64;
            if (v8 == NULL) goto continue_b13;
            v9 = ((char *)(v8)) + v6 * v5->f0x8_32;
            v10 = ((char *)(v9)) + 156;
            v11 = *(uint32_u *)v10;
            v12 = (struct s_140189280_0 *)sub_144f02de0(v11);
            if (v12 == NULL) goto continue_b13;
            v13 = (struct s_1446a8e10_33 *)sub_140189280(v12);
            if (v13 == NULL) goto continue_b13;
            if (v13 == v9) {
                sub_1446a9020(v13);
            } else {
                v14 = (struct s_1446a9150_0 *)sub_144edb7b0(v11);
                if (v14 == NULL) goto continue_b13;
                v15 = sub_1450a0e20(((struct s_1400016d0_33 *)(v9)), 0);
                if ((uint8_t)sub_140d12ed0(*(uint32_u *)v10) == 0) {
                    if ((uint8_t)v15 != 0) {
                        sub_1446a9150(v14);
                    }
                } else {
                    this->sub_1446a90d0(v13, ((struct s_140001440_32 *)(v9)));
                }
                if ((uint8_t)sub_1457d70f0(sub_145451dc0(v14), 2) == 0) {
                    sub_140d00480(((struct s_1400016d0_33 *)(v9)), this->f0x18_32);
                }
                sub_1446a9190(v13, ((struct s_1400016d0_33 *)(v9)), v14);
                if ((uint8_t)v15 != 0) {
                    sub_1446a9260(v13, ((struct s_1400016d0_33 *)(v9)), v14);
                    sub_1446a92a0(v13->f0x9c_32, ((struct s_1400016d0_33 *)(v9)), v14);
                }
            }
        continue_b13:
            v16 = a2->f0x1c98_32;
            v3 = v3 + 1;
            v2 = ((char *)(v2)) + 40;
        } while (v3 < v16);
        if (this->f0x21_8 == 0) {
            return;
        }
        if (v16 < 1) {
            this->f0x20_16 = 0;
            return;
        }
        v17 = 0;
        v18 = v16;
        do {
            v19 = *(uint32_u *)v1;
            if (v19 == 0x1ffff) goto continue_b28;
            v20 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v21 = v19 & 0x1ffff;
            v22 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2));
            if ((~v22 & v20->f0x30_32) != 0) goto continue_b28;
            if ((v22 & 0x7fe0000) != (v19 & 0xfffe0000)) goto continue_b28;
            v23 = (void *)v20->f0x0_64;
            if (v23 != NULL) {
                sub_1446a9350(((struct s_140001440_32 *)(((char *)(v23)) + v21 * v20->f0x8_32)), 0);
                v18 = a2->f0x1c98_32;
            }
        continue_b28:
            v17 = v17 + 1;
            v1 = ((char *)(v1)) + 40;
        } while (v17 < v18);
    }
    this->f0x20_16 = 0;
    return;
}

void sub_1446a9020(struct s_1446a9620_0 *a1)
{
    uint64_t v1;
    struct s_1446a9020_32 *v2;
    struct class_14638e0a0 *v3;
    struct s_1446a9020_33 *v4;
    uint128_t local_e8;
    uint8_t local_d8[56];

    v1 = sub_1446a9620(a1);
    v2 = (struct s_1446a9020_32 *)sub_140a0f4b0(0x1516e7d2);
    if (v2 == NULL) {
        if ((uint8_t)v1 != 0) {
            sub_1419481b0(((struct s_1416aa920_0 *)(local_d8)));
            *(uint64_u *)&local_d8[16] = 0x417000001516e7d2;
            *(uint32_u *)&local_d8[24] = 1;
            *(uint32_u *)&local_d8[52] = 0;
            v3 = (struct class_14638e0a0 *)sub_1419483a0(((struct s_1416aa920_0 *)(local_d8)));
            local_e8 = 0;
            sub_142e89be0(v3, a1, &local_e8);
            sub_1416aa920(((struct s_1416aa920_0 *)(local_d8)));
        }
    } else {
        v4 = (struct s_1446a9020_33 *)v2->f0xd0_64;
        if (v4 != NULL) {
            if (((uint8_t)v1 & (v4->f0x8_64 == (uint64_t)a1)) != 0) {
                return;
            }
        }
        *(uint32_u *)local_d8 = 0x1516e7d2;
        sub_141948280(local_d8);
    }
    return;
}

void class_146661ef0::sub_1446a90d0(struct s_1400016d0_33 *a2, struct s_140001440_32 *a3)
{
    uint32_t v1, v3;
    struct s_1452cd0d0_0 *v2;
    uint64_t v4;
    struct s_144ef6160_0 *v5;
    uint8_t v6;

    v1 = a3->f0x9c_32;
    v2 = (struct s_1452cd0d0_0 *)sub_145311f50(v1);
    if (v2 == NULL) {
        v3 = v1;
        v4 = 0;
    } else {
        v5 = (struct s_144ef6160_0 *)sub_1404c2c70(v2);
        if (v5 == NULL) {
            v3 = v1;
            v4 = 0;
        } else {
            v4 = (uint32_t)sub_144ef6160(v5);
            v3 = a3->f0x9c_32;
        }
    }
    v6 = (uint8_t)sub_1446a95c0(a2->f0x9c_32, v3, v4);
    if (v6 == 0) {
        this->f0x20_8 = 1;
    } else if (this->f0x20_8 == 0) {
        return;
    }
    sub_1446a9350(a3, v6 ^ 1); return;
}

void sub_1446a9150(struct s_1446a9150_0 *a1)
{
    if (a1->f0x1c8c_32 == 3) {
        sub_14109b1c0(((struct s_140876f40_0 *)(sub_145451dc0(a1))), 102, 0, 2000, 21);
    }
    return;
}

void sub_1446a9190(struct s_1446a9190_0 *a1, struct s_1446a9190_1 *a2, void *a3)
{
    uint32_t v1, v2;
    struct s_14109b1e0_0 *v3;
    int64_t v4;
    void *v5;
    uint64_t v6;
    uint32_t local_28;

    if ((~a1->f0xa4_32 & 0x7ffe) != 0) {
        v1 = a1->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v1, v1 >> 16) != 0 && (~a2->f0xa4_32 & 0x7ffe) != 0) {
            v2 = a2->f0xa0_32;
            if ((uint8_t)sub_144d9d7a0((uint16_t)v2, v2 >> 16) != 0) {
                v3 = (struct s_14109b1e0_0 *)sub_145451dc0(a3);
                local_28 = 21;
                v4 = 101;
                v5 = NULL;
                v6 = 500;
                sub_14109b1c0(v3, v4, v5, v6, local_28);
                return;
            }
        }
    }
    if ((uint8_t)sub_1446a9560(a1) == 0) {
        return;
    }
    if ((uint8_t)sub_1446a9560(a2) == 0) {
        return;
    }
    v3 = (struct s_14109b1e0_0 *)sub_145451dc0(a3);
    local_28 = 21;
    v4 = 100;
    v5 = NULL;
    v6 = 2000;
    sub_14109b1c0(v3, v4, v5, v6, local_28);
    return;
}

void sub_1446a9260(struct s_1446a93d0_0 *a1, struct s_1446a93d0_1 *a2, void *a3)
{
    if ((uint8_t)sub_1446a93d0(a1, a2) != 0) {
        sub_14109b1c0(((struct s_140876f40_0 *)(sub_145451dc0(a3))), 106, 0, 1000, 21);
    }
    return;
}

void sub_1446a92a0(uint32_t a1, struct s_140d4a2b0_0 *a2, void *a3)
{
    struct s_1446a92a0_32 *v1;
    struct s_1446a92a0_33 *v2;
    uint8_t v3;

    v1 = (struct s_1446a92a0_32 *)sub_144dd7540(a1);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14501bf10(v1) == 0) {
        return;
    }
    v2 = (struct s_1446a92a0_33 *)v1->f0x898_64;
    if (((v2 == NULL) | ((v1->f0x10_8 & 0x20) == 0)) != 0) {
        return;
    }
    v3 = v2->f0xfa_8;
    if ((((v3 & 0xfe) == 10) | ((uint8_t)((((uint64_t)a2 & 0xffffffffffffff00) | v3) - 12) < 253)) == 0) {
        if ((uint8_t)sub_144e24560(((struct class_1463e5de0 *)(v2->f0x20_64)), v3) == 0) {
            if (((uint64_t)(sub_140d4a2b0(a2, __noarg, ((uint64_t)(a3))))) == (uint64_t)v2) {
                sub_141023060(((struct s_140876f40_0 *)(sub_145451dc0(a3))), 0x401cdb23, 0, 1000, 21);
            }
        }
    }
    return;
}

struct s_1446a9350_16 *sub_1446a9350(struct s_1446a9350_0 *a1, uint8_t a2)
{
    struct s_14578f8a0_0 *v1;
    struct s_1446a9350_32 *v2;
    struct s_1446a9350_16 *v3;
    uint32_t v4, v5;

    v1 = (struct s_14578f8a0_0 *)sub_144eda820(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_1446a9350_32 *)sub_14578f8a0(v1);
        if (v2 != NULL) {
            v2->f0x1c9_8 = a2;
        }
    }
    v3 = (struct s_1446a9350_16 *)sub_144edb7b0(a1->f0x9c_32);
    if (v3 != NULL) {
        v4 = v3->f0x1828_32;
        if (((v4 == 0) & a2) != 0) {
            v5 = 0x79d1fa71;
        } else {
            if (((v4 != 0x79d1fa71) | a2) != 0) {
                return v3;
            }
            v5 = 0;
        }
        v3->f0x1828_32 = v5;
    }
    return v3;
}

int32_t sub_1446a93d0(struct s_1446a93d0_0 *a1, struct s_1446a93d0_1 *a2)
{
    struct s_1446a93d0_32 *v1;
    struct s_1446a93d0_33 *v2;
    float v3, v4;
    uint128_t v5, v6, v7;
    uint32_t v8, v10, v11;
    struct s_1446a93d0_34 *v9;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_1446a93d0_32 *)sub_144efb270(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_1446a93d0_33 *)sub_144efb2c0(v1->f0x13c_32);
        if (v2 != NULL) {
            if ((uint8_t)sub_1406e5e60(((void *)(v2->f0xf0_64)), v2->f0xf8_16, a2, 0, 0) != 0) {
                return 0;
            }
        }
    }
    v3 = *(float_u *)&g_14a950a74 + -1.0f;
    local_68 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v4 = v3 * v3;
    sub_144dc3790(&local_68, &local_48);
    local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_78, &local_58);
    v5 = v_fsub32x4(local_48, local_58);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > v4) {
        return 0;
    }
    v8 = a1->f0x9c_32;
    v9 = (struct s_1446a93d0_34 *)sub_144d9f7c0(v8);
    if (v9 == NULL) {
        return 0;
    }
    if (1.5f > v9->f0x1630_f32) {
        return 0;
    }
    if ((uint8_t)sub_144f47310(v8, 0) != 0) {
        return 0;
    }
    if ((uint32_t)sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(a2, 0, 0)))) != 4) {
        return 0;
    }
    v10 = a2->f0x9c_32;
    if ((uint8_t)sub_1437b1f80(v10) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144f874e0(v10) == 0) {
        if ((uint8_t)sub_144f874e0(a1->f0x9c_32) == 0) {
            if (sub_145234a80(a1, 1, 1) == 0) {
                v11 = ((uint64_t)v10 & 0xffffffffffffff00) | (uint8_t)(sub_145234a80(a2, 1, 1) == 0);
                return v11;
            }
        }
    }
    return 0;
}

int32_t sub_1446a9560(struct s_1446a9560_0 *a1)
{
    uint32_t v1;
    struct s_1446a9560_32 *v2;

    if ((~a1->f0xa4_32 & 0x7ffe) != 0) {
        v1 = a1->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v1, v1 >> 16) != 0) {
            return (__clobbered_rcx & 0xffffffffffffff00) | 1;
        }
    }
    v2 = (struct s_1446a9560_32 *)sub_145238d70(a1->f0x9c_32);
    if (v2 != NULL && v2->f0x58_32 != -1 && v2->f0x5c_32 != 0xffff) {
        if ((v2->f0x74_8 & 4) != 0) {
            return (__clobbered_rcx & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}

int32_t sub_1446a95c0(uint32_t a1, uint32_t a2, uint8_t a3)
{
    uint64_t rsi;
    uint64_t v1, v3;
    uint32_t v2;

    v1 = sub_1436003b0(a2, 32);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 == 0) {
        v3 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_144da6540)(a1, 32)));
        if (v3 == 0 || *(uint32_u *)(a3 == 0 ? v3 + 3480 : v3 + 3632) < *(uint32_u *)&g_14a950b7c) {
            v2 = 0;
        }
    }
    return v2;
}

int32_t sub_1446a9620(struct s_1446a9620_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    if (sub_145234a80(a1, 0, 0) != 0) {
        v1 = 0;
    } else {
        v2 = sub_144f874e0(a1->f0x9c_32);
        v1 = ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 ^ 1);
    }
    return v1;
}
