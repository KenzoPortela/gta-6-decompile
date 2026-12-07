#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142dec190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/task/ai_14013ff80.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/task/ai_1403d6fa0.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c9a70.h"
#include "americas/src/sub_story/game/frontend/frontend_14061d090.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/system/system_1408c7210.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/task/ai_140e52d10.h"
#include "americas/src/sub_story/game/renderer/renderer_14117a410.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/scene/scene_141551c20.h"
#include "americas/src/sub_story/game/frontend/frontend_14167f190.h"
#include "americas/src/sub_story/game/scene/scene_1418595c0.h"
#include "americas/src/sub_story/game/animation/animation_1418d57b0.h"
#include "americas/src/sub_story/game/network/network_141a2a680.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/system/system_141d6e4e0.h"
#include "americas/src/sub_story/game/task/ai_141ee3400.h"
#include "americas/src/sub_story/game/text/text_1427e0d90.h"
#include "americas/src/sub_story/game/animation/animation_142a536a0.h"
#include "americas/src/sub_story/game/task/ai_142cc56b0.h"
#include "americas/src/sub_story/game/task/ai_14343ae30.h"
#include "americas/src/sub_story/game/network/network_143ebf590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e3af40.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/task/ai_145430d40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_14637d600 *class_14637d600::ctor(struct class_14637e0e0 *a2, float a3)
{
    uint8_t local_78[16];
    uint8_t local_68[64];

    VCALL(a2, 16)(a2, local_78);
    sub_145430d40(((struct s_1400ff690_0 *)(local_68)), ((struct s_1400016d0_33 *)(VCALL(a2, 71)(a2))), local_78, 0);
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->vt = ((struct class_14637d600_vtbl *)((void *)&g_14652e540));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x10_32 = 0;
    }
    this->f0x14_8 = 0;
    sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 32)), ((struct s_1404e9720_34 *)(local_68)));
    this->vt = ((struct class_14637d600_vtbl *)((void *)&g_14637d600));
    sub_141a2a7c0(((struct s_14055a920_0 *)(((char *)((void *)this)) + 96)), a2);
    this->f0x70_64 = 0x3f000000;
    this->f0x78_32 = as_u32(a3);
    this->f0x7c_32 = 0xfffcffff;
    this->f0x80_8 = 0;
    sub_144e3af40(((char *)((void *)this)) + 124);
    return this;
}

struct class_1466c7160 *sub_142dec2a0(struct class_1466c7160 *a1, uint32_t a2)
{
    ((struct class_1466c7160 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 144);
    }
    return a1;
}

int8_t class_14637d600__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x80cbd12f) | (a2 == 0x342907fd);
}

void *class_14637d600__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x342907fd;
    return a2;
}

int32_t class_14637d600::vf8()
{
    uint16_t v1;
    struct s_142dec300_32 *v2, *v5;
    uint32_t v3, v8, v9;
    uint64_t v4, v6;
    void *v7;
    struct s_142dec300_33 *v10;
    struct s_142dec300_34 *v11;

    v1 = *(uint16_u *)&g_14ab76988;
    if (v1 == 0) {
        return 1;
    }
    v2 = ((struct s_142dec300_32 *)(*(ptr_u *)&g_14ab76980));
    v3 = this->f0x60_32;
    v4 = v1;
    v5 = v2;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= v3 ? v6 : ~v6 + v4;
        v5 = (struct s_142dec300_32 *)(v8 < v3 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if (__builtin_expect(!!((uint64_t)v5 == (uint64_t)v2 + ((uint32_t)v1 << 4) || v5->f0x0_32 != v3), 1)) {
        v9 = 1;
    } else {
        v10 = (struct s_142dec300_33 *)v5->f0x8_64;
        if (v10 == NULL) {
            v9 = 1;
        } else {
            v11 = (struct s_142dec300_34 *)v10->f0x268_64;
            if (v11 == NULL) {
                v9 = 1;
            } else {
                v9 = v11->f0x39_8;
            }
        }
    }
    return v9;
}

int32_t class_14637d600::vf9()
{
    uint16_t v1;
    struct s_142dec380_32 *v2, *v5;
    uint32_t v3, v8, v9;
    uint64_t v4, v6;
    void *v7;
    struct s_142dec380_33 *v10;
    struct s_142dec380_34 *v11;

    v1 = *(uint16_u *)&g_14ab76988;
    if (v1 == 0) {
        return 1;
    }
    v2 = ((struct s_142dec380_32 *)(*(ptr_u *)&g_14ab76980));
    v3 = this->f0x60_32;
    v4 = v1;
    v5 = v2;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= v3 ? v6 : ~v6 + v4;
        v5 = (struct s_142dec380_32 *)(v8 < v3 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if (__builtin_expect(!!((uint64_t)v5 == (uint64_t)v2 + ((uint32_t)v1 << 4) || v5->f0x0_32 != v3), 1)) {
        v9 = 1;
    } else {
        v10 = (struct s_142dec380_33 *)v5->f0x8_64;
        if (v10 == NULL) {
            v9 = 1;
        } else {
            v11 = (struct s_142dec380_34 *)v10->f0x268_64;
            if (v11 == NULL) {
                v9 = 1;
            } else {
                v9 = v11->f0x38_8;
            }
        }
    }
    return v9;
}

uint64_t class_14637d600::vf10()
{
    uint32_t v1, v10, v23, v32;
    void *v2, *v12, *v25, *v34;
    struct s_142dec400_35 *v3;
    struct s_142dec400_36 *v4;
    uint64_t v5, v6, v7, v8, v11, v14, v15, v18, v19, v20, v21, v24, v27, v28, v29, v30, v33;
    bool v9, v22, v31;
    struct class_146405550 *v13;
    struct s_142dec400_33 *v16;
    struct s_142dec400_34 *v17;
    struct s_142dec400_32 *v26;

    v1 = this->f0x64_32;
    v2 = ((char *)((void *)this)) + 96;
    if (__builtin_expect(!!(v1 == 2), 0)) {
        v3 = (struct s_142dec400_35 *)sub_14055a9a0(((struct s_14055a920_0 *)(v2)));
        if (v3 == NULL) {
            return 0;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 0))(v3, 2)   == 0 || v3->f0x228_32 == 0) {
            return 0;
        }
        v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v5 = v4->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v5 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v6 = (uint64_t)(uint32_t)v5 << 2;
            v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
            v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
            v9 = v5 == v8;
            if (v5 != v8) {
                v5 = v9 ? v5 : v8;
            } else {
                break;
            }
        }
        v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
        v11 = v4->f0x28_64 + v6;
        *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
        v12 = (void *)v4->f0x0_64;
        if (v12 == NULL) {
            __trap("bp");
        }
        v13 = ((struct class_146405550 *)(((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5));
        if (v4->f0x18_64 != 0) {
            sub_14004c030(v4, v13);
        }
        ((struct class_146405550 *)(v13))->ctor(((struct s_1400f8e20_33 *)(v2)), 0, 1);
        v14 = 0xb92d1d82;
        v15 = (uint64_t)v13;
    } else if (v1 == 5) {
        v16 = (struct s_142dec400_33 *)sub_14055a9a0(((struct s_14055a920_0 *)(v2)));
        if (v16 == NULL) {
            return 0;
        }
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v16, 0))(v16, 5)   == 0 || v16->f0x118_8 != 0 || (v16->f0xcc_8 & 0x12) == 0), 0)) {
            return 0;
        }
        v17 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v18 = v17->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v18 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v19 = (uint64_t)(uint32_t)v18 << 2;
            v20 = (*(uint32_u *)(v17->f0x28_64 + v19) & 0x1ffff) | (v18 & 0xffffffff00000000);
            v21 = atomic_cas64((uint64_t)&v17->f0x20_64, v18, v20);
            v22 = v18 == v21;
            if (__builtin_expect(!!(v18 != v21), 1)) {
                v18 = v22 ? v18 : v21;
            } else {
                break;
            }
        }
        v23 = atomic_add32((uint64_t)&v17->f0x10_32, 1);
        v24 = v17->f0x28_64 + v19;
        *(uint32_u *)v24 = *(uint32_u *)v24 | v17->f0x30_32;
        v25 = (void *)v17->f0x0_64;
        if (v25 == NULL) {
            __trap("bp");
        }
        v13 = ((struct class_146405550 *)(((char *)(v25)) + v17->f0x8_32 * (uint32_t)v18));
        if (v17->f0x18_64 != 0) {
            sub_14004c030(v17, v13);
        }
        ((struct class_146405550 *)(v13))->ctor(((struct s_1400f8e20_33 *)(v2)), 0, 1);
        v14 = 0x3fb3dde1;
        v15 = (uint64_t)v13;
    } else {
        if (__builtin_expect(!!(v1 != 7), 0)) {
            return 0;
        }
        v26 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v27 = v26->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v27 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v28 = (uint64_t)(uint32_t)v27 << 2;
            v29 = (*(uint32_u *)(v26->f0x28_64 + v28) & 0x1ffff) | (v27 & 0xffffffff00000000);
            v30 = atomic_cas64((uint64_t)&v26->f0x20_64, v27, v29);
            v31 = v27 == v30;
            if (v27 != v30) {
                v27 = v31 ? v27 : v30;
            } else {
                break;
            }
        }
        v32 = atomic_add32((uint64_t)&v26->f0x10_32, 1);
        v33 = v26->f0x28_64 + v28;
        *(uint32_u *)v33 = *(uint32_u *)v33 | v26->f0x30_32;
        v34 = (void *)v26->f0x0_64;
        if (__builtin_expect(!!(v34 == NULL), 1)) {
            __trap("bp");
        }
        v13 = ((struct class_146405550 *)(((char *)(v34)) + v26->f0x8_32 * (uint32_t)v27));
        if (v26->f0x18_64 != 0) {
            sub_14004c030(v26, v13);
        }
        ((struct class_146405550 *)(v13))->ctor(((struct s_1400f8e20_33 *)(v2)), 0, 1);
        v14 = 0x17324912;
        v15 = (uint64_t)v13;
    }
    sub_143444450(v13, v14);
    return v15;
}

