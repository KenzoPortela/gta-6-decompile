#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144a2f080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113b30.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14040bfb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/control/control_1406b0760.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/scene/scene_14100f6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/control/control_14160d980.h"
#include "americas/src/sub_story/game/control/control_1416114a0.h"
#include "americas/src/sub_story/game/control/control_141611690.h"
#include "americas/src/sub_story/game/renderer/renderer_1418175e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141c69be0.h"
#include "americas/src/sub_story/game/peds/peds_142068160.h"
#include "americas/src/sub_story/game/task/ai_142ce0990.h"
#include "americas/src/sub_story/game/streaming/streaming_142ce71f0.h"
#include "americas/src/sub_story/game/task/ai_142ea6ea0.h"
#include "americas/src/sub_story/game/task/ai_143457ed0.h"
#include "americas/src/sub_story/game/task/ai_1438b8660.h"
#include "americas/src/sub_story/game/streaming/streaming_144a2e290.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/text/text_144fc0fb0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a10.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/scene/scene_14542dd60.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145d59700.h"

struct class_1466c8f50 *class_1466c8f50::ctor(struct s_1400016d0_33 *a2)
{
    struct class_1466c8f50 *self = this;
    uint64_t v1, v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)self))->ctor();
    ((struct class_1465304f0 *)((struct class_1465304f0 *)&self->f0x100_64))->ctor();
    self->vt = ((struct class_1466c8f50_vtbl *)((void *)&g_1466c8f50));
    self->f0x100_64 = (uint64_t)&g_1466c9370;
    self->f0x108_64 = 0;
    self->f0x110_64 = (uint64_t)a2;
    if (a2 != NULL) {
        sub_1450caf90(a2, ((char *)((void *)self)) + 272);
    }
    self->f0x118_32 = 0xffffffff;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)self + 288)))->ctor_5();
    self->f0x1b0_32 = 0xffffffff;
    self->f0x1b4_8 = 0;
    self->f0x1b8_64 = 0xbf800000bf800000;
    self->f0x1c0_32 = 0xbf800000;
    self->f0x1d0_64 = 0;
    self->f0x1d8_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 480) = 0;
    self->f0x1c8_64 = (uint64_t)&g_1466dff70;
    self->f0xd0_32 = (self->f0xd0_32 & 0xfffff800) | 0x17a;
    if ((*(uint8_t *)&g_14a95503f & 4) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955038, 0x400000000000000);
    }
    if ((*(uint64_u *)&g_14a9550b8 & 0x400000000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b8, 0x400000000000000);
    }
    return self;
}

struct class_1463fa7c0 *sub_144a2f1a0(struct s_144a2f1a0_0 *a1, uint32_t a2)
{
    struct s_144a2f1a0_32 *v1;
    uint16_t v2;
    uint64_t v3, v4, v11, v13, v15;
    struct s_1450cb0e0_0 *v5;
    struct class_1463fa7c0 *v6;
    struct s_144a2f1a0_33 *v7;
    uint32_t v8, v9, v10, v12, v14;
    bool v16;

    a1->f0xc8_64 = (uint64_t)&g_1466dff70;
    if (a1->f0xe0_64 != 0) {
        v1 = (struct s_144a2f1a0_32 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)a1)) + 200)));
        if (v1 != NULL) {
            v2 = a1->f0xd8_16;
            if (v2 != 0) {
                v3 = 0;
                do {
                    sub_1453b5fd0(v1->f0x1790_32, ((void *)(v1->f0x1798_64)), *(uint32_u *)(a1->f0xd0_64 + (v3 << 2)), a1->f0xe0_64);
                    v3 = v3 + 1;
                } while (v2 != v3);
            }
        }
    }
    a1->f0xd8_16 = 0;
    a1->f0xe8_64 = 0;
    a1->f0xc8_64 = (uint64_t)&g_146187b70;
    if (a1->f0xda_16 != 0) {
        v4 = a1->f0xd0_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    v5 = (struct s_1450cb0e0_0 *)a1->f0x10_64;
    v6 = ((struct class_1463fa7c0 *)(((char *)((void *)a1)) - 256));
    if (v5 != NULL) {
        sub_1450cb0e0(v5, ((char *)((void *)a1)) + 16);
    }
    a1->f0x10_64 = 0;
    ((struct class_1463fa7c0 *)(v6))->dtor();
    if (a2 == 0) {
        return v6;
    }
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v8 = ((uint64_t)v6 - v7->f0x0_64) / v7->f0x8_32;
    v9 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    v10 = v9 < 0xfffe0000 ? v9 + 0x20000 : (v8 & 0x1ffff) | 0x20000;
    v11 = v7->f0x20_64;
    v12 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
    v13 = v10 & 0x1ffff;
    v14 = v10 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v7->f0x28_64 + (v13 << 2)) = ((uint32_t)v11 & 0x1ffff) | v14;
        v15 = atomic_cas64((uint64_t)&v7->f0x20_64, v11, ((v11 & 0xffffffff00000000) | v13) + 0x100000000);
        v16 = v11 == v15;
        if (v11 != v15) {
            v11 = v16 ? v11 : v15;
        } else {
            break;
        }
    }
    if (v7->f0x18_64 != 0) {
        sub_140189080(v7, v6);
    }
    return v6;
}

