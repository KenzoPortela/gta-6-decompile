#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a9940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_14006abe0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/system/system_14011ca70.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1c40.h"
#include "americas/src/sub_story/game/peds/peds_1403d1e90.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1f30.h"
#include "americas/src/sub_story/game/task/ai_140500c20.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/streaming/streaming_1408faca0.h"
#include "americas/src/sub_story/game/control/control_1409f27c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb74c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"
#include "americas/src/sub_story/game/renderer/renderer_141992750.h"
#include "americas/src/sub_story/game/camera/camera_141b8fa10.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ed25e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/text/text_144fc0fb0.h"
#include "americas/src/sub_story/game/audio/audio_144fc2d80.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"
#include "americas/src/sub_story/game/renderer/renderer_145403e20.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b62f40.h"

struct class_1462684d0 *class_1462684d0::ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3)
{
    uint128_t local_48;
    uint8_t local_38[24];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_1462684d0_vtbl *)((void *)&g_1462684d0));
    this->f0x10_32 = 464;
    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_48, local_38);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_38, a2, a3);
    return this;
}

int8_t class_146284830__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477b8f20;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477b8f24;
    return 1;
}

uint128_t class_146284830__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477b8f04, *(float_u *)&g_1477b8f0c);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

int32_t class_146267f60::vf55(void *a2)
{
    struct s_1426a9a00_32 *v1;
    struct s_1406b8d70_0 *v2;

    v1 = (struct s_1426a9a00_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v1 == NULL) {
        return ((uint32_t)this->f0xb3_8 >> 1) & 1;
    }
    if (v1 == a2) {
        return 69;
    }
    v2 = (struct s_1406b8d70_0 *)sub_144fab120(v1->f0x9c_32);
    if (v2 != NULL) {
        if ((uint8_t)sub_141b91f30(v2) != 0) {
            return 30;
        }
    }
    return ((uint32_t)this->f0xb3_8 >> 1) & 1;
}

void class_146267f60::vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3)
{
    struct s_1426a9a60_32 *v1;
    uint32_t v2, v6, v7, v10, v13, v17, v18;
    uint64_t v3, v5, v14, v16, v20;
    struct s_1426a9a60_35 *v4;
    uint8_t v8;
    struct s_1426a9a60_34 *v9;
    struct s_145b631e0_0 *v11;
    struct s_1426a9a60_33 *v12;
    struct s_1426a9a60_37 *v15;
    struct s_1426a9a60_36 *v19;

    v1 = (struct s_1426a9a60_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v1 == NULL) {
        return;
    }
    v2 = a2->f0x118_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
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
    if (__builtin_expect(!!(v5 != (uint64_t)v1), 0)) {
        v8 = v1->f0x30_8;
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
        v10 = (uint32_t)(((uint64_t)v1 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        a2->f0x118_32 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
    }
    a2->f0xe0_64 = (a2->f0xe0_64 & 0xfffffffff5fdffff) | 0xa000000;
    v11 = (struct s_145b631e0_0 *)this->vf94();
    if (__builtin_expect(!!(v11 != NULL), 0)) {
        if ((uint8_t)sub_145b631e0(v11, v1) != 0) {
            a3->f0x0_32 = 1;
            a2->f0x16c_8 = a2->f0x16c_8 | 2;
            sub_140886cc0(a3, v1); return;
        }
    }
    if (__builtin_expect(!!(((uint64_t)(sub_141992810(v1))) != (uint64_t)v11), 1)) {
        a3->f0x0_32 = 13;
        sub_140886cc0(a3, v1); return;
    }
    a3->f0x0_32 = 20;
    v12 = (struct s_1426a9a60_33 *)sub_1414fc240(v1->f0x9c_32, 0);
    if (v12 == NULL) {
        sub_140886cc0(a3, v1); return;
    }
    if (v12->f0x30_8 != 2) {
        sub_140886cc0(a3, v1); return;
    }
    v13 = a2->f0x130_32;
    v14 = (uint64_t)v13 & 0x1ffff;
    if (v14 != 0x1ffff) {
        v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
        if (v15 == NULL) {
            v16 = 0;
        } else {
            v17 = v15->f0x30_32;
            v18 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
            v16 = (((v13 >> 22) ^ ((v18 >> 17) & 0x3ff)) | ((v18 & v17) ^ v17)) == 0 ? v15->f0x8_32 * (uint32_t)v14 + v15->f0x0_64 : 0;
        }
    } else {
        v16 = 0;
    }
    if (v16 != (uint64_t)v12) {
        v19 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe7d0));
        v20 = (uint32_t)(((uint64_t)v12 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
        a2->f0x130_32 = v20 + ((*(uint32_u *)(v19->f0x28_64 + (v20 << 2)) << 5) & 0xffc00000) + 0x40000;
    }
    sub_140888210(a3, v12);
    sub_140886cc0(a3, v1); return;
}

int8_t class_146267f60__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477b2d60;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477b2d64;
    return 1;
}

uint128_t class_146267f60__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477b2d44, *(float_u *)&g_1477b2d4c);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