int32_t class_14637d600::vf12()
{
    return sub_144d9d7a0(this->f0x7c_16, this->f0x7e_16);
}

int32_t class_14637d670::vf2(uint64_t a2)
{
    uint32_t local_c;

    local_c = 0;
    sub_142ded480(this, a2, &local_c);
    return local_c;
}

int32_t class_14637d670::vf5(struct s_140051d40_34 *a2)
{
    uint16_t v1;
    struct s_142dec6b0_32 *v2, *v5;
    uint32_t v3, v8, v9;
    uint64_t v4, v6;
    void *v7;
    struct s_142dec6b0_34 *v10;
    struct s_142dec6b0_33 *v11;
    struct s_142dec6b0_35 *v12;
    uint32_t local_1c;

    v1 = *(uint16_u *)&g_14ab76988;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    v2 = ((struct s_140057970_32 *)(*(ptr_u *)&g_14ab76980));
    v3 = this->f0x40_32;
    v4 = v1;
    v5 = v2;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= v3 ? v6 : ~v6 + v4;
        v5 = (struct s_142dec6b0_32 *)(v8 < v3 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 == (uint64_t)v2 + ((uint32_t)v1 << 4) || v5->f0x0_32 != v3 || v5->f0x8_64 == 0) {
        return 0;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_147c36248)));
    v9 = (v6 & 0xffffffffffffff00) | 1;
    if (this->f0x4c_8 != 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c36248)));
        return v9;
    }
    if (this->f0x20_16 == 0) {
        v9 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c36248)));
        return v9;
    }
    if (a2 == NULL) {
        v10 = NULL;
    } else if (a2->f0x30_8 != 3) {
        v10 = NULL;
    } else {
        v11 = (struct s_142dec6b0_33 *)sub_144da10f0(a2->f0x9c_32);
        if (v11 == NULL) {
            v10 = NULL;
        } else {
            v10 = (struct s_142dec6b0_34 *)sub_145203960(((void *)(v11->f0x650_64)), ((void *)(v11->f0x660_64)), 442, 1);
            if (v10 != NULL) {
                if ((v10->f0xd0_32 & 0x1fc0000) == 0x440000) {
                    v9 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c36248)));
                    return v9;
                }
            }
        }
    }
    if (*(uint8_t *)&g_149298b10 == 1) {
        if (__builtin_expect(!!(this->f0x4d_8 != 0), 0)) {
            v9 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c36248)));
            return v9;
        }
        if (v10 != NULL) {
            if ((v10->f0xd0_32 & 0x1fc0000) == 0x40000) {
                v9 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c36248)));
                return v9;
            }
        }
    }
    local_1c = 0;
    if ((uint8_t)sub_142ded480(this, ((uint64_t)(a2)), &local_1c) == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c36248)));
        return v9;
    }
    v12 = (struct s_142dec6b0_35 *)this->vt->vf15(this, local_1c);
    if (v12 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c36248)));
        return v9;
    }
    v9 = (v6 & 0xffffffffffffff00) | ((v12->f0x24_8 & 2) >> 1);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c36248)));
    return v9;
}

uint64_t class_14637d670::vf6(struct s_14003d350_38 *a2)
{
    uint64_t v1, v3, v6, v14, v18, v24, v35;
    uint16_t v2;
    void *v4, *v5, *v7, *v8, *v21, *v26, *v33, *v36;
    uint8_t v9, v15;
    struct s_142dec830_32 *v10;
    struct s_142dec830_33 *v11;
    uint32_t v12, v13, v16, v17, v19, v20, v22, v25, v27, v29, v30, v31, v32, v34, v37;
    bool v23, v28;
    struct s_144fdb1c0_1 *v38;
    uint8_t local_b0[32];
    uint8_t local_90[17];
    uint128_t local_78;
    uint128_t local_68;

    v1 = this->vt->vf14(this);
    if (__builtin_expect(!!(((a2 == NULL) | (v1 == 0)) != 0), 0)) {
        return v1;
    }
    if (a2->f0x30_8 != 3) {
        return v1;
    }
    *(uint64_u *)&local_b0[24] = v1;
    sub_140004b40(((struct s_140004b40_0 *)(&g_147c36248)));
    if (this->f0x4c_8 == 0) {
        sub_142ded740(this);
        this->f0x4c_8 = 1;
    }
    *(uint64_u *)local_b0 = 0;
    *(uint32_u *)&local_b0[8] = 0;
    v2 = this->f0x20_16;
    if (v2 == 0) {
        local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_142dedaa0(&local_78, ((struct s_140040120_33 *)(local_b0)));
        this->sub_142ded180(((uint64_t)(a2)), 0);
        sub_142ded0d0(this);
    } else {
        v3 = (uint64_t)v2 << 3;
        *(uint16_u *)&local_b0[8] = v2;
        *(uint16_u *)&local_b0[10] = v2;
        v4 = (void *)sub_144d9c140(8, v3);
        *(ptr_u *)local_b0 = v4;
        v5 = (void *)this->f0x18_64;
        v6 = 0;
        do {
            *(uint64_u *)(((char *)(v4)) + v6) = *(uint64_u *)(((char *)(v5)) + v6);
            v6 = v6 + 8;
        } while (v3 != v6);
        local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_142dedaa0(&local_68, ((struct s_140040120_33 *)(local_b0)));
        v7 = ((char *)(v4)) + v3;
        v8 = v4;
        v9 = 1;
        for (;;) {
            v10 = ((struct s_140e54490_1 *)(*(ptr_u *)v8));
            if (0.0f >= v10->f0x74_f32) {
                v8 = ((char *)(v8)) + 8;
                if (v8 != v7) continue;
                this->sub_142ded180(((uint64_t)(a2)), 0);
                if ((v9 & 1) == 0) break;
                sub_142ded0d0(this);
                break;
            }
            sub_14117cc90(((struct s_1402ab5e0_0 *)(local_90)), v10);
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdd38)));
            v11 = ((struct s_141551c20_33 *)(*(ptr_u *)&local_b0[24]));
            v12 = *(uint32_u *)&g_14abbef40;
            *(ptr_u *)&local_b0[16] = a2;
            v13 = v11->f0xc_32;
            if (v12 == 0) {
                v14 = *(uint64_u *)local_90;
                if (v13 == 0) {
                    v15 = 1;
                    v16 = 0;
                    v17 = 0;
                } else {
                    v15 = 0;
                    v16 = 1;
                    v17 = v11->f0x0_64 == v14;
                }
                v18 = 68;
                v19 = 0;
                v20 = 1;
                do {
                    v21 = ((char *)((void *)v11)) + v18;
                    v22 = *(uint32_u *)v21;
                    if (!(v22 == -1)) {
                        if (v22 != 0) {
                            if (v22 > *(uint32_u *)&g_14abbef40) {
                                v16 = v16 + 1;
                                v17 = v17 + (*(uint64_u *)(((char *)(v21)) - 12) == v14);
                                goto continue_b27;
                            }
                            *(uint32_u *)v21 = 0;
                            *(uint64_u *)(((char *)(v21)) - 12) = 0;
                        }
                        v23 = (v15 & 1) == 0;
                        v15 = v23 ? 1 : (uint32_t)v15;
                        v19 = v23 ? v20 : v19;
                    } else {
                        v16 = v16 + 1;
                        v17 = v17 + (*(uint64_u *)(((char *)(v21)) - 12) == v14);
                    }
                continue_b27:
                    v18 = v18 + 56;
                    v20 = v20 + 1;
                } while (v18 != 1804);
            } else {
                if (v13 == -1) {
                    v15 = 0;
                    v16 = 1;
                    v17 = v11->f0x0_64 == *(uint64_u *)local_90;
                } else {
                    v15 = 1;
                    if (v13 != 0) {
                        if (v13 <= v12) {
                            v11->f0xc_32 = 0;
                            v11->f0x0_64 = 0;
                            v16 = 0;
                            v17 = 0;
                        } else {
                            v15 = 0;
                            v16 = 1;
                            v17 = v11->f0x0_64 == *(uint64_u *)local_90;
                        }
                    } else {
                        v16 = v13;
                        v17 = v13;
                    }
                }
                v14 = *(uint64_u *)local_90;
                v24 = 68;
                v19 = 0;
                v25 = 1;
                do {
                    v26 = ((char *)((void *)v11)) + v24;
                    v27 = *(uint32_u *)v26;
                    if (!(v27 == -1)) {
                        if (v27 != 0) {
                            if (v27 > v12) {
                                v16 = v16 + 1;
                                v17 = v17 + (*(uint64_u *)(((char *)(v26)) - 12) == v14);
                                goto continue_b37;
                            }
                            *(uint32_u *)v26 = 0;
                            *(uint64_u *)(((char *)(v26)) - 12) = 0;
                        }
                        v28 = (v15 & 1) == 0;
                        v15 = v28 ? 1 : (uint32_t)v15;
                        v19 = v28 ? v25 : v19;
                    } else {
                        v16 = v16 + 1;
                        v17 = v17 + (*(uint64_u *)(((char *)(v26)) - 12) == v14);
                    }
                continue_b37:
                    v24 = v24 + 56;
                    v25 = v25 + 1;
                } while (v24 != 1804);
            }
            if ((v15 & 1) == 0 || (*(uint8_t *)&local_90[16] == 0 && (*(uint32_u *)&local_90[8] <= v17 || *(uint32_u *)&local_90[12] <= v16))) {
                v29 = 0;
            } else {
                v30 = v11->f0x700_32;
                v31 = v30 + 1 + (v30 == -1);
                v11->f0x700_32 = v31;
                v32 = (v31 << 22) | v19;
                v33 = ((char *)((void *)v11)) + (uint64_t)v19 * 56;
                *(uint32_u *)(((char *)(v33)) + 12) = 0xffffffff;
                *(uint64_u *)v33 = v14;
                *(uint32_u *)(((char *)(v33)) + 8) = v32;
                v29 = v32;
            }
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdd38)));
            v34 = v29 & 0x3fffff;
            if (v34 <= 31) {
                v35 = *(uint64_u *)&local_b0[24] + (uint64_t)v34 * 56;
                v36 = (void *)(v35 + 12);
                v37 = *(uint32_u *)v36;
                if (v37 != -1) {
                    if (v37 == 0) goto L_142decb7b;
                    if (v37 <= *(uint32_u *)&g_14abbef40) {
                        *(uint32_u *)v36 = 0;
                        *(uint64_u *)v35 = 0;
                        goto L_142decb7b;
                    }
                }
                if (*(uint32_u *)(v35 + 8) == v29) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
                    *(ptr_u *)(v35 + 24) = v10;
                    *(uint8_t *)(v35 + 53) = 0;
                    v38 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_b0[16]));
                    sub_144fdb1c0(((struct s_140c8d450_0 *)(v35 + 32)), v38);
                    sub_142ded5a0(this, ((uint64_t)(v38)), v29);
                    break;
                }
            }
        L_142decb7b:
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
            a2 = ((struct s_14003d350_38 *)(*(ptr_u *)&local_b0[16]));
            v8 = ((char *)(v8)) + 8;
            if (v8 == v7) {
                this->sub_142ded180(((uint64_t)(a2)), 0);
                break;
            }
            v9 = 0;
        }
        if (v4 != NULL) {
            sub_144d9c130(((uint64_t)(v4)));
        }
    }
    v1 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c36248)))));
    return v1;
}

