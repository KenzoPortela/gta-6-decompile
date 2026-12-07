#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1436f6650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401a7910.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/audio/audio_1403930b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/audio/audio_140632170.h"
#include "americas/src/sub_story/game/renderer/renderer_14089fde0.h"
#include "americas/src/sub_story/game/scene/scene_1409c7b80.h"
#include "americas/src/sub_story/game/camera/camera_140a51600.h"
#include "americas/src/sub_story/game/camera/camera_140b2cb00.h"
#include "americas/src/sub_story/game/audio/audio_140be9b10.h"
#include "americas/src/sub_story/game/task/ai_140be9d60.h"
#include "americas/src/sub_story/game/script/script_140c29e20.h"
#include "americas/src/sub_story/game/vfx/vfx_140efbab0.h"
#include "americas/src/sub_story/game/control/control_14139c7b0.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ad2b0.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/network/network_141a70400.h"
#include "americas/src/sub_story/game/peds/peds_141b460c0.h"
#include "americas/src/sub_story/game/audio/audio_14290e690.h"
#include "americas/src/sub_story/game/vfx/vfx_142e8bdb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1436acab0.h"
#include "americas/src/sub_story/game/control/control_14469c440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

struct class_1464bcd30 *class_1464bcd30::ctor(uint32_t a2, struct s_1400beae0_2 *a3, struct s_1404e9720_34 *a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    ((struct class_1464b7f40 *)((struct class_1464b7f40 *)this))->ctor(a2, a3, a4);
    this->vt = ((struct class_1464bcd30_vtbl *)((void *)&g_1464bcd30));
    this->f0xaa0_32 = *(uint32_u *)&g_14abbef40;
    this->f0xaa4_8 = this->f0xaa4_8 & 0xe0;
    this->f0xaa8_32 = v1;
    *(uint128_t *)(((char *)((void *)this)) + 2736) = 0;
    return this;
}

struct class_1464bcd30 *class_1464bcd30::vf0(uint32_t a2)
{
    struct s_1436f66a0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    ((struct class_1464b7f40 *)((struct class_1464b7f40 *)this))->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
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

int32_t class_1464bcd30::vf50(void *a2)
{
    struct s_1436f6770_33 *v1;
    uint32_t v2, v4, v6, v9, v10;
    struct s_1436f6770_32 *v3;
    struct s_1436f6770_34 *v5;
    uint64_t v7, v17;
    struct s_1436f6770_35 *v8;
    void *v11, *v12;
    struct s_1436f6770_36 *v13;
    struct s_1436f6770_37 *v14;
    struct s_1436f6770_38 *v15;
    struct s_1436f6770_39 *v16;
    struct s_1436f6770_40 *v18;
    uint8_t v19, v20;
    uint32_t local_3c;
    uint64_t local_38;

    v1 = (struct s_1436f6770_33 *)sub_1450718b0(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), 1);
    if (v1 != NULL) {
        if ((this->f0xaa4_8 & 1) == 0) {
            sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_38, this->f0x2e8_16, this->f0x2ea_8);
            v2 = *(uint32_u *)&g_14a9b3f50;
            if ((uint8_t)sub_140be9b10(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_38))))), 0, 250, 0.5f, v2, 1) == 0) {
                this->f0xaa4_8 = this->f0xaa4_8 | 1;
            }
        }
        v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
        v4 = v3->f0x9c_32;
        v5 = (struct s_1436f6770_34 *)sub_144eda700(v4);
        if (v5 == NULL) {
            return 77;
        }
        if ((v5->f0x12_8 & 4) != 0) {
            return 180;
        }
        v6 = this->f0x58_32;
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 == 0x1ffff) {
            return 33;
        }
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v8 == NULL) {
            return 33;
        }
        v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
        if (((v9 >> 17) & 0x3ff) != v6 >> 22) {
            return 33;
        }
        v10 = v8->f0x30_32;
        if ((v9 & v10) != v10) {
            return 33;
        }
        v11 = (void *)v8->f0x0_64;
        if (v11 == NULL) {
            return 33;
        }
        v12 = ((char *)(v11)) + (uint32_t)v7 * v8->f0x8_32;
        if (*(uint8_t *)(((char *)(v12)) + 48) != 3) {
            return 33;
        }
        v13 = (struct s_1436f6770_36 *)sub_144eda700(*(uint32_u *)(((char *)(v12)) + 156));
        if (v13 != NULL && (v13->f0x12_8 & 4) != 0) {
            return 180;
        }
        v14 = (struct s_1436f6770_37 *)sub_144fa1860(v4);
        if (v14 == NULL) {
            return 77;
        }
        if ((v14->f0xe40_8 & 0x20) != 0) {
            return 204;
        }
        v15 = (struct s_1436f6770_38 *)sub_144da10f0(v4);
        if (v15 == NULL) {
            return 77;
        }
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf164)(this, v3)   != 0) {
            v16 = (struct s_1436f6770_39 *)sub_145203960(((void *)(v15->f0x650_64)), ((void *)(v15->f0x660_64)), 16, 0);
            if (v16 == NULL) {
                return 65;
            }
            if ((uint32_t)(((int32_t)(v16->f0xd0_32 << 7) >> 25) - 1) > 1) {
                return 318;
            }
            if ((uint8_t)sub_140632300(v16) == 0) {
                return 318;
            }
        }
        sub_140be9d60(&local_3c, *(uint32_u *)(*(uint64_u *)a2 + 156), v12);
        v17 = ((uint64_t)(sub_140c29e20(local_3c)));
        if (v17 == 0) {
            return 600;
        }
        v18 = ((struct s_1403930b0_43 *)(*(ptr_u *)v17));
        if (v18 != NULL) {
            if (v18->f0x16d_8 != 1) {
                return 182;
            }
        }
        v19 = (uint8_t)sub_1436f6fa0(this->f0x24_32);
        if (v19 == 0) {
            return 1;
        }
        v20 = (uint8_t)sub_144e3f250(*(uint32_u *)&g_14abbef40, *(uint32_u *)&g_14a4a0240 + this->f0xaa0_32);
        if (((v19 ^ 1) | v20) != 0) {
            return v20 == 0 ? (uint32_t)1 : 99;
        }
        *(uint8_t *)&g_1492dcfd8 = 1;
        return 1;
    }
    return 19;
}

