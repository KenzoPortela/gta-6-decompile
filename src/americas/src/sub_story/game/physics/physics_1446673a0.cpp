#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1446673a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/audio/audio_1404f8590.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/camera/camera_1406bc850.h"
#include "americas/src/sub_story/game/camera/camera_1406bce60.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_140a34c60.h"
#include "americas/src/sub_story/game/peds/peds_140a34d00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141033e20.h"
#include "americas/src/sub_story/game/peds/peds_1410432e0.h"
#include "americas/src/sub_story/game/audio/audio_1410433e0.h"
#include "americas/src/sub_story/game/audio/audio_141043870.h"
#include "americas/src/sub_story/game/renderer/renderer_141416e10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14156d030.h"
#include "americas/src/sub_story/game/task/ai_141672d50.h"
#include "americas/src/sub_story/game/network/network_1417ddea0.h"
#include "americas/src/sub_story/game/scene/scene_1418f2f20.h"
#include "americas/src/sub_story/game/frontend/frontend_141b23480.h"
#include "americas/src/sub_story/game/peds/peds_141d45d40.h"
#include "americas/src/sub_story/game/vfx/vfx_141fc7960.h"
#include "americas/src/sub_story/game/vfx/vfx_141fc7af0.h"
#include "americas/src/sub_story/game/system/system_141fc7e30.h"
#include "americas/src/sub_story/game/system/system_141fc7e60.h"
#include "americas/src/sub_story/game/system/system_141fd88e0.h"
#include "americas/src/sub_story/game/audio/audio_141fd8910.h"
#include "americas/src/sub_story/game/scene/scene_142109640.h"
#include "americas/src/sub_story/game/scene/scene_142109670.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4680.h"
#include "americas/src/sub_story/game/peds/peds_144fe47a0.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6430.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_14665cbc0::vf31()
{
    uint64_t v1, v10, v13;
    struct s_1446673a0_32 *v2;
    uint32_t v3, v5, v12;
    struct s_1446673a0_33 *v4;
    struct s_1446673a0_35 *v6;
    struct s_1446673a0_36 *v7;
    struct s_1446673a0_37 *v8;
    struct s_14098c210_0 *v9;
    struct s_1446673a0_38 *v11;
    uint8_t local_60[16];
    uint8_t local_50[32];

    v1 = this->f0x130_64;
    if ((v1 >> 27) & 1) {
        return;
    }
    v2 = (struct s_1446673a0_32 *)this->f0x10_64;
    v3 = v2->f0x9c_32;
    v4 = (struct s_1446673a0_33 *)sub_144e63d10(v3);
    if ((*(uint8_t *)(sub_144e59150(v3) + 16) & 4) != 0) {
        if ((v1 >> 10) & 1) {
            v5 = v3;
        } else {
            this->f0x130_64 = v1 | 0x400;
            v5 = v2->f0x9c_32;
        }
    } else {
        v6 = (struct s_1446673a0_35 *)sub_144da10f0(v3);
        if ((v1 >> 10) & 1) {
            v5 = v3;
        } else if (v6->f0xdb1_8 != 0) {
            this->f0x130_64 = v1 | 0x400;
            v5 = v2->f0x9c_32;
        } else {
            v5 = v3;
        }
    }
    sub_141b23480(v5);
    if (v4 != NULL) {
        v4->f0x237_8 = v4->f0x237_8 & 0xef;
    }
    if ((this->f0x131_8 & 4) != 0) {
        v7 = (struct s_1446673a0_36 *)sub_1450f21c0(v2->f0x9c_32);
        if (v7 == NULL) goto L_b16;
    } else {
        *(ptr_u *)local_50 = local_60;
        *(ptr_u *)&local_50[8] = (void *)sub_1446678f0;
        *(ptr_u *)&local_50[16] = (void *)sub_1401167b0;
        *(ptr_u *)local_60 = v2;
        *(ptr_u *)&local_50[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_50)));
        v7 = (struct s_1446673a0_36 *)sub_1450f21c0(v2->f0x9c_32);
        if ((uint8_t)sub_144ead4e0(v7->f0x8_64, ((void *)(v7->f0x28_64))) == 0) {
            sub_14156d030(v4, 0);
            sub_141fd88e0(v2);
            *(ptr_u *)local_60 = v7;
            *(ptr_u *)&local_60[8] = v2;
            *(ptr_u *)local_50 = local_60;
            *(ptr_u *)&local_50[8] = (void *)sub_144667940;
            *(ptr_u *)&local_50[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_50[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_50)));
        }
    }
    v8 = (struct s_1446673a0_37 *)v7->f0x28_64;
    if (v8 != NULL) {
        sub_142d8f4c0(v7, 0);
        if (v8->f0x156_8 == 2) {
            v7->f0x628_32 = 0;
        }
    }
