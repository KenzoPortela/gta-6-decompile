#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b3b10.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/physics/physics_1400c3d00.h"
#include "americas/src/sub_story/game/physics/physics_1400c3e00.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_140283d30.h"
#include "americas/src/sub_story/game/network/network_140283d50.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/control/control_1402bc7d0.h"
#include "americas/src/sub_story/game/control/control_1402bcb50.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/peds/peds_140432f60.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/scene/scene_14053c1d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/network/network_14059d210.h"
#include "americas/src/sub_story/game/frontend/frontend_1406141f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140623dc0.h"
#include "americas/src/sub_story/game/physics/physics_140773170.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/system/system_140b60680.h"
#include "americas/src/sub_story/game/system/system_140b608c0.h"
#include "americas/src/sub_story/game/control/control_140d047b0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/text/text_140d074e0.h"
#include "americas/src/sub_story/game/text/text_140d075d0.h"
#include "americas/src/sub_story/game/text/text_140d07710.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_140de8b70.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/task/ai_1410ac9f0.h"
#include "americas/src/sub_story/game/frontend/frontend_141294490.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b35f0.h"
#include "americas/src/sub_story/game/network/network_1412e5a20.h"
#include "americas/src/sub_story/game/frontend/frontend_1414beac0.h"
#include "americas/src/sub_story/game/frontend/frontend_141517290.h"
#include "americas/src/sub_story/game/network/network_141a49310.h"
#include "americas/src/sub_story/game/vfx/vfx_141af4790.h"
#include "americas/src/sub_story/3rdparty/scaleform/addEventListener.h"
#include "americas/src/sub_story/game/audio/audio_142a23500.h"
#include "americas/src/sub_story/game/audio/audio_142a23630.h"
#include "americas/src/sub_story/game/audio/audio_142a23780.h"
#include "americas/src/sub_story/game/audio/audio_142a84160.h"
#include "americas/src/sub_story/game/renderer/renderer_144557280.h"
#include "americas/src/sub_story/game/renderer/renderer_144561450.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144566140.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457f510.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144586550.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458ad40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458ca90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144596970.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b0a20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b2c80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d2590.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d9470.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/network/network_14511e760.h"
#include "americas/src/sub_story/game/camera/camera_145159190.h"
#include "americas/src/sub_story/game/physics/physics_1451889f0.h"
#include "americas/src/sub_story/game/physics/physics_14518ab10.h"
#include "americas/src/sub_story/game/physics/physics_14518ab40.h"
#include "americas/src/sub_story/game/network/network_14534a100.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/text/text_145f1ad20.h"

int8_t class_146636050::vf87(void *a2, uint32_t a3)
{
    uint8_t v1;
    bool v2;

    v1 = *(uint8_t *)(((char *)(a2)) + a3 + 0x52a4);
    v2 = ((uint32_t)(uint16_t)sub_1445b3db0(this) >> ((uint32_t)v1 & 0x1f)) & 1;
    return v2;
}

int8_t class_146636050::vf88(void *a2, uint32_t a3)
{
    uint8_t v1;
    bool v2;

    v1 = *(uint8_t *)(((char *)(a2)) + a3 + 0x52a4);
    v2 = ((uint32_t)(uint16_t)sub_1445b3da0(((struct class_146636050 *)(this->f0x38_64)), this->f0xbe_16) >> ((uint32_t)v1 & 0x1f)) & 1;
    return v2;
}

uint64_t class_146636050::vf89()
{
    uint8_t v1;
    void *v2, *v3;

    v1 = this->f0x6d_8;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((char *)((void *)this)) + ((uint64_t)v1 << 2);
    v3 = (void *)VCALL(v2, 1)(v2);
    return VCALL(v3, 21)(v3);
}

uint64_t class_146636050::vf90(uint64_t a2)
{
    uint64_t rbx;
    uint32_t v1, v2;
    void *v3;

    v1 = this->f0xb8_32 & 0x180;
    if (v1 == 0) {
        v2 = (rbx & 0xffffffffffffff00) | 1;
        v3 = (void *)this->vt->vf70(this, 1);
        if (((v3 == this) | (v3 == NULL)) == 0) {
            return VCALL(v3, 90)(v3);
        }
    } else {
        v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(v1 == 384);
    }
    return v2;
}

uint64_t class_146636050::vf91(uint32_t a2)
{
    uint8_t v1;
    void *v2, *v3;

    v1 = this->f0x6d_8;
    if (v1 == 0) {
        return 1;
    }
    v2 = ((char *)((void *)this)) + ((uint64_t)v1 << 2);
    v3 = (void *)VCALL(v2, 1)(v2);
    return VCALL(v3, 20)(v3, a2);
}

uint64_t class_146636050::vf92(uint32_t a2, uint64_t a3, uint32_t a4)
{
    uint8_t v1;
    void *v2, *v3;

    v1 = this->f0x6d_8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return v1;
    }
    v2 = ((char *)((void *)this)) + ((uint64_t)v1 << 2);
    v3 = (void *)VCALL(v2, 1)(v2);
    return VCALL(v3, 16)(v3, a2, a3, a4);
}

uint64_t class_146636050::vf95(uint64_t a2)
{
    uint8_t local_38[32];

    sub_14538eaf0(((struct s_140185980_3 *)(local_38)));
    this->vt->vf63(this, a2, local_38);
    return a2;
}

uint64_t class_146636050::vf96(struct s_1445b3ce0_1 *a2)
{
    struct s_140595370_1 *v1;
    uint8_t v2;
    void *v3, *v4;

    v1 = (struct s_140595370_1 *)a2->f0x50_64;
    if (v1 != NULL) {
        sub_140595370(((struct class_14663d2d0 *)(this)), v1);
    }
    v2 = this->f0x6d_8;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return v2;
    }
    v3 = ((char *)((void *)this)) + ((uint64_t)v2 << 2);
    v4 = (void *)VCALL(v3, 1)(v3);
    return VCALL(v4, 14)(v4, a2);
}

uint64_t class_146636050::sub_1445b3d30()
{
    uint64_t rdx;

    return this->vt->vf74(this, rdx);
}

uint64_t class_146636050::vf103()
{
    uint64_t rdx;
    uint64_t r8;

    return this->vt->vf98(this, rdx, r8);
}

void class_146636050::vf104(uint64_t a2, uint64_t a3)
{
    this->f0xc8_64 = a2;
    this->f0xd0_64 = a3;
    return;
}

void class_146636050::vf108(uint16_t a2)
{
    this->f0xbe_16 = a2;
    return;
}

uint64_t class_146636050::vf118()
{
    uint8_t v1;
    void *v2, *v3;

    v1 = this->f0x6d_8;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((char *)((void *)this)) + ((uint64_t)v1 << 2);
    v3 = (void *)VCALL(v2, 1)(v2);
    return VCALL(v3, 13)(v3);
}

uint64_t sub_1445b3da0(struct s_1445b3db0_0 *a1, uint32_t a2)
{
    if ((uint16_t)a2 == 0) {
        return sub_1445b3db0(a1);
    }
    return a2;
}

uint64_t sub_1445b3db0(struct s_1445b3db0_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v3;

    v1 = a1->f0xbe_16;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = a1->f0x38_64;
        if (v3 == 0) {
            v2 = 0;
        } else {
            v2 = sub_1445b3db0(((struct class_146636050 *)(v3)));
            a1->f0xbe_16 = v2;
        }
    }
    return v2;
}

int32_t sub_1445b3df0(struct s_1445b3df0_0 *a1, uint32_t a2)
{
    v256_t v1, v2, v3;
    uint128_t v4, v5, v6, v7;

    v1 = zext256_32(a2);
    v2 = v_shuffle32x8(v1, v1, 0, 0, 0, 0, 0, 0, 0, 0);
    v3 = and256(v_eq32x8(v2, v_zext8to32x8(a1->f0x52a5_64)), *(v256_u *)&g_14615cfa0);
    v4 = v_eq32x4(trunc128_256(v2), v_zext8to32x4(a1->f0x52ad_32)) & u128(0x100000000800, 0x40000000200);
    v5 = trunc128_256(v3) | extract128_256(v3, 128);
    v6 = v5 | v_shuffle32x4(v5, v5, 2, 3, 2, 3);
    v7 = v4 | v_shuffle32x4(v4, v4, 2, 3, 2, 3);
    return (uint32_t)(v7 | v_shuffle32x4(v7, v7, 1, 1, 1, 1)) | ((uint32_t)(a1->f0x52b1_8 == a2) << 13) | (((uint32_t)(a1->f0x52b3_8 == a2) << 15) | ((uint32_t)(a1->f0x52b2_8 == a2) << 14)) | ((uint32_t)v6 | (uint32_t)v_shuffle32x4(v6, v6, 1, 1, 1, 1)) | (a1->f0x52a4_8 == a2);
}

int32_t sub_1445b3ec0(struct s_1445b3ec0_0 *a1, struct s_1445b3ec0_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t rbp;
    uint64_t v1, v2, v9, v10;
    struct s_1445b3ec0_32 *v3;
    struct s_1445b3ec0_33 *v4;
    uint32_t v5, v7, v8;
    struct class_14663bde0 *v6;

    v1 = a3;
    v2 = (uint64_t)a1 + ((uint32_t)((uint64_t)*(uint8_t *)(((char *)((void *)a1)) + v1 + 0x52a4) * 3) << 5) + 0x4cc8;
    v3 = ((struct s_1402bf040_32 *)(*(ptr_u *)v2));
    if (v3 != NULL) {
        v4 = (struct s_1445b3ec0_33 *)v3->f0x8_64;
        if (v4 == NULL) {
            v5 = v3->f0x0_32;
            v3->f0x0_32 = v5 - 1;
            if (v5 == 1) {
                v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v6->vt->vf12__purecall(v6, v3);
            }
            *(uint64_u *)v2 = 0;
        } else {
            v7 = v4->f0x8_32;
            if (v7 != 0) {
                v4->f0x8_32 = v7 + 1;
                if ((void *)v4 == a2) {
                    v8 = 0;
                    sub_145189ef0(v4);
                    return v8;
                }
                a1->f0x52b4_8 = 1;
                if (v4->f0x38_64 != 0) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 94))(v4, a2, v1, a4)   == 0) {
                        v8 = 0;
                        sub_145189ef0(v4);
                        return v8;
                    }
                }
                v9 = a4;
                sub_1445b3ff0(a1, a2, v1, v9);
                v8 = (rbp & 0xffffffffffffff00) | 1;
                if (a2 == NULL) {
                    sub_145189ef0(v4);
                    return v8;
                }
                VCALL(a2, 93)(a2, v1, v9);
                sub_145189ef0(v4);
                return v8;
            }
        }
    }
    if (a2 == NULL) {
        return 0;
    }
    v10 = a4;
    a1->f0x52b4_8 = 1;
    sub_1445b3ff0(a1, a2, v1, v10);
    VCALL(a2, 93)(a2, v1, v10);
    return (rbp & 0xffffffffffffff00) | 1;
}

void sub_1445b3ff0(struct s_1445b3ff0_0 *a1, struct s_1445b3ff0_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v3, v10, v14, v16, v19;
    uint8_t v2, v9;
    struct s_1445b3ff0_32 *v4, *v11;
    struct s_1445b3ff0_33 *v5;
    uint32_t v6, v8, v12, v15, v20;
    struct class_14663bde0 *v7;
    struct class_14663bde0 *v13, *v17;
    void *v18;
    struct class_14663bde0 *v21;
    struct class_14663e450 *v22;
    uint32_t local_44;

    v1 = a3;
    v2 = 1;
    v3 = (uint64_t)a1 + ((uint32_t)((uint64_t)*(uint8_t *)(((char *)((void *)a1)) + v1 + 0x52a4) * 3) << 5) + 0x4cc8;
    v4 = ((struct s_1402bf040_32 *)(*(ptr_u *)v3));
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = (struct s_1445b3ff0_33 *)v4->f0x8_64;
        if (v5 == NULL) {
            v6 = v4->f0x0_32;
            v4->f0x0_32 = v6 - 1;
            if (v6 == 1) {
                v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v7->vt->vf12__purecall(v7, v4);
            }
            *(uint64_u *)v3 = 0;
            v4 = NULL;
        } else {
            v8 = v5->f0x8_32;
            if (v8 != 0) {
                v5->f0x8_32 = v8 + 1;
                v2 = 0;
                goto L_b9;
            }
        }
        v5 = NULL;
    }
