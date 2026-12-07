#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144320030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/audio/audio_140154070.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0a0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/streaming/streaming_14030bd00.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c91f0.h"
#include "americas/src/sub_story/game/animation/animation_1405e7fe0.h"
#include "americas/src/sub_story/game/audio/audio_140828960.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/camera/camera_140a53010.h"
#include "americas/src/sub_story/game/camera/camera_140a53050.h"
#include "americas/src/sub_story/game/text/text_140bdc940.h"
#include "americas/src/sub_story/game/scene/scene_1411519c0.h"
#include "americas/src/sub_story/game/peds/peds_14206a080.h"
#include "americas/src/sub_story/game/frontend/frontend_142240da0.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"
#include "americas/src/sub_story/game/peds/peds_144313760.h"
#include "americas/src/sub_story/game/camera/camera_1443140d0.h"
#include "americas/src/sub_story/game/peds/peds_144320000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"
#include "americas/src/sub_story/game/task/ai_14523f890.h"
#include "americas/src/sub_story/game/renderer/renderer_14528eee0.h"
#include "americas/src/sub_story/game/camera/camera_145402550.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"

uint64_t class_1465c5ce0::vf1(void *a2)
{
    struct s_144320030_32 *v1;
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
            ((struct class_1465c5680 *)((struct class_1465c5680 *)v10))->ctor(this, a2);
            return (uint64_t)v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int8_t class_1465c5ce0__vf5(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x97ee3554) {
        v1 = 1;
    } else {
        v1 = (a2 == 0xb1094316) | (a2 == 0xf9c0311c);
    }
    return v1;
}

void *class_1465c5ce0__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x97ee3554;
    return a2;
}

void *sub_144320120(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xf9c0311c;
    return a2;
}

struct class_14659e650 *class_1465c5ce0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cbe718));
}

struct class_1465c5680 *class_1465c5680::ctor(struct class_1465c5ce0 *a2, void *a3)
{
    ((struct class_1465c55f0 *)((struct class_1465c55f0 *)this))->ctor(((struct class_1465c5c90 *)(a2)), a3);
    this->vt = ((struct class_1465c5680_vtbl *)((void *)&g_1465c5680));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 440)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 464)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 488)));
    return this;
}

struct class_1465c55f0 *class_1465c55f0::ctor(struct class_1465c5c90 *a2, void *a3)
{
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1465c55f0_vtbl *)((void *)&g_1465c55f0));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    this->f0x30_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 52) = 0;
    this->f0x44_32 = 0;
    this->f0x48_8 = this->f0x48_8 & 0xfe;
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 80)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 104)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 128)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 152)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 176)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 200)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 224)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 248)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 272)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 296)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 320)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 344)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 368)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 392)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 416)));
    return this;
}

int8_t class_1465c5680__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0x2a463f85 && a2 != 0x4807334c) {
        v1 = (a2 == 0x8350747e) | (a2 == 0xe0584f98);
    }
    return v1;
}

void *class_1465c5680__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x4807334c;
    return a2;
}

void *sub_1443202d0(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x2a463f85;
    return a2;
}

struct class_1465c5680 *class_1465c5680::vf3(uint32_t a2)
{
    struct s_1443202e0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->vt = ((struct class_1465c5680_vtbl *)((void *)&g_1465c5680));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 488)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 464)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 440)));
    ((struct class_1465c55f0 *)((struct class_1465c55f0 *)this))->ctor_2();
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