int8_t class_14637d670::vf7(uint64_t a2)
{
    struct s_142decc70_32 *v1;
    uint32_t local_14;

    local_14 = 0;
    if (a2 != 0) {
        if ((uint8_t)sub_142ded480(this, a2, &local_14) != 0) {
            v1 = (struct s_142decc70_32 *)this->vt->vf15(this, local_14);
            if (v1 != NULL) {
                return v1->f0x18_64 == a2;
            }
        }
    }
    return 0;
}

int8_t class_14637d670::vf8()
{
    uint64_t rdx;
    uint8_t v1;

    v1 = ((uint8_t (*)(FD_ANYARGS))this->vt->vf7)(this, rdx)   ^ 1;
    return v1;
}

int8_t class_14637d670::vf10(uint64_t a2, uint64_t a3)
{
    struct s_142decce0_32 *v1;
    uint32_t local_c;

    local_c = 0;
    if (a3 != 0) {
        if ((uint8_t)sub_142ded480(this, a3, &local_c) != 0) {
            v1 = (struct s_142decce0_32 *)this->vt->vf15(this, local_c);
            if (v1 != NULL) {
                v1->f0x24_8 = v1->f0x24_8 | 1;
                return 1;
            }
        }
    }
    return 0;
}

int32_t class_14637d670::vf11(void *a2, uint64_t a3)
{
    uint32_t v1;
    struct s_142decd30_32 *v2;
    struct s_142decd30_33 *v3, *v4;
    uint32_t local_1c;

    local_1c = 0;
    if (a3 == 0) {
        v1 = 0;
    } else if ((uint8_t)sub_142ded480(this, a3, &local_1c) == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_142decd30_32 *)this->vt->vf15(this, local_1c);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v2->f0x24_8 = v2->f0x24_8 | 2;
            v1 = ((uint64_t)this & 0xffffffffffffff00) | 1;
            v3 = (struct s_142decd30_33 *)v2->f0x8_64;
            if (v3 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0x342907fd)   != 0) {
                    v4 = (struct s_142decd30_33 *)v2->f0x8_64;
                    if (__builtin_expect(!!(v4 == a2), 0)) {
                        v4->f0x80_8 = 1;
                    }
                }
            }
        }
    }
    return v1;
}

int8_t class_14637d670::vf12(uint64_t a2, uint64_t a3, uint32_t a4)
{
    uint8_t local_1c[4];

    if (a3 != 0) {
        if ((uint8_t)sub_142ded480(this, a3, local_1c) != 0) {
            this->sub_142ded180(a3, a4);
            return 1;
        }
    }
    return 0;
}

int32_t class_14637d670::vf16(uint64_t a2, uint32_t a3)
{
    uint64_t rbp;
    uint64_t v1;
    uint32_t v2, v4, v7;
    struct s_144d9dab0_0 *v3;
    void *v5, *v6;

    v1 = this->vt->vf14(this);
    if (v1 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdd38)));
        v2 = a3 & 0x3fffff;
        if (v2 > 31) {
            v3 = (struct s_144d9dab0_0 *)&g_14abcdd38;
            v4 = 0;
            sub_144d9dab0(v3);
            return v4;
        }
        v5 = (void *)(v1 + (uint64_t)v2 * 56);
        v6 = ((char *)(v5)) + 12;
        v7 = *(uint32_u *)v6;
        if (__builtin_expect(!!(v7 != -1), 1)) {
            if (__builtin_expect(!!(v7 == 0), 0)) {
                v3 = (struct s_144d9dab0_0 *)&g_14abcdd38;
                v4 = 0;
                sub_144d9dab0(v3);
                return v4;
            }
            if (v7 <= *(uint32_u *)&g_14abbef40) {
                *(uint32_u *)v6 = 0;
                *(uint64_u *)v5 = 0;
                v3 = (struct s_144d9dab0_0 *)&g_14abcdd38;
                v4 = 0;
                sub_144d9dab0(v3);
                return v4;
            }
        }
        if (*(uint32_u *)(((char *)(v5)) + 8) == a3) {
            *(uint32_u *)v6 = 0xffffffff;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
            v4 = (rbp & 0xffffffffffffff00) | 1;
            if (*(uint8_t *)&g_149298b10 != 1) {
                return v4;
            }
            sub_140004b40(((struct s_140004b40_0 *)(&g_147c36248)));
            sub_142ded5a0(this, a2, a3);
            v3 = (struct s_144d9dab0_0 *)&g_147c36248;
            sub_144d9dab0(v3);
            return v4;
        }
        v3 = (struct s_144d9dab0_0 *)&g_14abcdd38;
        v4 = 0;
        sub_144d9dab0(v3);
        return v4;
    }
    return 0;
}