int8_t class_146267f60__vf162(uint64_t a1, struct s_1426a9d20_1 *a2)
{
    uint64_t v1, v2, v3;

    v1 = sub_144f3aef0(a2->f0x9c_32);
    if (v1 != 0) {
        v2 = sub_1450e52e0(((void *)(v1 + 16)), 0);
        v3 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v2, 0);
        if ((uint32_t)v3 < 0x7530) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_1426a9d60(struct s_1426a9d60_0 *a1, struct s_1426a9d60_1 *a2)
{
    uint64_t rbx;
    uint32_t v1, v2, v5, v6;
    uint64_t v3, v7, v8;
    struct s_1426a9d60_32 *v4;

    v1 = (rbx & 0xffffffffffffff00) | a1->f0x112_8;
    if ((uint8_t)sub_1409f2bb0(v1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144fc30b0(v1) != 0 || a1->f0x10_32 != a2->f0x10_32) {
        return 0;
    }
    v2 = a1->f0xf0_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 != NULL) {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v7 = (((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0;
            v8 = VCALL(a2, 57)(a2);
            return v7 == v8;
        }
    }
    v7 = 0;
    v8 = VCALL(a2, 57)(a2);
    return v7 == v8;
}

int32_t sub_1426a9e20(void)
{
    return 243;
}

int32_t class_1462684d0::vf55(void *a2)
{
    uint32_t v1;
    struct s_1426a9e30_32 *v2;
    struct s_1406b8d70_0 *v3;

    if (this->vf94() == 0) {
        v1 = 4;
    } else {
        v2 = (struct s_1426a9e30_32 *)sub_145245780(((struct class_14626b050 *)(this)));
        if (v2 == NULL) {
            return ((uint32_t)this->f0xb3_8 >> 1) & 1;
        }
        if (__builtin_expect(!!(v2 == a2), 1)) {
            return 69;
        }
        v3 = (struct s_1406b8d70_0 *)sub_144fab120(v2->f0x9c_32);
        if (v3 != NULL) {
            if ((uint8_t)sub_141b91f30(v3) != 0) {
                return 30;
            }
        }
        v1 = ((uint32_t)this->f0xb3_8 >> 1) & 1;
    }
    return v1;
}

void class_1462684d0::vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3)
{
    struct s_1426a9eb0_32 *v1;
    uint32_t v2, v6, v7, v10;
    uint64_t v3, v5;
    struct s_1426a9eb0_34 *v4;
    uint8_t v8;
    struct s_1426a9eb0_33 *v9;

    a3->f0x0_32 = 1;
    a2->f0x16c_8 = a2->f0x16c_8 | 2;
    v1 = (struct s_1426a9eb0_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v1 == NULL) {
        return;
    }
    v2 = a2->f0x118_32;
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
        a2->f0x118_32 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
    }
    a2->f0xe0_64 = (a2->f0xe0_64 & 0xfffffffff7fdffff) | 0x8000000;
    sub_140886cc0(a3, v1);
    a2->f0x16c_8 = a2->f0x16c_8 | 1;
    return;
}

int32_t class_1462684d0::vf86(struct s_1400016d0_33 *a2)
{
    uint64_t v1, v3, v14;
    uint32_t v2, v6, v7;
    struct s_1426a9ff0_33 *v4, *v9;
    struct s_1426a9ff0_32 *v5;
    void *v8;
    struct s_1426a9ff0_34 *v10;
    uint8_t v11;
    struct s_1426a9ff0_35 *v12;
    struct s_1426a9ff0_36 *v13;

    v1 = ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
    if ((uint32_t)v1 > 7) {
        return v1;
    }
    v2 = this->f0xf0_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v6 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            if (((v6 >> 17) & 0x3ff) != v2 >> 22) {
                v4 = NULL;
            } else {
                v7 = v5->f0x30_32;
                if ((v6 & v7) != v7) {
                    v4 = NULL;
                } else {
                    v8 = (void *)v5->f0x0_64;
                    if (v8 == NULL) {
                        v4 = NULL;
                    } else {
                        v9 = ((struct s_14006abe0_32 *)(((char *)(v8)) + (uint32_t)v3 * v5->f0x8_32));
                        v4 = *(uint8_t *)(((char *)((void *)v9)) + 48) == 3 ? v9 : NULL;
                    }
                }
            }
        }
    }
    if (v4 == NULL && (this->f0x112_8 & 4) == 0) {
        return 333;
    }
    if ((void *)v4 == a2) {
        v1 = 197;
    } else {
        v10 = (struct s_1426a9ff0_34 *)sub_144fdf400(a2->f0x9c_32);
        if (v10 == NULL) {
            if (v4 == NULL) {
                return 333;
            }
        } else {
            v11 = v10->f0xd48_8 & 1;
            v1 = v11 != 0 ? (uint32_t)184 : 333;
            if (v4 == NULL) {
                return v1;
            }
            if (v11 != 0) {
                return v1;
            }
        }
        v12 = (struct s_1426a9ff0_35 *)sub_145403e20(((struct class_14625ec90 *)(this)));
        if (v12 != NULL && v12->f0x30_8 == 3) {
            if ((uint8_t)sub_144e72540(v12->f0x9c_32) != 0) {
                return 332;
            }
        }
        v13 = (struct s_1426a9ff0_36 *)sub_1451e6790(v4->f0x9c_32);
        if (v13 != NULL) {
            if ((uint8_t)sub_1403d1e90(((struct s_140327dc0_0 *)(v13->f0x10_64)), a2) != 0) {
                return 348;
            }
        }
        if ((uint8_t)sub_1400825f0(a2) != 0) {
            v14 = sub_144ef6280(a2->f0x9c_32);
            if (v14 != 0) {
                if ((*(uint8_t *)(v14 + 28) & 2) != 0 || (*(uint8_t *)(v14 + 168) & 2) != 0) {
                    return 349;
                }
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_144e72530(v4->f0x9c_32) != 0), 1)) {
            if (v4->f0xa0_32 != a2->f0xa0_32) {
                return 250;
            }
        }
        v1 = 1;
    }
    return v1;
}