int32_t sub_144a2f350(void *a1, struct s_144a2f350_1 *a2)
{
    struct s_1414029f0_0 *v1;
    uint32_t v2;
    uint128_t v3, v4, v5;
    struct s_144a2f350_32 *v6;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(a1)) - 240)));
    if (v1 == NULL) {
        return 7;
    }
    v2 = a2->f0x10_32;
    if (v2 != 259 && v2 != 32) {
        return 7;
    }
    if ((uint8_t)sub_142068160(v1) == 0) {
        return 7;
    }
    VCALL(a2, 63)(a2, &local_38);
    local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_58, &local_48);
    v3 = v_fsub32x4(local_48, local_38);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)), u128(0x4110000041100000, 0x4110000041100000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v6 = (struct s_144a2f350_32 *)VCALL(a2, 58)(a2, &local_48);
        if (v6 != NULL) {
            if ((uint8_t)sub_144e52850(v6->f0x9c_32) != 0) {
                sub_1414029f0(v1, 149, v6);
            }
        }
    }
    return 7;
}

struct class_1466c8f50 *class_1466c8f50::deleting_dtor(uint32_t a2)
{
    struct s_144a2f430_32 *v1;
    uint16_t v2;
    uint64_t v3, v4, v10, v12, v14;
    struct s_1450cb0e0_0 *v5;
    struct s_144a2f430_33 *v6;
    uint32_t v7, v8, v9, v11, v13;
    bool v15;

    this->f0x1c8_64 = (uint64_t)&g_1466dff70;
    if (this->f0x1e0_64 != 0) {
        v1 = (struct s_144a2f430_32 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)this)) + 456)));
        if (v1 != NULL) {
            v2 = this->f0x1d8_16;
            if (v2 != 0) {
                v3 = 0;
                do {
                    sub_1453b5fd0(v1->f0x1790_32, ((void *)(v1->f0x1798_64)), *(uint32_u *)(this->f0x1d0_64 + (v3 << 2)), this->f0x1e0_64);
                    v3 = v3 + 1;
                } while (v2 != v3);
            }
        }
    }
    this->f0x1d8_16 = 0;
    this->f0x1e8_64 = 0;
    this->f0x1c8_64 = (uint64_t)&g_146187b70;
    if (this->f0x1da_16 != 0) {
        v4 = this->f0x1d0_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    v5 = (struct s_1450cb0e0_0 *)this->f0x110_64;
    if (v5 != NULL) {
        sub_1450cb0e0(v5, ((char *)((void *)this)) + 272);
    }
    this->f0x110_64 = 0;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v7 = ((uint64_t)this - v6->f0x0_64) / v6->f0x8_32;
    v8 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
    v9 = v8 < 0xfffe0000 ? v8 + 0x20000 : (v7 & 0x1ffff) | 0x20000;
    v10 = v6->f0x20_64;
    v11 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
    v12 = v9 & 0x1ffff;
    v13 = v9 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v6->f0x28_64 + (v12 << 2)) = ((uint32_t)v10 & 0x1ffff) | v13;
        v14 = atomic_cas64((uint64_t)&v6->f0x20_64, v10, ((v10 & 0xffffffff00000000) | v12) + 0x100000000);
        v15 = v10 == v14;
        if (v10 != v14) {
            v10 = v15 ? v10 : v14;
        } else {
            break;
        }
    }
    if (v6->f0x18_64 != 0) {
        sub_140189080(v6, this);
    }
    return this;
}