L_b9:
    if ((void *)v5 == a2) {
        if (v2 == 0) {
            sub_145189ef0(v5); return;
        }
        return;
    }
    a1->f0x52b4_8 = 1;
    v9 = *(uint8_t *)(a1->f0x18_64 + 32);
    if (v9 == 2) {
        local_44 = a4;
        if (a2 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 91))(a2, a4)   != 0) {
                v10 = ((uint64_t)(sub_141b43370(((struct class_14663d2d0 *)(a2)))));
                v11 = ((struct s_1402bf040_32 *)(*(ptr_u *)v3));
                if (v11 == NULL) goto L_b21;
                v12 = v11->f0x0_32;
                v11->f0x0_32 = v12 - 1;
                if (v12 != 1) {
                    *(uint64_u *)v3 = v10;
                    goto L_b22;
                }
                v13 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v13->vt->vf12__purecall(v13, v11);
                *(uint64_u *)v3 = v10;
                goto L_b22;
            }
            v4 = ((struct s_1402bf040_32 *)(*(ptr_u *)v3));
        }
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            v14 = 0;
            a2 = NULL;
            *(uint64_u *)v3 = v14;
            goto L_b22;
        }
        v15 = v4->f0x0_32;
        v4->f0x0_32 = v15 - 1;
        if (v15 != 1) {
            v16 = 0;
            a2 = NULL;
            *(uint64_u *)v3 = v16;
            goto L_b22;
        }
        v10 = 0;
        a2 = NULL;
        v17 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v17->vt->vf12__purecall(v17, v4);
    L_b21:
        *(uint64_u *)v3 = v10;
    }
L_b22:
    if (v2 == 0 && v5->f0x38_64 != 0) {
        VCALL(v5, 92)(v5, 0, a2, v1, a4);
    }
    if (v9 == 1) {
        if (a2 == NULL) {
            v18 = *(ptr_u *)v3;
            v19 = 0;
        } else {
            v19 = ((uint64_t)(sub_141b43370(((struct class_14663d2d0 *)(a2)))));
            v18 = *(ptr_u *)v3;
        }
        if (v18 != NULL) {
            v20 = *(uint32_u *)v18;
            *(uint32_u *)v18 = v20 - 1;
            if (v20 == 1) {
                v21 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v21->vt->vf12__purecall(v21, v18);
            }
        }
        *(uint64_u *)v3 = v19;
    }
    if (a2 != NULL) {
        VCALL(a2, 92)(a2, 1, v5, v1, a4);
    }
    v22 = (struct class_14663e450 *)a1->f0x18_64;
    v22->vt->vf21(v22, v5, a2, v1);
    if (__builtin_expect(!!(v2 == 0), 0)) {
        sub_145189ef0(v5); return;
    }
    return;
}

void class_1466379a0::vf14()
{
    struct s_1445b41c0_32 *v1;
    struct s_1445b41c0_33 *v2;
    float v3, v4, v5, v10, v19, v27;
    double v6, v7, v8, v9, v18, v26;
    uint128_t v11, v12, v13, v14, v15, v16, v20, v21, v22, v23, v24, v28, v29, v31, v32, v33;
    v256_t v17, v25, v30, v34;
    uint8_t local_208[48];
    uint8_t local_1d8[48];
    uint8_t local_1a8[48];
    uint8_t local_178[48];
    uint8_t local_148[48];
    uint8_t local_118[48];
    uint8_t local_e8[48];
    uint8_t local_b8[48];
    uint8_t local_88[48];

    v1 = (struct s_1445b41c0_32 *)sub_14053c1d0(((struct s_140285030_32 *)(this->f0xe0_64)));
    v2 = (struct s_1445b41c0_33 *)this->f0x50_64;
    v3 = (float)v2->f0x40_f64;
    v4 = (float)(int32_t)v2->f0x0_32 - v1->f0x0_f32;
    v5 = (float)(int32_t)v2->f0x4_32 - v1->f0x4_f32;
    *(uint32_u *)local_1d8 = 0x3f800000;
    *(uint64_u *)&local_1d8[4] = 0;
    *(float_u *)&local_1d8[12] = v4;
    *(uint64_u *)&local_1d8[16] = 0x3f80000000000000;
    *(uint32_u *)&local_1d8[24] = 0;
    *(float_u *)&local_1d8[28] = v5;
    *(uint64_u *)&local_1d8[32] = 0;
    *(uint32_u *)&local_1d8[40] = 0x3f800000;
    *(float_u *)&local_1d8[44] = v3;
    v6 = v2->f0x48_f64;
    v7 = v2->f0x8_f64;
    v8 = v2->f0x10_f64;
    *(uint128_u *)&local_1a8[4] = 0;
    *(uint128_u *)&local_1a8[24] = 0;
    *(float_u *)local_1a8 = (float)v7 * 0.01f;
    *(float_u *)&local_1a8[20] = (float)v8 * 0.01f;
    *(float_u *)&local_1a8[40] = (float)v6 * 0.01f;
    *(uint32_u *)&local_1a8[44] = 0;
    v9 = v2->f0x50_f64;
    if (v9 != 0.0) {
        v10 = (float)(v9 * 0.017453292519943295);
        v11 = cosf(v10);
        v12 = sinf(v10);
        v13 = v_shuffle32x4(0, v11, 4, 1, 2, 3);
        v14 = 0x3f800000;
        v15 = v_shuffle32x4(v13, v_shuffle32x4(0, v12 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), 1, 0, 4, 5);
        v16 = v_shuffle32x4(v_shuffle32x4(0, v12, 4, 1, 2, 3), v13, 1, 0, 4, 5);
    } else {
        v17 = *(v256_u *)&g_149e30590;
        v14 = trunc128_256(v17);
        v15 = extract128_256(v17, 128);
        v16 = *(uint128_t *)&g_149e305b0;
    }
    *(v256_u *)local_148 = concat256_128(v15, v14);
    *(uint128_t *)&local_148[32] = v16;
    v18 = v2->f0x58_f64;
    if (v18 != 0.0) {
        v19 = (float)(v18 * 0.017453292519943295);
        v20 = cosf(v19);
        v21 = sinf(v19);
        v22 = v_shuffle32x4(v20, v21, 0, -1, 4, -1);
        v23 = 0x3f80000000000000;
        v24 = v_shuffle32x4(v21 ^ u128(0x8000000080000000, 0x8000000080000000), v20, 0, -1, 4, -1);
    } else {
        v25 = *(v256_u *)&g_149e30590;
        v22 = trunc128_256(v25);
        v23 = extract128_256(v25, 128);
        v24 = *(uint128_t *)&g_149e305b0;
    }
    *(v256_u *)local_178 = concat256_128(v23, v22);
    *(uint128_t *)&local_178[32] = v24;
    v26 = v2->f0x18_f64;
    if (v26 != 0.0) {
        v27 = (float)(v26 * 0.017453292519943295);
        v28 = cosf(v27);
        v29 = sinf(v27);
        v30 = *(v256_t *)&g_14617e120;
        __unknown("unlifted vpermps",   v_shuffle32x4(v28, v29 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, -1, -1),   trunc128_256(v30),   v_shuffle32x4(0, v29, 4, 1, 2, 3),   extract128_256(v30, 128),   &v31,   &v32);
        v33 = u128(0x3f800000, 0x0);
    } else {
        v34 = *(v256_u *)&g_149e30590;
        v32 = trunc128_256(v34);
        v31 = extract128_256(v34, 128);
        v33 = *(uint128_t *)&g_149e305b0;
    }
    *(v256_u *)local_88 = concat256_128(v31, v32);
    *(uint128_t *)&local_88[32] = v33;
    sub_140624470(local_e8, local_148, local_1a8);
    sub_140624470(local_118, local_88, local_178);
    sub_140624470(local_b8, local_118, local_e8);
    sub_140624470(local_208, local_1d8, local_b8);
    if (3.4028235e38f >= as_f32(*(uint32_u *)local_208 & 0x7fffffff) && 3.4028235e38f >= as_f32(*(uint32_u *)&local_208[4] & 0x7fffffff) && 3.4028235e38f >= as_f32(*(uint32_u *)&local_208[8] & 0x7fffffff) && 3.4028235e38f >= as_f32(*(uint32_u *)&local_208[12] & 0x7fffffff) && 3.4028235e38f >= as_f32(*(uint32_u *)&local_208[16] & 0x7fffffff) && 3.4028235e38f >= as_f32(*(uint32_u *)&local_208[20] & 0x7fffffff) && 3.4028235e38f >= as_f32(*(uint32_u *)&local_208[24] & 0x7fffffff) && 3.4028235e38f >= as_f32(*(uint32_u *)&local_208[28] & 0x7fffffff) && 3.4028235e38f >= as_f32(*(uint32_u *)&local_208[32] & 0x7fffffff) && 3.4028235e38f >= as_f32(*(uint32_u *)&local_208[36] & 0x7fffffff) && 3.4028235e38f >= as_f32(*(uint32_u *)&local_208[40] & 0x7fffffff)) {
        if (3.4028235e38f >= as_f32((uint32_t)((uint128_t)*(uint32_u *)&local_208[44] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            this->vt->vf6(this, local_208);
        }
    }
    return;
}

uint64_t class_1466379a0::vf22(uint128_t a2)
{
    uint64_t v1, v3, v4, v8, v9, v10, v11;
    v256_t v2, v6;
    uint128_t v5;
    float v7;
    void *v12;
    uint8_t local_f8[176];

    v1 = (uint64_t)local_f8 & 0xffffffffffffffe0;
    if ((((~(uint64_t)a2 & 0x7ff0000000000000) == 0) & ((uint64_t)a2 << 12 != 0)) != 0) {
        return a2;
    }
    if (((uint64_t)a2 & 0x7fffffffffffffff) == 0x7ff0000000000000) {
        a2 = 0;
    }
    v2 = *(v256_u *)this->vt->vf3(this, 0x7ff0000000000000);
    v3 = v1 + 144;
    v4 = v1 + 64;
    *(v256_t *)v4 = v2;
    *(v256_u *)v3 = v2;
    v5 = sub_14534a100(a2);
    v6 = *(v256_t *)v4;
    v7 = (float)as_f64((uint64_t)v5);
    v8 = v1 + 56;
    v9 = v1 + 48;
    v10 = v1 + 96;
    *(float_u *)(v1 + 60) = v7;
    *(float_u *)v8 = v7;
    *(v256_t *)v10 = v6;
    sub_1445b22f0(((void *)(v10)), ((struct s_140008a30_3 *)(v9)), ((struct s_140089a50_32 *)(v8)));
    v11 = *(uint64_u *)v9;
    *(uint64_u *)v8 = v11;
    *(float_u *)v8 = as_f32((uint32_t)v11) - *(float_u *)sub_14053c1d0(((struct s_140285030_32 *)(this->f0xe0_64)));
    sub_14538ddc0(((struct s_140004b40_0 *)(v3)), ((struct s_140008a30_3 *)(v9)), ((struct s_140089a50_32 *)(v8)));
    ((struct class_146635500 *)((struct class_146635500 *)this))->vf22((double)(*(float_u *)v9 * 0.05f));
    v12 = (void *)this->f0x50_64;
    if (v12 != NULL) {
        *(uint32_u *)v12 = f64_to_i32_trunc(as_f64((uint64_t)v_select64x2((uint128_t)(uint64_t)-(int32_t)(0.0 < as_f64((uint64_t)v5)), u128(0x3fe0000000000000, 0x3fe0000000000000), u128(0xbfe0000000000000, 0xbfe0000000000000))) + as_f64((uint64_t)v5));
    }
    return (uint64_t)v12;
}

double class_1466379a0::vf23()
{
    uint8_t local_78[32];
    uint8_t local_58[64];

    *(uint64_u *)local_78 = 0;
    *(uint64_u *)&local_78[8] = 0x4059000000000000;
    *(uint64_u *)&local_78[16] = 0x4059000000000000;
    *(uint64_u *)&local_78[24] = 0;
    sub_14538eaf0(((struct s_140185980_3 *)(local_58)));
    *(uint64_u *)&local_58[32] = 0;
    *(uint64_u *)&local_58[40] = 0x4059000000000000;
    *(uint128_t *)&local_58[48] = 0;
    sub_1445b6610(((struct class_14663d2d0 *)(this)), ((struct s_14059d210_1 *)(local_78)), 0);
    return (double)*(int32_u *)local_78 * 0.05;
}

uint64_t class_1466379a0::vf24(uint128_t a2)
{
    uint64_t v1, v4, v5, v6, v7, v8, v9;
    uint128_t v2, v10, v11;
    v256_t v3;
    struct s_1445b47b0_33 *v12;
    uint8_t local_d8[144];

    v1 = (uint64_t)local_d8 & 0xffffffffffffffe0;
    if ((((~(uint64_t)a2 & 0x7ff0000000000000) == 0) & ((uint64_t)a2 << 12 != 0)) != 0) {
        return a2;
    }
    if (((uint64_t)a2 & 0x7fffffffffffffff) == 0x7ff0000000000000) {
        a2 = 0;
    }
    v2 = sub_14534a100(a2);
    v3 = *(v256_u *)this->vt->vf3(this);
    v5 = v1 + 48;
    v4 = v1 + 56;
    v6 = v1 + 112;
    v7 = v1 + 64;
    *(uint32_u *)v4 = 0;
    *(v256_u *)v6 = v3;
    v8 = v1 + 60;
    *(float_u *)v8 = (float)as_f64((uint64_t)v2);
    *(v256_t *)v7 = v3;
    sub_1445b22f0(((void *)(v7)), ((struct s_140008a30_3 *)(v5)), ((struct s_140089a50_32 *)(v4)));
    v9 = *(uint64_u *)v5;
    *(uint64_u *)v4 = v9;
    *(float_u *)v8 = as_f32((uint32_t)(v9 >> 32)) - *(float_u *)(((char *)(sub_14053c1d0(((struct s_140285030_32 *)(this->f0xe0_64))))) + 4);
    sub_14538ddc0(((struct s_140004b40_0 *)(v6)), ((struct s_140008a30_3 *)(v5)), ((struct s_140089a50_32 *)(v4)));
    v10 = *(uint64_u *)v5;
    v11 = v_shuffle32x4(v10, v10, 1, 1, 3, 3);
    ((struct class_146635500 *)((struct class_146635500 *)this))->vf24(insert128(v11, as_u64((double)(as_f32((uint32_t)v11) * 0.05f)), 0, 64));
    v12 = (struct s_1445b47b0_33 *)this->f0x50_64;
    if (v12 != NULL) {
        v12->f0x4_32 = f64_to_i32_trunc(as_f64((uint64_t)v_select64x2((uint128_t)(uint64_t)-(int32_t)(0.0 < as_f64((uint64_t)v2)), u128(0x3fe0000000000000, 0x3fe0000000000000), u128(0xbfe0000000000000, 0xbfe0000000000000))) + as_f64((uint64_t)v2));
    }
    return (uint64_t)v12;
}

double class_1466379a0::vf25()
{
    uint8_t local_78[32];
    uint8_t local_58[64];

    *(uint64_u *)local_78 = 0;
    *(uint64_u *)&local_78[8] = 0x4059000000000000;
    *(uint64_u *)&local_78[16] = 0x4059000000000000;
    *(uint64_u *)&local_78[24] = 0;
    sub_14538eaf0(((struct s_140185980_3 *)(local_58)));
    *(uint64_u *)&local_58[32] = 0;
    *(uint64_u *)&local_58[40] = 0x4059000000000000;
    *(uint128_t *)&local_58[48] = 0;
    sub_1445b6610(((struct class_14663d2d0 *)(this)), ((struct s_14059d210_1 *)(local_78)), 0);
    return (double)*(int32_u *)&local_78[4] * 0.05;
}

uint64_t class_1466379a0::vf28(uint128_t a2)
{
    this->f0xfd_8 = this->f0xfd_8 | 0x20;
    sub_140eb5080(((struct class_14663d2d0 *)(this)));
    return ((struct class_146635500 *)((struct class_146635500 *)this))->vf28(a2);
}

uint64_t class_1466379a0::vf30(uint128_t a2)
{
    this->f0xfd_8 = this->f0xfd_8 | 0x20;
    sub_140eb5080(((struct class_14663d2d0 *)(this)));
    return ((struct class_146635500 *)((struct class_146635500 *)this))->vf30(a2);
}

uint64_t class_1466379a0::vf34(uint128_t a2)
{
    this->f0xfd_8 = this->f0xfd_8 | 0x20;
    sub_140eb5080(((struct class_14663d2d0 *)(this)));
    return ((struct class_146635500 *)((struct class_146635500 *)this))->vf34(a2);
}

void class_1466379a0::vf57(struct class_146631240 *a2)
{
    struct class_146631240 *v1;
    uint64_t v2, v3;
    struct s_144594fe0_1 *v4;
    struct s_14503e5c0_0 *v5;
    uint8_t local_88[80];

    if (a2 == NULL) {
        return;
    }
    sub_14503e5b0(((struct class_146568df0 *)(a2)));
    v1 = (struct class_146631240 *)this->f0xf0_64;
    if (v1 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v1)));
    }
    this->f0xf0_64 = (uint64_t)a2;
    *(uint32_u *)&local_88[8] = 1;
    *(ptr_u *)local_88 = (void *)&g_146638da8;
    *(uint64_u *)&local_88[32] = 0x100000000;
    *(uint64_u *)&local_88[40] = 0x42c8000042c80000;
    *(uint64_u *)&local_88[48] = 0;
    *(uint64_u *)&local_88[56] = 0xff0000003f800000;
    *(uint64_u *)&local_88[72] = 0;
    *(uint32_u *)&local_88[64] = 0;
    sub_1414bf460(((struct s_1414bf460_0 *)(local_88)));
    v2 = (uint32_t)sub_1406151a0(((void *)(a2->f0x18_64)));
    for (v3 = 0; v2 != v3; v3 = v3 + 1) {
        v4 = (struct s_144594fe0_1 *)sub_1445620d0(((void *)(a2->f0x10_64)), v3);
        if (v4 != NULL) {
            sub_144594fe0(((struct class_146638da8 *)(local_88)), v4);
        }
    }
    sub_1445b7010(this, ((struct class_146638da8 *)(local_88)));
    v5 = ((struct class_146568df0 *)(*(ptr_u *)&local_88[72]));
    if (v5 != NULL) {
        sub_14503e5c0(v5);
    }
    return;
}