L_b16:
    if ((uint8_t)sub_144e59120(*(uint32_u *)(this->f0x10_64 + 156)) == 0) {
        v9 = (struct s_14098c210_0 *)sub_1450bcca0(v2->f0x9c_32);
        if (v9 != NULL) {
            sub_14098c210(v9, 0, 0);
        }
    }
    sub_142109640(((char *)((void *)this)) + 478);
    sub_1446679c0(this);
    if ((int8_t)this->f0x130_8 <= -1) {
        sub_141fc7e30(v2);
        sub_142109670(this, v2);
    }
    v10 = this->f0x130_64;
    if ((((v10 & 0x801000000) == 0) | (uint8_t)(((uint32_t)v10 >> 29) & 1)) == 0) {
        ((void (*)(FD_ANYARGS))sub_1418f2f20)(this->f0x10_64, 0);
    }
    v11 = (struct s_1446673a0_38 *)sub_144dd7540(v2->f0x9c_32);
    if (v11 != NULL) {
        v12 = v11->f0x10_32;
        if ((v12 >> 26) & 1) {
            v11->f0x10_32 = v12 & 0xfbffffff;
            if ((v11->f0x28_64 | v11->f0x18_64) != 0) {
                ((fn_t)v11->f0x30_64)(((char *)((void *)v11)) + 24, 26);
            }
        }
    }
    sub_141fc7e60(v2);
    v13 = this->f0x130_64;
    if (!((v13 >> 27) & 1)) {
        this->f0x130_64 = v13 | 0x8000000;
    }
    return;
}

int32_t class_14665cbc0::vf35()
{
    return (this->f0x133_8 & 0x21) == 0 ? (uint32_t)0 : 6;
}

int8_t class_14665cbc0::vf81(uint32_t a2, struct s_14006a130_0 *a3)
{
    uint32_t v1;
    uint8_t v2;
    struct s_144667640_32 *v3;

    if (a3 == NULL) {
        return 0;
    }
    v1 = a3->f0xd0_32 << 21;
    if (v1 == 0xe00000) {
        return 0;
    }
    v2 = 1;
    if (v1 != 0x200000) {
        return v2;
    }
    if (((uint32_t)this->f0x130_64 & 0x80) == 0) {
        return v2;
    }
    v3 = (struct s_144667640_32 *)this->f0x20_64;
    if (((v3 == NULL) | (this->f0x68_32 == 0)) != 0 || (v3->f0xd0_32 & 0x7ff) != 1 || (v3->f0xb2d_8 & 4) == 0) {
        return v2;
    }
    if (v3->f0xa70_32 != a2) {
        return v2;
    }
    return 0;
}

int8_t class_14665cbc0::vf83(struct class_1463ca1c0 *a2)
{
    struct s_1446676c0_32 *v1, *v2;
    uint64_t v3;
    struct s_1446676c0_33 *v4;
    uint32_t v5, v7;
    struct s_1446676c0_34 *v6;
    struct s_1446676c0_35 *v8;
    void *v9;
    struct s_142d8ffd0_0 *v10;

    v1 = (struct s_1446676c0_32 *)this->f0x170_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
        if (this->f0x170_64 != 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v2 = (struct s_1446676c0_32 *)this->f0x170_64;
            if (v2 != NULL) {
                sub_1452dfd90(v2, ((char *)((void *)this)) + 368);
            }
            this->f0x170_64 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        }
    }
    v3 = this->f0x130_64;
    if (!((v3 >> 22) & 1)) {
        this->f0x130_64 = v3 | 0x400000;
    }
    sub_1454d6430(((char *)((void *)this)) + 368, a2);
    v4 = (struct s_1446676c0_33 *)this->f0x10_64;
    if (v4 != NULL) {
        v5 = v4->f0x9c_32;
        v6 = (struct s_1446676c0_34 *)sub_144e371c0(v5);
        if (v6 == NULL) {
            v7 = v5;
        } else {
            v6->f0x62_8 = 1;
            v7 = v4->f0x9c_32;
        }
        v8 = (struct s_1446676c0_35 *)sub_144f12500(v7);
        if (v8 != NULL) {
            v9 = (void *)v8->f0x30_64;
            if (v9 != NULL) {
                if ((uint8_t)sub_144f12550(v9, 0) != 0) {
                    if (*(uint32_u *)(((char *)(sub_144f124c0(v9, 0))) + 780) != 0) {
                        v10 = (struct s_142d8ffd0_0 *)sub_1450f21c0(v7);
                        if (v10 != NULL) {
                            sub_142d8ffd0(v10, 1, 1, 0, 0, 0, 0x9072a713, 0, 0x3f400000, 0);
                        }
                    }
                }
            }
        }
    }
    if ((a2->f0xd0_32 & 0x7ff) == 1 && (a2->f0x518_8 & 0x10) != 0) {
        this->f0x1dc_8 = this->f0x1dc_8 | 2;
    }
    return 1;
}