struct class_1466c8f50 *class_1466c8f50::vf4()
{
    struct s_144a2f5e0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466c8f50 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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
            v10 = ((struct class_1466c8f50 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466c8f50 *)(v10))->ctor_2(((struct s_1400016d0_33 *)(this->f0x110_64)), this->f0x1b4_8, this->f0x1b8_32, this->f0x1bc_32, this->f0x1c0_32);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1466c8f50::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 6) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_144a2fd00(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a2fab0(this);
            return 0;
        case 1:
            if (a3 == 1) {
                sub_144a2fdf0(this);
                return 0;
            }
            break;
        case 2:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_144a303c0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a30060(this);
            return 0;
        case 3:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1438b8e50(((struct class_1463fa7c0 *)(this)));
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a30660(this);
            return 0;
        case 4:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_144a30840(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a30770(this);
            return 0;
        case 5:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                return sub_144a30d30(this);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a30b20(this);
            return 0;
        case 6:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_1466c8f50::vf28()
{
    uint32_t v1, v3, v4, v9, v11;
    struct s_144a2f7d0_33 *v2;
    uint8_t v5, v7;
    struct s_144a2f7d0_34 *v6;
    struct s_144a2f7d0_35 *v8;
    struct s_144a2f7d0_36 *v10;
    void *v12;
    uint64_t v13;
    uint8_t local_34[17];

    if (this->f0x110_64 == 0) {
        v1 = 1;
    } else {
        v2 = (struct s_144a2f7d0_33 *)this->f0x10_64;
        v3 = v2->f0x9c_32;
        if (sub_144a2f9a0(v3) != 0) {
            v4 = v3;
        } else {
            v5 = v2->f0x30_8;
            v6 = (struct s_144a2f7d0_34 *)sub_144fc0fb0(v5, v3);
            if (v6 == NULL) {
                v4 = v3;
            } else {
                v7 = v6->f0x30_8;
                v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3))));
                v9 = (uint32_t)(((uint64_t)v6 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
                v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3))));
                *(uint32_u *)local_34 = (((uint32_t)v7 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
                v11 = (uint32_t)(((uint64_t)v2 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
                *(uint32_u *)&local_34[4] = (((uint32_t)v5 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
                *(uint32_u *)&local_34[8] = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v12 = (void *)*(uint64_t __seg_gs *)0x58;
                    v13 = *(uint64_u *)v12 + 5192;
                    if (*(uint8_t *)(*(uint64_u *)(((char *)(v12)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v13 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
                }
                if (*(uint64_u *)v13 == 0) {
                    *(uint8_t *)&local_34[13] = 0;
                }
                *(uint16_u *)&local_34[14] = 1;
                *(uint8_t *)&local_34[16] = 1;
                *(uint8_t *)&local_34[12] = 8;
                sub_1418175e0(((struct s_1418175e0_0 *)(local_34)));
                v4 = *(uint32_u *)(this->f0x10_64 + 156);
            }
        }
        sub_144a2f9d0(v4);
        sub_144a2fa00(this);
        v1 = 0;
    }
    return v1;
}

uint64_t class_1466c8f50::vf31()
{
    uint64_t v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = this->f0x10_64 + 156;
    sub_14541a710(*(uint32_u *)v1, ((char *)((void *)this)) + 280, 0);
    sub_140c5ad70(*(uint32_u *)v1, ((char *)((void *)this)) + 432);
    return ((uint64_t)(sub_144ecf9b0()));
}

uint64_t sub_144a2f9a0(uint32_t a1)
{
    struct s_144a2f9a0_32 *v1;

    v1 = (struct s_144a2f9a0_32 *)sub_144fc0920(a1);
    if (v1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_140113b30(v1->f0x14_32, ((void *)(v1->f0x18_64)))));
}

void sub_144a2f9d0(uint32_t a1)
{
    struct s_1406b0800_0 *v1;

    v1 = (struct s_1406b0800_0 *)sub_1450bcca0(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1406b0800(v1, 0x8322eb1, 27); return;
}

void sub_144a2fa00(struct class_1466c8f50 *a1)
{
    uint8_t local_418[148];
    uint8_t local_290[24];
    uint8_t local_278[392];
    uint8_t local_f0[216];

    sub_1452a2590(((struct s_1452a2590_0 *)(local_418)));
    *(uint32_u *)&local_418[144] = 0xa2e40b42;
    sub_145224ba0(((struct s_1401013c0_1 *)(local_418)), ((struct s_1400016d0_33 *)(a1->f0x110_64)), 0);
    sub_140908a10(((struct s_140908a10_0 *)(local_278)), 0, 121, 1000, ((uint64_t)(local_418)), 1, 1);
    sub_1452a2530(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((char *)((void *)a1)) + 280, ((struct s_1401013c0_1 *)(local_278)), 1);
    sub_1452a2430(local_f0);
    sub_1452a2430(local_290);
    return;
}

void sub_144a2fab0(struct class_1466c8f50 *a1)
{
    struct s_144a2fab0_32 *v1;
    uint64_t v2, v6, v8, v11, v12, v13;
    void *v3, *v7, *v16, *v19;
    struct s_144a2fab0_35 *v4;
    uint16_t v5, v10, v15, v18;
    struct s_144a2fab0_36 *v9;
    struct s_14542dfb0_0 *v14;
    struct s_14542dfb0_0 *v17;

    v1 = (struct s_144a2fab0_32 *)a1->f0x110_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144e238f0(v1->f0x9c_32) != 0) {
            v2 = ((uint64_t)(sub_144fdf400(*(uint32_u *)(a1->f0x10_64 + 156))));
            if (v2 != 0) {
                sub_14100fa10(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1128))), ((void *)(v2)));
            }
        }
    }
    v3 = ((char *)((void *)a1)) + 456;
    if (a1->f0x1e0_64 != 0) {
        v4 = (struct s_144a2fab0_35 *)sub_1453b9a20(((struct class_1466dff70 *)(v3)));
        if (v4 != NULL) {
            v5 = a1->f0x1d8_16;
            if (v5 != 0) {
                v6 = 0;
                do {
                    sub_1453b5fd0(v4->f0x1790_32, ((void *)(v4->f0x1798_64)), *(uint32_u *)(a1->f0x1d0_64 + (v6 << 2)), a1->f0x1e0_64);
                    v6 = v6 + 1;
                } while (v5 != v6);
            }
        }
    }
    a1->f0x1d8_16 = 0;
    a1->f0x1e8_64 = 0;
    v7 = ((char *)((void *)a1)) + 256;
    v8 = a1->f0x10_64;
    if (a1->f0x1e0_64 != 0) {
        v9 = (struct s_144a2fab0_36 *)sub_1453b9a20(((struct class_1466dff70 *)(v3)));
        if (v9 != NULL) {
            v10 = a1->f0x1d8_16;
            if (v10 != 0) {
                v11 = 0;
                do {
                    sub_1453b5fd0(v9->f0x1790_32, ((void *)(v9->f0x1798_64)), *(uint32_u *)(a1->f0x1d0_64 + (v11 << 2)), a1->f0x1e0_64);
                    v11 = v11 + 1;
                } while (v10 != v11);
            }
        }
    }
    a1->f0x1d8_16 = 0;
    a1->f0x1e8_64 = v8;
    a1->f0x1e0_64 = (uint64_t)v7;
    if (a1->f0x1da_16 <= 1) {
        v12 = a1->f0x1d0_64;
        v13 = sub_144d9c140(4, 8);
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a1->f0x1da_16 = 2;
        a1->f0x1d0_64 = v13;
        if (a1->f0x1e0_64 == 0) {
            return;
        }
    }
    v14 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v3)));
    if (v14 != NULL) {
        v15 = a1->f0x1d8_16;
        v16 = (void *)a1->f0x1d0_64;
        a1->f0x1d8_16 = v15 + 1;
        *(uint32_u *)(((char *)(v16)) + ((uint64_t)v15 << 2)) = 32;
        sub_1453b9a10(v14, 32, a1->f0x1e0_64);
    }
    if (a1->f0x1e0_64 == 0) {
        return;
    }
    v17 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v3)));
    if (v17 == NULL) {
        return;
    }
    v18 = a1->f0x1d8_16;
    v19 = (void *)a1->f0x1d0_64;
    a1->f0x1d8_16 = v18 + 1;
    *(uint32_u *)(((char *)(v19)) + ((uint64_t)v18 << 2)) = 259;
    sub_1453b9a10(v17, 259, a1->f0x1e0_64); return;
}