uint64_t class_1465c55f0::vf4()
{
    uint64_t v1;
    uint32_t v2, v4;
    struct s_1443203f0_32 *v3;

    sub_140bdc940(this);
    v1 = ((uint64_t)(sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)))));
    if (v1 == 0) {
        v2 = 0x1ffff;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = (uint32_t)((v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    this->f0x30_32 = v2;
    return sub_1443215d0(this);
}

void class_1465c55f0::vf6()
{
    struct s_144320450_33 *v1;
    struct s_144320450_34 *v2;

    v1 = (struct s_144320450_33 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 == NULL) {
        this->vt->vf14(this);
        sub_140829890(((void *)(*(uint64_u *)(*(uint64_u *)&g_149feefc8 + 136))), *(uint32_u *)(*(uint64_u *)(this->f0x10_64 + 16) + 156), ((struct class_14647da00 *)(this)), *(uint32_u *)&g_149a9dfe8); return;
    }
    v2 = (struct s_144320450_34 *)sub_14520f7a0(v1->f0x9c_32);
    if (v2 != NULL) {
        if (v2->f0x1cb4_32 == 0) {
            if ((~v2->f0x370_32 & 0xc000) != 0) {
                this->vt->vf14(this);
                sub_140829890(((void *)(*(uint64_u *)(*(uint64_u *)&g_149feefc8 + 136))), *(uint32_u *)(*(uint64_u *)(this->f0x10_64 + 16) + 156), ((struct class_14647da00 *)(this)), *(uint32_u *)&g_149a9dfe8); return;
            }
        }
        return;
    }
    this->vt->vf14(this);
    sub_140829890(((void *)(*(uint64_u *)(*(uint64_u *)&g_149feefc8 + 136))), *(uint32_u *)(*(uint64_u *)(this->f0x10_64 + 16) + 156), ((struct class_14647da00 *)(this)), *(uint32_u *)&g_149a9dfe8); return;
}

void class_1465c55f0::vf7()
{
    this->vt->vf14(this);
    sub_140829890(((void *)(*(uint64_u *)(*(uint64_u *)&g_149feefc8 + 136))), *(uint32_u *)(*(uint64_u *)(this->f0x10_64 + 16) + 156), ((struct class_14647da00 *)(this)), *(uint32_u *)&g_149a9dfe8); return;
}

struct class_1465c55f0 *class_1465c55f0::vf8()
{
    struct s_144320510_16 *v1;

    v1 = (struct s_144320510_16 *)sub_1422421d0(((struct class_14647ba30 *)(this)));
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0x2a463f85)   != 0) {
            sub_1443215d0(v1);
            v1->f0x30_32 = this->f0x30_32;
            v1->f0x34_32 = this->f0x34_32;
        }
    }
    return v1;
}

void class_1465c5680::vf13()
{
    struct s_144320560_32 *v1;
    uint128_t v2, v4, v6;
    uint64_t v3, v5, v7;
    uint8_t local_c8[12];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[32];

    ((struct class_1465c55f0 *)((struct class_1465c55f0 *)this))->vf13();
    v1 = (struct s_144320560_32 *)sub_14523f890(((void *)(this->f0x10_64)));
    *(ptr_u *)local_c8 = (void *)sub_144321060;
    *(uint32_u *)&local_c8[8] = 0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_b8)), this, 0, local_c8, 16);
    *(ptr_u *)&local_b8[24] = (void *)sub_1403b5120;
    v2 = *(uint128_u *)local_b8;
    v3 = *(uint64_u *)&local_b8[24];
    *(uint64_u *)&local_58[16] = *(uint64_u *)&local_b8[16];
    *(uint64_u *)&local_58[24] = v3;
    *(uint128_u *)local_58 = v2;
    sub_140a53010(((struct s_14020d810_34 *)(v1->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 464)), 0x10a67c3a, local_58, 1);
    *(ptr_u *)local_c8 = (void *)sub_144321070;
    *(uint32_u *)&local_c8[8] = 0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_b8)), this, 0, local_c8, 16);
    *(ptr_u *)&local_b8[24] = (void *)sub_1403b5120;
    v4 = *(uint128_u *)local_b8;
    v5 = *(uint64_u *)&local_b8[24];
    *(uint64_u *)&local_78[16] = *(uint64_u *)&local_b8[16];
    *(uint64_u *)&local_78[24] = v5;
    *(uint128_u *)local_78 = v4;
    sub_140a53010(((struct s_14020d810_34 *)(v1->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 488)), 0x7a03edd0, local_78, 0);
    if ((*(uint8_t *)(this->f0x8_64 + 40) & 4) != 0) {
        *(ptr_u *)local_c8 = (void *)sub_1443210a0;
        *(uint32_u *)&local_c8[8] = 0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_b8)), this, 0, local_c8, 16);
        *(ptr_u *)&local_b8[24] = (void *)sub_1403b5120;
        v6 = *(uint128_u *)local_b8;
        v7 = *(uint64_u *)&local_b8[24];
        *(uint64_u *)&local_98[16] = *(uint64_u *)&local_b8[16];
        *(uint64_u *)&local_98[24] = v7;
        *(uint128_u *)local_98 = v6;
        sub_140a53010(((struct s_14020d810_34 *)(v1->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 440)), 0x2a8ff17e, local_98, 1);
    }
    return;
}

