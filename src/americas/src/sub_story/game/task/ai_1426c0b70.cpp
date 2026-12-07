#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1426c0b70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/physics/physics_1400f1800.h"
#include "americas/src/sub_story/game/renderer/renderer_140113ea0.h"
#include "americas/src/sub_story/game/physics/physics_1401140d0.h"
#include "americas/src/sub_story/game/peds/peds_1401141c0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/script/script_140194570.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/stats/stats_14026a8d0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1f30.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/task/ai_140624d20.h"
#include "americas/src/sub_story/game/task/ai_14068e100.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140d27cf0.h"
#include "americas/src/sub_story/game/peds/peds_140dc0ac0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1b30.h"
#include "americas/src/sub_story/game/stats/stats_1426a4b60.h"
#include "americas/src/sub_story/game/task/ai_1426b9a80.h"
#include "americas/src/sub_story/game/peds/peds_143018dd0.h"
#include "americas/src/sub_story/game/peds/peds_143018f50.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/text/text_144fc0590.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/streaming/streaming_145001f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f360.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"
#include "americas/src/sub_story/game/vfx/vfx_14525ad80.h"
#include "americas/src/sub_story/game/scene/scene_1452b35c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145403e20.h"

int32_t class_14627d600::vf55(struct s_1400016d0_33 *a2)
{
    uint64_t v1, v8, v10;
    struct s_1426c0b70_32 *v2;
    uint8_t v3, v4;
    struct s_1426c0b70_33 *v5;
    uint32_t v6, v12;
    bool v7;
    void *v9, *v13;
    struct s_1426c0b70_34 *v11;

    v1 = ((uint64_t)(sub_145245780(((struct class_14626b050 *)(this)))));
    v2 = (struct s_1426c0b70_32 *)sub_145403e20(((struct class_14625ec90 *)(this)));
    if (v2 == NULL || v2->f0x30_8 != 2) {
        if (a2 == NULL) {
            if ((uint8_t)sub_1426c1a10(this) == 0) {
                return ((uint32_t)this->f0xb3_8 >> 1) & 1;
            }
            return 37;
        }
        v2 = NULL;
    } else if (a2 == NULL) {
        v3 = 1;
        v4 = 0;
        v5 = NULL;
        goto L_b10;
    }
    v6 = a2->f0x9c_32;
    v5 = (struct s_1426c0b70_33 *)sub_144dd7540(v6);
    v7 = v2 == NULL;
    v4 = v5 != NULL;
    if (!(((v5 == NULL) | v7) != 0)) {
        v4 = 1;
        if ((uint64_t)v2 == v5->f0x8a8_64) {
            v8 = sub_144f3aef0(v6);
            if (v8 != 0) {
                v9 = (void *)(v8 + 1232);
                if (((uint64_t)(sub_14525b1e0(v9, 32))) == v1) {
                    v10 = sub_14068e100(v9, 32);
        if ((uint64_t)v2 == v5->f0x8a8_64) {
                        if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v10, 32)   <= 0x752f) {
                            return 61;
                        }
                    }
                }
            }
        }
        v3 = 0;
    } else {
        if (__builtin_expect(!!(v7), 1)) {
            v2 = NULL;
            goto L_b23;
        }
        v3 = 0;
    }
L_b10:
    v11 = (struct s_1426c0b70_34 *)sub_144fc0920(v2->f0x9c_32);
    if (v11 != NULL) {
        v12 = v11->f0xe0_32;
        if (((uint8_t)v12 & 0x40) != 0) {
            return 3;
        }
        if ((v12 & 0xa) == 2) {
            return 47;
        }
    }
    if (v3 != 0) goto L_b24;
L_b23:
    if ((uint8_t)sub_144ef6160(a2) != 0) {
        return 0;
    }
L_b24:
    if ((uint8_t)sub_1426c1a10(this) == 0) {
        return ((uint32_t)this->f0xb3_8 >> 1) & 1;
    }
    if (v4 == 0) {
        return 37;
    }
    if (v5->f0x8a8_64 == (uint64_t)v2) {
        return ((uint32_t)this->f0xb3_8 >> 1) & 1;
    }
    if ((v5->f0x10_8 & 0x20) == 0) {
        v13 = NULL;
    } else {
        v13 = (void *)v5->f0x898_64;
    }
    if (v13 != v2) {
        return 46;
    }
    return ((uint32_t)this->f0xb3_8 >> 1) & 1;
}

