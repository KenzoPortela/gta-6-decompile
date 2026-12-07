#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14427ba00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/physics/physics_1408f36c0.h"
#include "americas/src/sub_story/game/control/control_140bbc950.h"
#include "americas/src/sub_story/game/task/ai_140bd14b0.h"
#include "americas/src/sub_story/game/weapons/weapons_140d9bc20.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4dbe0.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/stats/stats_141484fb0.h"
#include "americas/src/sub_story/game/audio/audio_1419a1760.h"
#include "americas/src/sub_story/game/audio/audio_141cd5480.h"
#include "americas/src/sub_story/game/weapons/weapons_144227a00.h"
#include "americas/src/sub_story/game/scene/scene_144a1e5f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/weapons/weapons_145014060.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/renderer/renderer_145272f60.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"

struct class_1465bb6b0 *class_1465bb6b0::deleting_dtor(uint32_t a2)
{
    struct s_14427ba00_32 *v1;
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

void class_1465c0330::vf5()
{
    this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        sub_14427c090(this);
        this->f0x44_8 = 1;
    }
    return;
}

uint64_t class_1465c0330::vf9()
{
    uint64_t v1;

    v1 = sub_14427bb40(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        return sub_141484dd0(((struct s_140007f80_0 *)(this)));
    }
    return v1;
}

int32_t sub_14427bb40(struct class_1465c0330 *a1)
{
    uint32_t v1;

    if (a1->f0x58_64 == 0) {
        v1 = 2;
    } else {
        sub_14427bb80(a1, 76, ((char *)((void *)a1)) + 96);
        sub_14427bc00(a1);
        v1 = 1;
    }
    a1->f0x30_32 = v1;
    return v1;
}

void sub_14427bb80(struct class_1465c0330 *a1, uint64_t a2, void *a3)
{
    struct s_14427bb80_32 *v1, *v2;
    void *v3;
    uint64_t local_20;

    v1 = (struct s_14427bb80_32 *)a1->f0x58_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(((char *)((void *)v1)) + 472)), a2, a3) == 0) {
        return;
    }
    if (sub_14427bc70(((struct class_146648140 *)(a1->f0x48_64)), (uint32_t)a2) != 0) {
        sub_14422eb50(((struct s_140007f80_0 *)(a1)));
    }
    v2 = (struct s_14427bb80_32 *)a1->f0x58_64;
    sub_141484fb0(v2->f0x1dc_32, ((void *)(v2->f0x1e0_64)), &local_20, (uint32_t)a2);
    v3 = (void *)local_20;
    if (v3 != NULL) {
        VCALL(v3, 4)(v3, a3);
    }
    return;
}

void sub_14427bc00(struct class_1465c0330 *a1)
{
    struct s_14427bc00_32 *v1, *v3;
    void *v2, *v4;
    uint64_t local_18;

    v1 = (struct s_14427bc00_32 *)a1->f0x58_64;
    if (v1 != NULL) {
        v2 = ((char *)((void *)a1)) + 192;
        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(((char *)((void *)v1)) + 472)), 70, v2) != 0) {
            v3 = (struct s_14427bc00_32 *)a1->f0x58_64;
            sub_141484fb0(v3->f0x1dc_32, ((void *)(v3->f0x1e0_64)), &local_18, 70);
            v4 = (void *)local_18;
            if (v4 != NULL) {
                VCALL(v4, 3)(v4, v2);
            }
        }
    }
    return;
}

void *sub_14427bc70(struct class_146648140 *a1, uint32_t a2)
{
    uint64_t v1;

    if (a2 == 76) {
        v1 = 16;
    } else {
        if (a2 != 83) {
            return NULL;
        }
        v1 = 24;
    }
    return *(ptr_u *)(((char *)((void *)a1)) + v1);
}