void sub_144a2fd00(struct class_1466c8f50 *a1)
{
    struct s_144a2fd00_32 *v1;
    uint64_t v2, v3;
    void *v4;
    uint32_t local_fc;
    uint8_t local_f8[64];
    uint8_t local_b8[132];

    v1 = (struct s_144a2fd00_32 *)a1->f0x10_64;
    if (a1->f0x1b0_32 == -1) {
        sub_145224aa0(((struct s_1400ff690_0 *)(local_f8)), ((struct s_1400016d0_33 *)(a1->f0x110_64)));
        local_fc = 0xb9077603;
        sub_140afa170(((struct s_140afa170_0 *)(local_b8)), &local_fc, 2, ((struct s_14048a690_39 *)(local_f8)), 0);
        sub_140afa120(v1->f0x9c_32, ((char *)((void *)a1)) + 432, ((struct s_14007cb10_16 *)(local_b8)));
        if (*(uint16_u *)&local_b8[130] != 0) {
            v2 = *(uint64_u *)&local_b8[120];
            if (v2 != 0) {
                sub_144d9c130(v2);
            }
        }
    }
    v3 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
    if (v3 != 0) {
        v4 = (void *)(v3 + 8144);
        sub_140a00ca0(((struct s_140030170_0 *)(v4)));
        sub_140a00d80(((struct s_140030170_0 *)(v4)), 0);
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
    return;
}

void sub_144a2fdf0(struct class_1466c8f50 *a1)
{
    struct s_144a2fdf0_32 *v1;
    uint32_t v2;
    uint64_t v3, v21;
    struct s_144a2fdf0_33 *v4;
    uint8_t v5;
    uint128_t v6, v7, v8, v9, v10, v12, v13, v14, v15, v17, v18, v19, v20, v22, v23, v25, v26, v27;
    float v11, v16, v24;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_144a2fdf0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = sub_144a2f9a0(v2);
    v4 = (struct s_144a2fdf0_33 *)sub_144ef6110(v2);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = sub_144f81f90(v4->f0x128_32) != 0;
    }
    v6 = *(uint128_t *)(a1->f0x110_64 + 112);
    local_f8 = v6;
    sub_144dc3790(&local_f8, &local_98);
    v7 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    local_108 = v7;
    sub_144dc3790(&local_108, &local_a8);
    v8 = v_fsub32x4(local_a8, local_98);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = a1->f0x1b8_f32;
    v12 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v11), (uint128_t)*(uint32_u *)&g_14a02d474, (uint128_t)as_u32(v11));
    if (v3 != 0 && v5 == 0) {
        local_118 = v6;
        sub_144dc3790(&local_118, &local_b8);
        v13 = *(uint128_t *)(v3 + 112);
        local_128 = v13;
        sub_144dc3790(&local_128, &local_c8);
        v14 = local_c8;
        v15 = local_b8;
        local_138 = v13;
        sub_144dc3790(&local_138, &local_d8);
        local_148 = v7;
        sub_144dc3790(&local_148, &local_e8);
        v16 = *(float_u *)&g_14a02d46c;
        v17 = v_fsub32x4(local_e8, local_d8);
        v18 = (uint128_t)as_u32(v16 * v16);
        v19 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v21 = 5;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v21); return;
        }
        v22 = v_fsub32x4(v14, v15);
        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v24 = *(float_u *)&g_14a02d478;
        v25 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v26 = (uint128_t)as_u32(v24 * v24);
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)), v_shuffle32x4(v26, v26, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v21 = 5;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v21); return;
        }
    }
    if (a1->f0x1b4_8 == 0) {
        v27 = (uint128_t)as_u32(as_f32((uint32_t)v12) * as_f32((uint32_t)v12));
        if ((v_fcmp_uge32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v21 = 2;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v21); return;
        }
    }
    v21 = 4;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v21); return;
}