void class_14637d670::vf20()
{
    uint32_t v1, v2, v3, v4, v5;
    uint32_t local_34;
    uint8_t local_30[32];

    if (__builtin_expect(!!(*(int32_u *)&g_147c342b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_147c342b8);
        if (*(uint32_u *)&g_147c342b8 == -1) {
            ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147c34280))->ctor(0x463b4473);
            *(ptr_u *)&g_147c34280 = (void *)&g_146719cd0;
            *(uint16_u *)&g_147c342b0 = 1;
            v1 = *(uint32_u *)&g_147c3428c;
            if ((*(uint64_u *)&g_147c342a0 | *(uint64_u *)&g_147c34290) == 0) {
                v2 = *(uint32_u *)&g_147c34288;
            } else {
                v2 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_147c342a8))(&g_147c34290);
            }
            *(uint8_t *)&g_147c342b0 = (uint8_t)sub_1409d3e70(v2 + v1, (__clobbered_rdx & 0xffffffffffffff00) | 1);
            atexit(sub_142ded040);
            sub_1455db934(&g_147c342b8);
        }
    }
    if (*(uint8_t *)&g_147c342b0 != 1) {
        return;
    }
    if (this->f0x38_16 == 0) {
        v3 = this->f0x44_32;
    } else {
        v4 = *(uint32_u *)&g_14abbef40;
        this->f0x44_32 = v4;
        v3 = v4;
    }
    if (v3 != 0) {
        if ((uint32_t)sub_144dc06c0(v3) >= 0x2710) {
            this->f0x44_32 = 0;
            if (this->f0x4d_8 == 0) {
                v5 = this->f0x40_32;
                *(ptr_u *)local_30 = &local_34;
                *(ptr_u *)&local_30[8] = (void *)sub_142ded050;
                *(ptr_u *)&local_30[16] = (void *)sub_1413b41f0;
                *(ptr_u *)&local_30[24] = (void *)sub_140004380;
                local_34 = v5;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
            }
        }
    }
    return;
}

uint64_t sub_142ded040(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147c34280))->dtor();
}

void sub_142ded050(void *a1)
{
    uint16_t v1;
    struct s_142ded050_32 *v2, *v5;
    uint32_t v3, v8;
    uint64_t v4, v6;
    void *v7;
    struct s_142ded050_33 *v9;
    struct s_142ded0d0_0 *v10;

    v1 = *(uint16_u *)&g_14ab76988;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_142ded050_32 *)(*(ptr_u *)&g_14ab76980));
    v3 = *(uint32_u *)a1;
    v4 = v1;
    v5 = v2;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= v3 ? v6 : ~v6 + v4;
        v5 = (struct s_142ded050_32 *)(v8 < v3 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v5->f0x0_32 == v3) {
        v9 = (struct s_142ded050_33 *)v5->f0x8_64;
        if (v9 != NULL) {
            v10 = (struct s_142ded0d0_0 *)v9->f0x420_64;
            if (v10 != NULL) {
                sub_142ded0d0(v10); return;
            }
        }
    }
    return;
}

void sub_142ded0d0(struct s_142ded0d0_0 *a1)
{
    uint16_t v1;
    struct s_142ded0d0_32 *v2, *v5;
    uint32_t v3, v8;
    uint64_t v4, v6;
    void *v7;
    struct s_1418d57b0_0 *v9;

    if (a1->f0x4d_8 != 0) {
        return;
    }
    v1 = *(uint16_u *)&g_14ab76988;
    if (v1 == 0) {
        a1->f0x4d_8 = 1;
        return;
    }
    v2 = ((struct s_14061d090_53 *)(*(ptr_u *)&g_14ab76980));
    v3 = a1->f0x40_32;
    v4 = v1;
    v5 = v2;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= v3 ? v6 : ~v6 + v4;
        v5 = (struct s_142ded0d0_32 *)(v8 < v3 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v5->f0x0_32 == v3) {
        v9 = (struct s_1418d57b0_0 *)v5->f0x8_64;
        if (v9 != NULL) {
            if ((uint8_t)sub_141d6e4e0(v9, 0xffffffff, 1) != 0) {
                sub_1418d57b0(v9);
            }
        }
    }
    a1->f0x4d_8 = 1;
    return;
}

void class_14637d670::sub_142ded180(uint64_t a2, uint32_t a3)
{
    uint64_t v1, v16, v17, v18, v19, v20, v22, v24, v25, v26, v27, v29, v35, v37;
    uint32_t v2, v3, v6, v8, v9, v10, v11, v30;
    void *v4, *v5, *v7, *v12, *v15, *v21, *v23, *v28;
    uint16_t v13, v33;
    bool v14;
    int32_t v31, v32, v34, v36, v38;
    uint32_t local_3c;

    if (a2 == 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_147c36248)));
    local_3c = 0;
    if ((uint8_t)sub_142ded480(this, a2, &local_3c) != 0) {
        v1 = this->vt->vf14(this);
        if (v1 != 0) {
            if (a3 == 0 || (*(uint8_t *)&g_149298b10 & 1) == 0) {
                sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdd38)));
                v2 = local_3c;
                v3 = v2 & 0x3fffff;
                if (v3 > 31) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
                    goto L_b18;
                }
                v4 = (void *)(v1 + (uint64_t)v3 * 56);
                v5 = ((char *)(v4)) + 12;
                v6 = *(uint32_u *)v5;
                if (v6 != -1) {
                    if (v6 == 0) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
                        goto L_b18;
                    }
                    if (v6 <= *(uint32_u *)&g_14abbef40) {
                        *(uint32_u *)v5 = 0;
                        *(uint64_u *)v4 = 0;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
                        goto L_b18;
                    }
                }
                if (*(uint32_u *)(((char *)(v4)) + 8) != v2) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
                    goto L_b18;
                }
                v7 = ((char *)(v4)) + 16;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
                sub_141680be0(((struct s_141680be0_0 *)(v7)));
                v8 = v2;
                v9 = v3;
            } else {
                v10 = local_3c;
                v11 = v10 & 0x3fffff;
                if (v11 > 31) goto L_b18;
                v8 = v10;
                v9 = v11;
            }
            if (v8 != 0) {
                v12 = (void *)(v1 + (uint64_t)v9 * 56);
                if (*(uint32_u *)(((char *)(v12)) + 8) == v8) {
                    sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdd38)));
                    *(uint32_u *)(((char *)(v12)) + 12) = a3 + *(uint32_u *)&g_14abbef40;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
                }
            }
        }
    }
L_b18:
    v14 = this->f0x28_8 == 0;
    v13 = this->f0x38_16;
    if (v14) {
        if (v13 == 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c36248))); return;
        }
        v15 = (void *)this->f0x30_64;
        v16 = (uint32_t)v13 << 4;
        v17 = 0;
        while (*(uint64_u *)(((char *)(v15)) + v17) != a2) {
            v17 = v17 + 16;
            if (v16 == v17) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c36248))); return;
            }
        }
    } else {
        if (v13 == 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c36248))); return;
        }
        v15 = (void *)this->f0x30_64;
        v18 = v13;
        v19 = (uint64_t)v15;
        do {
            v20 = v18 >> 1;
            v21 = (void *)(v19 + (v20 << 4));
            v22 = *(uint64_u *)v21;
            v18 = v22 >= a2 ? v20 : ~v20 + v18;
            v19 = v22 < a2 ? (uint64_t)v21 + 16 : v19;
        } while ((int64_t)v18 > 0);
        if (v19 == ((uint32_t)v13 << 4) + (uint64_t)v15 || *(uint64_u *)v19 != a2) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c36248))); return;
        }
    }
    if (v14) {
        if (v13 == 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c36248))); return;
        }
        v23 = v15;
        v24 = 0;
        while (*(uint64_u *)v23 != a2) {
            v24 = v24 + 1;
            if (__builtin_expect(!!(v13 == v24), 0)) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c36248))); return;
            }
            v23 = ((char *)(v23)) + 16;
        }
    } else {
        if (v13 == 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c36248))); return;
        }
        v25 = v13;
        v26 = (uint64_t)v15;
        do {
            v27 = v25 >> 1;
            v28 = (void *)(v26 + (v27 << 4));
            v29 = *(uint64_u *)v28;
            v25 = v29 >= a2 ? v27 : ~v27 + v25;
            v26 = v29 < a2 ? (uint64_t)v28 + 16 : v26;
        } while ((int64_t)v25 > 0);
        if (v26 == ((uint32_t)v13 << 4) + (uint64_t)v15 || *(uint64_u *)v26 != a2) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c36248))); return;
        }
        v24 = (v26 - (uint64_t)v15) >> 4;
    }
    if ((int32_t)v24 < 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c36248))); return;
    }
    if (v14) {
        v30 = (uint32_t)v13 - 1;
        this->f0x38_16 = v30;
        *(uint128_u *)(((char *)(v15)) + (((uint32_t)v24 & 0xffff) << 4)) = *(uint128_u *)(((char *)(v15)) + ((v30 & 0xffff) << 4));
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c36248))); return;
    }
    v31 = (uint16_t)v24;
    v32 = (uint32_t)v13 - 1;
    if (v32 <= v31) {
        v33 = v32;
    } else {
        v34 = (uint16_t)v24;
        v35 = (uint64_t)(uint32_t)(v31 << 4) + 16;
        do {
            v36 = v34 + 1;
            v37 = this->f0x30_64 + v35;
            *(uint128_u *)(v37 - 16) = *(uint128_u *)v37;
            v38 = (uint32_t)this->f0x38_16 - 1;
            v34 = v36;
            v35 = v35 + 16;
        } while (v38 > v34);
        v33 = v38;
    }
    this->f0x38_16 = v33;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c36248))); return;
}