void sub_14427bc90(struct class_1465c0330 *a1)
{
    void *v1;

    if (a1->f0x30_32 == 2) {
        return;
    }
    sub_14427bd40(a1);
    if (a1->f0xda_8 == 1) {
        sub_144a20360(((char *)((void *)a1)) + 208, ((char *)((void *)a1)) + 209);
    }
    if (a1->f0x30_32 != 1) {
        return;
    }
    v1 = (void *)a1->f0x58_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(((char *)(v1)) + 472)), 76, ((char *)((void *)a1)) + 96) != 0) {
            return;
        }
        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 83, ((char *)((void *)a1)) + 144) != 0) {
            return;
        }
        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 70, ((char *)((void *)a1)) + 192) != 0) {
            return;
        }
    }
    a1->f0x30_32 = 2;
    return;
}

void sub_14427bd40(struct class_1465c0330 *a1)
{
    uint8_t v1, v2, v3, v4, v5, v6;

    v1 = a1->f0xd9_8;
    v2 = a1->f0xda_8;
    v3 = a1->f0xd8_8;
    sub_14427be20(a1);
    v4 = a1->f0xd8_8;
    if (v3 == 0) {
        if (v4 != 0) {
            sub_14427bfb0(a1, 76, ((char *)((void *)a1)) + 96);
        }
    } else if (v4 == 0) {
        sub_14427bb80(a1, 76, ((char *)((void *)a1)) + 96);
    }
    v5 = a1->f0xd9_8;
    if (v1 == 0) {
        if (v5 != 0) {
            sub_14427bfb0(a1, 83, ((char *)((void *)a1)) + 144);
        }
    } else if (v5 == 0) {
        sub_14427bb80(a1, 83, ((char *)((void *)a1)) + 144);
    }
    v6 = a1->f0xda_8;
    if (v2 == 0) {
        if (v6 != 0) {
            sub_14427c020(a1); return;
        }
    } else if (v6 == 0) {
        sub_14427bc00(a1); return;
    }
    return;
}

void sub_14427be20(struct class_1465c0330 *a1)
{
    void *v1, *v5, *v9, *v10;
    struct s_14427be20_32 *v2;
    struct s_14427be20_33 *v3;
    struct s_14427be20_34 *v4;
    uint64_t v6;
    struct s_14427be20_35 *v7;
    uint16_t v8;
    uint128_t v11, v13, v15;
    struct s_14427be20_36 *v12;
    float v14;
    uint128_t local_58;

    v1 = ((char *)((void *)a1)) + 128;
    *(uint64_u *)v1 = 0x40490fdbc0490fdb;
    *(uint64_u *)(((char *)(v1)) + 8) = 0xc0490fdbc0490fdb;
    a1->f0xd8_16 = 0;
    a1->f0xda_8 = 0;
    v2 = (struct s_14427be20_32 *)sub_14520d610();
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14427be20_33 *)sub_144d9f7c0(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_14427be20_34 *)v3->f0x1eb0_64;
    if (v4 == NULL) {
        return;
    }
    v5 = (void *)v4->f0x20_64;
    v6 = v4->f0x68_64;
    if (((v6 == 0) | (v5 == NULL)) != 0) {
        return;
    }
    if ((uint8_t)sub_145272f60(((char *)(v5)) + 24, 2, 8) == 0) {
        return;
    }
    v7 = (struct s_14427be20_35 *)((void * (*)(FD_ANYARGS))sub_1403744e0)(v6, 2);
    v8 = v7->f0x8_16;
    if (v8 == 0) {
        return;
    }
    v9 = (void *)v7->f0x0_64;
    v10 = ((char *)(v9)) + ((uint64_t)v8 << 3);
    v11 = 0x8000007f7fffff;
    do {
        v12 = (struct s_14427be20_36 *)sub_1401ebf30(*(uint32_u *)v9, *(uint32_u *)(((char *)(v9)) + 4));
        if (v12 == NULL) goto continue_b10;
        if ((uint8_t)sub_145272f60(((char *)((void *)v12)) + 24, 2, 8) != 0) {
            v13 = v_fmul32x4((uint128_t)v12->f0x10_64, u128(0x3c8ab0243c8ab024, 0x3c8ab0243c8ab024));
            v11 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v13, v11, 0, 5, 2, 3), v_shuffle32x4(v11, v13, 0, 5, 2, 3)), v13, v11);
        }
    continue_b10:
        v9 = ((char *)(v9)) + 8;
    } while (v9 != v10);
    if (f32_lessgreater(as_f32((uint32_t)v11), 3.4028235e38f) || f32_unordered(as_f32((uint32_t)v11), 3.4028235e38f)) {
        v14 = as_f32((uint32_t)v_shuffle32x4(v11, v11, 1, 1, 3, 3));
        if (v14 != 1.1754944e-38f) {
            v15 = v_shuffle32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), v11, 4, 5, 2, 3);
            *(uint128_t *)v1 = v15;
            a1->f0xd8_8 = 1;
            local_58 = v15;
            a1->f0xda_8 = (uint8_t)sub_1408f3c30(&local_58);
        }
    }
    return;
}

