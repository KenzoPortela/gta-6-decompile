#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144279cb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14025c8f0.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403568b0.h"
#include "americas/src/sub_story/game/audio/audio_140677760.h"
#include "americas/src/sub_story/game/audio/audio_140765e40.h"
#include "americas/src/sub_story/game/audio/audio_1407fb6a0.h"
#include "americas/src/sub_story/game/task/ai_140bd14b0.h"
#include "americas/src/sub_story/game/network/network_140c2e1d0.h"
#include "americas/src/sub_story/game/weapons/weapons_140d9bc20.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4dbe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4290.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/network/network_1416e0bc0.h"
#include "americas/src/sub_story/game/peds/peds_1419507d0.h"
#include "americas/src/sub_story/game/audio/audio_1419a1760.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/network/network_1419e4b80.h"
#include "americas/src/sub_story/game/vfx/vfx_141af0bd0.h"
#include "americas/src/sub_story/game/weapons/weapons_144227a00.h"
#include "americas/src/sub_story/game/text/text_144277260.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/weapons/weapons_145014060.h"
#include "americas/src/sub_story/game/stats/stats_1450a0aa0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cd980.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/control/control_14548f140.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"
#include "americas/src/sub_story/game/script/script_145740b80.h"
#include "americas/src/sub_story/game/weapons/weapons_14579d360.h"

struct class_1465bb560 *class_1465bb560::ctor(struct class_1466480e0 *a2)
{
    struct class_1465bb560 *self = this;
    void *v1;
    struct s_144279cb0_32 *v2;
    struct s_144279cb0_33 *v3;
    struct s_144279cb0_34 *v4;
    uint32_t v5, v6, v9, v10;
    struct s_144279cb0_35 *v7;
    struct s_144279cb0_36 *v8;
    struct s_144279cb0_37 *v11;
    uint64_t v12, v14;
    struct s_144279cb0_38 *v13;
    uint128_t local_28;

    ((struct class_1465c0170 *)((struct class_1465c0170 *)self))->ctor(a2);
    self->vt = ((struct class_1465bb560_vtbl *)((void *)&g_1465bb560));
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)self + 96)))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)self + 128)))->ctor();
    ((struct class_1466413e0 *)((struct class_1466413e0 *)((uint64_t)self + 160)))->ctor();
    ((struct class_146641380 *)((struct class_146641380 *)((uint64_t)self + 208)))->ctor();
    ((struct class_1466415a0 *)((struct class_1466415a0 *)&self->f0x100_64))->ctor();
    self->f0x100_64 = (uint64_t)&g_146648c90;
    sub_1410c4470(((struct s_140ae5f50_33 *)(((char *)((void *)self)) + 336)), 0.0f, 0.0f);
    sub_1410c4470(((struct s_140ae5f50_33 *)(((char *)((void *)self)) + 360)), 0.0f, 0.0f);
    sub_1410c4470(((struct s_140ae5f50_33 *)(((char *)((void *)self)) + 384)), 0.0f, 0.0f);
    self->f0x1c4_32 = 0;
    self->f0x1c8_8 = 0;
    v1 = ((char *)((void *)self)) + 408;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    self->f0x1b8_64 = 0;
    self->f0x1cc_64 = 0;
    self->f0x1d1_64 = 0;
    v2 = (struct s_144279cb0_32 *)self->f0x48_64;
    v3 = (struct s_144279cb0_33 *)v2->f0x78_64;
    if (v3 != NULL) {
        sub_1407674c0(((struct s_1407674c0_0 *)(&local_28)), ((struct s_140481920_32 *)(v3->f0x18_64)));
        v4 = (struct s_144279cb0_34 *)self->f0x1a0_64;
        if (v4 != NULL) {
            v5 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
            if (v5 == 1) {
                VCALL(v4, 1)(v4);
                v6 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
                if (v6 == 1) {
                    VCALL(v4, 2)(v4);
                }
            }
        }
        *(uint128_u *)v1 = local_28;
        v2 = (struct s_144279cb0_32 *)self->f0x48_64;
    }
    v7 = (struct s_144279cb0_35 *)v2->f0x80_64;
    if (v7 != NULL) {
        sub_1407674c0(((struct s_1407674c0_0 *)(&local_28)), ((struct s_140481920_32 *)(v7->f0x18_64)));
        v8 = (struct s_144279cb0_36 *)self->f0x1b0_64;
        if (v8 != NULL) {
            v9 = atomic_add32((uint64_t)&v8->f0x8_32, 0xffffffff);
            if (v9 == 1) {
                VCALL(v8, 1)(v8);
                v10 = atomic_add32((uint64_t)&v8->f0xc_32, 0xffffffff);
                if (v10 == 1) {
                    VCALL(v8, 2)(v8);
                }
            }
        }
        *(uint128_u *)(((char *)((void *)self)) + 424) = local_28;
        v2 = (struct s_144279cb0_32 *)self->f0x48_64;
    }
    v11 = (struct s_144279cb0_37 *)v2->f0x88_64;
    if (v11 != NULL) {
        v12 = v11->f0x8_64;
        if (v12 != 0) {
            ((struct class_1466c7160 *)(self))->sub_141af0bd0(v12, v11->f0x0_32);
            v2 = (struct s_144279cb0_32 *)self->f0x48_64;
        }
    }
    v13 = (struct s_144279cb0_38 *)v2->f0x90_64;
    if (v13 != NULL) {
        v14 = v13->f0x8_64;
        if (v14 != 0) {
            ((struct class_1466c7160 *)(self))->sub_141af0bd0(v14, v13->f0x0_32);
        }
    }
    return self;
}