int32_t class_14627d600::vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3)
{
    struct s_1426c0d30_32 *v1;
    uint32_t v2, v6, v7, v10, v11, v15, v16, v17, v21, v22, v23, v26, v27, v28;
    uint64_t v3, v5, v12, v18, v20;
    struct s_1426c0d30_38 *v4;
    uint8_t v8, v24;
    struct s_1426c0d30_36 *v9;
    struct s_1426c0d30_34 *v13;
    struct s_1426c0d30_33 *v14;
    struct s_1426c0d30_37 *v19;
    struct s_1426c0d30_35 *v25;

    a3->f0x0_32 = (uint8_t)sub_1426c1a10(this) != 0 ? (uint32_t)11 : 24;
    v1 = (struct s_1426c0d30_32 *)sub_145403e20(((struct class_14625ec90 *)(this)));
    if (v1 != NULL) {
        v2 = a2->f0x130_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (__builtin_expect(!!(v3 != 0x1ffff), 0)) {
            v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
            if (v4 == NULL) {
                v5 = 0;
            } else {
                v6 = v4->f0x30_32;
                v7 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                v5 = (((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0;
            }
        } else {
            v5 = 0;
        }
        if (v5 != (uint64_t)v1) {
            v8 = v1->f0x30_8;
            v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
            v10 = (uint32_t)(((uint64_t)v1 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
            a2->f0x130_32 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
        }
        sub_140888210(a3, v1);
    }
    v11 = this->f0x130_32;
    v12 = (uint64_t)v11 & 0x1ffff;
    if (v12 == 0x1ffff) {
        v13 = NULL;
    } else {
        v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
        if (v14 == NULL) {
            v13 = NULL;
        } else {
            v15 = v14->f0x30_32;
            v16 = *(uint32_u *)(v14->f0x28_64 + (v12 << 2));
            v13 = (struct s_1426c0d30_34 *)((((v11 >> 22) ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v15) ^ v15)) == 0 ? v14->f0x8_32 * (uint32_t)v12 + v14->f0x0_64 : 0);
        }
    }
    v17 = a2->f0x118_32;
    v18 = (uint64_t)v17 & 0x1ffff;
    if (__builtin_expect(!!(v18 != 0x1ffff), 0)) {
        v19 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3))));
        if (v19 == NULL) {
            v20 = 0;
        } else {
            v21 = v19->f0x30_32;
            v22 = *(uint32_u *)(v19->f0x28_64 + (v18 << 2));
            v20 = (((v17 >> 22) ^ ((v22 >> 17) & 0x3ff)) | ((v22 & v21) ^ v21)) == 0 ? v19->f0x8_32 * (uint32_t)v18 + v19->f0x0_64 : 0;
        }
    } else {
        v20 = 0;
    }
    if (__builtin_expect(!!(v20 != (uint64_t)v13), 0)) {
        if (v13 == NULL) {
            v23 = 0x1ffff;
        } else {
            v24 = v13->f0x30_8;
            v25 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v24 << 3))));
            v26 = (uint32_t)(((uint64_t)v13 - v25->f0x0_64) / v25->f0x8_32) & 0x1ffff;
            v23 = (((uint32_t)v24 & 0x1f) << 17) | v26 | ((*(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2)) << 5) & 0xffc00000);
        }
        a2->f0x118_32 = v23;
    }
    if (sub_145245780(((struct class_14626b050 *)(this))) == 0) {
        v27 = a2->f0x16c_32;
    } else {
        a2->f0xe3_8 = a2->f0xe3_8 | 4;
        v27 = a2->f0x16c_32 | 4;
    }
    v28 = v27 | 0x40;
    a2->f0x16c_32 = v28;
    return v28;
}