uint64_t class_1465c5680::vf14()
{
    ((struct class_1465c55f0 *)((struct class_1465c55f0 *)this))->vf14();
    return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 440)))));
}

void class_1465c5680::vf15()
{
    struct s_144320740_32 *v1;
    struct s_144320740_33 *v2;
    float v3;
    uint128_t v4;

    v1 = (struct s_144320740_32 *)this->f0x8_64;
    if ((v1->f0x28_8 & 4) == 0) {
        return;
    }
    v2 = (struct s_144320740_33 *)sub_144313760(((struct s_1400016d0_33 *)(sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64))))));
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x10_f32 >= 0.0f) {
        v3 = v1->f0x10_f32;
        if (!(0.0f > v3)) {
            v4 = (uint128_t)as_u32(v3);
        } else {
            v4 = sub_142da30f0(v2, 0x2a8ff17e);
        }
        v2->f0x28_32 = v4;
    }
    return;
}

void *class_1465c5680__vf16(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x31ffe8bb;
    return a2;
}

void *class_1465c5680__vf17(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x94d2a25c;
    return a2;
}

uint64_t class_1465c55f0::vf14()
{
    struct class_1465c55f0 *self = this;
    VCALL(&self->f0x18_64, 1)(((char *)((void *)self)) + 24, self, *(uint32_u *)&g_149a9e018, 0);
    VCALL(&self->f0x18_64, 1)(((char *)((void *)self)) + 24, self, *(uint32_u *)&g_149a9e048, 2);
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 80)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 104)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 128)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 152)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 176)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 200)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 224)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 248)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 272)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 296)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 320)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 344)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 368)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 392)));
    return sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 416)));
}