void sub_144a30060(struct class_1466c8f50 *a1)
{
    float v1, v2, v6, v8, v10, v12, v15, v17;
    struct s_144a30060_32 *v3;
    uint128_t v4, v5, v7, v9;
    uint32_t v11, v14, v16, v25;
    bool v13, v24;
    struct class_1466e0030 *v18;
    struct s_144a30060_33 *v19;
    uint64_t v20, v21, v22, v23, v26, v31, v32;
    void *v27, *v28, *v30, *v33;
    uint16_t v29;
    struct s_1450cb0e0_0 *v34;
    struct s_1450cb0e0_0 *v35;
    struct s_1450cb0e0_0 *v36;
    uint128_t local_a78;
    uint128_t local_a68;
    uint128_t local_a58;
    uint128_t local_a48;
    uint8_t local_a38[760];
    uint64_t local_688;
    uint8_t local_680[20];
    uint8_t local_438[756];
    uint8_t local_d8[144];

    v1 = a1->f0x1bc_f32;
    v2 = f32_max_x86(0.0f, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v1), (uint128_t)*(uint32_u *)&g_14a02d460, (uint128_t)as_u32(v1))) + -0.1f);
    ((struct class_1466e0030 *)((struct class_1466e0030 *)local_a38))->ctor(((struct s_140007b80_0 *)(&g_14a954e50)), ((struct s_1400016d0_33 *)(a1->f0x110_64)));
    v3 = (struct s_144a30060_32 *)a1->f0x10_64;
    local_a68 = *(uint128_t *)(a1->f0x110_64 + 112);
    sub_144dc3790(&local_a68, &local_a48);
    local_a78 = *(uint128_t *)(((char *)((void *)v3)) + 112);
    sub_144dc3790(&local_a78, &local_a58);
    v4 = v_fsub32x4(local_a58, local_a48);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = a1->f0x1b8_f32;
    v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v6), (uint128_t)*(uint32_u *)&g_14a02d474, (uint128_t)as_u32(v6))) * 5.0f;
    v9 = (uint128_t)as_u32(v8 * v8);
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), v_shuffle32x4(v9, v9, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v10 = *(float_u *)&g_14a02d480;
        v11 = *(uint32_u *)&g_14a02d48c;
        v12 = *(float_u *)&local_a38[96];
        v13 = f32_unordered(v10, v12);
        if (f32_lessgreater(v10, v12) || v13) {
            v14 = *(uint32_u *)&g_14a02d488;
            v15 = *(float_u *)&g_14a02d484;
        } else {
            v16 = *(uint32_u *)&g_14a02d488;
            if (v11 != *(uint32_u *)&local_a38[108]) {
                v14 = v16;
                v15 = *(float_u *)&g_14a02d484;
            } else if (v16 != *(uint32_u *)&local_a38[104]) {
                v14 = v16;
                v15 = *(float_u *)&g_14a02d484;
            } else {
                v15 = *(float_u *)&g_14a02d484;
                v17 = *(float_u *)&local_a38[100];
                if (f32_lessgreater(v15, v17)) {
                    v14 = v16;
                } else {
                    if (!f32_unordered(v15, v17)) goto L_144a301d3;
                    v14 = v16;
                }
            }
        }
        *(float_u *)&local_a38[96] = v10;
        *(float_u *)&local_a38[100] = v15;
        *(uint32_u *)&local_a38[108] = v11;
        *(uint32_u *)&local_a38[104] = v14;
    }
L_144a301d3:
    *(float_u *)&local_a38[756] = v2;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_438))->ctor_3();
    v18 = ((struct class_1466e0030 *)(*(ptr_u *)&local_438[72]));
    if (v18 != NULL) {
        v18->vt->vf0(v18, 1);
        *(uint64_u *)&local_438[72] = 0;
    }
    if (*(uint32_u *)&local_438[752] != 11) {
        *(uint32_u *)&local_438[752] = 11;
    }
    v19 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    v20 = v19->f0x20_64;
    for (;;) {
        if ((uint32_t)v20 == 0xfffffe) break;
        v21 = (uint64_t)(uint32_t)v20 << 2;
        v22 = (*(uint32_u *)(v19->f0x28_64 + v21) & 0xffffff) | (v20 & 0xffffffff00000000);
        v23 = atomic_cas64((uint64_t)&v19->f0x20_64, v20, v22);
        v24 = v20 == v23;
        if (v20 == v23) {
            v25 = atomic_add32((uint64_t)&v19->f0x10_32, 1);
            v26 = v19->f0x28_64 + v21;
            *(uint32_u *)v26 = *(uint32_u *)v26 | v19->f0x30_32;
            v27 = (void *)v19->f0x0_64;
            if (v27 == NULL) break;
            v28 = ((char *)(v27)) + v19->f0x8_32 * (uint32_t)v20;
            if (v19->f0x18_64 != 0) {
                sub_14004c030(v19, v28);
            }
            ((struct class_1466e0030 *)((struct class_1466e0030 *)v28))->ctor_2(((struct s_140f21460_2 *)(local_a38)));
            if (*(uint64_u *)&local_438[72] != (uint64_t)v28) {
                *(ptr_u *)&local_438[72] = v28;
                *(uint8_t *)&local_438[80] = 0;
            }
            sub_140f20540(((struct s_1403e5eb0_0 *)(sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156)))), ((struct class_1461bf888 *)(local_d8)), ((struct class_14641c458 *)(local_438)));
            sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 288)), ((struct class_1461bf888 *)(local_d8)));
            ((struct class_14641c458 *)((struct class_14641c458 *)local_438))->dtor();
            *(ptr_u *)local_a38 = (void *)&g_1466e1680;
            v29 = *(uint16_u *)&local_680[18];
            if (v29 != 0) {
                v30 = *(ptr_u *)&local_680[8];
                v31 = (uint32_t)v29 << 3;
                v32 = 0;
                do {
                    v33 = ((char *)(v30)) + v32;
                    v34 = ((struct s_1400016d0_33 *)(*(ptr_u *)v33));
                    if (v34 != NULL) {
                        sub_1450cb0e0(v34, v33);
                    }
                    v32 = v32 + 8;
                    *(uint64_u *)v33 = 0;
                } while (v31 != v32);
                if (v30 != NULL) {
                    sub_144d9c130(((uint64_t)(v30)));
                }
            }
            v35 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_680));
            if (v35 != NULL) {
                sub_1450cb0e0(v35, local_680);
            }
            *(uint64_u *)local_680 = 0;
            v36 = (struct s_1450cb0e0_0 *)local_688;
            if (v36 != NULL) {
                sub_1450cb0e0(v36, &local_688);
            }
            return;
        }
        v20 = v24 ? v20 : v23;
    }
    __trap("bp");
}

