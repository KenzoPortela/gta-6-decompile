#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14431a990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400763f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/streaming/streaming_14030bd00.h"
#include "americas/src/sub_story/game/control/control_140bdcb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140bdcb10.h"
#include "americas/src/sub_story/game/peds/peds_140d8a6f0.h"
#include "americas/src/sub_story/game/camera/camera_140f05120.h"
#include "americas/src/sub_story/game/task/ai_1412f13b0.h"
#include "americas/src/sub_story/game/network/network_141912320.h"
#include "americas/src/sub_story/game/audio/audio_141f87b50.h"
#include "americas/src/sub_story/game/frontend/frontend_142240da0.h"
#include "americas/src/sub_story/game/peds/peds_142c25ee0.h"
#include "americas/src/sub_story/game/peds/peds_142c3ce30.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"
#include "americas/src/sub_story/game/peds/peds_142daff70.h"
#include "americas/src/sub_story/game/peds/peds_142daffb0.h"
#include "americas/src/sub_story/game/animation/animation_1436608d0.h"
#include "americas/src/sub_story/game/network/network_143670110.h"
#include "americas/src/sub_story/game/network/network_143680dc0.h"
#include "americas/src/sub_story/game/animation/animation_143684fc0.h"
#include "americas/src/sub_story/game/network/network_14431a960.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"
#include "americas/src/sub_story/game/network/network_1452d2330.h"

uint64_t class_1465c5d80::vf1(void *a2)
{
    struct s_14431a990_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    if (a2 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x30141933)   == 0) {
        return 0;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1465c5a00 *)((struct class_1465c5a00 *)v10))->ctor(this, a2);
            return (uint64_t)v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int8_t class_1465c5d80__vf5(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xb1094316) | (a2 == 0x3ba834ba);
}

void *class_1465c5d80__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x3ba834ba;
    return a2;
}

struct class_1465c5a00 *class_1465c5a00::ctor(struct class_1465c5d80 *a2, void *a3)
{
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1465c5a00_vtbl *)((void *)&g_1465c5a00));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0xbf80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 6;
    sub_141912320(((struct s_14043a470_0 *)(((char *)((void *)this)) + 88)), 7);
    return this;
}

int8_t class_1465c5a00__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x2bac037e) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x8350747e) | (a2 == 0xe0584f98);
    }
    return v1;
}

void *class_1465c5a00__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x2bac037e;
    return a2;
}

struct class_1465c5a00 *class_1465c5a00::vf3(uint32_t a2)
{
    struct s_14431ab00_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

struct s_1400535c0_34 *class_1465c5a00::vf8()
{
    struct s_14431abd0_16 *v1;

    v1 = (struct s_14431abd0_16 *)sub_1422421d0(((struct class_14647ba30 *)(this)));
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0x2bac037e)   != 0) {
            sub_14431ac20(((struct s_14016e410_0 *)(v1)));
        }
    }
    return v1;
}

uint64_t class_1465c5a00::vf12()
{
    this->f0x30_32 = *(uint32_u *)&g_14abbef40;
    return ((uint64_t)(sub_14431ac20(((struct s_14016e410_0 *)(this)))));
}

void *sub_14431ac20(struct s_140bdcb40_0 *a1)
{
    uint64_t local_20;
    uint64_t local_18;

    local_18 = 0;
    local_20 = ((uint64_t)(sub_140bdcb00(a1, ((uint64_t)(sub_14431ac60)), 0, &local_18)));
    return (void *)sub_140bdcb40(a1, &local_20);
}

