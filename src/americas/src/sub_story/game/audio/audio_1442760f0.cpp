#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442760f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14025c8f0.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/task/ai_140bd14b0.h"
#include "americas/src/sub_story/game/weapons/weapons_140d9bc20.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4dbe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4290.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/network/network_1416e0bc0.h"
#include "americas/src/sub_story/game/audio/audio_1419a1760.h"
#include "americas/src/sub_story/game/renderer/renderer_144201b70.h"
#include "americas/src/sub_story/game/weapons/weapons_144227a00.h"
#include "americas/src/sub_story/game/scene/scene_144260130.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/weapons/weapons_145014060.h"
#include "americas/src/sub_story/game/peds/peds_145162240.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cd980.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/control/control_14548f140.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"

struct class_1465bb2f0 *class_1465bb2f0::ctor(struct class_146648040 *a2)
{
    struct class_1465bb2f0 *self = this;
    ((struct class_1465bfed0 *)((struct class_1465bfed0 *)self))->ctor(a2);
    self->vt = ((struct class_1465bb2f0_vtbl *)((void *)&g_1465bb2f0));
    ((struct class_1466413e0 *)((struct class_1466413e0 *)((uint64_t)self + 112)))->ctor();
    ((struct class_1466413e0 *)((struct class_1466413e0 *)((uint64_t)self + 160)))->ctor();
    ((struct class_1466413e0 *)((struct class_1466413e0 *)((uint64_t)self + 208)))->ctor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)&self->f0x100_64))->ctor();
    self->f0x100_64 = (uint64_t)&g_1466482b0;
    self->f0x118_32 = 0;
    ((struct class_1466412a0 *)((struct class_1466412a0 *)&self->f0x120_64))->ctor();
    self->f0x120_64 = (uint64_t)&g_1466482b0;
    self->f0x138_32 = 0;
    self->f0x140_64 = 0;
    self->f0x148_8 = 0;
    return self;
}

struct class_1465bfed0 *class_1465bfed0::ctor(struct class_146648040 *a2)
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->vt = ((struct class_1465bfed0_vtbl *)((void *)&g_1465bfed0));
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

struct class_1465bb2f0 *class_1465bb2f0::deleting_dtor(uint32_t a2)
{
    struct s_1442761f0_32 *v1;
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

void class_1465bfed0::vf5()
{
    this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        sub_144276780(this);
        this->f0x44_8 = 1;
    }
    return;
}

uint64_t class_1465bfed0::vf8()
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
            sub_144276490(this);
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

void class_1465bfed0::vf9()
{
    sub_1442763e0(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

void sub_1442763e0(struct class_1465bfed0 *a1)
{
    uint64_t v1;
    struct s_1442763e0_32 *v2, *v3, *v4;

    if (a1->f0x30_32 != 0) {
        return;
    }
    a1->f0x30_32 = 1;
    if (a1->f0x58_64 == 0) {
        return;
    }
    v1 = *(uint64_u *)(a1->f0x48_64 + 24);
    if (v1 == 0) {
        v1 = a1->f0x60_64;
    }
    if (v1 != 0) {
        sub_14422eb50(((struct s_140007f80_0 *)(a1)));
        v2 = (struct s_1442763e0_32 *)a1->f0x58_64;
        sub_14548f140(v2->f0x1dc_32, ((void *)(v2->f0x1e0_64)), 59, ((char *)((void *)a1)) + 112);
        v3 = (struct s_1442763e0_32 *)a1->f0x58_64;
        sub_14548f140(v3->f0x1dc_32, ((void *)(v3->f0x1e0_64)), 88, ((char *)((void *)a1)) + 288);
        v4 = (struct s_1442763e0_32 *)a1->f0x58_64;
        sub_14548f140(v4->f0x1dc_32, ((void *)(v4->f0x1e0_64)), 81, ((char *)((void *)a1)) + 256); return;
    }
    return;
}

void sub_144276490(struct class_1465bfed0 *a1)
{
    uint32_t v1, v2, v16, v19;
    uint64_t v3;
    struct class_146648040 *v4, *v17, *v18;
    uint128_t v5, v6, v9, v12;
    float v7, v8, v10, v11, v13, v14, v15;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x30_32;
    if (v1 == 2) {
        return;
    }
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = ((uint64_t)(sub_145162240(((struct s_1405cb100_0 *)(a1->f0x58_64 + 408)))));
        v4 = (struct class_146648040 *)a1->f0x48_64;
        v5 = v_fmul32x4(*(uint128_t *)(((char *)((void *)v4)) + 64), *(uint128_u *)(v3 + 2688));
        v6 = v_fmul32x4(v5, v5);
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        v8 = as_f32(rsqrtss(as_u32(v7)));
        if (!(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v7) & as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7)) > 1e-6f)) {
            if (v4->f0x78_8 != 1) {
                a1->f0x148_8 = 0;
            } else {
                if (!(as_f32(a1->f0x140_32 & 0x7fffffff) > 1e-6f)) {
                    if (!(as_f32(a1->f0x144_32 & 0x7fffffff) > 1e-6f)) {
                        a1->f0x148_8 = 0;
                        goto L_b10;
                    }
                }
                v9 = a1->f0x140_64;
                v10 = v4->f0x7c_f32;
                v11 = v4->f0x80_f32;
                v12 = v_fmul32x4(v9, v9);
                v13 = f32_min_x86(v10, v11);
                v14 = v13 * v13;
                v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
                a1->f0x148_8 = v15 > v14;
                if (v15 > v14) {
                    v16 = v4->f0x70_32;
                    local_78 = *(uint128_t *)&v4->f0x60_32;
                    local_88 = *(uint128_t *)&v4->f0x50_32;
                    sub_144203690(v4->f0x74_32, ((struct s_140008a30_3 *)(&local_88)), ((struct s_140008a30_3 *)(&local_78)), v10, v11, ((uint64_t)(((char *)((void *)a1)) + 320)), ((uint64_t)(((char *)((void *)a1)) + 324)), v16);
                }
            }
        } else {
            local_58 = 0;
            sub_144203390(1.0f, v5, v4->f0x50_32, v4->f0x54_32, ((uint64_t)(((char *)((void *)a1)) + 320)), v4->f0x28_32, ((uint64_t)(&local_58)), 0, 0);
            local_68 = 0;
            v17 = (struct class_146648040 *)a1->f0x48_64;
            sub_144203390(1.0f, v_shuffle32x4(v5, v5, 1, 1, 3, 3), v17->f0x60_32, v17->f0x64_32, ((uint64_t)(((char *)((void *)a1)) + 324)), v17->f0x28_32, ((uint64_t)(&local_68)), 0, 0);
            a1->f0x148_8 = 0;
        }
    L_b10:
        *(uint128_t *)(((char *)((void *)a1)) + 144) = 0;
        v18 = (struct class_146648040 *)a1->f0x48_64;
        a1->f0x118_f32 = a1->f0x140_f32 + v18->f0x20_f32;
        a1->f0x138_f32 = a1->f0x144_f32 + v18->f0x24_f32;
        v2 = a1->f0x30_32;
    }
    if (v2 != 1) {
        return;
    }
    if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 59, ((char *)((void *)a1)) + 112) == 0) {
        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 88, ((char *)((void *)a1)) + 288) == 0) {
            if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 81, ((char *)((void *)a1)) + 256) == 0) {
                v19 = 2;
                a1->f0x30_32 = v19;
                return;
            }
        }
    }
    v19 = a1->f0x30_32;
    a1->f0x30_32 = v19;
    return;
}