void sub_144667820(struct class_14665cbc0 *a1, uint8_t a2)
{
    struct s_144667820_32 *v1;
    uint32_t v2;
    struct s_144667820_33 *v3;
    int64_t v4;
    struct s_144667820_34 *v5;

    v1 = (struct s_144667820_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_144667820_33 *)sub_145049640(v2);
    v4 = a1->f0x130_64;
    if ((uint8_t)sub_1417dee00(v1, v4) != 0) {
        return;
    }
    if (((v3 == NULL) | (uint8_t)sub_144e3fa30(v2)) != 0) {
        return;
    }
    if ((uint8_t)sub_144e59120(v2) != 0) {
        return;
    }
    if (a2 == 0) {
        if (((uint64_t)~v4 & 0x100000080) == 0) {
            return;
        }
        sub_142b82940(((struct s_1400016d0_33 *)(v1)));
    } else {
        sub_142b828f0(((struct s_1400016d0_33 *)(v1)));
        v5 = (struct s_144667820_34 *)sub_1450f21c0(v1->f0x9c_32);
        if (v5 != NULL && (int8_t)v5->f0x16_8 <= -1 && ((uint32_t)v3->f0x14_16 & 0x140) != 0) {
            a1->f0x1c1_8 = a1->f0x1c1_8 | 1;
        }
    }
    sub_141fc7960(((struct s_1400016d0_33 *)(v1)), a2); return;
}

void sub_1446678f0(void *a1)
{
    struct s_1446678f0_32 *v1;
    uint64_t v2;
    uint128_t v3;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
    if ((uint8_t)sub_144e71090(v1->f0x9c_32) != 0) {
        v2 = 4;
    } else {
        ((void * (*)(FD_ANYARGS))sub_14062de50)(v1, 4,   &v3);
        v2 = (uint32_t)sub_141033f30(((struct s_1400016d0_33 *)(*(uint64_u *)a1)), v3);
        v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
    }
    sub_141fc7af0(v1, v2); return;
}

uint64_t sub_144667940(struct s_144667940_0 *a1)
{
    struct s_144667940_33 *v1;

    sub_141fd8910(((struct s_140051d40_34 *)(a1->f0x8_64)));
    v1 = (struct s_144667940_33 *)sub_144f12500(*(uint32_u *)(a1->f0x8_64 + 156));
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v1 = (struct s_144667940_33 *)sub_144f124c0(((void *)(v1->f0x30_64)), 0);
        if (*(uint32_u *)(((char *)((void *)v1)) + 780) != 0) {
            v1 = (struct s_144667940_33 *)sub_142d8ffd0(((struct s_1400643a0_34 *)(a1->f0x0_64)), 1, 1, 0, 0, 0, 0xee717723, 0, 0x3f400000, 0);
        }
    }
    return (uint64_t)v1;
}