struct class_1465c0170 *class_1465c0170::ctor(struct class_1466480e0 *a2)
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->vt = ((struct class_1465c0170_vtbl *)((void *)&g_1465c0170));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    this->f0x30_32 = 2;
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    this->f0x44_16 = 1;
    this->f0x46_8 = 0;
    this->f0x48_64 = (uint64_t)a2;
    this->f0x58_64 = 0;
    return this;
}

struct class_1465bb560 *class_1465bb560::deleting_dtor(uint32_t a2)
{
    struct s_144279ef0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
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

uint64_t class_1465c0170::vf5()
{
    uint64_t v1;

    v1 = this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        v1 = sub_14427aae0(this);
        this->f0x44_8 = 1;
    }
    return v1;
}

uint64_t class_1465c0170::vf8()
{
    uint64_t v1, v2, v3;

    if (this->f0x45_8 == 0) {
        if (((uint32_t (*)(FD_ANYARGS))this->vt->vf2)(this)   == 0) {
            if ((uint8_t)sub_1451cd980() != 0) {
                this->vt->vf9(this);
                this->vt->vf5(this);
            }
        }
    } else {
        this->f0x45_8 = 0;
    }
    v1 = this->vt->vf12(this);
    v2 = this->f0x58_64;
    v3 = this->vt->vf2(this);
    if ((uint8_t)v1 == 0 || v2 != 0) {
        if ((uint32_t)v3 != 2) {
            this->sub_14427a1a0();
            v3 = this->vt->vf2(this);
            if ((uint32_t)v3 == 2) {
                return sub_141484dd0(((struct s_140007f80_0 *)(this)));
            }
        }
    } else if ((uint32_t)v3 != 2) {
        return this->vt->vf9(this);
    }
    return v3;
}