void class_1465c55f0::vf13()
{
    struct class_1465c55f0 *self = this;
    struct s_1443208c0_33 *v1;
    uint128_t v2, v4, v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v38;
    uint64_t v3, v5, v7, v9, v11, v13, v15, v17, v19, v21, v23, v25, v27, v29, v34, v35, v39;
    struct s_1443208c0_32 *v30;
    struct s_1443208c0_35 *v31;
    uint32_t v32;
    void *v33;
    struct s_1443208c0_36 *v36;
    struct s_1443208c0_37 *v37;
    uint8_t local_258[12];
    uint8_t local_248[32];
    uint8_t local_228[32];
    uint8_t local_208[32];
    uint8_t local_1e8[32];
    uint8_t local_1c8[32];
    uint8_t local_1a8[32];
    uint8_t local_188[32];
    uint8_t local_168[32];
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];

    VCALL(&self->f0x18_64, 0)(((char *)((void *)self)) + 24, self, *(uint32_u *)&g_149a9e018, 0);
    VCALL(&self->f0x18_64, 0)(((char *)((void *)self)) + 24, self, *(uint32_u *)&g_149a9e048, 2);
    v1 = (struct s_1443208c0_33 *)sub_14523f890(((void *)(self->f0x10_64)));
    *(ptr_u *)local_258 = (void *)sub_1443212b0;
    *(uint32_u *)&local_258[8] = 0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_248)), self, 0, local_258, 16);
    *(ptr_u *)&local_248[24] = (void *)sub_1403b5120;
    v2 = *(uint128_u *)local_248;
    v3 = *(uint64_u *)&local_248[24];
    *(uint64_u *)&local_68[16] = *(uint64_u *)&local_248[16];
    *(uint64_u *)&local_68[24] = v3;
    *(uint128_u *)local_68 = v2;
    sub_140a53010(((struct s_14020d810_34 *)(v1->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 80)), 0x32b4a85b, local_68, 1);
    *(ptr_u *)local_258 = (void *)sub_1443212c0;
    *(uint32_u *)&local_258[8] = 0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_248)), self, 0, local_258, 16);
    *(ptr_u *)&local_248[24] = (void *)sub_1403b5120;
    v4 = *(uint128_u *)local_248;
    v5 = *(uint64_u *)&local_248[24];
    *(uint64_u *)&local_88[16] = *(uint64_u *)&local_248[16];
    *(uint64_u *)&local_88[24] = v5;
    *(uint128_u *)local_88 = v4;
    sub_140a53010(((struct s_14020d810_34 *)(v1->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 104)), 0x550a14cf, local_88, 1);
    *(ptr_u *)local_258 = (void *)sub_1443212d0;
    *(uint32_u *)&local_258[8] = 0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_248)), self, 0, local_258, 16);
    *(ptr_u *)&local_248[24] = (void *)sub_1403b5120;
    v6 = *(uint128_u *)local_248;
    v7 = *(uint64_u *)&local_248[24];
    *(uint64_u *)&local_a8[16] = *(uint64_u *)&local_248[16];
    *(uint64_u *)&local_a8[24] = v7;
    *(uint128_u *)local_a8 = v6;
    sub_140a53010(((struct s_14020d810_34 *)(v1->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 128)), 0x646b934, local_a8, 1);
    *(ptr_u *)local_258 = (void *)sub_1443212e0;
    *(uint32_u *)&local_258[8] = 0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_248)), self, 0, local_258, 16);
    *(ptr_u *)&local_248[24] = (void *)sub_1403b5120;
    v8 = *(uint128_u *)local_248;
    v9 = *(uint64_u *)&local_248[24];
    *(uint64_u *)&local_c8[16] = *(uint64_u *)&local_248[16];
    *(uint64_u *)&local_c8[24] = v9;
    *(uint128_u *)local_c8 = v8;
    sub_140a53010(((struct s_14020d810_34 *)(v1->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 152)), 0xeb04b18e, local_c8, 1);
    *(ptr_u *)local_258 = (void *)sub_1443212f0;
    *(uint32_u *)&local_258[8] = 0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_248)), self, 0, local_258, 16);
    *(ptr_u *)&local_248[24] = (void *)sub_1403b5120;
    v10 = *(uint128_u *)local_248;
    v11 = *(uint64_u *)&local_248[24];
    *(uint64_u *)&local_e8[16] = *(uint64_u *)&local_248[16];
    *(uint64_u *)&local_e8[24] = v11;
    *(uint128_u *)local_e8 = v10;
    sub_140a53010(((struct s_14020d810_34 *)(v1->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 176)), 0x5f9531c, local_e8, 1);
    *(ptr_u *)local_258 = (void *)sub_144321300;
    *(uint32_u *)&local_258[8] = 0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_248)), self, 0, local_258, 16);
    *(ptr_u *)&local_248[24] = (void *)sub_1403b5120;
    v12 = *(uint128_u *)local_248;
    v13 = *(uint64_u *)&local_248[24];
    *(uint64_u *)&local_108[16] = *(uint64_u *)&local_248[16];
    *(uint64_u *)&local_108[24] = v13;
    *(uint128_u *)local_108 = v12;
    sub_140a53010(((struct s_14020d810_34 *)(v1->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 200)), 0x17f81e63, local_108, 1);
    *(ptr_u *)local_258 = (void *)sub_144321310;
    *(uint32_u *)&local_258[8] = 0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_248)), self, 0, local_258, 16);
    *(ptr_u *)&local_248[24] = (void *)sub_1403b5120;
    v14 = *(uint128_u *)local_248;
    v15 = *(uint64_u *)&local_248[24];
    *(uint64_u *)&local_128[24] = v15;
    *(uint64_u *)&local_128[16] = *(uint64_u *)&local_248[16];
    *(uint128_u *)local_128 = v14;
    sub_140a53010(((struct s_14020d810_34 *)(v1->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 224)), 0x42de5e38, local_128, 1);
    if ((*(uint8_t *)(self->f0x8_64 + 40) & 1) != 0) {
        *(ptr_u *)local_258 = (void *)sub_144321320;
        *(uint32_u *)&local_258[8] = 0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_248)), self, 0, local_258, 16);
        *(ptr_u *)&local_248[24] = (void *)sub_1403b5120;
        v16 = *(uint128_u *)local_248;
        v17 = *(uint64_u *)&local_248[24];
        *(uint64_u *)&local_148[16] = *(uint64_u *)&local_248[16];
        *(uint64_u *)&local_148[24] = v17;
        *(uint128_u *)local_148 = v16;
        sub_140a53050(((struct s_14020d810_34 *)(v1->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 272)), 0x72c16ffb, local_148, 1, 0);
        *(ptr_u *)local_258 = (void *)sub_144321350;
        *(uint32_u *)&local_258[8] = 0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_248)), self, 0, local_258, 16);
        *(ptr_u *)&local_248[24] = (void *)sub_1403b5120;
        v18 = *(uint128_u *)local_248;
        v19 = *(uint64_u *)&local_248[24];
        *(uint64_u *)&local_168[16] = *(uint64_u *)&local_248[16];
        *(uint64_u *)&local_168[24] = v19;
        *(uint128_u *)local_168 = v18;
        sub_140a53050(((struct s_14020d810_34 *)(v1->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 296)), 0x726eeb4b, local_168, 1, 0);
        *(ptr_u *)local_258 = (void *)sub_144321380;
        *(uint32_u *)&local_258[8] = 0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_248)), self, 0, local_258, 16);
        *(ptr_u *)&local_248[24] = (void *)sub_1403b5120;
        v20 = *(uint128_u *)local_248;
        v21 = *(uint64_u *)&local_248[24];
        *(uint64_u *)&local_188[16] = *(uint64_u *)&local_248[16];
        *(uint64_u *)&local_188[24] = v21;
        *(uint128_u *)local_188 = v20;
        sub_140a53050(((struct s_14020d810_34 *)(v1->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 320)), 0x9ca35cd9, local_188, 1, 0);
        *(ptr_u *)local_258 = (void *)sub_1443213b0;
        *(uint32_u *)&local_258[8] = 0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_248)), self, 0, local_258, 16);
        *(ptr_u *)&local_248[24] = (void *)sub_1403b5120;
        v22 = *(uint128_u *)local_248;
        v23 = *(uint64_u *)&local_248[24];
        *(uint64_u *)&local_1a8[16] = *(uint64_u *)&local_248[16];
        *(uint64_u *)&local_1a8[24] = v23;
        *(uint128_u *)local_1a8 = v22;
        sub_140a53050(((struct s_14020d810_34 *)(v1->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 344)), 0x6da3ca4f, local_1a8, 1, 0);
        *(ptr_u *)local_258 = (void *)sub_1443213e0;
        *(uint32_u *)&local_258[8] = 0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_248)), self, 0, local_258, 16);
        *(ptr_u *)&local_248[24] = (void *)sub_1403b5120;
        v24 = *(uint128_u *)local_248;
        v25 = *(uint64_u *)&local_248[24];
        *(uint64_u *)&local_1c8[16] = *(uint64_u *)&local_248[16];
        *(uint64_u *)&local_1c8[24] = v25;
        *(uint128_u *)local_1c8 = v24;
        sub_140a53050(((struct s_14020d810_34 *)(v1->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 368)), 0x1c8700ea, local_1c8, 1, 0);
        *(ptr_u *)local_258 = (void *)sub_144321410;
        *(uint32_u *)&local_258[8] = 0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_248)), self, 0, local_258, 16);
        *(ptr_u *)&local_248[24] = (void *)sub_1403b5120;
        v26 = *(uint128_u *)local_248;
        v27 = *(uint64_u *)&local_248[24];
        *(uint64_u *)&local_1e8[16] = *(uint64_u *)&local_248[16];
        *(uint64_u *)&local_1e8[24] = v27;
        *(uint128_u *)local_1e8 = v26;
        sub_140a53050(((struct s_14020d810_34 *)(v1->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 392)), 0xcd1b5da1, local_1e8, 1, 0);
        *(ptr_u *)local_258 = (void *)sub_144321440;
        *(uint32_u *)&local_258[8] = 0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_248)), self, 0, local_258, 16);
        *(ptr_u *)&local_248[24] = (void *)sub_1403b5120;
        v28 = *(uint128_u *)local_248;
        v29 = *(uint64_u *)&local_248[24];
        *(uint64_u *)&local_208[24] = v29;
        *(uint64_u *)&local_208[16] = *(uint64_u *)&local_248[16];
        *(uint128_u *)local_208 = v28;
        sub_140a53050(((struct s_14020d810_34 *)(v1->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 416)), 0xda922b2e, local_208, 1, 0);
    }
    v30 = (struct s_1443208c0_32 *)self->f0x10_64;
    if (v30 == NULL) {
        return;
    }
    v31 = (struct s_1443208c0_35 *)v30->f0x20_64;
    do {
        v32 = v31->f0xc_32;
        if (v32 == 0) goto continue_b9;
        v33 = (void *)v31->f0x10_64;
        v34 = (uint64_t)v32 << 3;
        v35 = 0;
        do {
            v36 = ((struct s_1443208c0_36 *)(*(ptr_u *)(((char *)(v33)) + v35)));
            if (v36 == NULL) goto continue_b8;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v36, 0))(v36, 0x9515e90a)   == 0) goto continue_b8;
            v37 = (struct s_1443208c0_37 *)v36->f0x30_64;
            if (v37 == NULL || (v37->f0x2d_8 & 8) == 0) {
                return;
            }
            *(ptr_u *)local_258 = (void *)sub_144321470;
            *(uint32_u *)&local_258[8] = 0;
            sub_144dd57c0(((struct s_1401850f0_32 *)(local_248)), self, 0, local_258, 16);
            *(ptr_u *)&local_248[24] = (void *)sub_1403b5120;
            v38 = *(uint128_u *)local_248;
            v39 = *(uint64_u *)&local_248[24];
            *(uint64_u *)&local_228[16] = *(uint64_u *)&local_248[16];
            *(uint64_u *)&local_228[24] = v39;
            *(uint128_u *)local_228 = v38;
            sub_140a53010(((struct s_14020d810_34 *)(v1->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 248)), 0x2a8693a1, local_228, 1);
            return;
        continue_b8:
            v35 = v35 + 8;
        } while (v34 != v35);
    continue_b9:
        v31 = (struct s_1443208c0_35 *)v31->f0x28_64;
    } while (v31 != NULL);
    return;
}