void sub_1446679c0(struct class_14665cbc0 *a1)
{
    uint64_t v1;
    struct s_1452dfd90_0 *v2;
    uint64_t local_30;
    uint8_t local_28[32];

    v1 = a1->f0x1e8_64;
    if (v1 == 0) {
        return;
    }
    *(ptr_u *)local_28 = &local_30;
    *(ptr_u *)&local_28[8] = (void *)sub_144667a60;
    local_30 = v1;
    *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
    if (__builtin_expect(!!(a1->f0x1e8_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v2 = (struct s_1452dfd90_0 *)a1->f0x1e8_64;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            sub_1452dfd90(v2, ((char *)((void *)a1)) + 488);
        }
        a1->f0x1e8_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    return;
}

void sub_144667a60(void *a1)
{
    sub_1406bc850(((void *)(*(uint64_u *)a1)));
    sub_1406bce60(((struct s_1406bcc90_0 *)(*(uint64_u *)a1)));
    *(uint32_u *)&g_149e3f660 = *(uint32_u *)&g_149e3f660 - 1;
    return;
}

void sub_144667a90(struct s_144667a90_0 *a1, uint32_t a2)
{
    uint64_t v1;

    if ((a2 >> 20) & 1) {
        v1 = sub_145049640(a1->f0x9c_32) + 21;
        *(uint8_t *)v1 = *(uint8_t *)v1 | 2;
    }
    return;
}

void sub_144667ab0(void *a1)
{
    struct s_144667ab0_33 *v1;
    uint128_t v2;
    struct s_144667ab0_39 *v3;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint8_t local_a8[120];

    v1 = ((struct s_144667ab0_33 *)(*(ptr_u *)a1));
    v1->f0xdc_8 = v1->f0xdc_8 - 1;
    if ((v1->f0x133_8 & 8) != 0) {
        return;
    }
    if (v1->f0x1e8_64 != 0) {
        return;
    }
    if (*(uint32_u *)&g_149e3f660 >= *(uint32_u *)&g_149e3f648) {
        return;
    }
    v2 = *(uint32_u *)&g_149e3f644;
    local_b8 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    *(uint64_u *)local_a8 = 0x3f800000;
    *(uint64_u *)&local_a8[8] = 0;
    *(uint64_u *)&local_a8[24] = 0;
    *(uint64_u *)&local_a8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_a8[32] = 0;
    *(uint64_u *)&local_a8[40] = 0x3f800000;
    local_d8 = *(uint128_t *)(v1->f0x10_64 + 112);
    sub_144dc3790(&local_d8, local_c8);
    sub_140872980(((char *)((void *)v1)) + 488, ((struct s_1400016d0_33 *)(sub_1410432e0(local_c8, local_a8, &local_b8))));
    if (v1->f0x1e8_64 == 0) {
        return;
    }
    *(uint32_u *)&g_149e3f660 = *(uint32_u *)&g_149e3f660 + 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        *(uint32_u *)local_a8 = 4409;
    } else {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            *(uint32_u *)local_a8 = 4409;
        } else {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                *(uint32_u *)local_a8 = 4409;
            } else {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    *(uint32_u *)local_a8 = 4409;
                } else {
                    sub_1455db994();
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v3 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        *(uint32_u *)local_a8 = 4409;
                        if (v3->f0x8_8 == 0) {
                            sub_1455db994();
                        }
                    } else {
                        *(uint32_u *)local_a8 = 4409;
                    }
                }
            }
        }
    }
    *(uint64_u *)&local_a8[4] = 0x840000;
    *(uint128_u *)&local_a8[16] = 0;
    *(uint32_u *)&local_a8[32] = 0;
    *(v256_u *)&local_a8[72] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a8[40] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a8[88] = v256(0, 0, 0, 0);
    sub_141043870(((struct s_1406bc0f0_0 *)(sub_1410433e0(((struct class_1465283f0 *)(v1->f0x1e8_64)), ((struct s_141043640_1 *)(local_a8)), 0, 0, 0, 0, 0, 0))), 0);
    return;
}

void sub_144667ce0(struct class_14665cbc0 *a1, struct s_140a34d00_2 *a2)
{
    int64_t v1;
    uint64_t v2, v4, v5, v6, v7, v10, v13;
    struct s_144667ce0_33 *v3;
    bool v8;
    uint32_t v9;
    void *v11, *v12;
    struct s_141675010_1 *v14;
    uint32_t local_1c;

    a1->f0x258_32 = 0;
    a1->f0x260_32 = 1;
    v1 = a1->f0x130_64;
    if ((uint8_t)sub_1417dee00(((struct class_1462e6510 *)(a1->f0x10_64)), v1) != 0) {
        sub_1417e0370(a1);
        v1 = a1->f0x130_64;
    }
    v2 = ((uint64_t)(sub_140a34d00(v1, a1->f0x180_32, a2)));
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v12);
            }
            ((struct class_1463ba0c0 *)((struct class_1463ba0c0 *)v12))->ctor(((void *)(v2)));
            local_1c = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                local_1c = 0;
            }
            sub_141675010(((struct s_1408fe640_0 *)(v12)), ((struct s_1400016d0_33 *)(a1->f0x178_64)), 0, 0, 0, 0, 0, ((uint64_t)(&local_1c)), 1, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v12)), 0);
            v13 = a1->f0x130_64;
            if ((v13 >> 21) & 1) {
                a1->f0x130_64 = v13 & 0xffffffffffdfffff;
            }
            if (__builtin_expect(!!(a1->f0x178_64 == 0), 1)) {
                return;
            }
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v14 = (struct s_141675010_1 *)a1->f0x178_64;
            if (v14 != NULL) {
                sub_1452dfd90(v14, ((char *)((void *)a1)) + 376);
            }
            a1->f0x178_64 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

void sub_144667eb0(struct class_14665cbc0 *a1, struct s_144fe47a0_0 *a2)
{
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 348) != 0) {
        sub_1417dedf0(a1, 0);
    }
    if (sub_144fe4680(a2) == 0) {
        return;
    }
    sub_1446679c0(a1); return;
}