uint64_t class_1462684d0::vf94()
{
    struct s_1426aa1b0_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_1426aa1b0_32 *)this->vt->vf62(this);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v2 = v1->f0x9c_32;
        if ((uint8_t)sub_144ed25e0(v2) != 0) {
            v3 = ((uint64_t)(sub_144fc0fb0(v1->f0x30_8, v2)));
            if (v3 != 0) {
                return v3;
            }
        }
    }
    return (uint64_t)v1;
}

void *class_1462684d0__vf99(uint64_t a1, struct s_1426aa200_1 *a2)
{
    void *v1;

    v1 = (void *)sub_144f3aef0(a2->f0x9c_32);
    if (v1 == NULL) {
        return v1;
    }
    return ((void *)(sub_145478af0(((char *)(v1)) + 16, 0, *(uint32_u *)&g_14abbef40)));
}

int8_t class_1462684d0__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477b2e18;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477b2e1c;
    return 1;
}

uint128_t class_1462684d0__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477b2dfc, *(float_u *)&g_1477b2e04);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

struct class_1462684d0 *class_1462684d0::vf140()
{
    struct class_1462684d0 *v1;

    v1 = (struct class_1462684d0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_1462684d0 *)(v1))->ctor_2();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}

uint64_t class_1462684d0__vf147(void)
{
    return (uint64_t)&g_1477b2de8;
}

struct class_1462684d0 *class_1462684d0::ctor_2()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_1462684d0_vtbl *)((void *)&g_1462684d0));
    this->f0x10_32 = 464;
    return this;
}