void sub_144321060(struct s_1443212a0_0 *a1)
{
    sub_1443212a0(a1); return;
}

uint64_t sub_144321070(struct s_144321070_0 *a1)
{
    sub_1443210c0(((struct s_14003d350_38 *)(a1->f0x8_64)), ((struct s_140214df0_32 *)(a1->f0x10_64)));
    return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 488)))));
}

void sub_1443210a0(struct s_1443210b0_0 *a1)
{
    sub_1443210b0(a1); return;
}

void sub_1443210b0(struct s_1443210b0_0 *a1)
{
    a1->f0x36_8 = a1->f0x36_8 | 8;
    return;
}

void sub_1443210c0(struct s_1443210c0_0 *a1, struct s_144db7a60_0 *a2)
{
    struct s_1443210f0_0 *v1;

    v1 = (struct s_1443210f0_0 *)sub_144db7a60(a2);
    if (v1 == NULL) {
        return;
    }
    sub_1443210f0(v1, a1->f0x30_8 & 1); return;
}

void sub_1443210f0(struct s_1443210f0_0 *a1, uint8_t a2)
{
    struct s_1443210f0_32 *v1;
    uint32_t v2, v3, v4, v7, v9, v10, v11;
    struct s_1443210f0_33 *v5;
    struct s_1443210f0_34 *v6;
    struct s_1443210f0_35 *v8;
    void *v12;
    uint8_t local_58[48];

    v1 = (struct s_1443210f0_32 *)sub_14520f7a0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x14_32;
    if ((uint8_t)((v2 & 0x40) >> 6) == a2) {
        v3 = v2;
    } else {
        v4 = (v2 & 0xffffffbf) | ((uint32_t)a2 << 6);
        v1->f0x14_32 = v4;
        if ((v1->f0x28_64 | v1->f0x18_64) == 0) {
            v3 = v4;
        } else {
            ((fn_t)v1->f0x30_64)(((char *)((void *)v1)) + 24, 38);
            v3 = v1->f0x14_32;
        }
    }
    if ((uint8_t)((int8_t)v3 < 0) == a2) {
        return;
    }
    v1->f0x59_8 = v1->f0x59_8 | 0x10;
    v5 = (struct s_1443210f0_33 *)sub_1450e1520(a1->f0x9c_32);
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_1443210f0_34 *)v5->f0x88_64;
    if (v6 == NULL) {
        return;
    }
    v7 = v6->f0x18_32;
    if (v7 == 0x1ffff) {
        return;
    }
    v8 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
    v9 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)(v7 & 0x1ffff) << 2));
    if ((~v9 & v8->f0x30_32) != 0) {
        return;
    }
    v11 = v9 & 0x7fe0000;
    v10 = v7 & 0xfffe0000;
    if (v11 != v10) {
        return;
    }
    v12 = (void *)v6->f0x20_64;
    if (v12 == NULL || v8->f0x0_64 == 0) {
        return;
    }
    if ((uint8_t)sub_1450e1330(v12, 156) == 0) {
        if ((uint8_t)sub_1450e1330(v12, 213) == 0) {
            return;
        }
    }
    v1->f0x14_32 = (v3 & 0xffffff7f) | ((uint32_t)a2 << 7);
    if ((v1->f0x28_64 | v1->f0x18_64) != 0) {
        ((fn_t)v1->f0x30_64)(((char *)((void *)v1)) + 24, 39, v10, v11);
    }
    *(uint32_u *)&local_58[8] = 0;
    *(uint8_t *)&local_58[12] = 0;
    *(uint16_u *)&local_58[13] = 257;
    *(uint64_u *)local_58 = 0x300000000;
    *(uint32_u *)&local_58[15] = 0;
    *(uint16_u *)&local_58[19] = 0;
    *(uint128_u *)&local_58[24] = 0;
    *(uint64_u *)&local_58[40] = 0;
    sub_14206a080(v5, 0, ((struct s_141138980_2 *)(local_58)));
    return;
}