void sub_144276780(struct class_1465bfed0 *a1)
{
    struct class_146648040 *v1;
    void *v2, *v4, *v5, *v6, *v7;
    uint32_t v3;
    struct s_144276780_32 *v8, *v9, *v10;

    v1 = (struct class_146648040 *)a1->f0x48_64;
    v2 = (void *)v1->f0x18_64;
    if (v2 == NULL) {
        v2 = (void *)a1->f0x60_64;
    }
    if (v2 != NULL) {
        v3 = v1->f0x10_32;
        v4 = ((char *)((void *)a1)) + 112;
        v5 = ((char *)((void *)a1)) + 256;
        v6 = ((char *)((void *)a1)) + 288;
        a1->f0x78_32 = v3;
        a1->f0x108_32 = v3;
        a1->f0x128_32 = v3;
        v7 = (void *)((struct class_1466c7160 *)(a1))->sub_144230730(v2);
        v8 = (struct s_144276780_32 *)a1->f0x58_64;
        sub_140bd14b0(v8->f0x1dc_32, ((void *)(v8->f0x1e0_64)), 59, v4, ((uint64_t)(v7)));
        v9 = (struct s_144276780_32 *)a1->f0x58_64;
        sub_140bd14b0(v9->f0x1dc_32, ((void *)(v9->f0x1e0_64)), 88, v6, ((uint64_t)(v7)));
        v10 = (struct s_144276780_32 *)a1->f0x58_64;
        sub_140bd14b0(v10->f0x1dc_32, ((void *)(v10->f0x1e0_64)), 81, v5, ((uint64_t)(v7)));
        a1->f0x140_64 = 0;
        a1->f0x30_32 = 0;
    }
    return;
}

void class_1465bb2f0::dtor()
{
    this->vt = ((struct class_1465bb2f0_vtbl *)((void *)&g_1465bb2f0));
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 288)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 256)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 208)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 160)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 112)))->dtor();
    ((struct class_1465bfed0 *)((struct class_1465bfed0 *)this))->deleting_dtor(); return;
}

void class_1465bfed0::deleting_dtor()
{
    uint32_t v1, v3, v4, v5, v12;
    void *v2, *v9, *v11;
    uint64_t v6, v7, v8, v10, v15, v16;
    bool v13;
    struct s_1452e2b10_0 *v14;

    this->vt = ((struct class_1465bfed0_vtbl *)((void *)&g_1465bfed0));
    sub_141484dd0(((struct s_140007f80_0 *)(this)));
    v1 = this->f0x20_32;
    v2 = (void *)this->f0x28_64;
    v3 = v1 << 4;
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

struct class_1465bfed0 *class_1465bfed0::deleting_dtor_2(uint32_t a2)
{
    struct s_144276a50_32 *v1;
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
