#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1442486e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/peds/peds_1408a62e0.h"
#include "americas/src/sub_story/game/task/ai_140bd14b0.h"
#include "americas/src/sub_story/game/weapons/weapons_140d9bc20.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4dbe0.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/stats/stats_141484fb0.h"
#include "americas/src/sub_story/game/audio/audio_1419a1760.h"
#include "americas/src/sub_story/game/text/text_141be71f0.h"
#include "americas/src/sub_story/game/animation/animation_1424c72b0.h"
#include "americas/src/sub_story/game/stats/stats_143ddc230.h"
#include "americas/src/sub_story/game/weapons/weapons_144227a00.h"
#include "americas/src/sub_story/game/scene/scene_144a1e1b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/weapons/weapons_145014060.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cd980.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"
#include "americas/src/sub_story/game/control/control_14548f140.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"

struct class_1465b9f70 *class_1465b9f70::deleting_dtor(uint32_t a2)
{
    struct s_1442486e0_32 *v1;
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

uint64_t class_1465bec00::vf5()
{
    uint64_t v1;

    v1 = this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        v1 = sub_144248cb0(this);
        this->f0x44_8 = 1;
    }
    return v1;
}

uint64_t class_1465bec00::vf8()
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
            sub_144248950(this);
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

void class_1465bec00::vf9()
{
    sub_1442488d0(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

void sub_1442488d0(struct class_1465bec00 *a1)
{
    struct s_1442488d0_32 *v1;
    uint64_t v2;

    if (a1->f0x30_32 != 0) {
        return;
    }
    a1->f0x30_32 = 1;
    v1 = (struct s_1442488d0_32 *)a1->f0x58_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint64_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 16);
    if (v2 == 0) {
        v2 = a1->f0x60_64;
    }
    if (v2 != 0) {
        sub_14422eb50(((struct s_140007f80_0 *)(a1)));
        v1 = (struct s_1442488d0_32 *)a1->f0x58_64;
    }
    sub_14548f140(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), 15, ((char *)((void *)a1)) + 104); return;
}

void sub_144248950(struct class_1465bec00 *a1)
{
    uint32_t v1, v5, v6, v7, v11;
    struct s_144248950_32 *v2;
    uint8_t v3;
    uint16_t v4;
    uint128_t v8;
    float v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    struct class_146647080 *v10;
    uint32_t local_44;
    uint32_t local_40;
    uint8_t local_3c[4];

    v1 = a1->f0x30_32;
    if (v1 == 2) {
        return;
    }
    v2 = (struct s_144248950_32 *)a1->f0x58_64;
    v3 = 1;
    if (v2->f0x18_32 != 0) {
        v4 = *(uint16_u *)(((v2->f0x29c_8 & 2) == 0 ? (uint64_t)v2 + 32 : (uint64_t)v2 + 208) + 164);
        if (((uint8_t)v4 & 4) == 0) {
            v3 = ((uint32_t)v4 & 8) >> 3;
        }
    }
    if (v1 == 0) {
        if ((uint8_t)sub_144248b20(&local_40, local_3c, &local_44) == 0) {
            return;
        }
        v5 = *(uint32_u *)&g_14abbef44;
        if (v3 != 0) {
            v6 = v5;
        } else {
            v6 = a1->f0xa0_32;
        }
        a1->f0xa0_32 = v6;
        if (v6 == 0) {
            v7 = local_44;
            a1->f0x90_32 = v7;
            v8 = v7;
            a1->f0x88_32 = v8;
            v9 = as_f32(a1->f0x94_32);
        } else {
            v10 = (struct class_146647080 *)a1->f0x48_64;
            if (v5 - v6 <= v10->f0x1c_32) {
                v11 = local_44;
                a1->f0x90_32 = v11;
                v8 = v11;
                a1->f0x88_32 = v8;
                v9 = as_f32(a1->f0x94_32);
            } else {
                v12 = v10->f0x18_f32;
                v13 = *(float_u *)&g_14a958364;
                v14 = as_f32(local_44);
                a1->f0x90_f32 = v14;
                a1->f0x98_f32 = v12;
                a1->f0x9c_32 = 0x3f800000;
                if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v12) ^ u128(0x8000000080000000, 0x8000000080000000))), v12)) {
                    v8 = (uint128_t)as_u32(v14);
                    a1->f0x88_32 = v8;
                    v9 = as_f32(a1->f0x94_32);
                } else {
                    v15 = a1->f0x8c_f32;
                    v16 = f32_fma(v12 * v13, 2.0f, 1.0f);
                    v17 = v12 * v12 * v13;
                    v18 = v17 * v13;
                    v19 = 1.0f / (v18 + v16);
                    v20 = a1->f0x88_f32;
                    v21 = f32_fma(v15, v13, f32_fma(v20, v16, v18 * v14)) * v19;
                    a1->f0x88_f32 = v21;
                    v9 = f32_fma(v17, v14 - v20, v15) * v19;
                    v8 = (uint128_t)as_u32(v21);
                }
            }
        }
        a1->f0x8c_f32 = v9;
        sub_144248c70(a1, local_40, v8);
    } else if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(((char *)((void *)v2)) + 472)), 15, ((char *)((void *)a1)) + 104) == 0 && a1->f0x30_32 == 1) {
        a1->f0x30_32 = 2;
    }
    return;
}