int32_t sub_142ded480(struct class_14637d670 *a1, uint64_t a2, void *a3)
{
    uint32_t v1;
    uint16_t v2;
    struct s_142ded480_32 *v3, *v7, *v12;
    uint64_t v4, v5, v6, v8, v10, v11, v13, v15;
    void *v9, *v14;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147c36248)));
    if (__builtin_expect(!!(a2 == 0), 1)) {
        v1 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c36248)));
        return v1;
    }
    v2 = a1->f0x38_16;
    if (a1->f0x28_8 == 0) {
        if (v2 == 0) {
            v1 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c36248)));
            return v1;
        }
        v3 = (struct s_142ded480_32 *)a1->f0x30_64;
        v4 = (uint32_t)v2 << 4;
        v5 = 0;
        while (*(uint64_u *)(((char *)((void *)v3)) + v5) != a2) {
            v5 = v5 + 16;
            if (v4 == v5) {
                v1 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c36248)));
                return v1;
            }
        }
    } else {
        if (v2 == 0) {
            v1 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c36248)));
            return v1;
        }
        v3 = (struct s_142ded480_32 *)a1->f0x30_64;
        v6 = v2;
        v7 = v3;
        do {
            v8 = v6 >> 1;
            v9 = ((char *)((void *)v7)) + (v8 << 4);
            v10 = *(uint64_u *)v9;
            v6 = v10 >= a2 ? v8 : ~v8 + v6;
            v7 = (struct s_142ded480_32 *)(v10 < a2 ? (uint64_t)v9 + 16 : (uint64_t)v7);
        } while ((int64_t)v6 > 0);
        if ((uint64_t)v7 == ((uint32_t)v2 << 4) + (uint64_t)v3 || v7->f0x0_64 != a2) {
            v1 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c36248)));
            return v1;
        }
    }
    if (v2 == 0) {
        v1 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c36248)));
        return v1;
    }
    v11 = v2;
    v12 = v3;
    do {
        v13 = v11 >> 1;
        v14 = ((char *)((void *)v12)) + (v13 << 4);
        v15 = *(uint64_u *)v14;
        v11 = v15 >= a2 ? v13 : ~v13 + v11;
        v12 = (struct s_142ded480_32 *)(v15 < a2 ? (uint64_t)v14 + 16 : (uint64_t)v12);
    } while ((int64_t)v11 > 0);
    if ((uint64_t)v12 != (uint64_t)v3 + ((uint32_t)v2 << 4) && v12->f0x0_64 == a2) {
        *(uint32_u *)a3 = v12->f0x8_32;
        v1 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c36248)));
        return v1;
    }
    v1 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c36248)));
    return v1;
}

void sub_142ded5a0(struct class_14637d670 *a1, uint64_t a2, uint32_t a3)
{
    uint16_t v1, v15, v19;
    struct s_142ded5a0_32 *v2, *v7, *v14, *v17;
    uint64_t v3, v4, v5, v6, v8, v10, v11, v13;
    void *v9, *v12, *v16, *v21;
    uint32_t v18;
    uint8_t v20;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147c36248)));
    v1 = a1->f0x38_16;
    if (a1->f0x28_8 == 0) {
        if (v1 == 0) goto L_b12;
        v2 = (struct s_142ded5a0_32 *)a1->f0x30_64;
        v3 = (uint32_t)v1 << 4;
        v4 = 0;
        while (*(uint64_u *)(((char *)((void *)v2)) + v4) != a2) {
            v4 = v4 + 16;
            if (v3 == v4) goto L_b12;
        }
        v5 = v1;
    } else {
        if (v1 == 0) goto L_b12;
        v2 = (struct s_142ded5a0_32 *)a1->f0x30_64;
        v6 = v1;
        v7 = v2;
        do {
            v8 = v6 >> 1;
            v9 = ((char *)((void *)v7)) + (v8 << 4);
            v10 = *(uint64_u *)v9;
            v6 = v10 >= a2 ? v8 : ~v8 + v6;
            v7 = (struct s_142ded5a0_32 *)(v10 < a2 ? (uint64_t)v9 + 16 : (uint64_t)v7);
        } while ((int64_t)v6 > 0);
        if ((uint64_t)v7 == ((uint32_t)v1 << 4) + (uint64_t)v2 || v7->f0x0_64 != a2) goto L_b12;
        v5 = v1;
    }
    do {
        v11 = v5 >> 1;
        v12 = ((char *)((void *)v2)) + (v11 << 4);
        v13 = *(uint64_u *)v12;
        v5 = v13 >= a2 ? v11 : ~v11 + v5;
        v2 = (struct s_142ded5a0_32 *)(v13 < a2 ? (uint64_t)v12 + 16 : (uint64_t)v2);
    } while ((int64_t)v5 > 0);
    v2->f0x8_32 = a3;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c36248))); return;
L_b12:
    a1->f0x28_8 = 0;
    v14 = (struct s_142ded5a0_32 *)a1->f0x30_64;
    if (v1 != a1->f0x3a_16) {
        v15 = (uint64_t)v1 + 1;
        a1->f0x38_16 = v15;
        v16 = ((char *)((void *)v14)) + ((uint32_t)v1 << 4);
        *(uint64_u *)v16 = a2;
        *(uint32_u *)(((char *)(v16)) + 8) = a3;
        v17 = v14;
    } else {
        v18 = (uint64_t)v1 + 16;
        v17 = (struct s_142ded5a0_32 *)sub_144d9c140(8, v18 << 4);
        memcpy(v17, v14, (uint32_t)v1 << 4);
        if (v14 != NULL) {
            sub_144d9c130(((uint64_t)(v14)));
        }
        a1->f0x3a_16 = v18;
        a1->f0x30_64 = (uint64_t)v17;
        v19 = a1->f0x38_16;
        v15 = (uint64_t)v19 + 1;
        a1->f0x38_16 = v15;
        v20 = a1->f0x28_8 & 1;
        v21 = ((char *)((void *)v17)) + ((uint32_t)v19 << 4);
        *(uint64_u *)v21 = a2;
        *(uint32_u *)(((char *)(v21)) + 8) = a3;
        if (v20 != 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c36248))); return;
        }
    }
    if (v15 != 0) {
        sub_1403d6fa0(v17, ((char *)((void *)v17)) + ((uint32_t)v15 << 4), v15);
    }
    a1->f0x28_8 = 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c36248))); return;
}