struct class_146631240 *class_1466379a0::vf58()
{
    uint64_t v1, v2, v7;
    struct class_146631240 *v3, *v5, *v6;
    struct class_14663bde0 *v4;
    uint32_t v8;
    struct class_14663bde0 *v9;
    struct s_1445b4b30_32 *v10;
    uint128_t v11, v12, v13, v16, v19, v20, v22, v23;
    double v14;
    float v15, v17;
    struct class_14663bde0 *v18;
    struct class_14663bde0 *v21;
    uint32_t local_118;
    uint32_t local_f8;
    uint32_t local_d8;

    if (sub_145159650(((struct class_14663d2d0 *)(this))) == 0) {
        return (struct class_146631240 *)this->f0xf0_64;
    }
    if (this->f0xf0_64 != 0) {
        return (struct class_146631240 *)this->f0xf0_64;
    }
    v1 = ((uint64_t)(sub_145159650(((struct class_14663d2d0 *)(this)))));
    local_118 = 0;
    sub_140eb34f0(((struct s_140eb34f0_0 *)(&local_118)));
    local_f8 = 0;
    sub_140eb34f0(((struct s_140eb34f0_0 *)(&local_f8)));
    local_d8 = 0;
    sub_140eb34f0(((struct s_140eb34f0_0 *)(&local_d8)));
    v2 = sub_14458fcb0(v1, ((struct s_1413539f0_32 *)(&local_118)));
    if (v2 == 0) {
        v3 = (struct class_146631240 *)this->f0xf0_64;
        if (v3 != NULL) {
            sub_14503e5c0(((struct class_146568df0 *)(v3)));
        }
        this->f0xf0_64 = 0;
    } else {
        v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v5 = (struct class_146631240 *)v4->vt->vf10__purecall(v4, 56, 0);
        ((struct class_146631240 *)(v5))->ctor(0);
        v6 = (struct class_146631240 *)this->f0xf0_64;
        if (v6 != NULL) {
            sub_14503e5c0(((struct class_146568df0 *)(v6)));
        }
        this->f0xf0_64 = (uint64_t)v5;
        v7 = (uint64_t)&local_118;
        do {
            v8 = *(uint32_u *)v7;
            if (!(v8 == 1)) {
                if (v8 != 3) {
                    if (v8 != 2) goto continue_b14;
                    v18 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v10 = (struct s_1445b4b30_32 *)v18->vt->vf10__purecall(v18, 80, 0);
                    v19 = *(uint32_u *)(v7 + 4);
                    v20 = *(uint32_u *)(v7 + 8);
                    v10->f0x8_32 = 1;
                    v10->f0x10_32 = 0;
                    v10->f0x14_8 = 0;
                    *(uint64_u *)&v10->f0x20_32 = 0x42c8000042c80000;
                    v10->f0x28_64 = 0;
                    *(uint128_u *)&v10->f0x40_64 = 0;
                    v10->f0x34_64 = 0xff000000;
                    v10->f0x18_32 = 0;
                    v10->f0x0_64 = (uint64_t)&g_14674ac30;
                    v10->f0x20_32 = (uint32_t)sub_145389d90(v19);
                    v10->f0x24_32 = (uint32_t)sub_145389d90(v20);
                    v10->f0x1c_32 = 1;
                    v10->f0x30_f32 = 0.01f * *(float_u *)(v7 + 12);
                    goto L_b13;
                }
                v21 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v10 = (struct s_1445b4b30_32 *)v21->vt->vf10__purecall(v21, 80, 0);
                v22 = *(uint32_u *)(v7 + 4);
                v23 = *(uint32_u *)(v7 + 8);
                v10->f0x8_32 = 1;
                v10->f0x10_32 = 2;
                v10->f0x14_8 = 0;
                *(uint128_u *)&v10->f0x40_64 = 0;
                v10->f0x38_32 = 0;
                v10->f0x0_64 = (uint64_t)&g_14674ac70;
                v10->f0x20_32 = (uint32_t)sub_145389d90(v22);
                v10->f0x24_32 = (uint32_t)sub_145389d90(v23);
                v10->f0x1c_32 = 1;
                v10->f0x28_64 = 0;
            } else {
                v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v10 = (struct s_1445b4b30_32 *)v9->vt->vf10__purecall(v9, 80, 0);
                v11 = *(uint32_u *)(v7 + 4);
                v12 = *(uint32_u *)(v7 + 8);
                v13 = *(uint32_u *)(v7 + 28);
                v14 = 0.017453292519943295 * (double)*(float_u *)(v7 + 24);
                v10->f0x8_32 = 1;
                v10->f0x10_32 = 1;
                v10->f0x14_8 = 0;
                v10->f0x40_64 = 0;
                v10->f0x38_32 = 0;
                v10->f0x0_64 = (uint64_t)&g_14674ac50;
                v15 = (float)v14;
                v10->f0x20_32 = (uint32_t)sub_145389d90(v11);
                v10->f0x24_32 = (uint32_t)sub_145389d90(v12);
                v10->f0x1c_32 = 1;
                v16 = sub_145389d90(v13);
                v10->f0x4c_f32 = v15;
                v10->f0x48_32 = v16;
                v17 = as_f32((uint32_t)v16) * as_f32((uint32_t)as_u128(sinf(v15)));
                v10->f0x28_f32 = as_f32((uint32_t)v16) * as_f32((uint32_t)as_u128(cosf(v15)));
                v10->f0x2c_f32 = v17;
            }
            v10->f0x30_f32 = 0.01f * *(float_u *)(v7 + 12);
            v10->f0x34_32 = *(uint32_u *)(v7 + 16);
            v10->f0x18_32 = (uint32_t)sub_1445b6ff0(*(uint8_t *)(v7 + 20));
        L_b13:
            sub_144567c20(((struct class_146631240 *)(this->f0xf0_64)), v10);
            sub_14503e5c0(((struct class_146568df0 *)(v10)));
        continue_b14:
            v7 = v7 + 32;
            v2 = v2 - 1;
        } while (v2 != 0);
    }
    return (struct class_146631240 *)this->f0xf0_64;
}

uint64_t sub_1445b4ec0(void *a1, uint64_t a2)
{
    VCALL(a1, 63)(a1);
    return a2;
}

int32_t class_1466379a0::vf65(struct s_140008a30_3 *a2, uint8_t a3)
{
    struct s_1445b4ee0_32 *v1;
    float v2, v3;

    if ((this->f0xb9_8 & 8) != 0) {
        return 0;
    }
    if ((a3 & 2) != 0) {
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf60)(this)   == 0) {
            return 0;
        }
    }
    v1 = (struct s_1445b4ee0_32 *)sub_14053c1d0(((struct s_140285030_32 *)(this->f0xe0_64)));
    v2 = a2->f0x0_f32;
    if (!(v1->f0x8_f32 >= v2) || !(v2 >= v1->f0x0_f32)) {
        return 0;
    }
    v3 = a2->f0x4_f32;
    if (v1->f0xc_f32 >= v3) {
        return (uint32_t)(v3 >= v1->f0x4_f32);
    }
    return 0;
}

