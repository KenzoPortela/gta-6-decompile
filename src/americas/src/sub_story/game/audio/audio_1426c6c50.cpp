#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1426c6c50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14037f2f0.h"
#include "americas/src/sub_story/game/task/ai_1403acc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1c40.h"
#include "americas/src/sub_story/game/peds/peds_1403d1e90.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1f30.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/physics/physics_140833d60.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/script/script_140886700.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/scene/scene_140955e40.h"
#include "americas/src/sub_story/game/control/control_1409f27c0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/renderer/renderer_140d27cf0.h"
#include "americas/src/sub_story/game/peds/peds_1410432e0.h"
#include "americas/src/sub_story/game/audio/audio_1410433e0.h"
#include "americas/src/sub_story/game/audio/audio_141043870.h"
#include "americas/src/sub_story/game/network/network_141221c90.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/renderer/renderer_141416e10.h"
#include "americas/src/sub_story/game/text/text_1418a55f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1b30.h"
#include "americas/src/sub_story/game/control/control_1426b93c0.h"
#include "americas/src/sub_story/game/audio/audio_1426c2a70.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144ea6770.h"
#include "americas/src/sub_story/game/audio/audio_144ef66b0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/audio/audio_144fc2d80.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"
#include "americas/src/sub_story/game/task/ai_145245810.h"
#include "americas/src/sub_story/game/renderer/renderer_145403e20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1462717b0::vf55()
{
    struct s_1426c6c50_32 *v1;
    uint32_t v2, v5;
    struct s_1426c6c50_33 *v3;
    struct s_1426c6c50_34 *v4;
    struct s_1426c6c50_35 *v6;
    int32_t v7;
    uint64_t v8;
    struct s_1426c6c50_36 *v9;
    struct s_1426c6c50_37 *v10;
    uint64_t local_28;
    uint64_t local_20;

    local_20 = 0;
    local_28 = 0;
    sub_1426c79d0(this, &local_20, &local_28);
    v1 = (struct s_1426c6c50_32 *)local_20;
    if (v1 == NULL) {
        v2 = 4;
    } else {
        v3 = (struct s_1426c6c50_33 *)local_28;
        if (v3 == NULL) {
            v2 = 19;
        } else {
            if (v3->f0x30_8 != 3) {
                return ((uint32_t)this->f0xb3_8 >> 1) & 1;
            }
            if ((uint8_t)sub_144e52860(v1->f0x9c_32) != 0) {
                if ((uint32_t)sub_140082c90(v3, 67, v1) != 0) {
                    v4 = (struct s_1426c6c50_34 *)sub_144fa1860(v3->f0x9c_32);
                    if (v4 == NULL || (v4->f0xfed_8 & 0x10) == 0) {
                        return 32;
                    }
                }
            }
            v5 = v3->f0x9c_32;
            v6 = (struct s_1426c6c50_35 *)sub_144da10f0(v5);
            if (v6 != NULL && (v6->f0x195_8 & 0x40) != 0) {
                v7 = v6->f0x188_32;
                if (v7 >= 1) {
                    v8 = 0;
                    do {
                        if ((uint32_t)*(uint16_u *)(((char *)((void *)v6)) + (v8 << 2) + 290) << 16 == 0x16e0000) {
                            return 21;
                        }
                        v8 = v8 + 1;
                    } while ((uint64_t)v7 != v8);
                }
            }
            v9 = (struct s_1426c6c50_36 *)sub_144fa1860(v5);
            if (v9 != NULL) {
                if ((v9->f0xe49_8 & 0x20) != 0) {
                    return 22;
                }
            }
            v10 = (struct s_1426c6c50_37 *)sub_1451e6790(v5);
            if (v10 != NULL) {
                if (__builtin_expect(!!((uint8_t)sub_1403d1e90(((struct s_140327dc0_0 *)(v10->f0x10_64)), v1) == 0), 1)) {
                    return 25;
                }
            }
            v2 = ((uint32_t)this->f0xb3_8 >> 1) & 1;
        }
    }
    return v2;
}