int32_t class_14627d600::vf86(struct s_1400016d0_33 *a2)
{
    uint64_t v1, v3, v7, v8, v10, v17, v21, v22;
    uint32_t v2, v5, v6, v9, v12, v13, v16, v19, v20, v24;
    struct s_1426c0fd0_32 *v4;
    struct s_1426c0fd0_38 *v11;
    void *v14, *v15;
    struct s_1426c0fd0_33 *v18;
    struct s_1426c0fd0_34 *v23;
    struct s_1426c0fd0_36 *v25;
    struct s_1426c0fd0_37 *v26;

    v1 = ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
    if ((uint32_t)v1 > 7) {
        return v1;
    }
    v2 = this->f0xf0_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return 197;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        return 197;
    }
    v5 = v4->f0x30_32;
    v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    v7 = (((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0;
    if (((v7 == (uint64_t)a2) | (v7 == 0)) != 0) {
        return 197;
    }
    if ((uint8_t)sub_1426c1850(this, a2) != 0) {
        return 1;
    }
    if (__builtin_expect(!!(this->f0x135_8 == 0), 0)) {
        v8 = ((uint64_t)(sub_145403e20(((struct class_14625ec90 *)(this)))));
        if (v8 != 0 && *(uint8_t *)(v8 + 48) == 2 && (uint8_t)(*(uint8_t *)(v8 + 250) - 9) > 2) {
            v9 = this->f0x130_32;
            v10 = (uint64_t)v9 & 0x1ffff;
            if (v10 == 0x1ffff) {
                return 482;
            }
            v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
            if (v11 == NULL) {
                return 482;
            }
            v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
            if (((v12 >> 17) & 0x3ff) != v9 >> 22) {
                return 482;
            }
            v13 = v11->f0x30_32;
            if ((v12 & v13) != v13) {
                return 482;
            }
            v14 = (void *)v11->f0x0_64;
            if (v14 == NULL) {
                return 482;
            }
            v15 = ((char *)(v14)) + (uint32_t)v10 * v11->f0x8_32;
            if (*(uint8_t *)(((char *)(v15)) + 48) != 3) {
                return 482;
            }
            if ((uint8_t)sub_143018dd0(a2->f0x9c_32, *(uint32_u *)(((char *)(v15)) + 156)) == 0) {
                return 482;
            }
        }
    }
    if ((uint8_t)sub_1426c1900(this, a2) != 0) {
        return 1;
    }
    v16 = this->f0xf4_32;
    v17 = (uint64_t)v16 & 0x1ffff;
    if (v17 != 0x1ffff) {
        v18 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
        if (v18 != NULL) {
            v19 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
            if (((v19 >> 17) & 0x3ff) == v16 >> 22) {
                v20 = v18->f0x30_32;
                if ((v19 & v20) == v20) {
                    v21 = v18->f0x0_64;
                    if (v21 != 0) {
                        v22 = (uint32_t)v17 * v18->f0x8_32;
                        v23 = (struct s_1426c0fd0_34 *)sub_144dd7540(a2->f0x9c_32);
                        if (v23 != NULL && v23->f0x898_64 == v21 + v22) {
                            return 1;
                        }
                    }
                }
            }
        }
    }
    v24 = *(uint32_u *)(sub_144e59150(a2->f0x9c_32) + 60);
    if ((uint8_t)sub_140625170(v24) == 0) {
        return 157;
    }
    v25 = (struct s_1426c0fd0_36 *)sub_145403e20(((struct class_14625ec90 *)(this)));
    if (v25 == NULL || v25->f0x30_8 != 2) {
        return 157;
    }
    v26 = (struct s_1426c0fd0_37 *)v25->f0x20_64;
    if ((uint8_t)sub_1401140d0(((struct s_14006bfa0_0 *)(v26)), v25->f0x9c_32) != 0) {
        return 1;
    }
    if (v26 != NULL && (v26->f0x413_8 & 0x88) != 0) {
        if ((v26->f0x407_8 & 8) != 0) {
            return 1;
        }
    }
    return 157;
}

int32_t class_14627d600::vf97(struct s_1400016d0_33 *a2)
{
    struct s_1426c1280_32 *v1;
    struct s_1452b35c0_0 *v2;
    struct s_1426c1280_33 *v3;
    struct s_1426c1280_34 *v4;
    struct s_1426c1280_35 *v5;
    uint64_t local_40;
    uint8_t local_38[32];

    if (a2 == NULL) {
        sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
        return 7;
    }
    if ((uint8_t)sub_144ef6160(a2) == 0) {
        sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
        return 7;
    }
    v1 = (struct s_1426c1280_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v1 == NULL) {
        sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
        return 7;
    }
    v2 = (struct s_1452b35c0_0 *)sub_144f20050(a2->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_1426c1280_33 *)sub_1452b35c0(v2, v1);
        if (v3 != NULL) {
            v3->f0x1b8_32 = *(uint32_u *)&g_14abbef40;
        }
    }
    v4 = (struct s_1426c1280_34 *)sub_145403e20(((struct class_14625ec90 *)(this)));
    if (v4 == NULL || v4->f0x30_8 != 2) {
        sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
        return 7;
    }
    if ((uint8_t)sub_1401140d0(((struct s_14006bfa0_0 *)(v4->f0x20_64)), v4->f0x9c_32) != 0) {
        v5 = (struct s_1426c1280_35 *)sub_140d01e10(v1->f0x9c_32);
        if (v5 != NULL && v5->f0x5de3_8 == 0) {
            *(ptr_u *)local_38 = &local_40;
            *(ptr_u *)&local_38[8] = (void *)sub_1426c1a00;
            local_40 = (uint64_t)v5;
            *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_38[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
        }
    }
    sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
    return 7;
}

int8_t class_14627d600__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477b7d28;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477b7d2c;
    return 1;
}

uint128_t class_14627d600__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477b7d0c, *(float_u *)&g_1477b7d14);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