int8_t sub_144248b20(void *a1, void *a2, void *a3)
{
    struct s_144248b20_32 *v1;
    uint128_t v2, v3;
    uint64_t v4, v6, v7;
    struct s_144248b20_33 *v5;
    uint8_t local_88[16];
    uint8_t local_78[64];

    v1 = (struct s_144248b20_32 *)sub_143ddc230();
    if (v1 != NULL) {
        v2 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v3 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2, v2), 0));
        v4 = v_truncsats32to16x4(v_ftosi_rtz32x4(v3));
        *(uint128_t *)local_88 = v_shuffle32x4(v_fmul32x4(v3, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v4 << 64) | v4, 0, 1, -1, 4);
        if (__builtin_expect(!!((uint8_t)sub_1424c7600(v1, local_88, ((uint64_t)a3 & 0xffffffffffffff00) | 1) == 0), 0)) {
            a1 = NULL;
            return (v1 != NULL) & (uint8_t)(uint64_t)a1;
        }
        *(uint32_u *)a3 = *(uint32_u *)&local_88[8];
        *(uint128_t *)&local_78[48] = 0;
        v5 = (struct s_144248b20_33 *)sub_144f3e9a0(v1->f0x9c_32, 0, 0xffffffff);
        if (v5 == NULL) {
            v6 = 0xa89e02a9;
            v7 = (uint64_t)local_78;
        } else if ((uint8_t)sub_1452fec40(v5->f0xd0_32, ((struct class_146628a10 *)(v5->f0x1e0_64)), 0) == 0) {
            v6 = 0xa89e02a9;
            v7 = (uint64_t)local_78;
        } else if ((uint8_t)sub_1408a62e0(v5->f0x550_32) == 0) {
            v6 = 0xa89e02a9;
            v7 = (uint64_t)local_78;
        } else {
            v6 = 0x26b87fff;
            v7 = (uint64_t)local_78;
        }
        if ((uint8_t)sub_144a1e1b0(v1, v6, ((void *)(v7))) != 0) {
            *(uint32_u *)a2 = *(uint32_u *)&local_78[56];
            *(uint32_u *)a1 = v1->f0x78_32;
            a1 = (void *)((__clobbered_rcx & 0xffffffffffffff00) | 1);
            return (v1 != NULL) & (uint8_t)(uint64_t)a1;
        }
        a1 = NULL;
    }
    return (v1 != NULL) & (uint8_t)(uint64_t)a1;
}

void sub_144248c70(struct class_1465bec00 *a1, float a2, float a3)
{
    float v1;
    void *v2;

    v1 = a3 - a2;
    v2 = *(ptr_u *)(a1->f0x48_64 + 16);
    a1->f0x80_f32 = v1 + as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v2, 3))(v2));
    return;
}

uint64_t sub_144248cb0(struct class_1465bec00 *a1)
{
    struct s_144248cb0_32 *v1;
    void *v2, *v3;
    struct s_144248cb0_33 *v4;
    uint32_t v5;
    uint32_t local_14;
    uint32_t local_10;
    uint8_t local_c[4];

    v1 = ((struct s_14014c3a0_33 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
    v2 = (void *)v1->f0x10_64;
    if (v2 == NULL) {
        v2 = (void *)a1->f0x60_64;
    }
    if (v2 != NULL) {
        v3 = (void *)((struct class_1466c7160 *)(a1))->sub_144230730(v2);
        v4 = (struct s_144248cb0_33 *)a1->f0x58_64;
        a1->f0x70_32 = *(uint32_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 8);
        sub_140bd14b0(v4->f0x1dc_32, ((void *)(v4->f0x1e0_64)), 15, ((char *)((void *)a1)) + 104, ((uint64_t)(v3)));
        if ((uint8_t)sub_144248b20(&local_10, local_c, &local_14) != 0) {
            v5 = local_14;
            a1->f0x90_32 = v5;
            a1->f0x88_32 = v5;
            a1->f0x8c_32 = a1->f0x94_32;
            sub_144248c70(a1, local_10, v5);
        }
        a1->f0xa0_32 = 0;
        a1->f0x30_32 = 0;
        v1 = NULL;
    }
    return (uint64_t)v1;
}

void class_1465b9f70::dtor()
{
    struct s_144248d70_32 *v1;
    void *v2;
    uint64_t local_18;

    this->vt = ((struct class_1465b9f70_vtbl *)((void *)&g_1465b9f70));
    v1 = (struct s_144248d70_32 *)this->f0x58_64;
    if (v1 != NULL) {
        sub_141484fb0(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), &local_18, 15);
        v2 = (void *)local_18;
        if (v2 != NULL) {
            VCALL(v2, 4)(v2, ((char *)((void *)this)) + 104);
        }
    }
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 104)))->dtor();
    ((struct class_1465bec00 *)((struct class_1465bec00 *)this))->deleting_dtor(); return;
}

void class_1465bec00::deleting_dtor()
{
    uint32_t v1, v3, v4, v5, v12;
    void *v2, *v9, *v11;
    uint64_t v6, v7, v8, v10, v15, v16;
    bool v13;
    struct s_1452e2b10_0 *v14;

    this->vt = ((struct class_1465bec00_vtbl *)((void *)&g_1465bec00));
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

struct class_1465bec00 *class_1465bec00::deleting_dtor_2(uint32_t a2)
{
    struct s_144248f60_32 *v1;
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