void sub_144a303c0(struct class_1466c8f50 *a1)
{
    struct s_144a303c0_32 *v1;
    uint32_t v2;
    struct s_140d498f0_0 *v3;
    uint64_t v4, v5, v8;
    struct s_144a303c0_33 *v6;
    uint8_t v7;
    uint128_t v9, v10, v11, v13, v14, v15, v16, v18, v20;
    float v12, v17, v19, v23, v24, v26, v27;
    void *v21;
    struct s_144a303c0_36 *v22;
    bool v25;
    struct s_144a303c0_35 *v28;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_144a303c0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_140d498f0_0 *)sub_144dd79f0(v2);
    if (v3 != NULL) {
        if ((uint8_t)sub_1407fb410(v3, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 288))) != 0) {
            v4 = 1;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4); return;
        }
    }
    v5 = sub_144a2f9a0(v2);
    v6 = (struct s_144a303c0_33 *)sub_144ef6110(v2);
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v8 = ((uint64_t)(sub_144f81f90(v6->f0x128_32)));
        v7 = v8 != 0;
    }
    if (v5 == 0 || v7 != 0) {
        v9 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    } else {
        local_98 = *(uint128_t *)(v5 + 112);
        sub_144dc3790(&local_98, &local_58);
        v9 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        local_a8 = v9;
        sub_144dc3790(&local_a8, &local_68);
        v10 = v_fsub32x4(local_68, local_58);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = *(float_u *)&g_14a02d46c;
        v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v14 = (uint128_t)as_u32(v12 * v12);
        if ((v_fcmp_uge32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v4 = 5;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4); return;
        }
    }
    local_b8 = *(uint128_t *)(a1->f0x110_64 + 112);
    sub_144dc3790(&local_b8, &local_78);
    local_c8 = v9;
    sub_144dc3790(&local_c8, &local_88);
    v15 = v_fsub32x4(local_88, local_78);
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = a1->f0x1b8_f32;
    v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v19 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v17), (uint128_t)*(uint32_u *)&g_14a02d474, (uint128_t)as_u32(v17))) * 5.0f;
    v20 = (uint128_t)as_u32(v19 * v19);
    if ((v_fcmp_uge32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v21 = ((char *)((void *)a1)) + 288;
        v22 = (struct s_144a303c0_36 *)sub_140922090(v3, ((struct class_1461bf888 *)(v21)));
        v23 = v22->f0x0_f32;
        v24 = *(float_u *)&g_14a954e50;
        v25 = f32_unordered(v23, v24);
        if (f32_lessgreater(v23, v24) || v25 || v22->f0xc_32 != *(uint32_u *)&g_14a954e5c || v22->f0x8_32 != *(uint32_u *)&g_14a954e58) {
            sub_140d498f0(v3, ((struct s_14040bfb0_1 *)(&g_14a954e50)), ((struct class_1461bf888 *)(v21))); return;
        }
        v26 = v22->f0x4_f32;
        v27 = *(float_u *)&g_14a954e54;
        if (v26 != v27) {
            sub_140d498f0(v3, ((struct s_14040bfb0_1 *)(&g_14a954e50)), ((struct class_1461bf888 *)(v21))); return;
        }
    }
    v28 = (struct s_144a303c0_35 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v1->f0x9c_32) + 1632))), 251);
    if (v28 == NULL || (v28->f0xd0_32 & 0x1fc0000) != 0x180000) {
        return;
    }
    v4 = 4;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4); return;
}