int32_t class_1466379a0::vf66(struct s_140089a50_32 *a2, struct s_1445b4f60_2 *a3)
{
    struct s_1445b4f60_33 *v1;
    uint64_t v2;
    void *v3, *v5, *v11, *v12;
    v256_t v4, v6, v7;
    struct s_1445b4f60_36 *v8;
    struct class_1466379a0 *v9;
    uint8_t v10;
    uint8_t local_d8[8];
    uint8_t local_d0[8];
    uint8_t local_c8[48];
    uint8_t local_98[48];
    uint8_t local_68[64];

    a3->f0x0_64 = 0;
    if ((*(uint8_t *)(this->f0xd8_64 + 129) & 0x10) != 0 || (this->f0xb9_8 & 8) != 0) {
        return 2;
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf60)(this)   == 0) {
        return 2;
    }
    if (a3->f0x10_64 == (uint64_t)this) {
        return 2;
    }
    sub_1445b2130(((struct class_14663d2d0 *)(this)), ((struct s_140008a30_3 *)(local_d8)), a2, 1);
    v1 = (struct s_1445b4f60_33 *)sub_1402bd080(((struct class_14663d2d0 *)(this)));
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 80))(v1)   != 0 && (v1->f0x6a_8 & 0x10) == 0) {
            v2 = v1->f0x48_64;
            if (v2 != 0) {
                if ((*(uint8_t *)(((char *)(sub_145159620(((void *)(v2))))) + 11) & 2) != 0) {
                    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
                    *(v256_u *)local_98 = v256(0, 0, 0, 0);
                    *(v256_u *)local_68 = v256(0, 0, 0, 0);
                    *(v256_u *)&local_c8[16] = v256(0, 0, 0, 0);
                    *(uint32_u *)local_c8 = 0x3f800000;
                    *(uint32_u *)&local_c8[20] = 0x3f800000;
                    *(uint32_u *)&local_c8[40] = 0x3f800000;
                    *(v256_u *)&local_68[32] = v256(0, 0, 0, 0);
                    *(uint32_u *)local_68 = 0x3f800000;
                    *(uint32_u *)&local_68[20] = 0x3f800000;
                    *(uint32_u *)&local_68[40] = 0x3f800000;
                    *(uint32_u *)&local_68[60] = 0x3f800000;
                    *(v256_u *)&local_98[16] = v256(0, 0, 0, 0);
                    *(uint32_u *)local_98 = 0x3f800000;
                    *(uint32_u *)&local_98[20] = 0x3f800000;
                    *(uint32_u *)&local_98[40] = 0x3f800000;
                    sub_1445b2340(v1, local_98);
                    v3 = *(ptr_u *)(this->f0x20_64 + 16);
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 7))(v1, local_68, 0)   != 0) {
                        v4 = *(v256_u *)local_68;
                        *(v256_u *)(((char *)(v3)) + 352) = *(v256_u *)&local_68[32];
                        *(v256_u *)(((char *)(v3)) + 320) = v4;
                    }
                    v5 = ((char *)(v3)) + 304;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 10))(v1, local_c8, 0)   != 0) {
                        v6 = *(v256_u *)local_c8;
                        *(v256_u *)(((char *)(v3)) + 400) = *(v256_u *)&local_c8[16];
                        *(v256_u *)(((char *)(v3)) + 384) = v6;
                    }
                    v7 = *(v256_u *)local_98;
                    *(v256_u *)(((char *)(v3)) + 448) = *(v256_u *)&local_98[16];
                    *(v256_u *)(((char *)(v3)) + 432) = v7;
                    sub_144586550(((struct s_14040bfb0_1 *)(v5)), local_d0);
                    goto L_b15;
                }
            }
            sub_14538eaf0(((struct s_140185980_3 *)(local_68)));
            sub_14538eaf0(((struct s_140185980_3 *)(local_c8)));
            VCALL(v1, 62)(v1, local_c8);
            sub_140283d50(((struct s_140185980_3 *)(local_68)), ((struct s_140283d50_1 *)(local_c8)));
            sub_14538eaf0(((struct s_140185980_3 *)(local_c8)));
            this->vt->vf62(this, local_c8);
            sub_14511e990(((struct s_140185980_3 *)(local_68)), ((struct s_14455fc50_35 *)(local_c8)));
            sub_14538ddc0(((struct s_140004b40_0 *)(local_68)), ((struct s_140008a30_3 *)(local_d0)), ((struct s_140089a50_32 *)(local_d8)));
        L_b15:
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 65))(v1, local_d0, 1)   == 0) {
                a3->f0x0_64 = 0;
                return 2;
            }
        }
    }
    if (__builtin_expect(!!(this->f0x68_16 == 0), 1)) {
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf65)(this, local_d8, 1)   != 0) {
            if (a3->f0x24_8 != 0) {
                a3->f0x0_64 = (uint64_t)this;
                return 1;
            }
            v8 = (struct s_1445b4f60_36 *)this->f0xe0_64;
            if ((uint8_t)sub_1445b61f0(((void *)(this->f0xd8_64)), ((void *)(v8->f0xd0_64))) != 0) {
                a3->f0x0_64 = (uint64_t)this;
                return 1;
            }
            if ((this->f0xfc_8 & 2) != 0 && (*(uint8_t *)(v8->f0x10_64 + 64) & 1) != 0) {
                if ((uint8_t)sub_1445941d0(((struct class_146632c30 *)(v8)), *(uint32_u *)local_d8, *(uint32_u *)&local_d8[4]) != 0) {
                    a3->f0x0_64 = (uint64_t)this;
                    return 1;
                }
            }
            v9 = (struct class_1466379a0 *)this->f0x38_64;
            for (; v9 != NULL && (v9->f0x6b_8 & 4) != 0; v9 = ((struct class_1466379a0 *)(v9->f0x38_64))) {
                if (__builtin_expect(!!(a3->f0x24_8 == 0), 0)) {
                    v10 = v9->f0x6d_8;
                    if (v10 == 0) continue;
                    v11 = ((char *)((void *)v9)) + ((uint64_t)v10 << 2);
                    v12 = (void *)VCALL(v11, 1)(v11);
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 12))(v12)   == 0) continue;
                }
                if ((uint64_t)v9 != a3->f0x10_64) {
                    a3->f0x0_64 = (uint64_t)v9;
                    return 1;
                }
            }
        }
    }
    a3->f0x8_64 = *(uint64_u *)local_d8;
    a3->f0x0_64 = 0;
    return 3;
}

uint64_t class_1466379a0::vf73(uint8_t a2)
{
    uint8_t v1, v9;
    struct s_1445b52d0_34 *v2, *v12;
    uint32_t v3, v4, v5, v6, v7, v8;
    void *v10, *v11;
    struct s_1445b52d0_35 *v13;
    struct s_1445b52d0_33 *v14;
    uint128_t v15, v16;

    v1 = ((uint8_t (*)(FD_ANYARGS))this->vt->vf82)(this);
    if ((v1 & 0xf) != 0 || (*(uint8_t *)(*(uint64_u *)(this->f0x20_64 + 16) + 0x52d4) & 2) != 0) {
        v2 = (struct s_1445b52d0_34 *)this->f0xe0_64;
        if (v2 != NULL) {
            this->f0xba_8 = this->f0xba_8 & 0xef;
            v2->f0x153_8 = v2->f0x153_8 | 2;
            this->f0xfe_8 = this->f0xfe_8 | 1;
            if ((v1 & 8) != 0) {
                sub_1445b6f70(((struct class_146637d70 *)(((char *)((void *)this)) + 288)));
                sub_141af4790(((struct s_140d047b0_32 *)(this)), ((void *)((this->f0x100_64 & 0xfffffffffffffffc) + 12)), (this->f0xfc_32 >> 12) & 1, 1);
            }
        }
    }
    v3 = this->f0xb8_32;
    v4 = this->f0xfc_32;
    this->f0xb8_32 = v3 & 0xfff0ffff;
    if ((v4 >> 14) & 1) {
        this->f0xfc_32 = v4 & 0xffffbfff;
        v5 = (uint32_t)this->vf105((v3 & 0x600000) == 0x200000);
        if (v5 == -1) {
            this->f0xba_8 = this->f0xba_8 | 0x40;
        } else if (v5 == 1) {
            sub_14518ab40(((struct class_14663d2d0 *)(this)));
        }
    }
    v6 = this->f0xfc_32;
    if (a2 == 0) {
        v7 = v6 & 0xffffffbf;
    } else {
        if ((int16_t)v6 > -1) {
            v8 = v6;
        } else {
            v9 = this->f0x6d_8;
            if (v9 == 0) {
                v8 = v6;
            } else {
                v10 = ((char *)((void *)this)) + ((uint64_t)v9 << 2);
                v11 = (void *)VCALL(v10, 4)(v10);
                VCALL(v11, 31)(v11);
                v8 = this->f0xfc_32;
            }
        }
        v7 = v8 | 0x40;
    }
    this->f0xfc_32 = v7;
    v12 = (struct s_1445b52d0_34 *)this->f0xe0_64;
    v13 = (struct s_1445b52d0_35 *)v12->f0xd0_64;
    if (v13 != NULL) {
        v14 = ((struct s_1445b52d0_33 *)(*(ptr_u *)(this->f0x20_64 + 16)));
        v12 = (struct s_1445b52d0_34 *)sub_1445b6220(((struct s_1445b6220_0 *)(v14)), this);
        if (__builtin_expect(!!((uint8_t)(uint64_t)v12 != 0 || (v13->f0xa0_8 & 0x20) != 0), 1)) {
            v15 = v_fsub64x2(v_shuffle32x4((uint128_t)v14->f0x250_64, 0x4530000043300000, 0, 4, 1, 5), u128(0x4530000000000000, 0x4330000000000000));
            v16 = v_fadd64x2(v_shuffle64x2(v15, v15, 0, 2), v_shuffle64x2(v15, v15, 1, 3));
            v12 = (struct s_1445b52d0_34 *)((struct class_146639240 *)(v13))->sub_1445d3460(insert128(v16, as_u64(as_f64((uint64_t)v16) * 1e-6), 0, 64));
        }
    }
    if ((this->f0xfe_8 & 1) != 0) {
        return sub_140eb5080(((struct class_14663d2d0 *)(this)));
    }
    return (uint64_t)v12;
}

uint64_t class_1466379a0::vf75()
{
    uint64_t v1;
    uint32_t v2;
    void *v3;
    struct s_1445b6610_1 *v4;
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = sub_140d41470(*(uint64_u *)(this->f0xd8_64 + 112));
    v2 = this->f0xfc_32;
    if (!(v1 == 0)) {
        v3 = (void *)((*(uint64_u *)(this->f0xd8_64 + 112) & 0xfffffffffffffffc) + 12);
    } else {
        v3 = (void *)&g_14678d1bb;
    }
    sub_141af4790(((struct s_140d047b0_32 *)(this)), v3, (v2 & 2) >> 1, 0);
    sub_140eb3c40(((struct s_140285030_32 *)(this->f0xe0_64)));
    v4 = (struct s_1445b6610_1 *)((struct class_146636050 *)((struct class_146636050 *)this))->vf75();
    if (this->f0x50_64 == 0) {
        *(uint64_u *)local_78 = 0;
        *(uint64_u *)&local_78[8] = 0x4059000000000000;
        *(uint64_u *)&local_78[16] = 0x4059000000000000;
        *(uint64_u *)&local_78[24] = 0;
        sub_14538eaf0(((struct s_140185980_3 *)(local_58)));
        *(uint64_u *)&local_58[32] = 0;
        *(uint64_u *)&local_58[40] = 0x4059000000000000;
        *(uint128_t *)&local_58[48] = 0;
        v4 = (struct s_1445b6610_1 *)sub_1445b6610(((struct class_14663d2d0 *)(this)), ((struct s_14059d210_1 *)(local_78)), 1);
    }
    return (uint64_t)v4;
}

uint64_t class_1466379a0::vf77()
{
    this->f0x6b_8 = this->f0x6b_8 | 0x10;
    sub_140eb5080(((struct class_14663d2d0 *)(this)));
    return ((struct class_146636050 *)((struct class_146636050 *)this))->vf77();
}

void class_1466379a0::vf81(uint8_t a2)
{
    uint64_t v1;
    uint32_t v2, v3;

    v1 = this->f0xb8_32 & 0xffe0ffff;
    this->f0xfd_8 = this->f0xfd_8 | 0x40;
    v2 = v1 + (((uint32_t)a2 & 0xf) << 16) + 0x100000;
    this->f0xb8_32 = v2;
    if ((uint8_t)sub_14518ab10(((struct class_14663d2d0 *)(this))) == 0) {
        sub_140d05c40(((struct class_14663d2d0 *)(this)));
        v2 = this->f0xb8_32;
    }
    v3 = (uint32_t)this->vf105((v2 & 0x600000) == 0x200000);
    if (v3 == -1) {
        this->f0xba_8 = this->f0xba_8 | 0x40;
    } else if (v3 == 1) {
        sub_14518ab40(((struct class_14663d2d0 *)(this))); return;
    }
    return;
}

int32_t class_1466379a0::vf87(void *a2, uint64_t a3)
{
    uint32_t v1;

    if ((*(uint8_t *)(this->f0xd8_64 + 129) & 0x10) == 0) {
        v1 = this->f0x118_32;
        if (__builtin_expect(!!(((v1 != -1) & (v1 != (uint32_t)a3)) == 0), 0)) {
            return ((struct class_146636050 *)((struct class_146636050 *)this))->vf87(a2, a3);
        }
    }
    return 0;
}

int32_t class_1466379a0::vf88(void *a2, uint64_t a3)
{
    uint32_t v1;

    if ((*(uint8_t *)(this->f0xd8_64 + 129) & 0x10) == 0) {
        v1 = this->f0x118_32;
        if (__builtin_expect(!!(((v1 != -1) & (v1 != (uint32_t)a3)) == 0), 0)) {
            return ((struct class_146636050 *)((struct class_146636050 *)this))->vf88(a2, a3);
        }
    }
    return 0;
}