void class_1465c0170::vf9()
{
    sub_14427a0e0(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

void sub_14427a0e0(struct class_1465c0170 *a1)
{
    struct s_14427a0e0_32 *v1, *v2, *v3, *v4;

    a1->f0x30_32 = 1;
    if (a1->f0x58_64 == 0) {
        return;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_14422eb50)(a1, ((char *)((void *)a1)) + 256);
    v1 = (struct s_14427a0e0_32 *)a1->f0x58_64;
    sub_14548f140(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), 73, ((char *)((void *)a1)) + 160);
    v2 = (struct s_14427a0e0_32 *)a1->f0x58_64;
    sub_14548f140(v2->f0x1dc_32, ((void *)(v2->f0x1e0_64)), 114, ((char *)((void *)a1)) + 96);
    v3 = (struct s_14427a0e0_32 *)a1->f0x58_64;
    sub_14548f140(v3->f0x1dc_32, ((void *)(v3->f0x1e0_64)), 13, ((char *)((void *)a1)) + 128);
    v4 = (struct s_14427a0e0_32 *)a1->f0x58_64;
    sub_14548f140(v4->f0x1dc_32, ((void *)(v4->f0x1e0_64)), 61, ((char *)((void *)a1)) + 208); return;
}

void class_1465c0170::sub_14427a1a0()
{
    void *v1, *v3, *v7;
    uint8_t v2, v8;
    struct s_14427a1a0_32 *v4;
    uint32_t v5, v6;
    struct s_14427a1a0_33 *v9;
    uint16_t v10;

    if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))this->vt->vf2)(this)   == 2), 1)) {
        return;
    }
    v1 = (void *)this->f0x58_64;
    if (v1 == NULL) {
        v2 = 0;
    } else if (VCALL(v1, 4)(v1)   == 0) {
        v2 = 0;
    } else {
        v3 = (void *)this->f0x58_64;
        v4 = (struct s_14427a1a0_32 *)VCALL(v3, 4)(v3);
        v2 = v4->f0x30_8 == 2;
    }
    v5 = this->f0x30_32;
    if (__builtin_expect(!!(((v5 != 0) | v2) == 0), 0)) {
        this->vt->vf9(this, v5);
        v6 = this->f0x30_32;
    } else {
        v6 = v5;
    }
    v7 = (void *)this->f0x58_64;
    if (v6 != 1) {
        if (v7 == NULL) {
            v8 = 0;
        } else {
            v9 = (struct s_14427a1a0_33 *)sub_1407fbfa0(((struct s_1405cb100_0 *)(((char *)(v7)) + 408)));
            v8 = 1;
            if (*(uint32_u *)v9->f0x18_64 != 0) {
                if ((uint8_t)sub_145740b80() == 0) {
                    v10 = v9->f0x8_16;
                    if (((uint8_t)v10 & 4) == 0) {
                        v8 = ((uint32_t)v10 & 8) >> 3;
                    }
                }
            }
        }
        sub_14427a300(this);
        sub_14427a450(this, v8); return;
    }
    if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(((char *)(v7)) + 472)), 73, ((char *)((void *)this)) + 160) != 0) {
        return;
    }
    if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 114, ((char *)((void *)this)) + 96) == 0) {
        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 13, ((char *)((void *)this)) + 128) == 0) {
            if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 61, ((char *)((void *)this)) + 208) == 0) {
                this->f0x30_32 = 2;
            }
        }
    }
    return;
}

void sub_14427a300(struct class_1465c0170 *a1)
{
    uint128_t v1;
    uint64_t v2;
    struct class_1466480e0 *v3;
    uint32_t v4, v5, v14;
    float v6, v7, v8, v9, v10, v11, v12, v13;

    a1->f0x1bc_32 = a1->f0x1b8_32;
    ((uint128_t (*)(FD_ANYARGS))sub_14427a980)(a1->f0x58_64,   &v1);
    a1->f0x1b8_32 = v1;
    ((void (*)(FD_ANYARGS))sub_1419e4b80)(1,   &v2);
    v3 = (struct class_1466480e0 *)a1->f0x48_64;
    if (a1->f0x1c8_8 == 0) {
        if (v3->f0x78_64 == 0) {
            return;
        }
        v4 = a1->f0x1d0_32 + (uint32_t)v2;
        a1->f0x1d0_32 = v4;
        if (v4 <= v3->f0x64_32) {
            a1->f0x1c4_f32 = a1->f0x1b8_f32 - a1->f0x1c0_f32;
        } else {
            v5 = a1->f0x1d4_32;
            if (v5 == 0) {
                v6 = a1->f0x1b8_f32 - a1->f0x1c0_f32;
                a1->f0x1c4_f32 = v6;
                v7 = v3->f0x68_f32;
                v8 = v3->f0x6c_f32;
                v9 = v3->f0x74_f32;
                v10 = v3->f0x70_f32;
                v11 = v8 - v7;
                if (v11 >= 1e-6f) {
                    v12 = (v6 - v7) / v11;
                    v13 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v12 < 0.0f) & as_u32(f32_min_x86(1.0f, v12))), v9 - v10, v10);
                } else {
                    v13 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v8 <= v6), (uint128_t)as_u32(v9), (uint128_t)as_u32(v10)));
                }
                a1->f0x1d4_32 = f32_to_i64_trunc(v13);
            } else {
                v14 = v5 - (uint32_t)v2;
                if (v5 <= (uint32_t)v2) {
                    a1->f0x1c8_8 = 1;
                } else {
                    a1->f0x1d4_32 = v14;
                }
            }
        }
    } else if (v3->f0x90_64 != 0 && v3->f0x88_64 != 0) {
        sub_14427aa10(a1); return;
    }
    return;
}