int8_t sub_14431ac60(struct s_14431ac60_0 *a1)
{
    struct s_14431ac60_32 *v1;
    struct s_14431ac60_33 *v2;
    struct s_14431ac60_34 *v3;
    struct class_146600350 *v4;
    struct class_146600350 *v5;
    uint8_t local_128[258];

    v1 = (struct s_14431ac60_32 *)sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)));
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_14431ac60_33 *)sub_14520f7a0(v1->f0x9c_32);
    }
    v3 = (struct s_14431ac60_34 *)a1->f0x8_64;
    if ((v3->f0x18_64 | v3->f0x10_64) != 0) {
        *(uint16_u *)local_128 = 0;
        *(uint8_t *)&local_128[2] = 1;
        *(v256_u *)&local_128[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_128[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_128[72] = 0;
        *(v256_u *)&local_128[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_128[112] = 0;
        *(v256_u *)&local_128[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_128[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_128[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_128[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_128[226] = v256(0, 0, 0, 0);
        sub_144ed0120(local_128, 0, v1);
        v4 = (struct class_146600350 *)v3->f0x10_64;
        if (v4 != NULL) {
            if ((uint8_t)sub_14519fae0(v4, ((struct s_1400704c0_1 *)(local_128))) == 0) goto L_b8;
        }
        v5 = (struct class_146600350 *)v3->f0x18_64;
        if (v5 == NULL) goto L_b11;
        if ((uint8_t)sub_14519fae0(v5, ((struct s_1400704c0_1 *)(local_128))) == 0) goto L_b11;
    L_b8:
        a1->f0x30_32 = 0;
        if (v2 == NULL || (v2->f0x14_8 & 4) != 0) {
            return 1;
        }
        sub_142da61d0(v2);
        return 1;
    }
L_b11:
    if (v2 == NULL) {
        return 1;
    }
    if ((uint8_t)sub_140299090(((void *)(v2->f0x3a8_64))) != 0 || (v2->f0x14_8 & 4) != 0) {
        return 1;
    }
    if (a1->f0x30_32 == 0) {
        a1->f0x30_32 = *(uint32_u *)&g_14abbef40;
    }
    if ((uint8_t)sub_14431adb0(((struct s_14431adb0_0 *)(a1))) == 0) {
        return 1;
    }
    if ((uint8_t)sub_14431aed0(a1) == 0) {
        return 1;
    }
    sub_14431afb0(a1);
    return 1;
}

int32_t sub_14431adb0(struct s_14431adb0_0 *a1)
{
    struct s_14431adb0_32 *v1;
    uint16_t v2;
    struct s_14431adb0_33 *v3, *v5;
    uint64_t v4, v6, v10, v12;
    void *v7;
    uint32_t v8, v11;
    struct s_14431adb0_34 *v9;
    uint8_t local_38[8];
    uint8_t local_30[24];

    v1 = ((struct s_14431adb0_32 *)(*(ptr_u *)&g_14a952388));
    v2 = v1->f0x88_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_14431adb0_33 *)v1->f0x80_64;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 > 0xb696a129 ? v6 : ~v6 + v4;
        v5 = (struct s_14431adb0_33 *)(v8 < 0xb696a12a ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 == (uint64_t)v3 + ((uint32_t)v2 << 4) || v5->f0x0_32 != 0xb696a12a) {
        return 0;
    }
    v9 = (struct s_14431adb0_34 *)v5->f0x8_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 5))(v9, 0x8fbae43b, v4, v6)   == 0) {
        return 0;
    }
    sub_14431b1a0(((struct s_14431ac60_0 *)(a1)), ((struct s_14431b1a0_1 *)(local_38)));
    if ((uint8_t)sub_140299090(((void *)(a1->f0x68_64))) != 0) {
        if ((uint8_t)sub_14431b330(((char *)((void *)a1)) + 56, local_38) != 0) {
            v10 = sub_140d8a6f0(((struct s_140323f60_2 *)(a1->f0x68_64)));
            return v10;
        }
    }
    sub_143670a10(((struct s_143670a10_0 *)(v9)), ((struct s_140001550_33 *)(local_38)), ((struct s_14043a470_0 *)(((char *)((void *)a1)) + 88)));
    if ((void *)local_38 == &a1->f0x38_32) {
        v10 = sub_140d8a6f0(((struct s_140323f60_2 *)(a1->f0x68_64)));
        return v10;
    }
    a1->f0x3c_32 = 0;
    v11 = *(uint32_u *)&local_38[4];
    if (v11 == 0) {
        v10 = sub_140d8a6f0(((struct s_140323f60_2 *)(a1->f0x68_64)));
        return v10;
    }
    v12 = (uint64_t)v11 << 2;
    if (a1->f0x38_32 < v11) {
        a1->f0x38_32 = v11;
    }
    memcpy(((char *)((void *)a1)) + 64, local_30, v12);
    a1->f0x3c_32 = v11;
    v10 = sub_140d8a6f0(((struct s_140323f60_2 *)(a1->f0x68_64)));
    return v10;
}

int8_t sub_14431aed0(struct s_14431aed0_0 *a1)
{
    struct s_14431aed0_32 *v1;
    struct s_14431aed0_33 *v2;
    uint32_t v3;
    int64_t v4;
    float v5, v6, v8, v9, v10;
    uint8_t v7;
    uint64_t v11, v12;

    v1 = (struct s_14431aed0_32 *)sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)));
    if (v1 != NULL) {
        v2 = (struct s_14431aed0_33 *)sub_14520f7a0(v1->f0x9c_32);
        if (v2 != NULL) {
            if ((uint8_t)sub_142daffb0(v2->f0x58_32) != 0) {
                return 0;
            }
        }
    }
    v3 = a1->f0x30_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = (uint32_t)sub_144dc06d0(v3, *(uint32_u *)&g_14abbef40);
    v5 = *(float_u *)&g_149aa28c8;
    v6 = (float)v4 * 0.001f;
    if (!(v6 >= v5)) {
        return 0;
    }
    v7 = 1;
    v8 = *(float_u *)&g_149aa28cc - v5;
    if (!(v8 > 0.0f)) {
        return v7;
    }
    v9 = (v6 - v5) / v8;
    if (v9 >= 1.0f) {
        return v7;
    }
    v10 = a1->f0x34_f32;
    if (0.0f > v10) {
        v11 = *(uint64_u *)&g_146df5b88;
        v12 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
        *(uint64_u *)&g_146df5b88 = v12;
        v10 = (float)(int32_t)((uint32_t)v12 & 0x7fff) * 3.051851e-5f;
        a1->f0x34_f32 = v10;
    }
    if (!(v9 >= v10)) {
        return 0;
    }
    return v7;
}