uint64_t class_1466379a0::vf89()
{
    uint32_t v1;
    bool v2;
    uint8_t v3;
    void *v4, *v5;

    if ((*(uint8_t *)(this->f0xd8_64 + 129) & 0x10) != 0) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf60)(this)   == 0) {
        return 0;
    }
    if ((uint8_t)sub_141af5030(((struct class_146568df0 *)(this->f0xd8_64)), ((void *)(*(uint64_u *)(this->f0xe0_64 + 208)))) != 0) {
        return 0;
    }
    v1 = this->f0xb8_32 & 0x60;
    v2 = v1 == 0;
    if (v2) {
        v3 = this->f0x6d_8;
        if (v3 != 0) {
            v4 = ((char *)((void *)this)) + ((uint64_t)v3 << 2);
            v5 = (void *)VCALL(v4, 4)(v4);
            return VCALL(v5, 21)(v5);
        }
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((v1 == 96) | v2);
}

uint64_t class_1466379a0::vf91(uint32_t a2)
{
    uint8_t v1;
    void *v2, *v3;

    v1 = this->f0x6d_8;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((char *)((void *)this)) + ((uint64_t)v1 << 2);
    v3 = (void *)VCALL(v2, 4)(v2);
    return VCALL(v3, 20)(v3, a2);
}

void class_1466379a0::vf92(uint32_t a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    struct s_1445b5720_32 *v1;
    uint32_t v2, v14;
    uint64_t v3;
    bool v4;
    struct class_146639240 *v5, *v9, *v13;
    void *v6, *v11;
    struct s_1445b5720_36 *v7;
    struct class_146632c30 *v8;
    struct class_146634590 *v10;
    struct s_1445b5720_35 *v12;
    uint32_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[40];

    v1 = (struct s_1445b5720_32 *)this->f0xd8_64;
    if ((v1->f0x81_8 & 0x10) != 0) {
        return;
    }
    v2 = a5;
    v3 = a2;
    v4 = a2 != 1;
    if (v4) {
        if (a2 == 0) {
            this->f0x118_32 = 0xffffffff;
            v5 = ((struct class_146639240 *)(*(ptr_u *)(this->f0xe0_64 + 208)));
            if (v5 != NULL) {
                if ((uint8_t)sub_1445b61f0(v1, v5) != 0 && (this->f0xfd_8 & 2) == 0) {
                    sub_140d0a690(((struct s_140d0a4c0_32 *)(v5->f0x10_64)), 0, 0, 1);
                    v5 = ((struct class_146639240 *)(*(ptr_u *)(this->f0xe0_64 + 208)));
                }
                sub_1445d4b50(v5);
                sub_140eb5080(((struct class_14663d2d0 *)(this)));
                if ((uint8_t)sub_141af5030(((struct class_146568df0 *)(this->f0xd8_64)), ((void *)(*(uint64_u *)(this->f0xe0_64 + 208)))) == 0) {
                    v6 = (void *)(*(uint64_u *)(this->f0x20_64 + 16) + 16);
                    v7 = (struct s_1445b5720_36 *)VCALL(v6, 3)(v6, 9);
                    if (v7 != NULL) {
                        sub_14503e5c0(v7);
                        VCALL(v7, 2)(v7);
                    }
                }
            }
        }
    } else {
        v8 = (struct class_146632c30 *)this->f0xe0_64;
        v9 = (struct class_146639240 *)v8->f0xd0_64;
        if ((uint8_t)sub_1445b61f0(v1, v9) != 0 && v2 == 2 && (this->f0xfc_32 & 0x400) == 0) {
            v10 = (struct class_146634590 *)v8->f0x10_64;
            sub_140d0a380(((struct class_14663d2d0 *)(this)), 0, sub_140ebea30(((void *)(v10->f0x18_64)), v10->f0x20_64));
            v9 = ((struct class_146639240 *)(*(ptr_u *)(this->f0xe0_64 + 208)));
        }
        this->f0x118_32 = a4;
        if (v9 != NULL) {
            sub_1445d4b10(v9);
            sub_140eb5080(((struct class_14663d2d0 *)(this)));
            if ((uint8_t)sub_141af5030(((struct class_146568df0 *)(this->f0xd8_64)), ((void *)(*(uint64_u *)(this->f0xe0_64 + 208)))) == 0) {
                v11 = (void *)(*(uint64_u *)(this->f0x20_64 + 16) + 16);
                v12 = (struct s_1445b5720_35 *)VCALL(v11, 3)(v11, 9);
                if (v12 != NULL) {
                    sub_14503e5c0(((struct class_146568df0 *)(v12)));
                    sub_14538eaf0(((struct s_140185980_3 *)(local_68)));
                    this->vt->vf62(this, local_68);
                    this->vt->vf63(this, &local_88, local_68);
                    local_78 = v_fmul32x4(u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), local_88);
                    VCALL(v12, 1)(v12, (*(uint8_t *)(this->f0xe0_64 + 334) & 4) >> 2, &local_78);
                }
            }
        }
    }
    if ((uint8_t)sub_141af5030(((struct class_146568df0 *)(this->f0xd8_64)), ((void *)(*(uint64_u *)(this->f0xe0_64 + 208)))) != 0) {
        if ((uint8_t)sub_1445b61f0(((void *)(this->f0xd8_64)), ((void *)(*(uint64_u *)(this->f0xe0_64 + 208)))) == 0) {
            if (a2 == 0) {
                local_98 = v2;
                v3 = 0;
            } else {
                if (((uint8_t (*)(FD_ANYARGS))this->vt->vf91)(this, v2)   == 0) {
                    return;
                }
                local_98 = v2;
            }
            ((struct class_146636050 *)((struct class_146636050 *)this))->vf92(v3, a3, a4);
            return;
        }
    }
    if (v4) {
        sub_1445b65b0(this, 0, 0);
    } else {
        sub_1445b65b0(this, 1, 1);
        v3 = 1;
    }
    local_98 = v2;
    ((struct class_146636050 *)((struct class_146636050 *)this))->vf92((uint32_t)v3, a3, a4);
    v13 = ((struct class_146639240 *)(*(ptr_u *)(this->f0xe0_64 + 208)));
    if (v13 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))v13->vt->vf2)(v13)   != 0) {
        return;
    }
    this->f0xfd_8 = this->f0xfd_8 | 0x40;
    if ((uint8_t)sub_14518ab10(((struct class_14663d2d0 *)(this))) == 0) {
        sub_140d05c40(((struct class_14663d2d0 *)(this)));
    }
    v14 = (uint32_t)this->vf105((this->f0xb8_32 & 0x600000) == 0x200000);
    if (v14 == -1) {
        this->f0xba_8 = this->f0xba_8 | 0x40;
    } else if (v14 == 1) {
        sub_14518ab40(((struct class_14663d2d0 *)(this)));
    }
    return;
}

int8_t class_1466379a0::vf98(struct s_1445b5aa0_1 *a2, void *a3)
{
    struct class_1466379a0 *self = this;
    void *v1, *v5, *v6;
    uint8_t v2, v4, v13;
    uint32_t v3, v9;
    struct s_1445b6570_0 *v7, *v10, *v12;
    struct class_1466379a0 *v8, *v11;
    uint8_t local_21;

    if ((*(uint8_t *)(self->f0xd8_64 + 129) & 0x10) != 0) {
        return 0;
    }
    v1 = *(ptr_u *)(self->f0x20_64 + 16);
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint8_t *)(((char *)(v1)) + (uint32_t)(int8_t)a2->f0x11_8 + 0x52a4);
    v3 = (uint16_t)((uint32_t)1 << (v2 & 0x1f));
    if ((*(uint32_u *)a3 & v3) != 0) {
        return 0;
    }
    if ((uint8_t)sub_145f1ad20(((struct s_145f1ad20_0 *)(((char *)(v1)) + ((uint32_t)((uint64_t)v2 * 3) << 5) + 0x4ca0)), ((struct class_146636050 *)(self))) == 0) {
        return 0;
    }
    v4 = self->f0x6d_8;
    if (v4 != 0) {
        v5 = ((char *)((void *)self)) + ((uint64_t)v4 << 2);
        v6 = (void *)VCALL(v5, 4)(v5);
        VCALL(v6, 18)(v6, a2, a3);
    }
    v7 = ((struct class_146639240 *)(*(ptr_u *)(self->f0xe0_64 + 208)));
    if (v7 == NULL) {
        *(uint32_u *)a3 = *(uint32_u *)a3 | v3;
        return 1;
    }
    v8 = (struct class_1466379a0 *)sub_141af5030(((struct class_146568df0 *)(self->f0xd8_64)), v7);
    if ((uint8_t)(uint64_t)v8 != 0) {
        v8 = (struct class_1466379a0 *)sub_1445b61f0(((void *)(self->f0xd8_64)), ((void *)(*(uint64_u *)(self->f0xe0_64 + 208))));
        if ((uint8_t)(uint64_t)v8 == 0) {
            self = v8;
            *(uint32_u *)a3 = *(uint32_u *)a3 | v3;
            return 1;
        }
    }
    v9 = a2->f0x0_32;
    if (v9 == 128) {
        ((void (*)(FD_ANYARGS))sub_1445d39e0)(*(uint64_u *)(self->f0xe0_64 + 208), a2->f0x8_32, a2->f0x12_8 | 0x80,   &self);
    } else if (v9 != 64) {
        self = v8;
    } else {
        v10 = ((struct class_146639240 *)(*(ptr_u *)(self->f0xe0_64 + 208)));
        local_21 = a2->f0x12_8 | 0x80;
        ((struct class_146639240 *)(v10))->sub_1445d3a40(a2->f0x8_32, &local_21, (uint64_t)(&v11));
        if (a2->f0x8_32 != 45) {
            self = v11;
        } else {
            v12 = ((struct class_146639240 *)(*(ptr_u *)(self->f0xe0_64 + 208)));
            v13 = (uint8_t)sub_1445b6570(v12) ^ 1;
            ((void (*)(FD_ANYARGS))sub_1445b6590)(v12, v13,   &self);
        }
    }
    *(uint32_u *)a3 = *(uint32_u *)a3 | v3;
    return 1;
}

int8_t class_1466379a0::vf99(uint32_t a2, uint32_t a3)
{
    struct s_1445b5c30_33 *v1;
    bool v2;
    struct s_1445b5c30_32 *v3;
    void *v4, *v5;
    uint64_t v6;

    v1 = (struct s_1445b5c30_33 *)this->f0xd8_64;
    v2 = (v1->f0x80_32 >> 12) & 1;
    if (__builtin_expect(!!(v2), 0)) {
        return !v2;
    }
    if (*(uint64_u *)(this->f0x20_64 + 16) == 0) {
        return !v2;
    }
    v3 = ((struct class_146639240 *)(*(ptr_u *)(this->f0xe0_64 + 208)));
    if (v3 == NULL) {
        return !v2;
    }
    if ((uint8_t)sub_141af5030(((struct class_146568df0 *)(v1)), v3) != 0) {
        if ((uint8_t)sub_1445b61f0(((void *)(this->f0xd8_64)), ((void *)(*(uint64_u *)(this->f0xe0_64 + 208)))) == 0) {
            return !v2;
        }
    }
    if (this->f0x118_32 == a3) {
        v4 = ((char *)((void *)this)) + ((uint64_t)this->f0x6d_8 << 2);
        v5 = (void *)VCALL(v4, 4)(v4);
        v6 = a2;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 27))(v5, v6, a3)   != 0) {
            sub_1445d48f0(((struct class_146639240 *)(*(uint64_u *)(this->f0xe0_64 + 208))), v6);
        }
    }
    return !v2;
}

int8_t class_1466379a0::vf100(uint32_t a2)
{
    uint8_t v1;
    int32_t v2, v3;
    uint32_t v4;

    v1 = this->f0xfc_32;
    if ((int8_t)v1 <= -1) {
        v2 = (uint32_t)sub_144593b60(((struct s_140285030_32 *)(this->f0xe0_64))) - a2;
        v3 = ~(v2 >> 31) & v2;
        if (v3 <= (int32_t)sub_140eb4f00(((struct s_140285030_32 *)(this->f0xe0_64)))) {
            v4 = v3;
        } else {
            v4 = (uint32_t)sub_140eb4f00(((struct s_140285030_32 *)(this->f0xe0_64)));
        }
        sub_14458ad40(((struct s_140285030_32 *)(this->f0xe0_64)), v4);
        sub_140eb5080(((struct class_14663d2d0 *)(this)));
    }
    return v1 >> 7;
}