void sub_14427a450(struct class_1465c0170 *a1, uint8_t a2)
{
    struct class_1466480e0 *v1, *v36;
    bool v2;
    uint128_t v3, v16, v25, v37, v38;
    float v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v17, v18, v19, v20, v21, v22, v23, v26, v27,
        v28, v29, v30, v31, v32, v33, v34;
    struct s_14427a450_32 *v14;
    struct s_14427a450_33 *v24;
    int32_t v35;

    v1 = (struct class_1466480e0 *)a1->f0x48_64;
    v2 = a2 != 0;
    if (v2) {
        v3 = 0;
    } else {
        v3 = 0x3f800000;
    }
    v4 = v1->f0x60_f32;
    if (__builtin_expect(!!(a1->f0x1c8_8 != 0), 0)) {
        v3 = 0;
    }
    v5 = *(float_u *)&g_14a958364;
    a1->f0x158_32 = v3;
    a1->f0x160_f32 = v4;
    a1->f0x164_32 = 0x3f800000;
    if (1e-6f >= f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4)) {
        a1->f0x150_32 = v3;
        v6 = as_f32(a1->f0x15c_32);
    } else {
        v7 = a1->f0x150_f32;
        v8 = a1->f0x154_f32;
        v9 = f32_fma(v5 * v4, 2.0f, 1.0f);
        v10 = v5 * (v4 * v4);
        v11 = v5 * v10;
        v12 = 1.0f / (v11 + v9);
        v13 = f32_fma(v8, v5, f32_fma(v7, v9, as_f32((uint32_t)v3) * v11)) * v12;
        a1->f0x150_f32 = v13;
        v6 = f32_fma(v10, as_f32((uint32_t)v3) - v7, v8) * v12;
        v3 = insert128(v3, as_u32(v13), 0, 32);
    }
    a1->f0x154_f32 = v6;
    v14 = (struct s_14427a450_32 *)v1->f0x80_64;
    if (v14 != NULL) {
        if (v2) {
            v15 = 0.0f;
        } else {
            v15 = v14->f0x20_f32;
        }
        v16 = sub_14427a7e0(((struct s_1403573d0_32 *)(a1->f0x1a8_64)), a1->f0x1c4_32);
        a1->f0x188_32 = v16;
        a1->f0x190_f32 = v15;
        a1->f0x194_32 = 0x3f800000;
        if (1e-6f >= f32_max_x86(as_f32(as_u32(v15) ^ 0x80000000), v15)) {
            a1->f0x180_32 = v16;
            v17 = as_f32(a1->f0x18c_32);
        } else {
            v18 = a1->f0x180_f32;
            v19 = a1->f0x184_f32;
            v20 = f32_fma(v5 * v15, 2.0f, 1.0f);
            v21 = v5 * (v15 * v15);
            v22 = v5 * v21;
            v23 = 1.0f / (v20 + v22);
            a1->f0x180_f32 = f32_fma(v19, v5, f32_fma(v18, v20, v22 * as_f32((uint32_t)v16))) * v23;
            v17 = f32_fma(v21, as_f32((uint32_t)v16) - v18, v19) * v23;
        }
        a1->f0x184_f32 = v17;
    }
    v24 = (struct s_14427a450_33 *)v1->f0x78_64;
    if (v24 == NULL) {
        v25 = a1->f0x168_32;
    } else {
        if (v2) {
            v26 = 0.0f;
        } else {
            v26 = v24->f0x20_f32;
        }
        v25 = sub_14427a7e0(((struct s_1403573d0_32 *)(a1->f0x198_64)), a1->f0x1b8_32);
        a1->f0x170_32 = v25;
        a1->f0x178_f32 = v26;
        a1->f0x17c_32 = 0x3f800000;
        if (1e-6f >= f32_max_x86(as_f32(as_u32(v26) ^ 0x80000000), v26)) {
            a1->f0x168_32 = v25;
            v27 = a1->f0x174_f32;
        } else {
            v28 = a1->f0x168_f32;
            v29 = a1->f0x16c_f32;
            v30 = f32_fma(v5 * v26, 2.0f, 1.0f);
            v31 = v5 * (v26 * v26);
            v32 = v5 * v31;
            v33 = 1.0f / (v30 + v32);
            v34 = f32_fma(v29, v5, f32_fma(v28, v30, v32 * as_f32((uint32_t)v25))) * v33;
            a1->f0x168_f32 = v34;
            v27 = f32_fma(v31, as_f32((uint32_t)v25) - v28, v29) * v33;
            v25 = (uint128_t)as_u32(v34);
        }
        a1->f0x16c_f32 = v27;
    }
    v35 = a1->f0x180_32;
    a1->f0x98_32 = (uint32_t)sub_14427a800(v1, v25, v35, v3);
    v36 = (struct class_1466480e0 *)a1->f0x48_64;
    v37 = sub_14427a8a0(v36, v25, v35, v3);
    *(uint128_t *)(((char *)((void *)a1)) + 240) = v_shuffle32x4(v37, v37, -1, -1, 4, -1);
    v38 = (uint32_t)sub_14427a8e0(v36, v25, v35, v3);
    *(uint128_t *)(((char *)((void *)a1)) + 192) = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
    a1->f0x78_32 = (uint32_t)sub_14427a940(v36, v25, v35, v3);
    return;
}