void sub_142ded740(struct class_14637d670 *a1)
{
    uint16_t v1, v11, v15, v19, v25, v30, v34, v39, v44;
    struct s_142ded740_32 *v2, *v5;
    uint32_t v3, v8;
    uint64_t v4, v6, v13, v14, v17, v18, v21, v22, v27, v28, v32, v33, v36, v37, v41, v42, v46, v47;
    void *v7, *v12, *v16, *v20, *v26, *v31, *v35, *v40, *v45;
    struct s_142ded740_33 *v9;
    bool v10;
    struct s_142ded740_34 *v23;
    struct s_142ded740_35 *v24;
    struct s_142ded740_36 *v29;
    struct s_142ded740_37 *v38;
    struct s_142ded740_38 *v43;
    struct s_142ded740_39 *v48;

    sub_141680c30(a1);
    v1 = *(uint16_u *)&g_14ab76988;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_14061d090_53 *)(*(ptr_u *)&g_14ab76980));
    v3 = a1->f0x40_32;
    v4 = v1;
    v5 = v2;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= v3 ? v6 : ~v6 + v4;
        v5 = (struct s_142ded740_32 *)(v8 < v3 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if (__builtin_expect(!!((uint64_t)v5 == (uint64_t)v2 + ((uint32_t)v1 << 4) || v5->f0x0_32 != v3), 1)) {
        return;
    }
    v9 = (struct s_142ded740_33 *)v5->f0x8_64;
    if (v9 == NULL) {
        return;
    }
    v10 = (uint8_t)sub_141d6e4e0(v9, 0xffffffff, 1) == 0;
    if (!v10) {
        v11 = v9->f0xa8_16;
        if (v11 != 0) {
            v12 = (void *)v9->f0xa0_64;
            v13 = (uint32_t)v11 << 3;
            v14 = 0;
            do {
                sub_142dee480(a1, ((struct class_14637e0e0 *)(*(uint64_u *)(((char *)(v12)) + v14))), 200.0f);
                v14 = v14 + 8;
            } while (v13 != v14);
        }
    }
    if ((a1->f0x48_8 & 2) != 0) {
        v15 = v9->f0x68_16;
        if (v15 != 0) {
            v16 = (void *)v9->f0x60_64;
            v17 = (uint32_t)v15 << 3;
            v18 = 0;
            do {
                sub_142dee480(a1, ((struct class_14637e0e0 *)(*(uint64_u *)(((char *)(v16)) + v18))), 300.0f);
                v18 = v18 + 8;
            } while (v17 != v18);
        }
    }
    v19 = v9->f0x58_16;
    if (__builtin_expect(!!(v19 != 0), 1)) {
        v20 = (void *)v9->f0x50_64;
        v21 = (uint32_t)v19 << 3;
        v22 = 0;
        do {
            v23 = ((struct class_14637e0e0 *)(*(ptr_u *)(((char *)(v20)) + v22)));
            v24 = (struct s_142ded740_35 *)v23->f0x18_64;
            if (v24 == NULL) goto continue_b21;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v24, 1))(v24, 3)   != 0 && v24->f0xb0_32 == 2) {
                sub_142dee480(a1, v23, 400.0f);
            }
        continue_b21:
            v22 = v22 + 8;
        } while (v21 != v22);
    }
    v25 = v9->f0x48_16;
    if (v25 != 0) {
        v26 = (void *)v9->f0x40_64;
        v27 = (uint32_t)v25 << 3;
        v28 = 0;
        do {
            v29 = ((struct class_14637e0e0 *)(*(ptr_u *)(((char *)(v26)) + v28)));
            if (v29->f0x228_32 != 0) {
                sub_142dee480(a1, v29, 250.0f);
            }
            v28 = v28 + 8;
        } while (v27 != v28);
    }
    v30 = v9->f0xe8_16;
    if (v30 != 0) {
        v31 = (void *)v9->f0xe0_64;
        v32 = (uint32_t)v30 << 3;
        v33 = 0;
        do {
            sub_142dee480(a1, ((struct class_14637e0e0 *)(*(uint64_u *)(((char *)(v31)) + v33))), 100.0f);
            v33 = v33 + 8;
        } while (v32 != v33);
    }
    v34 = v9->f0x98_16;
    if (v34 != 0) {
        v35 = (void *)v9->f0x90_64;
        v36 = (uint32_t)v34 << 3;
        v37 = 0;
        do {
            v38 = ((struct class_14637e0e0 *)(*(ptr_u *)(((char *)(v35)) + v37)));
            if (!v10 && (v38->f0xcc_8 & 0x7e) != 0) {
                sub_142dee480(a1, v38, 250.0f);
            }
            if ((a1->f0x48_8 & 1) != 0) {
                if ((*(uint8_t *)VCALL(&v38->f0xf0_64, 1)(((char *)((void *)v38)) + 240)   & 4) != 0) {
                    sub_142dee480(a1, v38, 50.0f);
                }
            }
            if ((*(uint8_t *)VCALL(&v38->f0xf0_64, 1)(((char *)((void *)v38)) + 240)   & 1) != 0) {
                sub_142dee480(a1, v38, 150.0f);
            }
            v37 = v37 + 8;
        } while (v36 != v37);
    }
    if (v10) {
        return;
    }
    v39 = v9->f0x48_16;
    if (v39 != 0) {
        v40 = (void *)v9->f0x40_64;
        v41 = (uint32_t)v39 << 3;
        v42 = 0;
        do {
            v43 = ((struct s_1408c98b0_36 *)(*(ptr_u *)(((char *)(v40)) + v42)));
            if (v43->f0xdd_8 == 1) {
                sub_142dee480(a1, ((struct class_14637e0e0 *)(v43)), 250.0f);
            }
            v42 = v42 + 8;
        } while (v41 != v42);
    }
    v44 = v9->f0x38_16;
    if (v44 == 0) {
        return;
    }
    v45 = (void *)v9->f0x30_64;
    v46 = (uint32_t)v44 << 3;
    v47 = 0;
    do {
        v48 = ((struct class_14637e0e0 *)(*(ptr_u *)(((char *)(v45)) + v47)));
        if (v48->f0xe0_32 == 1) {
            sub_142dee480(a1, v48, 100.0f);
        }
        v47 = v47 + 8;
    } while (v46 != v47);
    return;
}

void sub_142dedaa0(void *a1, struct s_142dedaa0_1 *a2)
{
    void *v1;
    uint16_t v2;
    uint64_t v3, v5, v6;
    uint128_t v4, v13, v14;
    uint32_t v7, v8, v9, v11;
    struct s_142dedaa0_32 *v10;
    float v12, v15, v16, v17;
    struct s_142dedaa0_33 *v18;
    uint64_t local_d0;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    local_a8 = *(uint128_t *)a1;
    sub_144dc3790(&local_a8, &local_b8);
    v1 = (void *)a2->f0x0_64;
    v2 = a2->f0x8_16;
    if (v2 == 0) {
        v3 = 0;
        sub_142dedc60(v1, ((char *)(v1)) + (v3 << 3), v3); return;
    }
    v4 = local_b8;
    local_d0 = (uint64_t)a2;
    v5 = (uint32_t)v2 << 3;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    do {
        v10 = ((struct s_142dedaa0_32 *)(*(ptr_u *)(((char *)(v1)) + v6)));
        v11 = v10->f0x64_32;
        if (v10->f0x80_8 != 1) {
            v12 = as_f32(v10->f0x78_32);
            if (v11 == 1) {
                if (v9 != 0) {
                    v12 = 0.0f;
                }
            } else if (v11 == 11) {
                if (__builtin_expect(!!(v8 != 0), 0)) {
                    v12 = 0.0f;
                }
            } else if (v11 == 7) {
                if (__builtin_expect(!!(v7 != 0), 0)) {
                    v12 = 0.0f;
                }
            }
            sub_144fa06a0(((struct s_1401013c0_1 *)(VCALL(v10, 4)(v10))), &local_c8);
            v13 = v_fsub32x4(local_c8, v4);
            v14 = v_fmul32x4(v13, v13);
            v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
            v16 = as_f32(rsqrtss(as_u32(v15)));
            v17 = v12 / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v15) & as_u32(f32_fma(f32_fma(-0.5f, v16 * v16 * v15, 0.5f), v16, v16) * v15));
        } else if (v11 == 1) {
            v17 = 0.0f;
            v9 = v9 + 1;
        } else if (v11 == 11) {
            v17 = 0.0f;
            v8 = v8 + 1;
        } else if (v11 != 7) {
            v17 = 0.0f;
        } else {
            v17 = 0.0f;
            v7 = v7 + 1;
        }
        v6 = v6 + 8;
        v10->f0x74_32 = as_u32(v17);
    } while (v5 != v6);
    v18 = (struct s_142dedaa0_33 *)local_d0;
    v1 = (void *)v18->f0x0_64;
    v3 = v18->f0x8_16;
    sub_142dedc60(v1, ((char *)(v1)) + (v3 << 3), v3); return;
}