uint64_t class_14627d600::vf120(struct s_1400016d0_33 *a2)
{
    bool v1;
    uint8_t v2, v4, v6, v8, v9;
    uint64_t v3, v5, v12, v20, v21;
    struct s_1426c13d0_32 *v7;
    struct s_1426c13d0_34 *v10;
    uint32_t v11, v14, v15, v19, v22;
    struct s_1426c13d0_35 *v13;
    void *v16, *v17;
    struct s_1426c13d0_36 *v18;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58[16];

    v1 = a2 == NULL;
    if (v1) {
        v2 = 0;
    } else if ((uint8_t)sub_1426c1850(this, a2) == 0) {
        v2 = 0;
    } else {
        v3 = ((uint64_t)(sub_145403e20(((struct class_14625ec90 *)(this)))));
        v2 = 1;
        if (v3 != 0 && *(uint8_t *)(v3 + 48) == 2) {
            v4 = *(uint8_t *)(v3 + 250);
            if (__builtin_expect(!!(v4 <= 6 && ((uint32_t)98 >> ((uint32_t)v4 & 0x1f)) & 1), 0)) {
                return v4;
            }
        }
    }
    v5 = sub_1426c1900(this, a2);
    if (__builtin_expect(!!((uint8_t)v5 != 0), 0)) {
        return v5;
    }
    if (__builtin_expect(!!(this->f0x136_8 == 1), 1)) {
        v6 = this->f0x134_8;
        v5 = (v5 & 0xffffffffffffff00) | v6;
        if (v2 == 0) {
            if (v6 != 0) {
                return v5;
            }
        } else if (v6 == 0) {
            return v5;
        }
        return v5;
    }
    if (!v1) {
        v7 = (struct s_1426c13d0_32 *)sub_144ef6110(a2->f0x9c_32);
        if (v7 == NULL) {
            v8 = 0;
            v5 = (uint64_t)v7;
        } else {
            v5 = ((uint64_t)(sub_144f81f90(v7->f0x128_32)));
            v8 = v5 != 0;
        }
        v9 = 1;
        if (__builtin_expect(!!(v2 == 0), 0)) {
            v10 = (struct s_1426c13d0_34 *)sub_145403e20(((struct class_14625ec90 *)(this)));
            if (v10 != NULL && v10->f0x30_8 == 2) {
                v5 = sub_144fc0b90(v10, a2);
                if ((uint8_t)v5 != 0) goto L_b22;
            }
            v11 = this->f0x130_32;
            v12 = (uint64_t)v11 & 0x1ffff;
            if (v12 != 0x1ffff) {
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
                if (v13 != NULL) {
                    v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
                    if (((v14 >> 17) & 0x3ff) == v11 >> 22) {
                        v15 = v13->f0x30_32;
                        if ((v14 & v15) == v15) {
                            v16 = (void *)v13->f0x0_64;
                            if (v16 != NULL) {
                                v17 = ((char *)(v16)) + (uint32_t)v12 * v13->f0x8_32;
                                if (__builtin_expect(!!(((v8 ^ 1) | (*(uint8_t *)(((char *)(v17)) + 48) != 3)) == 0), 1)) {
                                    v18 = (struct s_1426c13d0_36 *)sub_144ef6110(*(uint32_u *)(((char *)(v17)) + 156));
                                    if (v18 != NULL) {
                                        sub_1400f1800(v18->f0x128_32, local_58);
                                        sub_1400f1800(v7->f0x128_32, &local_5c);
                                        v19 = *(uint32_u *)local_58;
                                        if (v19 == local_5c) {
                                            v5 = v19;
                                            goto L_b22;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            v20 = ((uint64_t)(sub_145403e20(((struct class_14625ec90 *)(this)))));
            if (v20 == 0) goto L_1426c16af;
            if (*(uint8_t *)(v20 + 48) != 2 || (uint8_t)(*(uint8_t *)(v20 + 250) - 9) > 2) goto L_1426c16af;
            v5 = ((uint64_t)(sub_14026a8d0(a2, 0, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1)));
            v9 = v20 == v5;
        }
    L_b22:
        if ((v8 & v9) == 1) {
            v5 = ((uint64_t)(sub_145245780(((struct class_14626b050 *)(this)))));
            if (v5 == 0) {
                return v5;
            }
            v5 = ((uint64_t)(sub_144fc0590(*(uint32_u *)(v5 + 156))));
            if (v5 == 0) {
                return v5;
            }
            v21 = sub_140113ea0(v7);
            sub_1400f1800(v7->f0x128_32, &local_60);
            v22 = local_60;
            *(uint128_t *)local_58 = 0;
            sub_1401141c0(((struct s_1401141c0_0 *)(v5)), v22, (uint32_t)v21, 0, ((uint64_t)(local_58)));
            return (uint64_t)g_146161828;
        }
        if (v9 != 0) {
            return v5;
        }
    }
L_1426c16af:
    v5 = ((uint64_t)(sub_14060d320(((struct class_14626b050 *)(this)))));
    if (a2 != NULL) {
        return v5;
    }
    return v5;
}

float class_14627d600::vf122(struct s_1400016d0_33 *a2)
{
    if (this->f0x136_8 != 1) {
        return sub_14060d540(((struct class_1467149b0 *)(this)));
    }
    if (a2 != NULL) {
        if ((uint8_t)sub_1426c1850(this, a2) != 0) {
            return 10.0f;
        }
    }
    if (this->f0x134_8 != 0) {
        return 1.0f;
    }
    return 7.0f;
}

struct class_14627d600 *class_14627d600::vf140()
{
    struct s_1426c1730_16 *v1;
    uint32_t v2, v4, v6, v7, v12;
    uint64_t v3;
    struct s_1426c1730_32 *v5;
    void *v8, *v9;
    uint8_t v10;
    struct s_1426c1730_33 *v11;

    v1 = (struct s_1426c1730_16 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    ((struct class_14627d600 *)((struct class_14627d600 *)v1))->ctor();
    sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    v2 = this->f0x130_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = 0x1ffff;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v4 = 0x1ffff;
        } else {
            v6 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            if (((v6 >> 17) & 0x3ff) != v2 >> 22) {
                v4 = 0x1ffff;
            } else {
                v7 = v5->f0x30_32;
                if ((v6 & v7) != v7) {
                    v4 = 0x1ffff;
                } else {
                    v8 = (void *)v5->f0x0_64;
                    if (v8 == NULL) {
                        v4 = 0x1ffff;
                    } else {
                        v9 = ((char *)(v8)) + (uint32_t)v3 * v5->f0x8_32;
                        v10 = *(uint8_t *)(((char *)(v9)) + 48);
                        v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
                        v12 = (uint32_t)(((uint64_t)v9 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
                        v4 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
                    }
                }
            }
        }
    }
    v1->f0x130_32 = v4;
    v1->f0x134_8 = this->f0x134_8;
    v1->f0x135_8 = this->f0x135_8;
    v1->f0x136_8 = this->f0x136_8;
    return v1;
}

uint64_t class_14627d600__vf147(void)
{
    return (uint64_t)&g_1477b7cf8;
}

int8_t sub_1426c1850(struct class_14627d600 *a1, struct s_143018f50_1 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v7;
    struct s_1426c1850_32 *v3;
    struct s_1426c1850_33 *v6;

    v1 = a1->f0x130_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    if ((uint32_t)v2 * v3->f0x8_32 + v3->f0x0_64 == (uint64_t)a2) {
                        return 1;
                    }
                }
            }
        }
    }
    v6 = (struct s_1426c1850_33 *)sub_145403e20(((struct class_14625ec90 *)(a1)));
    if (v6 != NULL && v6->f0x30_8 == 2) {
        v7 = sub_143018f50(v6, a2, ((struct s_1400016d0_33 *)(sub_145245780(((struct class_14626b050 *)(a1))))));
        if ((uint8_t)v7 != 0) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_1426c1900(struct class_14627d600 *a1, struct s_1426c1900_1 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v10;
    struct s_1426c1900_32 *v3;
    void *v6;
    struct s_1426c1900_33 *v7;
    struct s_1426c1900_34 *v8;
    struct s_1426c1900_35 *v9;

    if (a2 == NULL) {
        return 0;
    }
    v1 = a1->f0xf0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 0;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    if (*(uint8_t *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32 + 48) != 3) {
        return 0;
    }
    v7 = (struct s_1426c1900_33 *)sub_145403e20(((struct class_14625ec90 *)(a1)));
    if (v7 == NULL || v7->f0x30_8 != 2) {
        return 0;
    }
    v8 = (struct s_1426c1900_34 *)sub_144e63d10(a2->f0x9c_32);
    if (v8 == NULL) {
        return 0;
    }
    if ((v8->f0xb79_8 & 8) != 0) {
        v9 = (struct s_1426c1900_35 *)sub_1450021b0(v8->f0x688_64);
        if (v9 != NULL && (void *)v9 == v7) {
            if (v9->f0x30_8 == 2) {
                return 1;
            }
        }
    }
    v10 = ((uint64_t)(sub_145001f10(v8, 0, 1)));
    return v10 == (uint64_t)v7;
}

struct s_1426c1a00_16 *sub_1426c1a00(void *a1)
{
    struct s_1426c1a00_16 *v1;

    v1 = ((struct s_1426c1280_35 *)(*(ptr_u *)a1));
    if (v1 != NULL) {
        v1->f0x5de3_8 = 1;
    }
    return v1;
}

int8_t sub_1426c1a10(struct class_14627d600 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v10, v11, v13, v14, v15;
    struct s_1426c1a10_32 *v3;
    void *v6, *v12;
    struct s_1426c1a10_33 *v7, *v9;
    uint8_t v8;

    v1 = a1->f0x130_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 0;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = ((struct s_140001440_32 *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32));
    v8 = *(uint8_t *)(((char *)((void *)v7)) + 48);
    v9 = v8 == 3 ? v7 : NULL;
    if (v8 == 2) {
        v10 = sub_144eb3780(v7->f0x9c_32);
        if (v10 != 0) {
            v9 = (struct s_1426c1a10_33 *)sub_14503f360(((struct s_1404e0980_0 *)(v10 + 64)));
        }
    }
    if (v9 != NULL) {
        v11 = sub_144f3aef0(v9->f0x9c_32);
        if (v11 != 0) {
            v12 = (void *)(v11 + 1232);
            v13 = ((uint64_t)(sub_14525b1e0(v12, 31)));
            if (v13 == ((uint64_t)(sub_145245780(((struct class_14626b050 *)(a1)))))) {
                v14 = sub_14068e100(v12, 31);
                v15 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v14, 31);
                if ((uint32_t)v15 < 5000) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