uint64_t class_1462717b0::vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3)
{
    uint64_t v1, v9, v13, v15, v21;
    struct s_1426c6da0_32 *v2;
    struct s_1426c6da0_33 *v3;
    uint8_t v4, v18;
    uint32_t v5, v7, v8, v11, v12, v16, v17, v20;
    struct s_1426c6da0_36 *v6;
    struct s_1426c6da0_34 *v10;
    struct s_1426c6da0_37 *v14;
    struct s_1426c6da0_35 *v19;
    struct s_140887c70_1 *v22;
    uint64_t local_48;
    uint8_t local_40[16];
    uint8_t local_30[16];

    *(uint64_u *)local_40 = 0;
    local_48 = 0;
    v1 = sub_1426c79d0(this, local_40, &local_48);
    v2 = ((struct s_1401906a0_34 *)(*(ptr_u *)local_40));
    v3 = (struct s_1426c6da0_33 *)local_48;
    v4 = v2 != NULL;
    if (((v3 != NULL) & v4) != 1) {
        return (v1 & 0xffffffffffffff00) | v4;
    }
    v5 = a2->f0x100_32;
    if (__builtin_expect(!!(v5 != 0x1ffff), 0)) {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) {
            v9 = 0;
        } else if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
            v9 = 0;
        } else {
            v9 = v7 * v6->f0x8_32 + v6->f0x0_64;
        }
    } else {
        v9 = 0;
    }
    if (v9 != (uint64_t)v2) {
        v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v11 = (uint32_t)(((uint64_t)v2 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        a2->f0x100_32 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
    }
    v12 = a2->f0x118_32;
    v13 = (uint64_t)v12 & 0x1ffff;
    if (__builtin_expect(!!(v13 != 0x1ffff), 0)) {
        v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
        if (v14 == NULL) {
            v15 = 0;
        } else {
            v16 = v14->f0x30_32;
            v17 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
            v15 = (((v12 >> 22) ^ ((v17 >> 17) & 0x3ff)) | ((v17 & v16) ^ v16)) == 0 ? v14->f0x8_32 * (uint32_t)v13 + v14->f0x0_64 : 0;
        }
    } else {
        v15 = 0;
    }
    if (v15 != (uint64_t)v3) {
        v18 = v3->f0x30_8;
        v19 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v18 << 3))));
        v20 = (uint32_t)(((uint64_t)v3 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
        a2->f0x118_32 = (((uint32_t)v18 & 0x1f) << 17) | v20 | ((*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) << 5) & 0xffc00000);
    }
    a2->f0x16c_8 = a2->f0x16c_8 | 0x16;
    a3->f0x0_32 = 3;
    a3->f0x9_8 = a3->f0x9_8 | 1;
    v21 = sub_144ef66b0(((struct class_1463e5de0 *)(v2->f0x20_64)));
    *(uint32_u *)&local_40[8] = 0;
    *(uint32_u *)&local_40[12] = v21;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_30)), 0);
    v22 = (struct s_140887c70_1 *)sub_140886c70(a3, *(uint32_u *)&local_40[8], *(uint32_u *)&local_40[12]);
    if (v3->f0x30_8 == 3) {
        v22 = (struct s_140887c70_1 *)sub_140888210(a3, v3);
    }
    return (uint64_t)v22;
}