void class_1466379a0::vf101(struct s_1445b5d80_1 *a2)
{
    uint64_t v1, v4, v14, v15, v17, v18, v20, v21, v22, v25, v26, v28, v29, v31, v32, v33;
    struct s_1445b64c0_0 *v2;
    int8_t v3, v13, v16, v27;
    struct s_1445b5d80_34 *v5;
    struct s_1445b5d80_35 *v6;
    uint32_t v7, v9, v23, v24, v34;
    struct class_14663bde0 *v8;
    struct class_146639240 *v10;
    int32_t v11;
    void *v12;
    v256_t v19, v30;
    uint8_t local_d8[160];

    v1 = (uint64_t)local_d8 & 0xffffffffffffffe0;
    v2 = ((struct s_1402bc7d0_0 *)(*(ptr_u *)(this->f0x20_64 + 16)));
    if (v2 == NULL) {
        return;
    }
    if ((*(uint8_t *)(this->f0xd8_64 + 129) & 0x10) != 0) {
        return;
    }
    if (a2->f0x0_32 == 8) {
        sub_1445b6280(((struct class_146634ce0 *)(this)), (uint32_t)(int8_t)a2->f0x11_8);
    }
    v3 = a2->f0x11_8;
    v4 = v3 > 5 ? 0 : (uint64_t)v2 + (uint64_t)(uint32_t)(int8_t)v3 * 80 + 8696;
    v5 = ((struct s_1402bf040_32 *)(*(ptr_u *)v4));
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v6 = (struct s_1445b5d80_35 *)v5->f0x8_64;
        if (v6 == NULL) {
            v7 = v5->f0x0_32;
            v5->f0x0_32 = v7 - 1;
            if (v7 == 1) {
                v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v8->vt->vf12__purecall(v8, v5);
            }
            *(uint64_u *)v4 = 0;
        } else {
            v9 = v6->f0x8_32;
            if (v9 != 0) {
                v6->f0x8_32 = v9 + 1;
                if ((void *)v6 != this) goto L_b14;
                if (a2->f0x0_32 != 0x4000) goto L_b15;
                goto L_b14;
            }
        }
        v6 = NULL;
    }
L_b14:
    sub_141af5000(((struct s_140d047b0_32 *)(this)));
L_b15:
    if (__builtin_expect(!!((void *)v6 != this), 1)) {
        v10 = ((struct class_146639240 *)(*(ptr_u *)(this->f0xe0_64 + 208)));
        if (v10 == NULL || (v10->f0xa0_8 & 0x20) == 0) goto L_b18;
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))this->vt->vf60)(this)   != 0), 0)) {
        v11 = a2->f0x0_32;
        v12 = ((char *)((void *)v2)) + 8696;
        if (__builtin_expect(!!(v11 > 31), 1)) {
            if (v11 != 32 && v11 != 4096) goto L_b18;
            if (*(uint64_u *)(this->f0xe0_64 + 208) == 0) goto L_b18;
            v13 = a2->f0x11_8;
            v14 = v1 + 64;
            v15 = v13 < 6 ? (uint64_t)v12 + (uint64_t)(uint32_t)(int8_t)v13 * 80 : 0;
            sub_14538eaf0(((struct s_140185980_3 *)(v14)));
            sub_1445b2c80(((struct class_146635500 *)(this)), ((struct s_140185980_3 *)(v14)));
            sub_1445d3910(((struct class_146639240 *)(*(uint64_u *)(this->f0xe0_64 + 208))), (uint8_t)*(uint32_u *)(v15 + 48));
        } else {
            if (v11 == 8) {
                if (*(uint64_u *)(this->f0xe0_64 + 208) != 0) {
                    v16 = a2->f0x11_8;
                    v17 = v1 + 64;
                    v18 = v16 < 6 ? (uint64_t)v12 + (uint64_t)(uint32_t)(int8_t)v16 * 80 : 0;
                    sub_14538eaf0(((struct s_140185980_3 *)(v17)));
                    sub_1445b2c80(((struct class_146635500 *)(this)), ((struct s_140185980_3 *)(v17)));
                    v19 = *(v256_u *)v17;
                    v20 = v1 + 56;
                    v21 = v1 + 48;
                    v22 = v1 + 128;
                    *(uint64_u *)v21 = *(uint64_u *)(v18 + 56);
                    *(v256_t *)v22 = v19;
                    sub_1445b22f0(((void *)(v22)), ((struct s_140008a30_3 *)(v20)), ((struct s_140089a50_32 *)(v21)));
                    sub_1445d3920(((struct class_146639240 *)(*(uint64_u *)(this->f0xe0_64 + 208))), *(uint32_u *)v20, *(uint32_u *)(v1 + 60));
                }
                v23 = this->f0xfc_32;
                if (((uint8_t)v23 & 2) == 0 || (*(uint8_t *)(*(uint64_u *)(this->f0xe0_64 + 16) + 64) & 1) == 0) {
                    if (((uint8_t)v23 & 0x20) == 0) goto L_b18;
                    v24 = v23 & 0xffffffdf;
                } else {
                    v25 = sub_1445b63f0(this, (uint32_t)(int8_t)a2->f0x11_8, 0);
                    v24 = ((uint32_t)(uint8_t)v25 << 5) | (this->f0xfc_32 & 0xffffffdf);
                }
                this->f0xfc_32 = v24;
                v26 = this->vt->vf118(this);
                sub_1445b64c0(v2, (uint32_t)(int8_t)a2->f0x11_8, (uint32_t)v26);
                goto L_b18;
            }
            if (v11 != 16) goto L_b18;
            if (*(uint64_u *)(this->f0xe0_64 + 208) == 0) goto L_b18;
            v27 = a2->f0x11_8;
            v28 = v1 + 64;
            v29 = v27 < 6 ? (uint64_t)v12 + (uint64_t)(uint32_t)(int8_t)v27 * 80 : 0;
            sub_14538eaf0(((struct s_140185980_3 *)(v28)));
            sub_1445b2c80(((struct class_146635500 *)(this)), ((struct s_140185980_3 *)(v28)));
            v30 = *(v256_u *)v28;
            v31 = v1 + 56;
            v32 = v1 + 48;
            v33 = v1 + 96;
            *(uint64_u *)v32 = *(uint64_u *)(v29 + 56);
            *(v256_t *)v33 = v30;
            sub_1445b22f0(((void *)(v33)), ((struct s_140008a30_3 *)(v31)), ((struct s_140089a50_32 *)(v32)));
            sub_1445d35e0(((struct class_146639240 *)(*(uint64_u *)(this->f0xe0_64 + 208))), *(uint32_u *)v31, *(uint32_u *)(v1 + 60), (uint8_t)*(uint32_u *)(v29 + 48));
        }
        if ((uint8_t)sub_14518ab10(((struct class_14663d2d0 *)(this))) == 0) {
            sub_140d05c40(((struct class_14663d2d0 *)(this)));
        }
        v34 = (uint32_t)this->vf105((this->f0xb8_32 & 0x600000) == 0x200000);
        if (v34 == -1) {
            this->f0xba_8 = this->f0xba_8 | 0x40;
        } else if (v34 == 1) {
            sub_14518ab40(((struct class_14663d2d0 *)(this)));
        }
    L_b18:
        this->vt->vf74(this);
    }
    if (v6 != NULL) {
        sub_145189ef0(v6);
    }
    return;
}

uint64_t class_1466379a0::vf102(uint64_t a2)
{
    uint8_t v1;
    void *v2, *v3;

    if ((*(uint8_t *)(this->f0xd8_64 + 129) & 0x10) == 0) {
        this->vt->vf101(this, a2);
        v1 = this->f0x6d_8;
        if (v1 != 0) {
            v2 = ((char *)((void *)this)) + ((uint64_t)v1 << 2);
            v3 = (void *)VCALL(v2, 4)(v2);
            return VCALL(v3, 26)(v3, a2);
        }
    }
    return 0;
}

uint64_t class_1466379a0::vf118()
{
    uint64_t v1;

    if ((this->f0xfc_8 & 0x20) != 0) {
        v1 = 1;
    } else {
        if ((uint8_t)sub_1445b61f0(((void *)(this->f0xd8_64)), ((void *)(*(uint64_u *)(this->f0xe0_64 + 208)))) == 0) {
            return ((struct class_146636050 *)((struct class_146636050 *)this))->vf118();
        }
        v1 = 2;
    }
    return v1;
}

int8_t sub_1445b61f0(void *a1, void *a2)
{
    bool v1;

    v1 = a2 == NULL;
    return (*(uint16_u *)(v1 ? (uint64_t)a1 + 128 : (uint64_t)a2 + 160) & (uint16_t)(v1 ? (uint32_t)32 : 2)) != 0;
}

int32_t sub_1445b6220(struct s_1445b6220_0 *a1, struct class_1466379a0 *a2)
{
    uint64_t v1, v3;
    struct s_145f1ad20_0 *v2;

    if (a1->f0x52a0_32 == 0) {
        v1 = 0;
    } else {
        v2 = ((struct s_145f1ad20_0 *)(((char *)((void *)a1)) + 0x4ca0));
        v3 = 0;
        do {
            v1 = sub_145f1ad20(v2, ((struct class_146636050 *)(a2)));
            if (__builtin_expect(!!((uint8_t)v1 != 0), 1)) {
                return v1;
            }
            v3 = v3 + 1;
            v2 = ((struct s_145f1ad20_0 *)(((char *)((void *)v2)) + 96));
        } while (v3 < a1->f0x52a0_32);
    }
    return v1;
}

void sub_1445b6280(struct s_1445b6280_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v4, v6, v7, v12, v14, v15;
    void *v5, *v8;
    v256_t v9, v13;
    uint128_t v10, v11, v16, v17;
    uint8_t local_118[208];

    v1 = (uint64_t)local_118 & 0xffffffffffffffe0;
    v2 = v1 + 48;
    *(uint128_t *)v2 = 0;
    *(uint16_u *)(v1 + 64) = 0;
    v3 = v1 + 68;
    *(uint128_u *)v3 = 0;
    v4 = v1 + 84;
    *(uint64_u *)v4 = 0;
    v5 = *(ptr_u *)(a1->f0x20_64 + 16);
    sub_1445b6510(v5, a2, ((struct s_1445b6510_2 *)(v2)));
    if (*(uint64_u *)v2 != (uint64_t)a1) {
        return;
    }
    v6 = v1 + 128;
    v7 = v1 + 40;
    *(uint64_u *)v7 = *(uint64_u *)((a2 < 6 ? (uint64_t)v5 + (uint64_t)a2 * 80 + 8696 : 0) + 56);
    sub_14538eaf0(((struct s_140185980_3 *)(v6)));
    v8 = (void *)a1->f0x38_64;
    if (v8 == NULL) {
        v9 = *(v256_u *)v6;
        v10 = trunc128_256(v9);
        v11 = extract128_256(v9, 128);
    } else {
        v12 = v1 + 96;
        sub_14538eaf0(((struct s_140185980_3 *)(v12)));
        VCALL(v8, 62)(v8, v12, v2);
        v13 = *(v256_u *)v12;
        v10 = trunc128_256(v13);
        v11 = extract128_256(v13, 128);
    }
    v14 = v1 + 96;
    v15 = v1 + 160;
    *(v256_t *)v15 = concat256_128(v11, v10);
    sub_1445b22f0(((void *)(v15)), ((struct s_140008a30_3 *)(v14)), ((struct s_140089a50_32 *)(v7)));
    v16 = v_fadd32x4((uint128_t)*(uint64_u *)v14, (uint128_t)*(uint64_u *)v4);
    if (*(uint8_t *)(v1 + 65) == 1) {
        v16 = v_fmax_x86_32x4((uint128_t)*(uint64_u *)v3, v_fmin_x86_32x4(v16, (uint128_t)*(uint64_u *)(v1 + 76)));
    }
    v17 = v_shuffle32x4(v16, v16, 1, 1, 3, 3);
    VCALL(a1, 54)(a1, 0);
    VCALL(a1, 22)(a1, insert128(v16, as_u64((double)as_f32((uint32_t)v16) * 0.05), 0, 64));
    VCALL(a1, 24)(a1, insert128(v17, as_u64((double)as_f32((uint32_t)v17) * 0.05), 0, 64));
    return;
}

int32_t sub_1445b63f0(struct s_1445b63f0_0 *a1, uint32_t a2, void *a3)
{
    int64_t v1, v3, v4, v5, v6, v7, v8;
    void *v2;
    uint8_t local_b8[144];

    v1 = (uint64_t)local_b8 & 0xffffffffffffffe0;
    v2 = *(ptr_u *)(a1->f0x20_64 + 16);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v5 = v1 + 56;
        v4 = v1 + 112;
        *(uint64_u *)v5 = *(uint64_u *)((a2 < 6 ? (uint64_t)v2 + (uint64_t)a2 * 80 + 8696 : 0) + 56);
        sub_14538eaf0(((struct s_140185980_3 *)(v4)));
        sub_1445b2c80(((struct class_146635500 *)(a1)), ((struct s_140185980_3 *)(v4)));
        v6 = v1 + 48;
        v7 = v1 + 64;
        *(v256_t *)v7 = *(v256_u *)v4;
        sub_1445b22f0(((void *)(v7)), ((struct s_140008a30_3 *)(v6)), ((struct s_140089a50_32 *)(v5)));
        v8 = *(uint64_u *)v6;
        if (a3 != NULL) {
            *(uint64_u *)a3 = v8;
        }
        v3 = sub_1445941d0(((struct class_146632c30 *)(a1->f0xe0_64)), v8, v_shuffle32x4((uint128_t)v8, (uint128_t)v8, 1, 1, 3, 3));
    }
    return v3;
}