void sub_1443212a0(struct s_1443212a0_0 *a1)
{
    a1->f0x34_8 = a1->f0x34_8 | 0x40;
    return;
}

void sub_1443212b0(struct s_1443215c0_0 *a1)
{
    sub_1443215c0(a1); return;
}

void sub_1443212c0(struct s_144321500_0 *a1)
{
    sub_144321500(a1); return;
}

void sub_1443212d0(struct s_1443214f0_0 *a1)
{
    sub_1443214f0(a1); return;
}

void sub_1443212e0(struct s_1443214e0_0 *a1)
{
    sub_1443214e0(a1); return;
}

void sub_1443212f0(struct s_1443214d0_0 *a1)
{
    sub_1443214d0(a1); return;
}

void sub_144321300(struct s_1443214c0_0 *a1)
{
    sub_1443214c0(a1); return;
}

void sub_144321310(struct s_1443214b0_0 *a1)
{
    sub_1443214b0(a1); return;
}

uint64_t sub_144321320(struct s_1443214a0_0 *a1)
{
    sub_1443214a0(a1);
    return sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 272)));
}

uint64_t sub_144321350(struct s_144321490_0 *a1)
{
    sub_144321490(a1);
    return sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 296)));
}

uint64_t sub_144321380(struct s_144321490_0 *a1)
{
    sub_144321490(a1);
    return sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 320)));
}