void sub_14427bfb0(struct class_1465c0330 *a1, uint64_t a2, void *a3)
{
    struct s_14427bfb0_32 *v1, *v4;
    void *v2, *v3;

    v1 = (struct s_14427bfb0_32 *)a1->f0x58_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(((char *)((void *)v1)) + 472)), a2, a3) == 0) {
            v2 = (void *)sub_14427bc70(((struct class_146648140 *)(a1->f0x48_64)), (uint32_t)a2);
            if (v2 != NULL) {
                v3 = (void *)((struct class_1466c7160 *)(a1))->sub_144230730(v2);
                v4 = (struct s_14427bfb0_32 *)a1->f0x58_64;
                sub_140bd14b0(v4->f0x1dc_32, ((void *)(v4->f0x1e0_64)), (uint32_t)a2, a3, ((uint64_t)(v3)));
            }
        }
    }
    return;
}

void sub_14427c020(struct class_1465c0330 *a1)
{
    struct s_14427c020_32 *v1, *v3;
    void *v2;

    v1 = (struct s_14427c020_32 *)a1->f0x58_64;
    if (v1 != NULL) {
        v2 = ((char *)((void *)a1)) + 192;
        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(((char *)((void *)v1)) + 472)), 70, v2) == 0 && a1->f0xda_8 == 1) {
            v3 = (struct s_14427c020_32 *)a1->f0x58_64;
            sub_140bbc950(v3->f0x1dc_32, ((void *)(v3->f0x1e0_64)), 70, v2); return;
        }
    }
    return;
}

void sub_14427c090(struct class_1465c0330 *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)(a1->f0x48_64 + 32);
    a1->f0x68_32 = v1;
    a1->f0x98_32 = v1;
    a1->f0xc8_32 = v1;
    a1->f0xd8_16 = 0;
    a1->f0xda_8 = 0;
    sub_14427bd40(a1);
    a1->f0x30_32 = 0;
    return;
}

void class_1465bb6b0::dtor()
{
    struct s_14427c0d0_32 *v1;
    void *v2, *v3, *v4;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    this->vt = ((struct class_1465bb6b0_vtbl *)((void *)&g_1465bb6b0));
    v1 = (struct s_14427c0d0_32 *)this->f0x58_64;
    if (v1 != NULL) {
        sub_141484fb0(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), &local_20, 76);
        v2 = (void *)local_20;
        if (v2 != NULL) {
            VCALL(v2, 4)(v2, ((char *)((void *)this)) + 96);
        }
        sub_141484fb0(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), &local_28, 83);
        v3 = (void *)local_28;
        if (v3 != NULL) {
            VCALL(v3, 4)(v3, ((char *)((void *)this)) + 144);
        }
        sub_141484fb0(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), &local_30, 70);
        v4 = (void *)local_30;
        if (v4 != NULL) {
            VCALL(v4, 3)(v4, ((char *)((void *)this)) + 192);
        }
    }
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 144)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 96)))->dtor();
    ((struct class_1465c0330 *)((struct class_1465c0330 *)this))->deleting_dtor(); return;
}

void class_1465c0330::deleting_dtor()
{
    uint32_t v1, v3, v4, v5, v12;
    void *v2, *v9, *v11;
    uint64_t v6, v7, v8, v10, v15, v16;
    bool v13;
    struct s_1452e2b10_0 *v14;

    this->vt = ((struct class_1465c0330_vtbl *)((void *)&g_1465c0330));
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

struct class_1465c0330 *class_1465c0330::deleting_dtor_2(uint32_t a2)
{
    struct s_14427c340_32 *v1;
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