uint128_t sub_14427a7e0(struct s_14427a7e0_0 *a1, uint128_t a2)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_14519d310(a1->f0x14_32, ((struct s_14519d310_1 *)(a1->f0x18_64)), a2);
}

float sub_14427a800(struct class_1466480e0 *a1, float a2, float a3, uint128_t a4)
{
    void *v1;
    uint32_t v2;
    struct s_14427a800_32 *v3;
    float v4, v6;
    struct s_14427a800_33 *v5;
    uint32_t local_3c;

    v1 = (void *)sub_1450a0aa0();
    local_3c = 0;
    if (__builtin_expect(!!((uint8_t)sub_1407fd320(v1, 1, &local_3c) == 0), 0)) {
        v2 = 0;
    } else {
        v3 = (struct s_14427a800_32 *)a1->f0x78_64;
        if (v3 == NULL) {
            v4 = 0.0f;
        } else {
            v4 = a2 * v3->f0x4_f32;
        }
        v5 = (struct s_14427a800_33 *)a1->f0x80_64;
        if (v5 == NULL) {
            v6 = 0.0f;
        } else {
            v6 = a3 * v5->f0x4_f32;
        }
        v2 = as_u32(f32_fma(v6 - v4, as_f32((uint32_t)a4), v4) * as_f32(local_3c));
    }
    return as_f32(v2);
}