void sub_142dedc60(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v15, v17, v19, v22, v24, v25, v26, v32, v41, v67, v73, v74, v76, v77, v78, v79, v83,
        v92, v99, v107;
    void *v2, *v3, *v5, *v13, *v16, *v27, *v36, *v39, *v42, *v49, *v56, *v59, *v62, *v63, *v68, *v72,
        *v75, *v86, *v97, *v102, *v103, *v108, *v109;
    int64_t v6, v80, v81, v84, v85, v88, v91, v93, v94, v95, v96, v100;
    struct s_142dedc60_32 *v7, *v8, *v11, *v14, *v18, *v20, *v28, *v30, *v43, *v47, *v64, *v69, *v90,
        *v104, *v106;
    uint32_t v9, v12, v21, v29, v34, v38, v45, v48, v53, v55, v57, v58, v60, v61, v65, v66, v70, v71,
        v87, v98, v105;
    uint128_t v10, v23, v35, v46, v54;
    struct s_142dedc60_33 *v31;
    struct s_142dedc60_34 *v33;
    struct s_142dedc60_35 *v37;
    struct s_142dedc60_36 *v40;
    struct s_142dedc60_37 *v44;
    struct s_142dedc60_38 *v50;
    struct s_142dedc60_39 *v51;
    struct s_142dedc60_40 *v52;
    struct s_142dedc60_41 *v82;
    struct s_142dedc60_44 *v89;
    struct s_142dedc60_47 *v101;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 256), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                local_88 = (uint64_t)a2;
                v3 = ((char *)(v2)) - 8;
                local_90 = (uint64_t)v2;
                local_80 = a3;
                v4 = (int64_t)((uint64_t)v2 - (uint64_t)a1) >> 4;
                v5 = ((char *)(a1)) + (v4 << 3);
                v6 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 3;
                local_70 = v4;
                if (__builtin_expect(!!(v6 < 41), 0)) {
                    v7 = ((struct s_14013ffb0_0 *)(*(ptr_u *)v5));
                    v8 = ((struct s_14013ffb0_0 *)(*(ptr_u *)a1));
                    v9 = v7->f0x74_32;
                    if ((uint8_t)sub_141859a40(v9, v8->f0x74_32) == 0) {
                        v10 = v9;
                    } else {
                        *(ptr_u *)v5 = v8;
                        *(ptr_u *)a1 = v7;
                        v7 = ((struct s_14013ffb0_0 *)(*(ptr_u *)v5));
                        v10 = v7->f0x74_32;
                    }
                    v11 = ((struct s_14013ffb0_0 *)(*(ptr_u *)v3));
                    v12 = v11->f0x74_32;
                    if ((uint8_t)sub_141859a40(v12, v10) == 0) {
                        v13 = v5;
                        goto L_b39;
                    }
                    *(ptr_u *)v3 = v7;
                    *(ptr_u *)v5 = v11;
                    v14 = ((struct s_14013ffb0_0 *)(*(ptr_u *)a1));
                    v15 = sub_141859a40(v12, v14->f0x74_32);
                    local_98 = (uint64_t)a1;
                    v16 = a1;
                } else {
                    v17 = v6 + 1;
                    v18 = ((struct s_14013ffb0_0 *)(*(ptr_u *)a1));
                    v19 = v17 & 0xfffffffffffffff8;
                    v16 = ((char *)(a1)) + v19;
                    v20 = ((struct s_14013ffb0_0 *)(*(ptr_u *)v16));
                    v21 = v20->f0x74_32;
                    v22 = sub_141859a40(v21, v18->f0x74_32);
                    local_98 = (uint64_t)v16;
                    local_78 = (uint64_t)v3;
                    if (__builtin_expect(!!((uint8_t)v22 == 0), 0)) {
                        v23 = v21;
                    } else {
                        *(ptr_u *)v16 = v18;
                        *(ptr_u *)a1 = v20;
                        v20 = ((struct s_14013ffb0_0 *)(*(ptr_u *)v16));
                        v23 = v20->f0x74_32;
                    }
                    v24 = v17 >> 3;
                    v25 = v24 << 1;
                    v26 = v24 << 4;
                    v27 = ((char *)(a1)) + v26;
                    v28 = ((struct s_14013ffb0_0 *)(*(ptr_u *)v27));
                    v29 = v28->f0x74_32;
                    if ((uint8_t)sub_141859a40(v29, v23) != 0) {
                        *(ptr_u *)v27 = v20;
                        *(ptr_u *)v16 = v28;
                        v30 = ((struct s_14013ffb0_0 *)(*(ptr_u *)a1));
                        if ((uint8_t)sub_141859a40(v29, v30->f0x74_32) != 0) {
                            *(ptr_u *)v16 = v30;
                            *(ptr_u *)a1 = v28;
                        }
                    }
                    v31 = ((struct s_14013ffb0_0 *)(*(ptr_u *)v5));
                    v32 = -v24;
                    v33 = ((struct s_14013ffb0_0 *)(*(ptr_u *)(((char *)(v5)) - v19)));
                    v34 = v31->f0x74_32;
                    if ((uint8_t)sub_141859a40(v34, v33->f0x74_32) == 0) {
                        v35 = v34;
                    } else {
                        *(ptr_u *)v5 = v33;
                        *(ptr_u *)(((char *)(v5)) + (v32 << 3)) = v31;
                        v31 = ((struct s_14013ffb0_0 *)(*(ptr_u *)v5));
                        v35 = v31->f0x74_32;
                    }
                    v36 = ((char *)(v5)) + v19;
                    v37 = ((struct s_14013ffb0_0 *)(*(ptr_u *)v36));
                    v38 = v37->f0x74_32;
                    if ((uint8_t)sub_141859a40(v38, v35) != 0) {
                        *(ptr_u *)v36 = v31;
                        *(ptr_u *)v5 = v37;
                        v39 = ((char *)(v5)) + (v32 << 3);
                        v40 = ((struct s_14013ffb0_0 *)(*(ptr_u *)v39));
                        if ((uint8_t)sub_141859a40(v38, v40->f0x74_32) != 0) {
                            *(ptr_u *)v5 = v40;
                            *(ptr_u *)v39 = v37;
                        }
                    }
                    v41 = -v25;
                    v42 = ((char *)(v3)) + (v32 << 3);
                    v43 = ((struct s_14013ffb0_0 *)(*(ptr_u *)v42));
                    v44 = ((struct s_14013ffb0_0 *)(*(ptr_u *)(((char *)(v3)) - v26)));
                    v45 = v43->f0x74_32;
                    if ((uint8_t)sub_141859a40(v45, v44->f0x74_32) == 0) {
                        v46 = v45;
                    } else {
                        *(ptr_u *)v42 = v44;
                        *(ptr_u *)(((char *)(v3)) + (v41 << 3)) = v43;
                        v43 = ((struct s_14013ffb0_0 *)(*(ptr_u *)v42));
                        v46 = v43->f0x74_32;
                    }
                    v47 = ((struct s_14013ffb0_0 *)(*(ptr_u *)v3));
                    v48 = v47->f0x74_32;
                    if ((uint8_t)sub_141859a40(v48, v46) != 0) {
                        *(ptr_u *)v3 = v43;
                        *(ptr_u *)v42 = v47;
                        v49 = ((char *)(v3)) + (v41 << 3);
                        v50 = ((struct s_14013ffb0_0 *)(*(ptr_u *)v49));
                        if ((uint8_t)sub_141859a40(v48, v50->f0x74_32) != 0) {
                            *(ptr_u *)v49 = v47;
                            *(ptr_u *)v42 = v50;
                        }
                    }
                    v51 = ((struct s_14013ffb0_0 *)(*(ptr_u *)v5));
                    v52 = ((struct s_14013ffb0_0 *)(*(ptr_u *)v16));
                    v53 = v51->f0x74_32;
                    if ((uint8_t)sub_141859a40(v53, v52->f0x74_32) == 0) {
                        v54 = v53;
                    } else {
                        *(ptr_u *)v5 = v52;
                        *(ptr_u *)v16 = v51;
                        v51 = ((struct s_14013ffb0_0 *)(*(ptr_u *)v5));
                        v54 = v51->f0x74_32;
                    }
                    v11 = ((struct s_14013ffb0_0 *)(*(ptr_u *)v42));
                    v55 = v11->f0x74_32;
                    if (__builtin_expect(!!((uint8_t)sub_141859a40(v55, v54) == 0), 1)) {
                        v13 = v5;
                        goto L_b39;
                    }
                    *(ptr_u *)v42 = v51;
                    *(ptr_u *)v5 = v11;
                    v14 = ((struct s_14013ffb0_0 *)(*(ptr_u *)v16));
                    v15 = sub_141859a40(v55, v14->f0x74_32);
                }
                if ((uint8_t)v15 == 0) {
                    v13 = v5;
                } else {
                    *(ptr_u *)v5 = v14;
                    *(ptr_u *)v16 = v11;
                    v13 = v5;
                }
            L_b39:
                while ((uint64_t)v13 > (uint64_t)a1) {
                    v56 = ((char *)(v13)) - 8;
                    v57 = *(uint32_u *)(*(uint64_u *)v56 + 116);
                    v58 = *(uint32_u *)(*(uint64_u *)v13 + 116);
                    if ((uint8_t)sub_141859a40(v57, v58) != 0) break;
                    if ((uint8_t)sub_141859a40(v58, v57) != 0) break;
                    v13 = v56;
                }
                v59 = ((char *)(v5)) + 8;
                while ((uint64_t)v59 < (uint64_t)v2) {
                    v60 = *(uint32_u *)(*(uint64_u *)v59 + 116);
                    v61 = *(uint32_u *)(*(uint64_u *)v13 + 116);
                    if ((uint8_t)sub_141859a40(v60, v61) != 0) break;
                    if ((uint8_t)sub_141859a40(v61, v60) != 0) break;
                    v59 = ((char *)(v59)) + 8;
                }
                v62 = v59;
                v63 = v13;
                for (;;) {
                    if ((uint64_t)v59 < (uint64_t)v2) {
                        v64 = ((struct s_14013ffb0_0 *)(*(ptr_u *)v59));
                        v65 = *(uint32_u *)(*(uint64_u *)v13 + 116);
                        v66 = v64->f0x74_32;
                        if ((uint8_t)sub_141859a40(v65, v66) == 0) {
                            if ((uint8_t)sub_141859a40(v66, v65) != 0) goto L_b54;
                            if (v59 != v62) {
                                v67 = *(uint64_u *)v62;
                                *(ptr_u *)v62 = v64;
                                *(uint64_u *)v59 = v67;
                            }
                            v62 = ((char *)(v62)) + 8;
                        }
                        v59 = ((char *)(v59)) + 8;
                        continue;
                    }
                L_b54:
                    if ((uint64_t)v63 <= (uint64_t)a1) {
                        v68 = v63;
                    } else {
                        do {
                            v68 = ((char *)(v63)) - 8;
                            v69 = ((struct s_14013ffb0_0 *)(*(ptr_u *)v68));
                            v70 = *(uint32_u *)(*(uint64_u *)v13 + 116);
                            v71 = v69->f0x74_32;
                            if ((uint8_t)sub_141859a40(v71, v70) == 0) {
                                if (__builtin_expect(!!((uint8_t)sub_141859a40(v70, v71) != 0), 1)) {
                                    v68 = v63;
                                    goto L_b64;
                                }
                                v72 = ((char *)(v13)) - 8;
                                if (v63 == v13) {
                                    v13 = v72;
                                } else {
                                    v73 = *(uint64_u *)v72;
                                    *(ptr_u *)v72 = v69;
                                    *(uint64_u *)v68 = v73;
                                    v13 = v72;
                                }
                            }
                            v63 = v68;
                        } while ((uint64_t)v63 > (uint64_t)a1);
                    }
                L_b64:
                    if (v59 == v2 && v68 == a1) break;
                    if (v68 == a1) {
                        v74 = *(uint64_u *)v13;
                        if (__builtin_expect(!!(v62 != v59), 1)) {
                            *(uint64_u *)v13 = *(uint64_u *)v62;
                            *(uint64_u *)v62 = v74;
                            v74 = *(uint64_u *)v13;
                        }
                        *(uint64_u *)v13 = *(uint64_u *)v59;
                        *(uint64_u *)v59 = v74;
                        v59 = ((char *)(v59)) + 8;
                        v13 = ((char *)(v13)) + 8;
                        v62 = ((char *)(v62)) + 8;
                        v63 = a1;
                    } else {
                        v63 = ((char *)(v68)) - 8;
                        if (v59 == v2) {
                            v75 = ((char *)(v13)) - 8;
                            v76 = *(uint64_u *)v75;
                            if (v68 != v13) {
                                v77 = *(uint64_u *)v63;
                                *(uint64_u *)v63 = v76;
                                *(uint64_u *)v75 = v77;
                                v76 = v77;
                            }
                            v62 = ((char *)(v62)) - 8;
                            *(uint64_u *)v75 = *(uint64_u *)v62;
                            *(uint64_u *)v62 = v76;
                            v13 = v75;
                        } else {
                            v78 = *(uint64_u *)v59;
                            *(uint64_u *)v59 = *(uint64_u *)v63;
                            *(uint64_u *)v63 = v78;
                            v59 = ((char *)(v59)) + 8;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v13 - (uint64_t)a1) >= (int64_t)((uint64_t)a2 - (uint64_t)v62)) {
                    sub_142dedc60(v62, v2, a3);
                    a2 = v13;
                    v2 = v13;
                } else {
                    sub_142dedc60(a1, v13, a3);
                    a2 = v2;
                    a1 = v62;
                }
                v1 = (uint64_t)a2 - (uint64_t)a1;
                if ((int64_t)v1 < 257) {
                    a2 = v2;
                    goto L_b1;
                }
            } while (a3 != 0);
            a2 = v2;
        }
        v79 = (v1 >> 3) - 1;
        v81 = v1 >> 4;
        v80 = v79 >> 1;
        for (;;) {
            v82 = ((struct s_14013ffb0_0 *)(*(ptr_u *)(((char *)(a1)) + (v81 << 3) - 8)));
            v83 = v81 - 1;
            if (v81 > v80) {
                v84 = v83;
            } else {
                v85 = v83;
                do {
                    v86 = ((char *)(a1)) + (v85 << 4);
                    if ((uint8_t)sub_141859a40(*(uint32_u *)(*(uint64_u *)(((char *)(v86)) + 16) + 116), *(uint32_u *)(*(uint64_u *)(((char *)(v86)) + 8) + 116)) != 0) {
                        v84 = (v85 << 1) + 1;
                    } else {
                        v84 = (v85 << 1) + 2;
                    }
                    *(uint64_u *)(((char *)(a1)) + (v85 << 3)) = *(uint64_u *)(((char *)(a1)) + (v84 << 3));
                    v85 = v84;
                } while (v85 < v80);
            }
            local_98 = v83;
            if (((uint8_t)v1 & 8) == 0 && v84 == v80) {
                *(uint64_u *)(((char *)(a1)) + (v80 << 3)) = *(uint64_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffff8) - 8);
                v84 = v79;
            }
            if (__builtin_expect(!!(v84 >= v81), 1)) {
                v87 = v82->f0x74_32;
                for (;;) {
                    v88 = (v84 - 1) >> 1;
                    v89 = ((struct s_14013ffb0_0 *)(*(ptr_u *)(((char *)(a1)) + (v88 << 3))));
                    if ((uint8_t)sub_141859a40(v89->f0x74_32, v87) == 0) break;
                    *(ptr_u *)(((char *)(a1)) + (v84 << 3)) = v89;
                    if (v88 < v81) {
                        v84 = v88;
                        break;
                    }
                    v84 = v88;
                }
            }
            *(ptr_u *)(((char *)(a1)) + (v84 << 3)) = v82;
            if (v81 > 1) {
                v81 = v83;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
            return;
        }
        for (;;) {
            a2 = ((char *)(a2)) - 8;
            v90 = ((struct s_14013ffb0_0 *)(*(ptr_u *)a2));
            *(uint64_u *)a2 = *(uint64_u *)a1;
            local_98 = (uint64_t)v90;
            v91 = (uint64_t)a2 - (uint64_t)a1;
            v92 = v91 >> 3;
            v93 = v92 - 1;
            v94 = v93 >> 1;
            if (v94 < 1) {
                v95 = 0;
            } else {
                v96 = 0;
                do {
                    v97 = ((char *)(a1)) + (v96 << 4);
                    if ((uint8_t)sub_141859a40(*(uint32_u *)(*(uint64_u *)(((char *)(v97)) + 16) + 116), *(uint32_u *)(*(uint64_u *)(((char *)(v97)) + 8) + 116)) != 0) {
                        v95 = (v96 << 1) + 1;
                    } else {
                        v95 = (v96 << 1) + 2;
                    }
                    *(uint64_u *)(((char *)(a1)) + (v96 << 3)) = *(uint64_u *)(((char *)(a1)) + (v95 << 3));
                    v96 = v95;
                } while (v96 < v94);
            }
            if (((uint8_t)v91 & 8) == 0 && v95 == v94) {
                *(uint64_u *)(((char *)(a1)) + (v94 << 3)) = *(uint64_u *)(((char *)(a1)) + (v92 << 3) - 8);
                v95 = v93;
            }
            if (v95 >= 1) {
                v98 = v90->f0x74_32;
                for (;;) {
                    v99 = v95 - 1;
                    v100 = v99 >> 1;
                    v101 = ((struct s_14013ffb0_0 *)(*(ptr_u *)(((char *)(a1)) + (v100 << 3))));
                    if ((uint8_t)sub_141859a40(v101->f0x74_32, v98) == 0) break;
                    *(ptr_u *)(((char *)(a1)) + (v95 << 3)) = v101;
                    if (v99 <= 1) {
                        v95 = 0;
                        break;
                    }
                    v95 = v100;
                }
            }
            *(ptr_u *)(((char *)(a1)) + (v95 << 3)) = v90;
            if (v91 <= 8) {
                return;
            }
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v102 = ((char *)(a1)) + 8;
    if (v102 == a2) {
        return;
    }
    v103 = a1;
    do {
        v104 = ((struct s_14013ffb0_0 *)(*(ptr_u *)(((char *)(v103)) + 8)));
        v105 = v104->f0x74_32;
        if (__builtin_expect(!!((uint8_t)sub_141859a40(v105, *(uint32_u *)(*(uint64_u *)a1 + 116)) == 0), 0)) {
            v106 = ((struct s_14013ffb0_0 *)(*(ptr_u *)(((char *)(v102)) - 8)));
            v107 = sub_141859a40(v105, v106->f0x74_32);
            v108 = v102;
            while ((uint8_t)v107 != 0) {
                *(ptr_u *)v108 = v106;
                v106 = ((struct s_14013ffb0_0 *)(*(ptr_u *)(((char *)(v108)) - 16)));
                v107 = sub_141859a40(v105, v106->f0x74_32);
                v108 = ((char *)(v108)) - 8;
            }
        } else {
            sub_140301860(a1, v102, ((char *)(v103)) + 16);
            v108 = a1;
        }
        v109 = ((char *)(v102)) + 8;
        *(ptr_u *)v108 = v104;
        v103 = v102;
        v102 = v109;
    } while (v102 != a2);
    return;
}

void sub_142dee480(struct class_14637d670 *a1, struct s_142dec190_1 *a2, uint128_t a3)
{
    struct class_14637d600 *v1;
    uint16_t v2;
    void *v3, *v5;
    uint64_t v4, v6;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147c36248)));
    v1 = (struct class_14637d600 *)sub_144f97130(144);
    if (v1 != NULL) {
        ((struct class_14637d600 *)(v1))->ctor(a2, a3);
    }
    v2 = a1->f0x20_16;
    v3 = (void *)a1->f0x18_64;
    if (v2 != a1->f0x22_16) {
        v4 = v2;
        v5 = v3;
    } else {
        v6 = (uint64_t)v2 << 3;
        v5 = (void *)sub_144d9c140(8, v6 + 128);
        memcpy(v5, v3, v6);
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        a1->f0x22_16 = v2 + 16;
        a1->f0x18_64 = (uint64_t)v5;
        v4 = a1->f0x20_16;
    }
    a1->f0x20_16 = v4 + 1;
    *(ptr_u *)(((char *)(v5)) + ((uint64_t)(uint16_t)v4 << 3)) = v1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c36248))); return;
}