void sub_1445b64c0(struct s_1445b64c0_0 *a1, uint64_t a2, uint32_t a3)
{
    void *v1, *v2;
    struct class_14663e450 *v3;
    uint32_t v4;

    v1 = ((char *)((void *)a1)) + (uint64_t)(uint32_t)a2 * 80;
    v2 = ((char *)(v1)) + 8764;
    if (*(uint32_u *)v2 != a3) {
        v3 = (struct class_14663e450 *)a1->f0x18_64;
        v3->vt->vf3(v3, a2, a3);
    }
    v4 = *(uint32_u *)(((char *)(v1)) + 8760);
    *(uint32_u *)v2 = v4 != -1 ? v4 : a3;
    return;
}

void sub_1445b6510(void *a1, uint32_t a2, struct s_1445b6510_2 *a3)
{
    void *v1;

    v1 = ((char *)(a1)) + (uint64_t)a2 * 48;
    a3->f0x10_16 = *(uint16_u *)(((char *)(v1)) + 0x4b38);
    *(uint128_u *)a3 = *(uint128_u *)(((char *)(v1)) + 0x4b28);
    a3->f0x14_64 = *(uint64_u *)(((char *)(v1)) + 0x4b3c);
    a3->f0x1c_64 = *(uint64_u *)(((char *)(v1)) + 0x4b44);
    a3->f0x24_64 = *(uint64_u *)(((char *)(v1)) + 0x4b4c);
    a3->f0x2c_32 = *(uint32_u *)(((char *)(v1)) + 0x4b54);
    return;
}

int8_t sub_1445b6570(struct class_146639240 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0xa0_8 >> 7;
}

void sub_1445b6590(struct class_146639240 *a1, uint8_t a2)
{
    if (a1 != NULL) {
        a1->f0xa0_16 = ((uint32_t)a2 << 7) | (a1->f0xa0_32 & 0xffffff7f);
    }
    return;
}

void sub_1445b65b0(struct class_1466379a0 *a1, uint8_t a2, uint8_t a3)
{
    struct class_146639240 *v1;

    v1 = ((struct class_146639240 *)(*(ptr_u *)(a1->f0xe0_64 + 208)));
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))v1->vt->vf2)(v1)   == 0) {
            sub_140d0a630(((struct class_146639240 *)(*(uint64_u *)(a1->f0xe0_64 + 208))), a2, a3);
            sub_140eb5080(((struct class_14663d2d0 *)(a1))); return;
        }
    }
    return;
}

struct s_1445b6610_1 *sub_1445b6610(struct s_1445b6610_0 *a1, struct s_1445b6610_1 *a2, uint8_t a3)
{
    uint128_t v1, v3;
    struct s_1445b6610_32 *v2;

    sub_14059d210(a1, a2);
    if (a3 != 0 || (a1->f0xfd_8 & 0x20) != 0) {
        v1 = v_fconvert32to64x2(*(uint64_u *)sub_14053c1d0(((struct s_140285030_32 *)(a1->f0xe0_64))));
        v2 = (struct s_1445b6610_32 *)VCALL(a1, 3)(a1);
        v3 = v_fmuladd64x2(v1, v_fconvert32to64x2((uint64_t)v_shuffle32x4(*(uint128_t *)v2, (uint128_t)v2->f0x14_32, 0, 4, 2, 3)), v_fmuladd64x2(v_fconvert32to64x2((uint64_t)v_shuffle32x4(*(uint128_u *)(((char *)((void *)v2)) + 4), (uint128_t)v2->f0x10_32, 0, 4, 2, 3)), v_shuffle64x2(v1, v1, 1, 2), v_fconvert32to64x2((uint64_t)v_shuffle32x4(*(uint128_u *)(((char *)((void *)v2)) + 12), (uint128_t)v2->f0x1c_32, 0, 4, 2, 3))));
        a2->f0x0_64 = v_ftosi_rtz64to32x2(v_fadd64x2(v_select64x2(v_fcmp_olt64x2(0, v3), u128(0x3fe0000000000000, 0x3fe0000000000000), u128(0xbfe0000000000000, 0xbfe0000000000000)), v3));
        sub_140595370(a1, ((struct s_140185e60_33 *)(a2)));
        a1->f0xfd_8 = a1->f0xfd_8 & 0xdf;
    }
    return a2;
}

void sub_1445b66f0(struct s_1445b66f0_0 *a1, void *a2)
{
    int64_t v1;

    v1 = (int32_t)((uint32_t)sub_140d427b0(a2, 0xffffffffffffffff) + 1);
    sub_1445d9470(((struct s_14337aba0_32 *)(((char *)((void *)a1)) + 2144)), v1);
    sub_140eb5b50(((void *)(a1->f0x860_64)), v1, ((uint64_t)(a2)), 0xffffffffffffffff);
    a1->f0x0_64 = a1->f0x860_64;
    return;
}

void sub_1445b6750(struct s_1445b6750_0 *a1, struct s_1445b6750_1 *a2)
{
    uint64_t v1, v2, v13, v17, v19, v30, v50;
    void *v3, *v5, *v6, *v7, *v8, *v10, *v12, *v15, *v25, *v41;
    struct s_1445b6750_32 *v4;
    struct s_140d09320_0 *v9;
    struct class_14674a830 *v11;
    struct s_14503e5c0_0 *v14;
    struct class_14663bde0 *v16;
    struct s_1445b6750_41 *v18;
    struct s_14503e5c0_0 *v20;
    struct s_14503e5c0_0 *v21;
    struct class_14674a830 *v22;
    struct s_1445b6750_37 *v23;
    struct s_1445b6750_39 *v24;
    uint32_t v26, v28, v29;
    uint128_t v27, v31, v33, v35, v36, v39, v42, v43, v44, v48;
    float v32, v34, v37, v40;
    struct s_1445b6750_40 *v38;
    v256_t v45, v46, v47, v49;
    struct s_140d07710_0 *v51;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint8_t local_f8[16];
    uint8_t local_e0[56];

    v1 = a2->f0x8_64;
    if (v1 == 0) {
        return;
    }
    sub_140eb5080(((struct class_14663d2d0 *)(a1)));
    local_110 = (uint64_t)a2;
    local_108 = (uint64_t)a1;
    v2 = 0;
    do {
        v3 = (void *)a2->f0x0_64;
        *(uint128_t *)local_f8 = 0;
        v4 = (struct s_1445b6750_32 *)VCALL(a1, 68)(a1);
        if (__builtin_expect(!!(v4 != NULL), 1)) {
            sub_1407d50f0(((struct class_146568df0 *)(v4)));
            v5 = ((char *)(v3)) + v2;
            v6 = ((char *)(v5)) + 8;
            if ((uint8_t)sub_141a49310(v6, 0, 0) == 0) {
                if ((uint8_t)sub_140d09320(((struct class_146636ac0 *)(*(uint64_u *)(a1->f0x20_64 + 16))), ((struct s_140d075d0_0 *)(v4)), ((struct s_140d097d0_1 *)(local_f8)), v6) == 0) goto L_b30;
                v7 = *(ptr_u *)local_f8;
                if (__builtin_expect(!!((((uint32_t (*)(FD_ANYARGS))VCALL(v7, 2))(v7)   & 0xff00) != 256), 1)) {
                    v8 = *(ptr_u *)local_f8;
                    VCALL(v8, 2)(v8);
                    goto L_b30;
                }
                v9 = ((struct class_146636ac0 *)(*(ptr_u *)(a1->f0x20_64 + 16)));
                v10 = (void *)((*(uint64_u *)v6 & 0xfffffffffffffffc) + 12);
                sub_1445b6c60(((struct s_1445b6c60_0 *)(v9)), &local_100, ((struct s_140d075d0_0 *)(VCALL(a1, 68)(a1))), v10);
                v11 = (struct class_14674a830 *)local_100;
                if (v11 == NULL) {
                    a2 = (struct s_1445b6750_1 *)local_110;
                    a1 = (struct s_1445b6750_0 *)local_108;
                    goto L_b30;
                }
                v12 = (void *)v11->f0x18_64;
                v13 = VCALL(v12, 3)(v12);
                a2 = (struct s_1445b6750_1 *)local_110;
                if ((uint32_t)v13 == 0) {
                    v14 = (struct s_14503e5c0_0 *)VCALL(&v4->f0x18_64, 3)(((char *)((void *)v4)) + 24, 14);
                    if (v14 == NULL) {
                        v15 = NULL;
                    } else {
                        sub_14503e5c0(v14);
                        v16 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v17 = v16->vt->vf15__purecall(v16, local_108);
                        *(uint32_u *)local_e0 = 3;
                        *(uint64_u *)&local_e0[8] = v17;
                        *(uint64_u *)&local_e0[16] = 0x100000001;
                        *(v256_u *)&local_e0[24] = v256(0, 0, 0, 0);
                        v18 = (struct s_1445b6750_41 *)VCALL(&v4->f0x18_64, 3)(((char *)((void *)v4)) + 24, 14, 0x100000001);
                        v15 = (void *)VCALL(v18, 4)(v18, local_e0, v11->f0x18_64);
                        sub_14503e5c0(((struct class_146568df0 *)(v18)));
                    }
                    a2 = (struct s_1445b6750_1 *)local_110;
                } else {
                    v15 = (void *)v11->f0x18_64;
                    if (v15 != NULL) {
                        VCALL(v15, 1)(v15);
                    }
                }
                sub_140d07710(((struct class_146568df0 *)(v11)));
            } else {
                v19 = *(uint64_u *)(*(uint64_u *)(v4->f0x28_64 + 40) + 64);
                *(uint32_u *)local_e0 = 1;
                *(uint64_u *)&local_e0[8] = v19;
                *(uint64_u *)&local_e0[16] = 0x100000000;
                *(v256_u *)&local_e0[24] = v256(0, 0, 0, 0);
                v20 = (struct s_14503e5c0_0 *)VCALL(&v4->f0x18_64, 3)(((char *)((void *)v4)) + 24, 15, 0x100000000);
                v21 = (struct s_14503e5c0_0 *)VCALL(&v4->f0x18_64, 3)(((char *)((void *)v4)) + 24, 12);
                sub_140433170(&local_100);
                v22 = (struct class_14674a830 *)local_100;
                *(ptr_u *)&local_e0[32] = v21;
                *(ptr_u *)&local_e0[24] = v22;
                *(ptr_u *)&local_e0[40] = v20;
                if (v22 != NULL) {
                    sub_14503e5c0(((struct class_146568df0 *)(v22)));
                }
                if (v21 != NULL) {
                    sub_14503e5c0(v21);
                }
                if (v20 != NULL) {
                    sub_14503e5c0(v20);
                }
                *(uint64_u *)&local_e0[48] = *(uint64_u *)(*(uint64_u *)(local_108 + 32) + 16);
                v23 = (struct s_1445b6750_37 *)VCALL(&v4->f0x18_64, 3)(((char *)((void *)v4)) + 24, 14);
                if (__builtin_expect(!!(v23 == NULL), 1)) {
                    v15 = NULL;
                } else {
                    sub_14503e5c0(v23);
                    v15 = (void *)VCALL(v23, 1)(v23, local_e0, v6);
                }
                a2 = (struct s_1445b6750_1 *)local_110;
            }
            if (v15 == NULL) {
                a1 = (struct s_1445b6750_0 *)local_108;
            } else {
                VCALL(v15, 6)(v15, local_e0);
                v24 = ((struct class_146568df0 *)(*(ptr_u *)v5));
                VCALL(v15, 1)(v15);
                v25 = (void *)v24->f0x30_64;
                if (v25 != NULL) {
                    VCALL(v25, 2)(v25);
                }
                v24->f0x30_64 = (uint64_t)v15;
                v26 = *(uint32_u *)(((char *)(v5)) + 40);
                v27 = v_sub32x4((uint128_t)*(uint64_u *)&local_e0[8], (uint128_t)*(uint64_u *)local_e0);
                if (v26 != 0) {
                    v28 = v26;
                } else {
                    v28 = (uint32_t)sub_141517290((uint32_t)v27);
                }
                v29 = *(uint32_u *)(((char *)(v5)) + 44);
                if (v29 != 0) {
                    v30 = v29;
                } else {
                    v30 = sub_141517290((uint32_t)(v27 >> 32));
                }
                v31 = v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2((uint64_t)v27) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000)));
                v32 = (float)(int64_t)(uint64_t)v28;
                v33 = insert128(__clobbered_xmm4, as_u32(v32), 0, 32);
                v34 = (float)(int64_t)(uint64_t)(uint32_t)v30;
                v35 = insert128(__clobbered_xmm4, as_u32(v34), 0, 32);
                v36 = sub_145389d90(v_shuffle32x4(v31, v31, 1, 1, 3, 3));
                v37 = (float)*(int32_u *)(((char *)(v5)) + 48);
                v38 = ((struct s_1445b6750_40 *)(*(ptr_u *)v5));
                a1 = (struct s_1445b6750_0 *)local_108;
                v39 = v_fdiv32x4(v_shuffle32x4(v33, v35, 0, 4, 2, 3), v31);
                v38->f0x40_f32 = v32;
                v38->f0x44_f32 = v34;
                v40 = 0.05f * (as_f32((uint32_t)v36) + v37);
                v38->f0x3c_f32 = v40;
                v41 = ((char *)((void *)v38)) + 16;
                v42 = (uint32_t)v39;
                v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
                v44 = v_shuffle32x4(v_fsub32x4(v_shuffle32x4(v33, (uint128_t)v38->f0x2c_32, -1, -1, 4, 3), v_shuffle32x4(v31, insert128(0x3d4ccccd, as_u32(v40), 0, 32), 0, 1, 4, 3)), v39, 4, 5, 2, 3);
                v45 = zext256_32((uint32_t)v_shuffle32x4(v39, v39, 1, 1, 3, 3));
                v46 = v_shuffle32x8(v45, v45, 0, 0, 0, 0, 0, 0, 0, 0);
                v47 = zext256_32(v38->f0x20_32);
                v48 = v38->f0x24_64;
                v49 = v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(zext256_128(*(uint128_t *)v41), v_shuffle32x8(v47, v47, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 12, 5, 6, 7), concat256_128(v_shuffle32x4(v48, v48, 0, 0, 5, 7), v43), 0, 1, 2, 3, 4, 13, 14, 7), v46, 0, 1, 2, 3, 4, 5, 6, 15);
                *(v256_u *)v41 = v_fmul32x8(concat256_128(v_shuffle32x4(v44, v44, 1, 1, 5, 6), v43), v49);
                v50 = a1->f0xe0_64 + 339;
                *(uint8_t *)v50 = *(uint8_t *)v50 | 2;
                VCALL(v15, 2)(v15, trunc128_256(v49), trunc128_256(v46), v43);
            }
        L_b30:
            sub_140d07710(((struct class_146568df0 *)(v4)));
        }
        v51 = ((struct class_146568df0 *)(*(ptr_u *)local_f8));
        if (v51 != NULL) {
            sub_140d07710(v51);
        }
        v2 = v2 + 64;
        v1 = v1 - 1;
    } while (v1 != 0);
    return;
}