void sub_14431afb0(struct s_14431afb0_0 *a1)
{
    struct s_14431afb0_32 *v1;
    struct s_14431afb0_33 *v2;
    struct s_142daff70_0 *v3;
    struct s_14431afb0_34 *v4;
    uint32_t v5, v18;
    void *v6, *v17, *v19, *v20;
    uint64_t v7, v8, v14, v16;
    struct s_14431afb0_35 *v9;
    struct s_143661350_1 *v10;
    struct s_14431afb0_36 *v11;
    uint16_t v12;
    struct s_14431afb0_37 *v13, *v15;
    struct s_14431afb0_38 *v21;
    struct s_14431afb0_39 *v22;
    uint32_t local_88;
    uint8_t local_68[32];

    v1 = (struct s_14431afb0_32 *)a1->f0x10_64;
    v2 = (struct s_14431afb0_33 *)sub_144db7a60(v1);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_142daff70_0 *)sub_14520f7a0(v2->f0x9c_32);
    }
    if (v1 == NULL) {
        return;
    }
    v4 = (struct s_14431afb0_34 *)v1->f0x20_64;
    do {
        v5 = v4->f0xc_32;
        if (v5 == 0) goto continue_b10;
        v6 = (void *)v4->f0x10_64;
        v7 = (uint64_t)v5 << 3;
        v8 = 0;
        do {
            v9 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v6)) + v8)));
            if (v9 == NULL) goto continue_b9;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 0x24e7293a)   == 0) goto continue_b9;
            if (v3 == NULL) {
                return;
            }
            v10 = (struct s_143661350_1 *)sub_1412f13b0(((struct s_140014c60_34 *)(a1->f0x10_64)), ((struct s_14111a9c0_0 *)(v9)));
            v11 = ((struct s_14431afb0_36 *)(*(ptr_u *)&g_14a952388));
            v12 = v11->f0x88_16;
            if (v12 == 0) {
                return;
            }
            v13 = (struct s_14431afb0_37 *)v11->f0x80_64;
            v14 = v12;
            v15 = v13;
            do {
                v16 = v14 >> 1;
                v17 = ((char *)((void *)v15)) + (v16 << 4);
                v18 = *(uint32_u *)v17;
                v14 = v18 > 0xb696a129 ? v16 : ~v16 + v14;
                v15 = (struct s_14431afb0_37 *)(v18 < 0xb696a12a ? (uint64_t)v17 + 16 : (uint64_t)v15);
            } while ((int64_t)v14 > 0);
            if ((uint64_t)v15 == (uint64_t)v13 + ((uint32_t)v12 << 4) || v15->f0x0_32 != 0xb696a12a) {
                return;
            }
            v19 = (void *)v15->f0x8_64;
            v20 = *(ptr_u *)v19;
            if (((uint8_t (*)(FD_ANYARGS))VTCALL(v20, 5))(v19, 0x8fbae43b, v20, v14)   == 0) {
                return;
            }
            *(v256_u *)local_68 = v256(0, 0, 0, 0);
            sub_14431b1a0(a1, ((struct s_14431b1a0_1 *)(&local_88)));
            v21 = (struct s_14431afb0_38 *)sub_1436710b0(v19, ((struct s_140001550_33 *)(&local_88)), v10, local_68);
            if (v21 == NULL) {
                return;
            }
            VCALL(v21, 6)(v21, &local_88);
            if (local_88 != 0xf7a75341) {
                v22 = (struct s_14431afb0_39 *)sub_141f87b50(v21);
            } else {
                v22 = (struct s_14431afb0_39 *)sub_143684fc0(((struct s_143684fc0_0 *)(v21)), v2);
            }
            if (v22 == NULL) {
                return;
            }
            VCALL(v22, 4)(v22, &local_88);
            if (local_88 != 0x3d173d91) {
                return;
            }
            sub_142daff70(v3, sub_143680dc0(v22->f0x8_32), 0);
            a1->f0x30_64 = 0xbf80000000000000;
            return;
        continue_b9:
            v8 = v8 + 8;
        } while (v7 != v8);
    continue_b10:
        v4 = (struct s_14431afb0_34 *)v4->f0x28_64;
    } while (v4 != NULL);
    return;
}

