#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1426c5e90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140113b50.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1f30.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/task/ai_14068e100.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/script/script_140886620.h"
#include "americas/src/sub_story/game/text/text_1408866d0.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/renderer/renderer_140b68850.h"
#include "americas/src/sub_story/game/frontend/frontend_140da3300.h"
#include "americas/src/sub_story/game/peds/peds_1410381a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1b30.h"
#include "americas/src/sub_story/game/control/control_1426b9410.h"
#include "americas/src/sub_story/game/task/ai_1426c6660.h"
#include "americas/src/sub_story/game/scene/scene_14296bb30.h"
#include "americas/src/sub_story/game/peds/peds_143015e70.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"
#include "americas/src/sub_story/game/vfx/vfx_14525ad80.h"
#include "americas/src/sub_story/game/renderer/renderer_145403e20.h"

int32_t class_146271d20::vf55(struct s_1400016d0_33 *a2)
{
    struct s_143015e70_0 *v1;
    struct s_1410381a0_0 *v2;
    uint64_t v3, v7, v9, v10;
    uint32_t v4;
    struct s_1426c5e90_32 *v5;
    bool v6;
    void *v8;
    uint32_t local_3c;

    v1 = (struct s_143015e70_0 *)sub_140886620(((struct class_1467149b0 *)(this)));
    v2 = (struct s_1410381a0_0 *)sub_1426c6660(this);
    if (v2 != NULL) {
        local_3c = 0;
        if ((uint8_t)sub_1410381a0(v2, v1, &local_3c) == 0) {
            return 28;
        }
    }
    v3 = ((uint64_t)(sub_1408866d0(this)));
    if (a2 == NULL) {
        if ((uint8_t)sub_1426c65b0(this) != 0) {
            return 37;
        }
    } else {
        v4 = a2->f0x9c_32;
        v5 = (struct s_1426c5e90_32 *)sub_144dd7540(v4);
        v6 = v5 == NULL;
        if (__builtin_expect(!!((v6 | (v3 == 0)) == 0 && v5->f0x8f8_64 == v3), 0)) {
            v7 = sub_144f3aef0(v4);
            if (v7 != 0) {
                v8 = (void *)(v7 + 1232);
                if (((uint64_t)(sub_14525b1e0(v8, 32))) == (uint64_t)v1) {
                    v9 = sub_14068e100(v8, 32);
                    if ((uint32_t)v9 != 0) {
                        if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v9, 32)   <= 0x752f) {
                            return 61;
                        }
                    }
                }
            }
        }
        if ((uint8_t)sub_144ef6160(a2) != 0) {
            return 0;
        }
        if ((uint8_t)sub_1426c65b0(this) == 0) {
            return ((uint32_t)this->f0xb3_8 >> 1) & 1;
        }
        if (v6) {
            return 37;
        }
        if (v5->f0x8f8_64 == v3) {
            return ((uint32_t)this->f0xb3_8 >> 1) & 1;
        }
        if ((v5->f0x11_8 & 8) == 0) {
            v10 = 0;
        } else {
            v10 = v5->f0x8e8_64;
        }
        if (v10 != v3) {
            return 46;
        }
    }
    return ((uint32_t)this->f0xb3_8 >> 1) & 1;
}

uint64_t class_146271d20::vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3, void *a4)
{
    struct s_1426c6010_32 *v1;
    uint32_t v2, v6, v7, v10, v12, v16, v17, v20;
    uint64_t v3, v5, v13, v15, v21;
    struct s_1426c6010_36 *v4;
    uint8_t v8, v18;
    struct s_1426c6010_34 *v9;
    struct s_1426c6010_33 *v11;
    struct s_1426c6010_37 *v14;
    struct s_1426c6010_35 *v19;

    a3->f0x0_32 = (uint8_t)sub_1426c65b0(this) != 0 ? (uint32_t)11 : 24;
    v1 = (struct s_1426c6010_32 *)sub_140da3560(((struct class_1467149b0 *)(this)));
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
    v11 = (struct s_1426c6010_33 *)sub_1426c6660(this);
    if (__builtin_expect(!!(v11 != NULL), 0)) {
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
        if (v15 != (uint64_t)v11) {
            v18 = v11->f0x30_8;
            v19 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v18 << 3))));
            v20 = (uint32_t)(((uint64_t)v11 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
            a2->f0x118_32 = (((uint32_t)v18 & 0x1f) << 17) | v20 | ((*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) << 5) & 0xffc00000);
        }
        a2->f0xe3_8 = a2->f0xe3_8 | 0x10;
        if (v11 == a4) {
            a2->f0x16c_8 = a2->f0x16c_8 | 1;
        }
    }
    a2->f0x16c_8 = a2->f0x16c_8 | 0x40;
    v21 = sub_140886620(((struct class_1467149b0 *)(this)));
    if (v21 != 0) {
        a2->f0x16c_8 = a2->f0x16c_8 | 4;
    }
    return v21;
}