float sub_14427a8a0(struct class_1466480e0 *a1, float a2, float a3, float a4)
{
    struct s_14427a8a0_32 *v1;
    float v2, v4;
    struct s_14427a8a0_33 *v3;

    v1 = (struct s_14427a8a0_32 *)a1->f0x78_64;
    if (v1 == NULL) {
        v2 = 0.0f;
    } else {
        v2 = a2 * v1->f0xc_f32;
    }
    v3 = (struct s_14427a8a0_33 *)a1->f0x80_64;
    if (v3 == NULL) {
        v4 = 0.0f;
    } else {
        v4 = a3 * v3->f0xc_f32;
    }
    return f32_fma(v4 - v2, a4, v2);
}

float sub_14427a8e0(struct class_1466480e0 *a1, float a2, float a3, float a4)
{
    void *v1, *v3;
    float v2, v4;

    v1 = (void *)a1->f0x78_64;
    if (v1 == NULL) {
        v2 = 0.0f;
    } else {
        v2 = f32_fma(*(float_u *)v1 + -1.0f, a2, 1.0f);
    }
    v3 = (void *)a1->f0x80_64;
    if (v3 == NULL) {
        v4 = 1.0f;
    } else {
        v4 = f32_fma(*(float_u *)v3 + -1.0f, a3, 1.0f);
    }
    return f32_fma(v4 - v2, a4, v2);
}

float sub_14427a940(struct class_1466480e0 *a1, float a2, float a3, float a4)
{
    struct s_14427a940_32 *v1;
    float v2, v4;
    struct s_14427a940_33 *v3;

    v1 = (struct s_14427a940_32 *)a1->f0x78_64;
    if (v1 == NULL) {
        v2 = 0.0f;
    } else {
        v2 = a2 * v1->f0x8_f32;
    }
    v3 = (struct s_14427a940_33 *)a1->f0x80_64;
    if (v3 == NULL) {
        v4 = 0.0f;
    } else {
        v4 = a3 * v3->f0x8_f32;
    }
    return f32_fma(v4 - v2, a4, v2);
}

uint128_t sub_14427a980(void *a1)
{
    uint32_t v1;
    struct s_144e40a00_0 *v2;
    uint128_t v3, v4, v5, v6;
    float v7, v8;
    uint128_t local_18;

    v1 = *(uint32_u *)(VCALL(a1, 4)(a1)   + 156);
    v2 = (struct s_144e40a00_0 *)sub_1450bb780(v1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        sub_144e40a00(v2, &local_18);
        v4 = local_18;
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        v8 = as_f32(rsqrtss(as_u32(v7)));
        v3 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32);
    }
    return v3;
}

void sub_14427aa10(struct class_1465c0170 *a1)
{
    uint64_t v1;
    struct class_1466480e0 *v2;
    uint32_t v3, v7, v9;
    void *v4, *v6;
    struct s_14427aa10_33 *v5;
    struct s_14427aa10_32 *v8;

    if (*(uint64_u *)(a1->f0x48_64 + 128) == 0) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_1419e4b80)(1,   &v1);
    v2 = (struct class_1466480e0 *)a1->f0x48_64;
    v3 = a1->f0x20_32;
    v4 = (void *)a1->f0x28_64;
    if (a1->f0x1d8_8 != 1) {
        v5 = (struct s_14427aa10_33 *)v2->f0x88_64;
        if ((uint8_t)sub_1407fbdd0(v3, v4, v5->f0x0_32) == 0) {
            v6 = ((char *)((void *)a1)) + 460;
        } else {
            v7 = (uint32_t)v1 + a1->f0x1cc_32;
            a1->f0x1cc_32 = v7;
            if (v7 <= v5->f0x10_32) {
                return;
            }
            a1->f0x1d8_8 = 1;
            v6 = ((char *)((void *)a1)) + 460;
        }
    } else {
        v8 = (struct s_14427aa10_32 *)v2->f0x90_64;
        if ((uint8_t)sub_1407fbdd0(v3, v4, v8->f0x0_32) == 0) {
            v6 = ((char *)((void *)a1)) + 460;
        } else {
            v9 = (uint32_t)v1 + a1->f0x1cc_32;
            a1->f0x1cc_32 = v9;
            if (v9 <= v8->f0x10_32) {
                return;
            }
            a1->f0x1c8_8 = 0;
            a1->f0x1d8_8 = 0;
            a1->f0x154_32 = 0;
            a1->f0x1c0_32 = a1->f0x1b8_32;
            a1->f0x1d0_32 = 0;
            v6 = ((char *)((void *)a1)) + 468;
        }
    }
    *(uint32_u *)v6 = 0;
    return;
}