uint64_t class_1462717b0::vf64(struct s_140001440_32 *a2, uint8_t a3)
{
    struct s_1426c6fb0_32 *v1;
    struct s_1426c6fb0_33 *v2;
    struct s_1426c6fb0_34 *v3;
    uint32_t v4;
    struct s_1426c6fb0_35 *v5;

    v1 = (struct s_1426c6fb0_32 *)sub_144fdf400(a2->f0x9c_32);
    v2 = (struct s_1426c6fb0_33 *)sub_14037f2f0(this->f0x10_32, this->f0x38_32, ((struct s_140067900_33 *)(v1->f0xd40_64)), 1);
    if (a3 == 0 && (int32_t)v2->f0x18_32 < 2) {
        return 0;
    }
    v3 = (struct s_1426c6fb0_34 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x9c_32;
    if ((uint8_t)sub_144e52850(v4) != 0) {
        return (uint64_t)v3;
    }
    v5 = (struct s_1426c6fb0_35 *)sub_144fa1860(v4);
    if (v5 != NULL && (v5->f0xfed_8 & 0x10) != 0) {
        return sub_140886700(this);
    }
    return 0;
}

int32_t class_1462717b0::vf68(struct s_140001440_32 *a2)
{
    struct s_1426c7040_32 *v1;
    struct s_1426c7040_34 *v2;
    uint32_t v3;
    struct s_1426c7040_35 *v4;

    v1 = (struct s_1426c7040_32 *)sub_144fdf400(a2->f0x9c_32);
    if (*(int32_u *)(sub_14037f2f0(this->f0x10_32, this->f0x38_32, ((struct s_140067900_33 *)(v1->f0xd40_64)), 1) + 24) < 2) {
        return 0;
    }
    v2 = (struct s_1426c7040_34 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v2 != NULL) {
        v3 = v2->f0x9c_32;
        if ((uint8_t)sub_144e52850(v3) != 0) {
            return 1;
        }
        v4 = (struct s_1426c7040_35 *)sub_144fa1860(v3);
        if (v4 != NULL) {
            if ((v4->f0xfed_8 & 0x10) != 0) {
                return 2;
            }
        }
    }
    return 0;
}

int32_t class_1462717b0::vf86(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v5, v6, v7, v11, v12, v13, v14;
    uint64_t v2, v8;
    struct s_1426c70c0_33 *v3;
    struct s_1426c70c0_32 *v4;
    struct s_1426c70c0_35 *v9;
    struct s_1426c70c0_34 *v10;

    v1 = this->f0xf0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_1426c70c0_33 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v7 = this->f0xf4_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        v9 = NULL;
    } else {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (v10 == NULL) {
            v9 = NULL;
        } else {
            v11 = v10->f0x30_32;
            v12 = *(uint32_u *)(v10->f0x28_64 + (v8 << 2));
            v9 = (struct s_1426c70c0_35 *)((((v7 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v10->f0x8_32 * (uint32_t)v8 + v10->f0x0_64 : 0);
        }
    }
    if ((void *)v3 == a2) {
        v13 = 197;
    } else if ((void *)v9 == a2) {
        v13 = 342;
    } else {
        if (v3 != NULL && v3->f0x30_8 == 3) {
            if ((uint8_t)sub_144e23920(v3->f0x9c_32) != 0) {
                return 195;
            }
        }
        if (v9 != NULL && v9->f0x30_8 == 3) {
            if ((uint8_t)sub_144e23920(v9->f0x9c_32) != 0) {
                return 196;
            }
        }
        v14 = (uint32_t)((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
        v13 = v14 > 7 ? v14 : 1;
    }
    return v13;
}

uint64_t class_1462717b0::vf94()
{
    struct s_1426c7240_32 *v1;

    v1 = (struct s_1426c7240_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v1 != NULL) {
        if ((uint8_t)sub_144e238f0(v1->f0x9c_32) != 0) {
            return (uint64_t)v1;
        }
    }
    v1 = (struct s_1426c7240_32 *)this->vt->vf62(this);
    if (v1 != NULL) {
        if ((uint8_t)sub_144e238f0(v1->f0x9c_32) != 0) {
            return (uint64_t)v1;
        }
    }
    return 0;
}

int32_t class_1462717b0::vf97(struct s_1400016d0_33 *a2)
{
    uint32_t v1;
    struct s_1414029f0_2 *v2;
    struct s_1426c72a0_33 *v3;
    void *v4;
    uint128_t v5, v6, v7;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
    if (sub_145245780(((struct class_14626b050 *)(this))) != 0) {
        v1 = *(uint32_u *)(((char *)(sub_145245780(((struct class_14626b050 *)(this))))) + 156);
        if ((uint8_t)sub_144e238f0(v1) != 0) {
            v2 = (struct s_1414029f0_2 *)sub_145245780(((struct class_14626b050 *)(this)));
            goto L_b6;
        }
    }
    v3 = (struct s_1426c72a0_33 *)sub_14060e450(((struct class_14625ec90 *)(this)));
    if (v3 == NULL) {
        return 7;
    }
    if ((uint8_t)sub_144e238f0(v3->f0x9c_32) == 0) {
        return 7;
    }
    v2 = (struct s_1414029f0_2 *)sub_14060e450(((struct class_14625ec90 *)(this)));
L_b6:
    if (v2 == NULL) {
        return 7;
    }
    v4 = ((char *)((void *)v2)) + 112;
    local_58 = *(uint128_t *)v4;
    sub_144dc3790(&local_58, &local_38);
    local_68 = *(uint128_t *)v4;
    sub_144dc3790(&local_68, &local_48);
    v5 = v_fsub32x4(local_48, local_38);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), u128(0x4361000043610000, 0x4361000043610000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return 7;
    }
    sub_1414029f0(a2, 102, v2);
    return 7;
}

int8_t class_1462717b0__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477b55a0;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477b55a4;
    return 1;
}

uint128_t class_1462717b0__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477b5584, *(float_u *)&g_1477b558c);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

struct class_1462717b0 *class_1462717b0::vf140()
{
    struct class_1462717b0 *v1;

    v1 = (struct class_1462717b0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_1462717b0 *)(v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}

void class_1462717b0::vf144()
{
    struct s_1426c7430_32 *v1, *v15;
    struct s_1426c7430_33 *v2;
    void *v3, *v11, *v12;
    uint64_t v4, v5, v6, v7, v10, v14;
    bool v8;
    uint32_t v9;
    uint128_t v13, v16;
    uint128_t local_a8;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[48];
    uint128_t local_28;

    sub_140833d90(((struct class_1467149b0 *)(this)));
    if ((uint8_t)sub_1426c7740(this) == 0) {
        if (this->f0x138_64 != 0) {
            sub_1426c3290(((struct class_1467149b0 *)(this))); return;
        }
    } else {
        sub_1426c77e0(this, &local_a8);
        v1 = (struct s_1426c7430_32 *)this->f0x138_64;
        if (v1 == NULL) {
            v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab7f680));
            if (v2->f0xc_32 == v2->f0x10_32) {
                return;
            }
            v3 = ((char *)((void *)this)) + 304;
            v4 = v2->f0x20_64;
            for (;;) {
                if ((uint32_t)v4 == 0xfffffe) break;
                v5 = (uint64_t)(uint32_t)v4 << 2;
                v6 = (*(uint32_u *)(v2->f0x28_64 + v5) & 0xffffff) | (v4 & 0xffffffff00000000);
                v7 = atomic_cas64((uint64_t)&v2->f0x20_64, v4, v6);
                v8 = v4 == v7;
                if (__builtin_expect(!!(v4 == v7), 0)) {
                    v9 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
                    v10 = v2->f0x28_64 + v5;
                    *(uint32_u *)v10 = *(uint32_u *)v10 | v2->f0x30_32;
                    v11 = (void *)v2->f0x0_64;
                    if (v11 == NULL) break;
                    v12 = ((char *)(v11)) + v2->f0x8_32 * (uint32_t)v4;
                    if (v2->f0x18_64 != 0) {
                        sub_14004c030(v2, v12);
                    }
                    ((struct class_1465283f0 *)((struct class_1465283f0 *)v12))->ctor_5();
                    *(uint32_u *)(((char *)(v12)) + 32) = 1;
                    *(uint64_u *)(((char *)(v12)) + 40) = 0;
                    *(uint32_u *)(((char *)(v12)) + 48) = 0;
                    *(uint8_t *)(((char *)(v12)) + 36) = 1;
                    *(ptr_u *)v12 = (void *)&g_146719470;
                    sub_140a41210(((struct s_14012f280_0 *)(v3)), ((struct s_1400016d0_33 *)(v12)));
                    *(uint32_u *)(this->f0x138_64 + 48) = 0xd34745ad;
                    *(uint64_u *)local_58 = 0x3f800000;
                    *(uint64_u *)&local_58[8] = 0;
                    *(uint64_u *)&local_58[16] = 0x3f80000000000000;
                    *(uint64_u *)&local_58[24] = 0;
                    v13 = local_a8;
                    local_28 = u128(0x40a0000040a00000, 0x40a0000040a00000);
                    *(uint64_u *)&local_58[32] = 0;
                    *(uint64_u *)&local_58[40] = 0x3f800000;
                    local_68 = v13;
                    sub_144ea6fe0(((struct class_1466d3c90 *)(v12)), &local_68, local_58, &local_28);
                    v14 = this->f0x138_64;
                    *(ptr_u *)local_58 = &local_90;
                    *(ptr_u *)&local_58[8] = (void *)sub_1426c7870;
                    *(ptr_u *)&local_58[16] = (void *)sub_1401167b0;
                    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
                    local_90 = v14;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_58)));
                    v1 = (struct s_1426c7430_32 *)this->f0x138_64;
                    if (v1 != NULL) goto L_b2;
                    return;
                }
                v4 = v8 ? v4 : v7;
            }
            __trap("bp");
        }
    L_b2:
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1)   != 0) {
            v15 = (struct s_1426c7430_32 *)this->f0x138_64;
            *(uint64_u *)local_58 = 0x3f800000;
            *(uint64_u *)&local_58[8] = 0;
            *(uint64_u *)&local_58[16] = 0x3f80000000000000;
            *(uint64_u *)&local_58[24] = 0;
            v16 = local_a8;
            local_78 = u128(0x40a0000040a00000, 0x40a0000040a00000);
            *(uint64_u *)&local_58[32] = 0;
            *(uint64_u *)&local_58[40] = 0x3f800000;
            local_88 = v16;
            sub_144ea6fe0(((struct class_1466d3c90 *)(v15)), &local_88, local_58, &local_78);
            sub_141416e80();
        }
    }
    return;
}