void sub_1445b6c60(struct s_1445b6c60_0 *a1, void *a2, struct s_140d09600_0 *a3, void *a4)
{
    struct class_14674a830 *v1;
    uint64_t v2, v7, v14;
    void *v3, *v4, *v8, *v9, *v12, *v15, *v16, *v21, *v22, *v23, *v26, *v28;
    uint32_t v5, v10, v24;
    struct class_14663bde0 *v6;
    struct class_14663bde0 *v11;
    struct s_140d07710_0 *v13;
    struct s_1445b6c60_32 *v17;
    struct s_14503e5c0_0 *v18;
    struct s_14503e5c0_0 *v19;
    struct s_14503e5c0_0 *v20;
    struct class_14663bde0 *v25;
    uint8_t v27;
    uint64_t local_80;
    uint8_t local_78[56];

    if (a3 == NULL) {
        v1 = NULL;
        *(ptr_u *)a2 = v1;
    } else {
        sub_140d074e0(local_78, a4);
        v2 = sub_141a49310(local_78, 0, 0);
        v3 = (void *)(*(uint64_u *)local_78 & 0xfffffffffffffffc);
        v4 = ((char *)(v3)) + 8;
        v5 = atomic_add32((uint64_t)v4, 0xffffffff);
        if (v5 == 1) {
            v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v6->vt->vf12__purecall(v6, v3);
        }
        if ((uint8_t)v2 == 0) {
            *(uint128_t *)local_78 = 0;
            sub_140d074e0(&local_80, a4);
            v7 = sub_140d09320(((struct class_146636ac0 *)(a1)), a3, ((struct s_140d097d0_1 *)(local_78)), &local_80);
            v8 = (void *)(local_80 & 0xfffffffffffffffc);
            v9 = ((char *)(v8)) + 8;
            v10 = atomic_add32((uint64_t)v9, 0xffffffff);
            if (v10 == 1) {
                v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v11->vt->vf12__purecall(v11, v8);
            }
            if ((uint8_t)v7 == 0) {
                *(uint64_u *)a2 = 0;
                v1 = NULL;
            } else {
                v12 = *(ptr_u *)local_78;
                if ((((uint32_t (*)(FD_ANYARGS))VCALL(v12, 2))(v12)   & 0xff00) != 256) {
                    v1 = NULL;
                } else {
                    v1 = ((struct class_14674a830 *)(*(ptr_u *)local_78));
                    if (v1 == NULL) {
                        *(ptr_u *)a2 = v1;
                        goto L_b36;
                    }
                    sub_1407d50f0(((struct class_146568df0 *)(v1)));
                }
            }
            v13 = ((struct class_146568df0 *)(*(ptr_u *)local_78));
            if (v13 != NULL) {
                sub_140d07710(v13);
            }
            if ((uint8_t)v7 == 0) goto L_b36;
        } else {
            v14 = a1->f0x88_64;
            v15 = (void *)a1->f0x48_64;
            v16 = (void *)(v14 == 0 ? v14 : v14 + 16);
            v17 = (struct s_1445b6c60_32 *)VCALL(v16, 3)(v16, 14);
            if (v17 == NULL) {
                v1 = NULL;
                *(ptr_u *)a2 = v1;
                goto L_b36;
            }
            sub_14503e5c0(v17);
            *(uint32_u *)local_78 = 0;
            *(ptr_u *)&local_78[8] = v15;
            *(uint64_u *)&local_78[16] = 0x100000001;
            v18 = (struct s_14503e5c0_0 *)VCALL(v16, 3)(v16, 15);
            v19 = (struct s_14503e5c0_0 *)VCALL(v16, 3)(v16, 12);
            sub_140433170(&local_80);
            v20 = (struct s_14503e5c0_0 *)local_80;
            *(ptr_u *)&local_78[32] = v19;
            *(ptr_u *)&local_78[24] = v20;
            *(ptr_u *)&local_78[40] = v18;
            if (v20 != NULL) {
                sub_14503e5c0(v20);
            }
            if (v19 != NULL) {
                sub_14503e5c0(v19);
            }
            if (v18 != NULL) {
                sub_14503e5c0(v18);
            }
            *(ptr_u *)&local_78[48] = a1;
            sub_140d074e0(&local_80, a4);
            v21 = (void *)VCALL(v17, 1)(v17, local_78, &local_80);
            v22 = (void *)(local_80 & 0xfffffffffffffffc);
            v23 = ((char *)(v22)) + 8;
            v24 = atomic_add32((uint64_t)v23, 0xffffffff);
            if (v24 == 1) {
                v25 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v25->vt->vf12__purecall(v25, v22);
            }
            if (v21 == NULL) {
                v1 = NULL;
            } else {
                v1 = (struct class_14674a830 *)VCALL(v15, 10)(v15, 104, 0);
                v1->vt = ((struct class_14674a830_vtbl *)((void *)&g_14674a860));
                v1->f0x8_32 = 1;
                *(uint128_u *)(((char *)((void *)v1)) + 16) = 0;
                v1->vt = ((struct class_14674a830_vtbl *)((void *)&g_14674a830));
                v1->f0x28_32 = 1;
                v1->f0x30_64 = 0;
                v1->f0x20_64 = (uint64_t)&g_14674aa20;
                *(uint128_u *)(((char *)((void *)v1)) + 56) = 0;
                v1->f0x48_64 = 0;
                v1->f0x20_64 = (uint64_t)&g_14674a880;
                sub_140438820(((char *)((void *)v1)) + 80);
                v26 = (void *)v1->f0x18_64;
                v27 = ((void *)v26 == &v1->f0x20_64) | (v26 == NULL);
                if (v27 == 0) {
                    VCALL(v26, 2)(v26, v27);
                }
                VCALL(v21, 1)(v21);
                v28 = (void *)v1->f0x48_64;
                if (v28 != NULL) {
                    VCALL(v28, 2)(v28);
                }
                v1->f0x48_64 = (uint64_t)v21;
                v1->f0x18_64 = (uint64_t)&v1->f0x20_64;
                v1->f0x60_32 = 1;
                VCALL(v21, 2)(v21);
            }
        }
        if (v1 == NULL) {
            *(ptr_u *)a2 = v1;
        } else {
            sub_1407d50f0(((struct class_146568df0 *)(v1)));
            *(ptr_u *)a2 = v1;
        }
    }
L_b36:
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        sub_140d07710(((struct class_146568df0 *)(v1)));
    }
    return;
}

void sub_1445b6f70(struct s_1445b6f70_0 *a1)
{
    void *v1;
    struct s_1445b6f70_35 *v2;
    uint64_t v3;

    v1 = (void *)(*(uint64_u *)(*(uint64_u *)(((char *)(sub_140eb50a0(a1))) + 32) + 16) + 16);
    v2 = (struct s_1445b6f70_35 *)VCALL(v1, 3)(v1, 1);
    if (v2 == NULL) {
        a1->f0x10_8 = a1->f0x10_8 & 0xee;
        return;
    }
    a1->f0x10_8 = (a1->f0x10_8 & 0xfe) | (v2->f0x18_32 != 0);
    v3 = VCALL(v2, 1)(v2);
    a1->f0x10_8 = (((uint8_t)v3 << 2) & 0x10) | (a1->f0x10_8 & 0xef);
    sub_14503e5c0(((struct class_146568df0 *)(v2))); return;
}

int32_t sub_1445b6ff0(uint8_t a1)
{
    uint32_t v1;

    v1 = a1;
    return (a1 & 0x80) | (v1 & 0x40) | ((v1 >> 1) & 0x10);
}

void sub_1445b7010(struct class_1466379a0 *a1, struct class_146638da8 *a2)
{
    struct class_146632c30 *v1;
    float v2, v3, v5, v6, v8, v9, v11, v12, v14, v15, v19, v20, v22, v23, v25, v26;
    bool v4, v7, v10, v13, v16, v21, v24, v27;
    uint128_t v17, v18;
    struct s_14503e5b0_0 *v28;
    struct s_14503e5c0_0 *v29;
    uint64_t v30;

    v1 = (struct class_146632c30 *)a1->f0xe0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xe8_f32;
    v3 = a2->f0x10_f32;
    v4 = f32_unordered(v2, v3);
    if (!f32_lessgreater(v2, v3) && !v4) {
        v5 = v1->f0xec_f32;
        v6 = a2->f0x14_f32;
        v7 = f32_unordered(v5, v6);
        if (!f32_lessgreater(v5, v6) && !v7) {
            v8 = v1->f0xf0_f32;
            v9 = a2->f0x18_f32;
            v10 = f32_unordered(v8, v9);
            if (!f32_lessgreater(v8, v9) && !v10 && v1->f0xf8_32 == a2->f0x20_32) {
                v11 = v1->f0x100_f32;
                v12 = a2->f0x28_f32;
                v13 = f32_unordered(v11, v12);
                if (!f32_lessgreater(v11, v12) && !v13) {
                    v14 = v1->f0x104_f32;
                    v15 = a2->f0x2c_f32;
                    v16 = f32_unordered(v14, v15);
                    if (!f32_lessgreater(v14, v15) && !v16 && v1->f0xfc_32 == a2->f0x24_32) {
                        v17 = a2->f0x30_64;
                        v18 = v_fcmp_oeq32x4((uint128_t)v1->f0x108_64, v17);
                        if ((~v_shuffle32x4(v18, v18, 0, 0, 5, 5) & v_eq32x4(v17, v17) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
                            v19 = v1->f0x110_f32;
                            v20 = a2->f0x38_f32;
                            v21 = f32_unordered(v19, v20);
                            if (!f32_lessgreater(v19, v20) && !v21 && v1->f0x114_32 == a2->f0x3c_32 && v1->f0x118_32 == a2->f0x40_32) {
                                if (v1->f0x128_32 == a2->f0x50_32) {
                                    v22 = v1->f0x12c_f32;
                                    v23 = a2->f0x54_f32;
                                    v24 = f32_unordered(v22, v23);
                                    if (!f32_lessgreater(v22, v23) && !v24) {
                                        v25 = v1->f0x130_f32;
                                        v26 = a2->f0x58_f32;
                                        v27 = f32_unordered(v25, v26);
                                        if (!f32_lessgreater(v25, v26) && !v27) {
                                            if (v1->f0x134_8 == a2->f0x5c_8) {
                                                return;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v1->f0xf0_32 = a2->f0x18_32;
    v1->f0xe8_64 = a2->f0x10_64;
    *(uint128_u *)&v1->f0xf8_32 = *(uint128_u *)&a2->f0x20_32;
    v1->f0x108_64 = a2->f0x30_64;
    v1->f0x110_32 = a2->f0x38_32;
    v1->f0x114_32 = a2->f0x3c_32;
    v1->f0x118_32 = a2->f0x40_32;
    v28 = (struct s_14503e5b0_0 *)a2->f0x48_64;
    if (__builtin_expect(!!(v28 != NULL), 0)) {
        sub_14503e5b0(v28);
    }
    v29 = (struct s_14503e5c0_0 *)v1->f0x120_64;
    if (__builtin_expect(!!(v29 != NULL), 0)) {
        sub_14503e5c0(v29);
    }
    v1->f0x120_64 = a2->f0x48_64;
    v30 = a2->f0x55_64;
    v1->f0x128_64 = a2->f0x50_64;
    v1->f0x12d_64 = v30;
    sub_140eb5080(((struct class_14663d2d0 *)(a1))); return;
}