void sub_144a30660(struct class_1466c8f50 *a1)
{
    struct s_144a30660_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[72];

    local_98 = *(uint128_t *)(a1->f0x110_64 + 112);
    sub_144dc3790(&local_98, local_78);
    sub_143457ed0(&local_a8, local_78, ((struct class_1462e6510 *)(a1->f0x10_64)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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
            local_88 = local_a8;
            sub_145224aa0(((struct s_1400ff690_0 *)(local_68)), ((struct s_1400016d0_33 *)(a1->f0x110_64)));
            ((struct class_146404790 *)((struct class_146404790 *)v10))->ctor(((struct s_14048a690_39 *)(local_68)), &local_88, 0, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0);
            return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_144a30770(struct class_1466c8f50 *a1)
{
    struct s_144a30770_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;
    uint8_t local_58[64];

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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
            sub_145224aa0(((struct s_1400ff690_0 *)(local_58)), ((struct s_1400016d0_33 *)(a1->f0x110_64)));
            ((struct class_1466c8b00 *)((struct class_1466c8b00 *)v10))->ctor(((struct s_1404e9720_34 *)(local_58)), 0, 1);
            *(uint8_t *)(((char *)(v10)) + 340) = 0;
            *(uint8_t *)(((char *)(v10)) + 325) = 1;
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0);
            return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_144a30840(struct class_1466c8f50 *a1)
{
    uint64_t v1, v4;
    struct s_144a30840_32 *v2;
    uint32_t v3;
    struct s_144a30840_33 *v5;
    uint8_t v6;
    uint128_t v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v26, v27, v28;
    float v13, v19, v25;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) != 0) {
        v1 = 1;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
    }
    v2 = (struct s_144a30840_32 *)a1->f0x10_64;
    v3 = v2->f0x9c_32;
    v4 = ((uint64_t (*)(FD_ANYARGS))sub_144a2f9a0)(v3, 1);
    v5 = (struct s_144a30840_33 *)sub_144ef6110(v3);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v6 = sub_144f81f90(v5->f0x128_32) != 0;
    }
    v7 = *(uint128_t *)(a1->f0x110_64 + 112);
    local_f8 = v7;
    sub_144dc3790(&local_f8, &local_98);
    v8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    local_108 = v8;
    sub_144dc3790(&local_108, &local_a8);
    v9 = v_fsub32x4(local_a8, local_98);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = a1->f0x1b8_f32;
    v14 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v13), (uint128_t)*(uint32_u *)&g_14a02d474, (uint128_t)as_u32(v13));
    if (v4 == 0 || v6 != 0) {
        if (a1->f0x1b4_8 != 0) {
            return;
        }
        v15 = (uint128_t)as_u32(as_f32((uint32_t)v14) * as_f32((uint32_t)v14));
        v16 = v_fcmp_uge32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v12);
    } else {
        local_118 = v7;
        sub_144dc3790(&local_118, &local_b8);
        v17 = *(uint128_t *)(v4 + 112);
        local_128 = v17;
        sub_144dc3790(&local_128, &local_c8);
        v18 = v_fsub32x4(local_c8, local_b8);
        local_138 = v17;
        sub_144dc3790(&local_138, &local_d8);
        local_148 = v8;
        sub_144dc3790(&local_148, &local_e8);
        v19 = *(float_u *)&g_14a02d46c;
        v20 = v_fsub32x4(local_e8, local_d8);
        v21 = (uint128_t)as_u32(v19 * v19);
        v22 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v1 = 5;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
        }
        if (a1->f0x1b4_8 != 0) {
            return;
        }
        v24 = (uint128_t)as_u32(as_f32((uint32_t)v14) * as_f32((uint32_t)v14));
        if ((v_fcmp_uge32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v12) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return;
        }
        v25 = *(float_u *)&g_14a02d478;
        v26 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = (uint128_t)as_u32(v25 * v25);
        v16 = v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)), v_shuffle32x4(v28, v28, 0, 0, 0, 0));
    }
    if ((v16 & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return;
    }
    v1 = 2;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
}

void sub_144a30b20(struct class_1466c8f50 *a1)
{
    struct class_1466e0030 *v1;
    struct s_144a30b20_33 *v2;
    uint64_t v3, v4, v5, v6, v9, v14, v15;
    bool v7;
    uint32_t v8;
    void *v10, *v11, *v13, *v16;
    uint16_t v12;
    struct s_1450cb0e0_0 *v17;
    struct s_1450cb0e0_0 *v18;
    struct s_1450cb0e0_0 *v19;
    uint8_t local_a18[756];
    uint8_t local_6b8[144];
    uint64_t local_628;
    uint64_t local_278;
    uint8_t local_270[324];

    ((struct class_1466e0030 *)((struct class_1466e0030 *)&local_628))->ctor(((struct s_140007b80_0 *)(&g_14a954e50)), ((struct s_1400016d0_33 *)(sub_144a2f9a0(*(uint32_u *)(a1->f0x10_64 + 156)))));
    *(uint32_u *)&local_270[320] = *(uint32_u *)&g_14a02d468;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_a18))->ctor_3();
    v1 = ((struct class_1466e0030 *)(*(ptr_u *)&local_a18[72]));
    if (v1 != NULL) {
        v1->vt->vf0(v1, 1);
        *(uint64_u *)&local_a18[72] = 0;
    }
    if (*(uint32_u *)&local_a18[752] != 11) {
        *(uint32_u *)&local_a18[752] = 11;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0xfffffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0xffffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_1466e0030 *)((struct class_1466e0030 *)v11))->ctor_2(((struct s_140f21460_2 *)(&local_628)));
            if (*(uint64_u *)&local_a18[72] != (uint64_t)v11) {
                *(ptr_u *)&local_a18[72] = v11;
                *(uint8_t *)&local_a18[80] = 0;
            }
            sub_140f20540(((struct s_1403e5eb0_0 *)(sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156)))), ((struct class_1461bf888 *)(local_6b8)), ((struct class_14641c458 *)(local_a18)));
            sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 288)), ((struct class_1461bf888 *)(local_6b8)));
            ((struct class_14641c458 *)((struct class_14641c458 *)local_a18))->dtor();
            local_628 = (uint64_t)&g_1466e1680;
            v12 = *(uint16_u *)&local_270[18];
            if (v12 != 0) {
                v13 = *(ptr_u *)&local_270[8];
                v14 = (uint32_t)v12 << 3;
                v15 = 0;
                do {
                    v16 = ((char *)(v13)) + v15;
                    v17 = ((struct s_1400016d0_33 *)(*(ptr_u *)v16));
                    if (v17 != NULL) {
                        sub_1450cb0e0(v17, v16);
                    }
                    v15 = v15 + 8;
                    *(uint64_u *)v16 = 0;
                } while (v14 != v15);
                if (v13 != NULL) {
                    sub_144d9c130(((uint64_t)(v13)));
                }
            }
            v18 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_270));
            if (v18 != NULL) {
                sub_1450cb0e0(v18, local_270);
            }
            *(uint64_u *)local_270 = 0;
            v19 = (struct s_1450cb0e0_0 *)local_278;
            if (v19 != NULL) {
                sub_1450cb0e0(v19, &local_278);
            }
            return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