uint64_t class_1462717b0__vf147(void)
{
    return (uint64_t)&g_1477b5570;
}

int8_t class_1462717b0::vf163(struct s_1400189b0_35 *a2)
{
    uint64_t rdi;
    uint32_t v1;
    uint64_t v2, v3, v4, v5;

    v1 = (rdi & 0xffffffffffffff00) | this->f0x112_8;
    if ((uint8_t)sub_1409f2bb0(v1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144fc30b0(v1) != 0 || this->f0x10_32 != a2->f0x10_32) {
        return 0;
    }
    v2 = VCALL(a2, 57)(a2);
    v3 = VCALL(a2, 131)(a2);
    v4 = ((uint64_t)(sub_145245810(((struct class_14626b050 *)(this)))));
    if (v2 == v4) {
        v5 = ((uint64_t)(sub_145403e20(((struct class_14625ec90 *)(this)))));
        if (__builtin_expect(!!(v3 == v5), 0)) {
            return 1;
        }
    }
    if (v3 == v4) {
        v5 = ((uint64_t)(sub_145403e20(((struct class_14625ec90 *)(this)))));
        if (__builtin_expect(!!(v2 == v5), 0)) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_1426c7740(struct class_1462717b0 *a1)
{
    uint64_t v1, v2;
    uint128_t v3, v4, v5;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = ((uint64_t)(sub_145245780(((struct class_14626b050 *)(a1)))));
    v2 = ((uint64_t)(sub_14060e450(((struct class_14625ec90 *)(a1)))));
    if (((v2 == 0) | (v1 == 0)) == 0) {
        local_48 = *(uint128_t *)(v2 + 112);
        sub_144dc3790(&local_48, &local_28);
        local_58 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_58, &local_38);
        v3 = v_fsub32x4(local_38, local_28);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)), u128(0x42c8000042c80000, 0x42c8000042c80000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 1;
        }
    }
    return 0;
}