int8_t class_1464bcd30::vf55()
{
    int64_t v1;

    v1 = sub_1436f6fa0(this->f0x24_32);
    return ~(uint8_t)v1 & ((this->f0xaa4_8 & 6) == 4);
}

int32_t class_1464bcd30::vf56(void *a2)
{
    uint64_t v1, v6;
    struct s_1436f6a70_33 *v2;
    uint32_t v3, v4, v7, v8;
    struct s_1436f6a70_34 *v5;

    v1 = ((struct class_1464b7f40 *)((struct class_1464b7f40 *)this))->vf56(a2);
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    if ((uint8_t)sub_1436f6fa0(this->f0x24_32) == 0) {
        return 1;
    }
    v2 = (struct s_1436f6a70_33 *)sub_144eda700(*(uint32_u *)(*(uint64_u *)a2 + 156));
    if (v2 == NULL) {
        return 77;
    }
    if ((uint8_t)sub_1414c9110(v2->f0x1190_32, 300) != 0) {
        return 287;
    }
    v3 = v2->f0x10d0_32;
    if (__builtin_expect(!!((uint8_t)sub_14501bbd0(v3, v2->f0x1120_8) == 0), 1)) {
        return 33;
    }
    v4 = v3 & 0x1ffff;
    if (v4 != 0x1ffff) {
        v5 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v6 = 0;
        } else {
            v7 = v5->f0x30_32;
            v8 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v4 << 2));
            v6 = (((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v4 * v5->f0x8_32 + v5->f0x0_64 : 0;
        }
    } else {
        v6 = 0;
    }
    if (v6 != ((uint64_t)(sub_14139c7b0(this->f0x58_32)))) {
        return 285;
    }
    return 1;
}

void class_1464bcd30::vf59()
{
    if ((this->f0xaa4_8 & 8) != 0) {
        sub_142910600(0xfb22acfe, 21);
        this->f0xaa4_8 = this->f0xaa4_8 & 0xf7;
    }
    return;
}

void class_1464bcd30::vf63(uint64_t a2)
{
    uint8_t v1;

    if (this->f0xaa8_32 == 0) {
        return;
    }
    v1 = this->f0xaa4_8;
    if ((v1 & 4) == 0) {
        this->f0xaa4_8 = v1 | 4;
        if ((v1 & 2) == 0) {
            this->sub_1436f6db0(a2); return;
        }
        sub_140b2cb00(0xfb22acfe, 21, 0, 1.0f, 0);
        this->f0xaa4_8 = this->f0xaa4_8 | 8;
    }
    return;
}

void class_1464bcd30::vf64(uint64_t a2)
{
    this->sub_1436f6db0(a2);
    if ((this->f0xaa4_8 & 8) != 0) {
        sub_142910600(0xfb22acfe, 21);
        this->f0xaa4_8 = this->f0xaa4_8 & 0xf7;
    }
    return;
}

int32_t class_1464bcd30::vf74()
{
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf149)(this)   != 0) {
        if ((this->f0xaa4_8 & 1) == 0) {
            return 387;
        }
    }
    return 1;
}