uint64_t sub_14431b1a0(struct s_14431b1a0_0 *a1, struct s_14431b1a0_1 *a2)
{
    uint64_t v1, v5, v7, v12;
    struct s_14431b1a0_32 *v2;
    uint16_t v3;
    struct s_14431b1a0_33 *v4, *v6;
    void *v8, *v10, *v11;
    uint32_t v9, v13;
    uint32_t local_134;
    uint8_t local_130[258];

    a2->f0x0_64 = 0x600000006;
    *(uint128_u *)(((char *)((void *)a2)) + 8) = 0;
    a2->f0x18_64 = 0;
    v1 = ((uint64_t)(sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)))));
    if (v1 == 0) {
        return v1;
    }
    v2 = ((struct s_14431b1a0_32 *)(*(ptr_u *)&g_14a952388));
    v3 = v2->f0x88_16;
    if (v3 == 0) {
        return v1;
    }
    v4 = (struct s_14431b1a0_33 *)v2->f0x80_64;
    v5 = v3;
    v6 = v4;
    do {
        v7 = v5 >> 1;
        v8 = ((char *)((void *)v6)) + (v7 << 4);
        v9 = *(uint32_u *)v8;
        v5 = v9 > 0xb696a129 ? v7 : ~v7 + v5;
        v6 = (struct s_14431b1a0_33 *)(v9 < 0xb696a12a ? (uint64_t)v8 + 16 : (uint64_t)v6);
    } while ((int64_t)v5 > 0);
    if ((uint64_t)v6 != (uint64_t)v4 + ((uint32_t)v3 << 4) && v6->f0x0_32 == 0xb696a12a) {
        v10 = (void *)v6->f0x8_64;
        v11 = *(ptr_u *)v10;
        v12 = VTCALL(v11, 5)(v10, 0x8fbae43b, v11, v5);
        if ((uint8_t)v12 == 0) {
            v1 = v12;
        } else {
            *(uint16_u *)local_130 = 0;
            *(uint8_t *)&local_130[2] = 1;
            *(v256_u *)&local_130[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_130[40] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_130[72] = 0;
            *(v256_u *)&local_130[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_130[112] = 0;
            *(v256_u *)&local_130[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_130[120] = v256(0, 0, 0, 0);
            *(v256_u *)&local_130[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_130[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_130[226] = v256(0, 0, 0, 0);
            sub_144ed0120(local_130, 0, ((void *)(v1)));
            sub_143661350(((struct class_146485310 *)(((char *)(v10)) + 80)), ((struct s_1400763f0_34 *)(local_130)), ((struct s_140001550_33 *)(a2)), 0);
            sub_142c276d0(&local_134, ((void *)(v1)), ((struct s_140609a20_1 *)(a1->f0x8_64 + 32)), 0);
            v13 = local_134;
            a2->f0x18_32 = v13 != 0 ? v13 : 0x71c21326;
            v1 = v13;
        }
    }
    return v1;
}

int8_t sub_14431b330(void *a1, void *a2)
{
    uint32_t v1, v5, v6;
    uint64_t v2, v3, v4;
    bool v7;

    v1 = *(uint32_u *)(((char *)(a1)) + 4);
    if (v1 != *(uint32_u *)(((char *)(a2)) + 4)) {
        return 0;
    }
    if (v1 == 0) {
        return 1;
    }
    v2 = (uint64_t)v1 - 1;
    v3 = 0;
    for (;;) {
        v4 = v3 << 2;
        v5 = *(uint32_u *)(((char *)(a1)) + v4 + 8);
        v6 = *(uint32_u *)(((char *)(a2)) + v4 + 8);
        v7 = v5 == v6;
        if (v5 != v6) break;
        if (v2 != v3) {
            v3 = v3 + 1;
        } else {
            break;
        }
    }
    return v7;
}

void class_1465c5a00::ctor_2()
{
    this->vt = ((struct class_1465c5a00_vtbl *)((void *)&g_1465c5a00));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    sub_1452d2330(((struct s_1452d2330_0 *)(((char *)((void *)this)) + 88)));
    this->f0x38_64 = 6;
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor_2(); return;
}