void sub_1426c77e0(struct class_1462717b0 *a1, void *a2)
{
    uint64_t v1, v2;
    uint128_t v3;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = ((uint64_t)(sub_145245780(((struct class_14626b050 *)(a1)))));
    v2 = ((uint64_t)(sub_14060e450(((struct class_14625ec90 *)(a1)))));
    if (__builtin_expect(!!(((v2 == 0) | (v1 == 0)) != 0), 0)) {
        v3 = 0;
    } else {
        local_48 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_48, &local_28);
        local_58 = *(uint128_t *)(v2 + 112);
        sub_144dc3790(&local_58, &local_38);
        v3 = v_fmul32x4(v_fadd32x4(local_28, local_38), u128(0x3f0000003f000000, 0x3f0000003f000000));
    }
    *(uint128_t *)a2 = v3;
    return;
}

void sub_1426c7870(void *a1)
{
    struct s_1426c7870_38 *v1;
    uint8_t local_80[120];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        *(uint32_u *)local_80 = 0x21001;
    } else {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            *(uint32_u *)local_80 = 0x21001;
        } else {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                *(uint32_u *)local_80 = 0x21001;
            } else {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    *(uint32_u *)local_80 = 0x21001;
                } else {
                    sub_1455db994();
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v1 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        *(uint32_u *)local_80 = 0x21001;
                        if (v1->f0x8_8 == 0) {
                            sub_1455db994();
                        }
                    } else {
                        *(uint32_u *)local_80 = 0x21001;
                    }
                }
            }
        }
    }
    *(uint64_u *)&local_80[4] = 148;
    *(uint128_u *)&local_80[16] = 0;
    *(uint32_u *)&local_80[32] = 0;
    *(v256_u *)&local_80[72] = v256(0, 0, 0, 0);
    *(v256_u *)&local_80[40] = v256(0, 0, 0, 0);
    *(v256_u *)&local_80[88] = v256(0, 0, 0, 0);
    sub_141043870(((struct s_1406bc0f0_0 *)(sub_1410433e0(((struct class_1465283f0 *)(*(uint64_u *)a1)), ((struct s_141043640_1 *)(local_80)), 0, 2, 0, 0, 0, 0))), 0); return;
}

uint64_t sub_1426c79d0(struct class_1462717b0 *a1, void *a2, void *a3)
{
    struct s_1426c79d0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1426c79d0_32 *)sub_145245780(((struct class_14626b050 *)(a1)));
    if (v1 != NULL) {
        v2 = sub_144e238f0(v1->f0x9c_32);
        if ((uint8_t)v2 == 0) {
            v1 = (struct s_1426c79d0_32 *)v2;
        } else {
            *(ptr_u *)a2 = v1;
            v1 = (struct s_1426c79d0_32 *)sub_140886700(a1);
            *(ptr_u *)a3 = v1;
        }
    }
    return (uint64_t)v1;
}