uint64_t sub_14427aae0(struct class_1465c0170 *a1)
{
    void *v1, *v5;
    struct s_14427aae0_32 *v2, *v3, *v6, *v7, *v8, *v9;
    uint32_t v4, v13, v14;
    struct class_1466480e0 *v10;
    uint8_t v11;
    uint128_t v12;

    v1 = (void *)a1->f0x48_64;
    if (*(uint32_u *)(((char *)(v1)) + 12) != 1) {
        return (uint64_t)v1;
    }
    v2 = (struct s_14427aae0_32 *)a1->f0x58_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (void *)VCALL(v2, 4)(v2);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v3 = (struct s_14427aae0_32 *)a1->f0x58_64;
    v1 = (void *)VCALL(v3, 4)(v3);
    if (*(uint8_t *)(((char *)(v1)) + 48) != 2) {
        return (uint64_t)v1;
    }
    v1 = (void *)a1->f0x48_64;
    if (*(uint64_u *)(((char *)(v1)) + 120) == 0 && *(uint64_u *)(((char *)(v1)) + 128) == 0) {
        return (uint64_t)v1;
    }
    v4 = a1->f0x30_32;
    a1->f0x30_32 = 0;
    a1->f0x108_32 = *(uint32_u *)(((char *)(v1)) + 24);
    a1->f0x130_64 = *(uint64_u *)(((char *)(v1)) + 64);
    a1->f0x138_64 = *(uint64_u *)(((char *)(v1)) + 72);
    a1->f0x140_32 = *(uint32_u *)(((char *)(v1)) + 80);
    a1->f0x144_32 = *(uint32_u *)(((char *)(v1)) + 84);
    a1->f0x148_32 = *(uint32_u *)(((char *)(v1)) + 88);
    v5 = (void *)((struct class_1466c7160 *)(a1))->sub_144230730(((char *)((void *)a1)) + 256);
    v6 = (struct s_14427aae0_32 *)a1->f0x58_64;
    sub_140bd14b0(v6->f0x1dc_32, ((void *)(v6->f0x1e0_64)), 73, ((char *)((void *)a1)) + 160, ((uint64_t)(v5)));
    v7 = (struct s_14427aae0_32 *)a1->f0x58_64;
    sub_140bd14b0(v7->f0x1dc_32, ((void *)(v7->f0x1e0_64)), 13, ((char *)((void *)a1)) + 128, ((uint64_t)(v5)));
    v8 = (struct s_14427aae0_32 *)a1->f0x58_64;
    sub_140bd14b0(v8->f0x1dc_32, ((void *)(v8->f0x1e0_64)), 114, ((char *)((void *)a1)) + 96, ((uint64_t)(v5)));
    v9 = (struct s_14427aae0_32 *)a1->f0x58_64;
    sub_140bd14b0(v9->f0x1dc_32, ((void *)(v9->f0x1e0_64)), 61, ((char *)((void *)a1)) + 208, ((uint64_t)(v5)));
    v10 = (struct class_1466480e0 *)a1->f0x48_64;
    if (v10->f0x78_64 == 0) {
        v11 = 0;
    } else {
        v11 = v10->f0x80_64 == 0;
    }
    a1->f0x1c8_8 = v11;
    ((uint128_t (*)(FD_ANYARGS))sub_14427a980)(a1->f0x58_64,   &v12);
    a1->f0x1b8_32 = v12;
    a1->f0x1c0_32 = v12;
    a1->f0x1c4_32 = 0;
    a1->f0x1d0_64 = 0;
    a1->f0x1d8_8 = 0;
    a1->f0x164_32 = 0x3f800000;
    a1->f0x17c_32 = 0x3f800000;
    a1->f0x194_32 = 0x3f800000;
    if (v4 != 2) {
        v1 = (void *)0x3f800000;
    } else {
        if (a1->f0x1c8_8 != 0) {
            v13 = 0;
        } else {
            v13 = 0x3f800000;
        }
        a1->f0x158_32 = v13;
        a1->f0x150_32 = v13;
        v14 = a1->f0x174_32;
        a1->f0x154_32 = a1->f0x15c_32;
        a1->f0x170_32 = 0;
        a1->f0x168_32 = 0;
        a1->f0x16c_32 = v14;
        a1->f0x188_32 = 0;
        a1->f0x180_32 = 0;
        a1->f0x184_32 = a1->f0x18c_32;
        a1->f0x98_32 = 0;
        a1->f0x78_32 = 0;
        *(uint64_u *)(((char *)((void *)a1)) + 192) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)((void *)a1)) + 200) = 0x3f8000003f800000;
        *(uint128_t *)(((char *)((void *)a1)) + 240) = 0;
        v1 = NULL;
    }
    return (uint64_t)v1;
}