int32_t class_146271d20::vf86(struct s_1400016d0_33 *a2)
{
    uint64_t v1, v4;
    struct s_144fe0120_0 *v2;
    uint32_t v3, v6, v7;
    struct s_1426c6260_32 *v5;
    void *v8;

    v1 = ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
    if ((uint32_t)v1 > 7) {
        return v1;
    }
    v2 = (struct s_144fe0120_0 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v2 == NULL) {
        v1 = 333;
    } else {
        if ((uint8_t)sub_144fe0120(v2, a2, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
            return 91;
        }
        v3 = this->f0xf4_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 == 0x1ffff) {
            return 158;
        }
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            return 158;
        }
        v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
        if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
            v1 = 158;
        } else {
            v7 = v5->f0x30_32;
            if ((v6 & v7) != v7) {
                v1 = 158;
            } else {
                v8 = (void *)v5->f0x0_64;
                if (v8 == NULL) {
                    v1 = 158;
                } else {
                    v1 = *(uint8_t *)(((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32 + 48) == 3 ? (uint32_t)1 : 158;
                }
            }
        }
    }
    return v1;
}

int8_t class_146271d20__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477b5658;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477b565c;
    return 1;
}

uint128_t class_146271d20__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477b563c, *(float_u *)&g_1477b5644);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

uint128_t class_146271d20::vf120(uint64_t a2)
{
    uint32_t v1, v4, v5, v11;
    uint64_t v2, v6, v7, v13;
    struct s_1426c6390_32 *v3;
    bool v8, v14;
    uint8_t v9;
    struct s_1426c6390_33 *v10;
    struct s_1426c6390_34 *v12;
    uint128_t v15, v16;

    v1 = this->f0x130_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = v3->f0x0_64;
                    if (v6 != 0) {
                        v7 = (uint32_t)v2 * v3->f0x8_32;
                        v8 = v6 + v7 == a2;
                        v9 = v8;
                        goto L_b13;
                    }
                }
            }
        }
    }
    v10 = (struct s_1426c6390_33 *)sub_145403e20(((struct class_14625ec90 *)(this)));
    if (v10 == NULL) {
        v9 = 0;
    } else if (v10->f0x30_8 != 3) {
        v9 = 0;
    } else {
        v11 = v10->f0x9c_32;
        if ((uint8_t)sub_144ed25d0(v11) == 0) {
            v9 = 0;
        } else {
            v12 = (struct s_1426c6390_34 *)sub_144fc0920(v11);
            if (v12 == NULL) {
                v9 = 0;
            } else {
                v13 = ((uint64_t)(sub_140113b50(v12->f0x14_32, ((void *)(v12->f0x18_64)))));
                v14 = v13 == a2;
                v9 = v14;
            }
        }
    }
L_b13:
    if (a2 == 0) {
        ((struct s_14060d320_16 * (*)(FD_ANYARGS))sub_14060d320)(this,   &v15);
        v16 = insert128(0x41200000, as_u32(f32_max_x86(10.0f, as_f32((uint32_t)v15))), 0, 32);
    } else {
        if (v9 == 0) {
            return ((uint128_t)(sub_14060d320(((struct class_14626b050 *)(this)))));
        }
        v16 = 0x41200000;
    }
    return v16;
}

struct class_146271d20 *class_146271d20::vf140()
{
    struct class_146271d20 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_1426c6490_32 *v4;
    struct s_1426c6550_1 *v7;

    v1 = (struct class_146271d20 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    ((struct class_146271d20 *)(v1))->ctor();
    sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    v2 = this->f0x130_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 != NULL) {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v7 = (struct s_1426c6550_1 *)((((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0);
            sub_1426c6550(v1, v7);
            return v1;
        }
    }
    v7 = NULL;
    sub_1426c6550(v1, v7);
    return v1;
}

uint64_t class_146271d20__vf147(void)
{
    return (uint64_t)&g_1477b5628;
}

void sub_1426c6550(struct class_146271d20 *a1, struct s_1426c6550_1 *a2)
{
    uint32_t v1, v4;
    uint8_t v2;
    struct s_1426c6550_32 *v3;

    if (a2 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = a2->f0x30_8;
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x130_32 = v1;
    return;
}

int8_t sub_1426c65b0(struct class_146271d20 *a1)
{
    struct s_1426c65b0_32 *v1, *v5;
    uint32_t v2, v4;
    struct s_1426c65b0_33 *v3;
    uint64_t v6, v8, v9, v10;
    void *v7;

    v1 = (struct s_1426c65b0_32 *)sub_1426c6660(a1);
    if (v1 == NULL || v1->f0x30_8 != 3) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1426c65b0_33 *)sub_144f03110(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v5 = (struct s_1426c65b0_32 *)sub_14296bb30(v3->f0x8_64);
        v4 = *(uint32_u *)((v5 != NULL ? (uint64_t)v5 : (uint64_t)v1) + 156);
    }
    v6 = sub_144f3aef0(v4);
    if (v6 != 0) {
        v7 = (void *)(v6 + 1232);
        v8 = ((uint64_t)(sub_14525b1e0(v7, 31)));
        if (v8 == sub_140886620(((struct class_1467149b0 *)(a1)))) {
            v9 = sub_14068e100(v7, 31);
            v10 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v9, 31);
            if ((uint32_t)v10 < 5000) {
                return 1;
            }
        }
    }
    return 0;
}