int32_t sub_144a30d30(struct class_1466c8f50 *a1)
{
    struct s_144a30d30_32 *v1;
    uint32_t v2;
    struct s_14529f360_0 *v3;
    uint64_t v4, v5;
    uint128_t v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v20, v21, v23, v24, v26;
    float v12, v19, v22, v25;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_144a30d30_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_14529f360_0 *)sub_144dd79f0(v2);
    if (v3 != NULL) {
        if ((uint8_t)sub_1407fb410(v3, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 288))) != 0) {
            v4 = 1;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4);
            return 0;
        }
    }
    v5 = sub_144a2f9a0(v2);
    v6 = *(uint128_t *)(a1->f0x110_64 + 112);
    local_c8 = v6;
    sub_144dc3790(&local_c8, &local_128);
    v7 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    local_d8 = v7;
    sub_144dc3790(&local_d8, &local_138);
    if (v5 == 0) {
        v4 = 1;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4);
        return 0;
    }
    v8 = v_fsub32x4(local_138, local_128);
    local_e8 = v6;
    sub_144dc3790(&local_e8, &local_88);
    v9 = *(uint128_t *)(v5 + 112);
    local_f8 = v9;
    sub_144dc3790(&local_f8, &local_98);
    v10 = local_98;
    v11 = local_88;
    local_108 = v9;
    sub_144dc3790(&local_108, &local_a8);
    local_118 = v7;
    sub_144dc3790(&local_118, &local_b8);
    v12 = *(float_u *)&g_14a02d470;
    v13 = v_fsub32x4(local_b8, local_a8);
    v14 = (uint128_t)as_u32(v12 * v12);
    v15 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)), v_shuffle32x4(v14, v14, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return 0;
    }
    v17 = v_fsub32x4(v10, v11);
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = *(float_u *)&g_14a02d478;
    v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v21 = (uint128_t)as_u32(v19 * v19);
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)), v_shuffle32x4(v21, v21, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return 1;
    }
    if (a1->f0x1b4_8 == 0) {
        v22 = a1->f0x1b8_f32;
        v23 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v22), (uint128_t)*(uint32_u *)&g_14a02d474, (uint128_t)as_u32(v22)));
        v26 = (uint128_t)as_u32(v25 * v25);
        if ((v_fcmp_uge32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v4 = 2;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4);
            return 0;
        }
    }
    v4 = 4;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4);
    return 0;
}

struct class_1466c8f50 *class_1466c8f50::ctor_2(struct s_1400016d0_33 *a2, uint8_t a3, float a4, uint32_t a5, uint32_t a6)
{
    struct class_1466c8f50 *self = this;
    uint32_t v1, v2;
    uint64_t v3, v4;

    v1 = a5;
    v2 = a6;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)self))->ctor();
    ((struct class_1465304f0 *)((struct class_1465304f0 *)&self->f0x100_64))->ctor();
    self->vt = ((struct class_1466c8f50_vtbl *)((void *)&g_1466c8f50));
    self->f0x100_64 = (uint64_t)&g_1466c9370;
    self->f0x108_64 = 0;
    self->f0x110_64 = (uint64_t)a2;
    if (a2 != NULL) {
        sub_1450caf90(a2, ((char *)((void *)self)) + 272);
    }
    self->f0x118_32 = 0xffffffff;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)self + 288)))->ctor_5();
    self->f0x1b0_32 = 0xffffffff;
    self->f0x1b4_8 = a3;
    self->f0x1b8_32 = as_u32(a4);
    self->f0x1bc_32 = v1;
    self->f0x1c0_32 = v2;
    self->f0x1d0_64 = 0;
    self->f0x1d8_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 480) = 0;
    self->f0x1c8_64 = (uint64_t)&g_1466dff70;
    self->f0xd0_32 = (self->f0xd0_32 & 0xfffff800) | 0x17a;
    if ((*(uint8_t *)&g_14a95503f & 4) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a955038, 0x400000000000000);
    }
    if ((*(uint64_u *)&g_14a9550b8 & 0x400000000000000) == 0) {
        v4 = atomic_or64((uint64_t)&g_14a9550b8, 0x400000000000000);
    }
    return self;
}