int32_t class_1464bcd30::vf75()
{
    uint32_t v1, v4, v5, v8;
    uint64_t v2, v11;
    struct s_1436f6c90_32 *v3;
    void *v6, *v7;
    struct s_1436f6c90_33 *v9;
    uint32_t v10;
    float v12;

    v1 = this->f0x58_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 33;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 33;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 33;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 33;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 33;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    if (*(uint8_t *)(((char *)(v7)) + 48) != 3) {
        v8 = 33;
    } else {
        v9 = (struct s_1436f6c90_33 *)sub_144eda700(*(uint32_u *)(((char *)(v7)) + 156));
        v10 = v9->f0xfaa0_32;
        if (__builtin_expect(!!((uint8_t)sub_1409c7c50(v9, (uint32_t)v10) != 0), 1)) {
            v11 = sub_1401a7910(*(uint32_u *)(((char *)((void *)v9)) + (int64_t)v10 * 1744 + 0xfb64) + this->f0xaa0_32);
            v12 = *(float_u *)&g_14a943794;
            if ((uint32_t)v11 < (uint32_t)f32_to_i64_trunc(f32_fma(v12, 1000.0f, 200.0f) * *(float_u *)&g_14abbef4c / v12)) {
                return 958;
            }
        }
        v8 = 1;
    }
    return v8;
}

void class_1464bcd30::sub_1436f6db0(uint64_t a2)
{
    struct class_1464bcd30 *self = this;
    uint8_t v1, v2;
    struct s_140a51600_1 *v3;
    uint64_t v4, v6;
    struct s_1452e2b10_0 *v5;
    struct s_1452e2b10_0 *v7;
    uint8_t local_2a8[306];
    uint8_t local_158[269];

    v1 = self->f0xaa4_8;
    v2 = v1;
    if ((v1 & 0x10) != 0) {
        return;
    }
    if (self->f0xab8_64 == 0) {
        *(uint128_t *)&self->f0xab0_64 = 0;
        sub_1436ad260(self, ((char *)((void *)self)) + 2744);
        self->f0xab0_64 = (uint64_t)self;
        v2 = self->f0xaa4_8;
    }
    self->f0xaa4_8 = v2 | 0x10;
    v3 = (struct s_140a51600_1 *)sub_14139c7b0(self->f0x58_32);
    *(v256_u *)&local_158[8] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_158[40] = 0;
    *(ptr_u *)local_158 = (void *)&g_1466e4b68;
    *(v256_u *)&local_158[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[64] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_158[96] = 0x1ffff;
    *(uint128_u *)&local_158[100] = 0;
    *(uint128_u *)&local_158[112] = 0;
    *(uint32_u *)&local_158[128] = 0xffffff;
    *(uint8_t *)&local_158[268] = 0;
    *(uint128_u *)&local_158[136] = 0;
    *(uint32_u *)&local_158[152] = 0;
    *(uint128_t *)&local_158[160] = 0;
    *(uint8_t *)&local_158[176] = 0;
    *(uint128_u *)&local_158[184] = 0;
    *(uint8_t *)&local_158[200] = 0;
    *(uint32_u *)&local_158[224] = 0;
    *(uint128_t *)&local_158[208] = 0;
    *(uint128_t *)&local_158[240] = 0;
    *(uint64_u *)&local_158[256] = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(local_158)));
    sub_140a51600(((struct class_1466e4b68 *)(local_158)), v3);
    sub_141a71a10(((struct s_141a71a10_0 *)(local_2a8)), ((void *)(a2)), ((struct s_1400028d0_0 *)(local_158)));
    *(uint8_t *)&local_2a8[305] = *(uint8_t *)&local_2a8[305] & 0xef;
    sub_14469c990(((struct s_14469c990_0 *)(local_2a8)), self->f0xaa8_32, ((char *)((void *)self)) + 2736);
    *(ptr_u *)&local_2a8[16] = (void *)&g_1466e4b68;
    *(uint32_u *)&local_2a8[268] = 0;
    v4 = *(uint64_u *)&local_2a8[272];
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint32_u *)&local_2a8[264] = 0;
    *(uint64_u *)&local_2a8[272] = 0;
    v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2a8[256]));
    if (v5 != NULL) {
        sub_1452e2b10(v5, *(uint16_u *)&local_2a8[248]);
    }
    v6 = *(uint64_u *)&local_158[256];
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_158[240]));
    if (v7 != NULL) {
        sub_1452e2b10(v7, *(uint16_u *)&local_158[232]);
    }
    return;
}

int8_t sub_1436f6fa0(uint32_t a1)
{
    return (a1 == 0x4c6e09cf) | (a1 == 0x88a5f331);
}

void class_1464b7f40::ctor_2()
{
    uint64_t v1;
    struct s_1452e2b10_0 *v2;

    this->vt = ((struct class_1464b7f40_vtbl *)((void *)&g_1464bcd30));
    if ((this->f0xaa4_8 & 8) != 0) {
        sub_142910600(0xfb22acfe, 21);
        this->f0xaa4_8 = this->f0xaa4_8 & 0xf7;
    }
    this->vt = ((struct class_1464b7f40_vtbl *)((void *)&g_1464b7f40));
    this->f0x980_64 = (uint64_t)&g_1466e4b68;
    this->f0xa7c_32 = 0;
    v1 = this->f0xa80_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0xa78_32 = 0;
    this->f0xa80_64 = 0;
    v2 = (struct s_1452e2b10_0 *)this->f0xa70_64;
    if (v2 != NULL) {
        sub_1452e2b10(v2, this->f0xa68_16);
    }
    this->f0xa70_64 = 0;
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->dtor(); return;
}