uint64_t sub_1443213b0(struct s_144321490_0 *a1)
{
    sub_144321490(a1);
    return sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 344)));
}

uint64_t sub_1443213e0(struct s_144321490_0 *a1)
{
    sub_144321490(a1);
    return sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 368)));
}

uint64_t sub_144321410(struct s_144321490_0 *a1)
{
    sub_144321490(a1);
    return sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 392)));
}

uint64_t sub_144321440(struct s_144321490_0 *a1)
{
    sub_144321490(a1);
    return sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 416)));
}

void sub_144321470(struct s_144321480_0 *a1)
{
    sub_144321480(a1); return;
}

void sub_144321480(struct s_144321480_0 *a1)
{
    a1->f0x35_8 = a1->f0x35_8 | 4;
    return;
}

void sub_144321490(struct s_144321490_0 *a1)
{
    a1->f0x35_8 = a1->f0x35_8 | 0x40;
    return;
}

void sub_1443214a0(struct s_1443214a0_0 *a1)
{
    a1->f0x35_8 = a1->f0x35_8 | 0x80;
    return;
}

void sub_1443214b0(struct s_1443214b0_0 *a1)
{
    a1->f0x35_8 = a1->f0x35_8 | 2;
    return;
}

void sub_1443214c0(struct s_1443214c0_0 *a1)
{
    a1->f0x34_8 = a1->f0x34_8 | 0x10;
    return;
}