void class_1465bb560::dtor()
{
    struct s_14427ad60_32 *v1;
    uint32_t v2, v3, v5, v6;
    struct s_14427ad60_33 *v4;

    this->vt = ((struct class_1465bb560_vtbl *)((void *)&g_1465bb560));
    sub_140c2e1d0(((struct s_140c2e1d0_0 *)(((char *)((void *)this)) + 408)));
    sub_140c2e1d0(((struct s_140c2e1d0_0 *)(((char *)((void *)this)) + 424)));
    v1 = (struct s_14427ad60_32 *)this->f0x1b0_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 2)(v1);
            }
        }
    }
    v4 = (struct s_14427ad60_33 *)this->f0x1a0_64;
    if (v4 != NULL) {
        v5 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v4, 1)(v4);
            v6 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v4, 2)(v4);
            }
        }
    }
    ((struct class_1466415a0 *)((struct class_1466415a0 *)((uint64_t)this + 256)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 208)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 160)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 128)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 96)))->dtor();
    ((struct class_1465c0170 *)((struct class_1465c0170 *)this))->deleting_dtor(); return;
}

void class_1465c0170::deleting_dtor()
{
    uint32_t v1, v3, v4, v5, v12;
    void *v2, *v9, *v11;
    uint64_t v6, v7, v8, v10, v15, v16;
    bool v13;
    struct s_1452e2b10_0 *v14;

    this->vt = ((struct class_1465c0170_vtbl *)((void *)&g_1465c0170));
    sub_141484dd0(((struct s_140007f80_0 *)(this)));
    v1 = this->f0x20_32;
    v3 = v1 << 4;
    v2 = (void *)this->f0x28_64;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 400;
    v7 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v7 != v6) {
        v8 = v6 + 16;
        v9 = ((char *)(v2)) + 8;
        v10 = v7 + 16;
        do {
            v11 = ((char *)(v9)) + v10;
            sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(v11)), 5);
            if (v4 == v3) {
                v12 = v3;
                goto continue_b16;
            }
            v12 = v4 + 1;
            for (;;) {
                v13 = v12 == v3;
                if (v12 >= v3) {
                    if (v13) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v12 >> 4) * 400 + (v12 & 0xf)))) goto continue_b16;
                v12 = v12 + 1;
            }
            v12 = v3;
        continue_b16:
            v10 = (uint64_t)(v12 >> 4) * 400 + (v12 & 0xf) * 24 + 16;
            v4 = v12;
        } while (v10 != v8);
    }
    v14 = (struct s_1452e2b10_0 *)this->f0x58_64;
    if (v14 != NULL) {
        sub_1452e2b10(v14, this->f0x50_16);
    }
    this->f0x58_64 = 0;
    sub_140005570(((struct s_140005570_0 *)(((char *)((void *)this)) + 32)));
    v15 = this->f0x28_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v16 = this->f0x18_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}

struct class_1465c0170 *class_1465c0170::deleting_dtor_2(uint32_t a2)
{
    struct s_14427afb0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->deleting_dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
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