void sub_1443214d0(struct s_1443214d0_0 *a1)
{
    a1->f0x35_8 = a1->f0x35_8 | 1;
    return;
}

void sub_1443214e0(struct s_1443214e0_0 *a1)
{
    a1->f0x34_8 = a1->f0x34_8 | 0x80;
    return;
}

void sub_1443214f0(struct s_1443214f0_0 *a1)
{
    a1->f0x34_8 = a1->f0x34_8 | 2;
    return;
}

void sub_144321500(struct s_144321500_0 *a1)
{
    struct s_144321500_32 *v1;
    struct s_1443140d0_0 *v2;
    struct class_146600350 *v3;
    uint8_t local_120[258];

    a1->f0x34_8 = a1->f0x34_8 | 1;
    v1 = (struct s_144321500_32 *)a1->f0x8_64;
    if ((v1->f0x28_8 & 1) != 0) {
        v2 = (struct s_1443140d0_0 *)sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)));
        *(uint16_u *)local_120 = 0;
        *(uint8_t *)&local_120[2] = 1;
        *(v256_u *)&local_120[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_120[72] = 0;
        *(v256_u *)&local_120[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_120[112] = 0;
        *(v256_u *)&local_120[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[226] = v256(0, 0, 0, 0);
        sub_144ed0120(local_120, 0, v2);
        v3 = (struct class_146600350 *)v1->f0x18_64;
        if (v3 != NULL) {
            if ((uint8_t)sub_14519fae0(v3, ((struct s_1400704c0_1 *)(local_120))) == 0) {
                return;
            }
        }
        a1->f0x34_8 = a1->f0x34_8 | 4;
        sub_1443140d0(v2, 1);
    }
    return;
}

void sub_1443215c0(struct s_1443215c0_0 *a1)
{
    a1->f0x35_8 = a1->f0x35_8 | 8;
    return;
}

uint64_t sub_1443215d0(struct s_1443215d0_0 *a1)
{
    VCALL(a1, 13)(a1);
    return sub_141151a20(((void *)(*(uint64_u *)(*(uint64_u *)&g_149feefc8 + 136))), *(uint32_u *)(*(uint64_u *)(a1->f0x10_64 + 16) + 156), a1, *(uint32_u *)&g_149a9dfe8);
}

void class_1465c55f0::ctor_2()
{
    uint32_t v1, v3, v4;
    struct s_144321610_32 *v2;
    void *v5;
    uint64_t v6;

    this->vt = ((struct class_1465c55f0_vtbl *)((void *)&g_1465c55f0));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    this->vf14();
    v1 = this->f0x30_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    sub_140829890(((void *)(*(uint64_u *)(*(uint64_u *)&g_149feefc8 + 136))), *(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156), ((struct class_14647da00 *)(this)), *(uint32_u *)&g_149a9dfe8);
                }
            }
        }
    }
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 416)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 392)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 368)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 344)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 320)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 296)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 272)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 248)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 224)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 200)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 176)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 152)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 128)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 104)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 80)));
    this->f0x3c_32 = 0;
    v6 = this->f0x40_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor_2(); return;
}

int8_t class_1465c55f0__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x2a463f85) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x8350747e) | (a2 == 0xe0584f98);
    }
    return v1;
}

struct class_1465c55f0 *class_1465c55f0::vf3(uint32_t a2)
{
    struct s_1443217a0_32 *v1;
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

void *class_1465c55f0__vf16(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x351391b1;
    return a2;
}

void *class_1465c55f0__vf17(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x2f5876d0;
    return a2;
}

uint64_t class_1465c5c90::vf1(void *a2)
{
    struct s_144321890_32 *v1;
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
            ((struct class_1465c55f0 *)((struct class_1465c55f0 *)v10))->ctor(this, a2);
            return (uint64_t)v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
