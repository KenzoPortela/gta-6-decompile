#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434f65b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216790.h"
#include "americas/src/sub_story/game/frontend/frontend_140281010.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/scene/scene_1405295a0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/audio/audio_1406d8330.h"
#include "americas/src/sub_story/game/camera/camera_1407482e0.h"
#include "americas/src/sub_story/game/control/control_14074f3f0.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/scene/scene_140a7ba40.h"
#include "americas/src/sub_story/game/system/system_140aef580.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2faa0.h"
#include "americas/src/sub_story/game/peds/peds_140c8c270.h"
#include "americas/src/sub_story/game/scene/scene_140dd2c40.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/network/network_1414e6ab0.h"
#include "americas/src/sub_story/game/network/network_141a2c5d0.h"
#include "americas/src/sub_story/game/stats/stats_141caad40.h"
#include "americas/src/sub_story/game/peds/peds_142bf2400.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf6090.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf6680.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf6e30.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf6ee0.h"
#include "americas/src/sub_story/game/task/ai_1434763f0.h"
#include "americas/src/sub_story/game/peds/peds_143a48130.h"
#include "americas/src/sub_story/game/peds/peds_1440d8ae0.h"
#include "americas/src/sub_story/game/frontend/frontend_1440eaaf0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/physics/physics_14556f6e0.h"

struct class_146416db0 *class_146416db0::ctor(float a2, void *a3, void *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1;
    struct s_1450caf90_0 *v2;
    uint64_t v3, v4;
    uint128_t local_58;

    v1 = a5;
    v2 = (struct s_1450caf90_0 *)a6;
    local_58 = *(uint128_u *)&g_14aaf3f98;
    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->ctor(((struct s_140007b80_0 *)(&local_58)));
    this->vt = ((struct class_146416db0_vtbl *)((void *)&g_146416db0));
    sub_140c8c270(((struct class_1461bf888 *)(((char *)((void *)this)) + 464)));
    this->f0x270_64 = 0;
    this->f0x278_16 = 0;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 640)))->ctor_5();
    this->f0x310_64 = (uint64_t)v2;
    if (v2 != NULL) {
        sub_1450caf90(v2, ((char *)((void *)this)) + 784);
    }
    *(uint128_t *)(((char *)((void *)this)) + 800) = *(uint128_t *)a3;
    *(uint128_t *)(((char *)((void *)this)) + 816) = *(uint128_t *)a4;
    this->f0x340_8 = 0;
    this->f0x344_32 = 0xffffffff;
    this->f0x348_32 = v1;
    this->f0x34c_32 = as_u32(a2);
    this->f0x350_8 = this->f0x350_8 & 0xfc;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x35;
    if ((*(uint8_t *)&g_14a955016 & 0x20) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a955010, 0x20000000000000);
    }
    if ((*(uint64_u *)&g_14a955090 & 0x20000000000000) == 0) {
        v4 = atomic_or64((uint64_t)&g_14a955090, 0x20000000000000);
    }
    this->f0x270_32 = *(uint32_u *)&g_14abbef40;
    this->f0x274_32 = 0x186a0;
    this->f0x278_8 = 1;
    this->f0xc4_32 = this->f0xc4_32 | 0x240;
    return this;
}

struct class_146416db0 *class_146416db0::deleting_dtor(uint32_t a2)
{
    struct s_1434f6710_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_1434f74b0(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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

struct class_146416db0 *class_146416db0::vf4()
{
    struct s_1434f67e0_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v11;
    bool v6;
    uint32_t v7, v12;
    void *v9;
    struct class_146416db0 *v10;
    uint128_t local_38;
    uint128_t local_28;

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
            v10 = ((struct class_146416db0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = this->f0x310_64;
            v12 = this->f0x348_32;
            local_28 = *(uint128_t *)(((char *)((void *)this)) + 816);
            local_38 = *(uint128_t *)(((char *)((void *)this)) + 800);
            ((struct class_146416db0 *)(v10))->ctor(this->f0x34c_32, &local_38, &local_28, v12, v11);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_146416db0::vf27(int32_t a2, uint32_t a3)
{
    struct s_1434f6b00_1 *v1;
    uint32_t v2;

    if (a2 >= 0) {
        v1 = (struct s_1434f6b00_1 *)this->f0x10_64;
        if (a2 == 2) {
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                return sub_1434f70f0(this, v1);
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_1434f6f00(this, v1);
        } else if (a2 == 1) {
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                sub_1434f6ec0(this);
            } else {
                if (a3 != 0) {
                    return 0;
                }
                sub_1434f6d80(this);
            }
        } else {
            if (a2 != 0) {
                return 1;
            }
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                return sub_1434f6b90(this, v1);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1434f6b00(this, v1);
        }
        return 0;
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v2 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v2;
}

int32_t class_146416db0::vf28()
{
    struct s_1434f6970_32 *v1;
    uint32_t v2, v4, v7, v8, v10;
    struct s_1434f6970_33 *v3;
    uint64_t v5;
    struct s_1434f6970_35 *v6;
    int32_t v9;
    uint8_t local_20[4];
    uint32_t local_1c;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_1434f6970_32 *)this->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1434f6970_33 *)sub_144fdf400(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else if ((int32_t)sub_1406d87b0(v3->f0x6080_16) < 30) {
        v4 = v2;
    } else {
        local_1c = (int32_t)(this->f0xd0_32 << 21) >> 21;
        sub_1434763f0(v1, &local_1c, ((void *)(&g_1466e0c10)));
        v4 = v1->f0x9c_32;
    }
    v5 = ((uint64_t)(((char *)(sub_144e371c0(v4))) + 20));
    *(uint8_t *)v5 = *(uint8_t *)v5 | 4;
    v6 = (struct s_1434f6970_35 *)sub_144fa1860(v1->f0x9c_32);
    if (v6 != NULL && (v6->f0xe48_8 & 0x40) != 0) {
        v7 = 0;
        sub_144ecf9b0();
        return v7;
    }
    if (this->f0x278_8 != 1) {
        v7 = 0;
        sub_144ecf9b0();
        return v7;
    }
    if (this->f0x279_8 == 0) {
        v9 = *(uint32_u *)&g_14abbef40;
        v8 = this->f0x270_32;
    } else {
        v10 = *(uint32_u *)&g_14abbef40;
        this->f0x270_32 = v10;
        this->f0x279_8 = 0;
        v8 = v10;
        v9 = v10;
    }
    if ((int32_t)(v8 + this->f0x274_32) <= v9) {
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_140481d80)(this, 0, 0, local_20)   != 0) {
            v7 = 1;
            sub_144ecf9b0();
            return v7;
        }
    }
    v7 = 0;
    sub_144ecf9b0();
    return v7;
}

void class_146416db0::vf31()
{
    int32_t v1;

    v1 = this->f0x344_32;
    if (v1 < 0) {
        return;
    }
    if (sub_140b961d0(this->f0x1d0_32) != 0 && (int32_t)this->f0x1d4_32 >= 0) {
        if ((uint8_t)sub_140a39500(*(uint32_u *)(this->f0x10_64 + 156)) == 0) {
            sub_142bf2990((uint32_t)v1); return;
        }
    }
    return;
}

int8_t class_146416db0__vf32(uint64_t a1, uint32_t a2, void *a3)
{
    uint8_t v1;
    uint64_t v2;

    if (((a3 == NULL) | (a2 == 1)) != 0) {
        v1 = 1;
    } else {
        v2 = VCALL(a3, 3)(a3);
        v1 = (int32_t)v2 > 434;
    }
    return v1;
}

void sub_1434f6b00(struct class_146416db0 *a1, struct s_1434f6b00_1 *a2)
{
    uint64_t v1;
    void *v2;
    float v3;
    uint128_t local_38;
    uint8_t local_28[12];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = ((uint64_t)(sub_14074f4f0(a2->f0x9c_32)));
    if (v1 != 0) {
        sub_140dd2c40(((void *)(v1)));
    }
    v2 = (void *)a1->f0x10_64;
    if (v2 == NULL) {
        v3 = 0.0f;
    } else {
        local_38 = *(uint128_t *)(((char *)(v2)) + 112);
        sub_144dc3790(&local_38, local_28);
        v3 = *(float_u *)&local_28[8];
    }
    a1->f0x350_8 = (a1->f0x350_8 & 0xfe) | (a1->f0x338_f32 > v3);
    ((struct s_144ecf9b0_16 * (*)(FD_ANYARGS))sub_144ecf9b0)(__noarg); return;
}

int32_t sub_1434f6b90(struct class_146416db0 *a1, struct s_1434f6b90_1 *a2)
{
    struct s_1434f6b90_32 *v1;
    struct s_1434f6b90_33 *v2;
    uint32_t v3;
    void *v4;
    uint64_t v5;
    uint8_t local_5c[4];
    uint8_t local_58[32];
    uint8_t local_38[16];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1434f6b90_32 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_1434f6b90_33 *)v1->f0x6e68_64;
        if (v2 != NULL) {
            if ((uint8_t)sub_1406d3bd0(v2->f0x24_32, 0x62d04e19) != 0) {
                v3 = 0;
                sub_144ecf9b0();
                return v3;
            }
            if ((uint8_t)sub_1406d3bd0(v2->f0x30_32, 0x62d04e19) != 0) {
                v3 = 0;
                sub_144ecf9b0();
                return v3;
            }
        }
        if (v1->f0x1cd4_32 != 0x8451f94f) {
            if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_140481d80)(a1, 0, 0, local_58)   != 0) {
                v3 = 1;
                sub_144ecf9b0();
                return v3;
            }
        }
    }
    if (__builtin_expect(!!(sub_140b961d0(a1->f0x1d0_32) == 0 || (int32_t)a1->f0x1d4_32 <= -1), 1)) {
        v4 = ((char *)((void *)a1)) + 800;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v4)) & 7) != 0) {
            v5 = sub_142bf6ee0(a2, v4, ((struct s_140214c90_1 *)(((char *)((void *)a1)) + 464)));
        } else {
            v5 = sub_142bf6e30(a2, ((struct s_140214c90_1 *)(((char *)((void *)a1)) + 464)));
        }
        if (__builtin_expect(!!((uint8_t)v5 == 0), 1)) {
            if (__builtin_expect(!!((uint8_t)((int32_t (*)(FD_ANYARGS))sub_140481d80)(a1, 0, 0, local_58)   != 0), 0)) {
                v3 = 1;
                sub_144ecf9b0();
                return v3;
            }
        }
    }
    if ((int32_t)a1->f0x344_32 < 0) {
        if ((uint8_t)sub_142bf36d0(((struct s_140e77940_0 *)(((char *)((void *)a1)) + 464)), a2, 2, local_5c, 0, 1) == 0) {
            sub_1405aed50(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0.0);
        } else {
            a1->f0xdc_8 = a1->f0xdc_8 + 1;
            *(ptr_u *)local_38 = a1;
            *(ptr_u *)&local_38[8] = a2;
            *(ptr_u *)local_58 = local_38;
            *(ptr_u *)&local_58[8] = (void *)sub_1434f7420;
            *(ptr_u *)&local_58[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_58[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_58)));
        }
        if (a1->f0xd4_f32 > 10.0f) {
            if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_140481d80)(a1, 0, 0, local_58)   != 0) {
                v3 = 1;
                sub_144ecf9b0();
                return v3;
            }
        }
    } else {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
    }
    v3 = 0;
    sub_144ecf9b0();
    return v3;
}

void sub_1434f6d80(struct class_146416db0 *a1)
{
    float v1, v5;
    struct s_1434f6d80_32 *v2;
    uint128_t v3, v4;
    uint64_t v6;
    uint8_t local_218[20];
    uint8_t local_1f8[164];
    uint8_t local_148[288];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x348_f32;
    v2 = (struct s_1434f6d80_32 *)a1->f0x310_64;
    if (v2 == NULL) {
        v3 = (uint128_t)as_u32(v1);
    } else {
        v4 = atan2f(v2->f0x44_32, v2->f0x54_32);
        v5 = as_f32((uint32_t)v4) + v1;
        v3 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v5 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v5 + 3.1415927f), insert128(v4, as_u32(v5), 0, 32), insert128(v4, as_u32(v5 + 6.2831855f), 0, 32)), insert128(v4, as_u32(v5 + -6.2831855f), 0, 32));
    }
    *(ptr_u *)local_218 = (void *)&g_1466e16e8;
    sub_14087ac50(((struct class_1464029b0 *)(local_1f8)));
    *(ptr_u *)local_218 = (void *)&g_1466e16e8;
    *(uint32_u *)&local_218[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_1f8)));
    v6 = *(uint64_u *)&g_14a955128;
    *(uint8_t *)&local_1f8[112] = 0;
    *(uint64_u *)&local_1f8[136] = v6;
    *(uint64_u *)&local_1f8[120] = 0;
    *(uint32_u *)&local_1f8[160] = 0xbf800000;
    *(uint32_u *)&local_1f8[152] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_218)), 0);
    sub_1411f2b40(((struct class_1466e16d8 *)(local_218)), v3);
    sub_14087ac80(((struct class_1466e16d8 *)(local_218)), 1);
    ((struct class_1466dffe0 *)((struct class_1466dffe0 *)local_148))->ctor(((struct s_140003340_34 *)(local_218)), 0xffffffff);
    sub_1412617e0(((struct class_1465f5630 *)(a1)), ((struct s_1412617e0_1 *)(local_148)));
    sub_144ecf9b0();
    return;
}

void sub_1434f6ec0(struct class_146416db0 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0 || (a1->f0xca_8 & 1) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
    }
    sub_144ecf9b0(); return;
}

void sub_1434f6f00(struct class_146416db0 *a1, struct s_1434f6f00_1 *a2)
{
    void *v1;
    uint64_t v2, v6;
    uint32_t v3, v4;
    struct s_1440eaaf0_0 *v5;
    uint8_t local_1f8[49];
    uint8_t local_1b8[12];
    uint8_t local_118[64];
    uint8_t local_d8[169];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!(sub_144d9f7c0(a2->f0x9c_32) == 0), 0)) {
        sub_144ecf9b0();
        return;
    }
    sub_140c8c270(((struct class_1461bf888 *)(local_1b8)));
    v1 = ((char *)((void *)a1)) + 464;
    *(uint64_u *)local_1f8 = 0;
    *(uint64_u *)&local_1f8[8] = 0xeee0a2b6;
    *(uint8_t *)&local_1f8[16] = 1;
    *(uint128_t *)&local_1f8[32] = 0;
    *(uint8_t *)&local_1f8[48] = 0;
    *(uint64_u *)local_1b8 = 0xffffffff0001ffff;
    *(uint32_u *)&local_1b8[8] = 0;
    v2 = sub_142bf6680(((struct s_140e77940_0 *)(v1)), a2, 0);
    v3 = (uint32_t)sub_142bf6090(((struct class_1461bf888 *)(v1)), a2, (uint32_t)v2);
    if (v3 == 0) {
        *(uint32_u *)local_1f8 = a1->f0x34c_32;
    } else {
        *(uint32_u *)local_1f8 = 0;
        if (v3 == 4) {
            *(uint32_u *)local_1f8 = 0x40400000;
        } else if (v3 == 3) {
            *(uint32_u *)local_1f8 = 0x40000000;
        } else if (v3 == 2) {
            *(uint32_u *)local_1f8 = 0x3f800000;
        }
    }
    *(uint16_u *)&local_1f8[14] = 257;
    *(uint128_t *)&local_1f8[32] = *(uint128_t *)(((char *)((void *)a1)) + 816);
    memcpy(local_1b8, v1, 160);
    v4 = a2->f0x9c_32;
    if ((uint8_t)sub_140a39500(v4) == 0) {
        *(uint16_u *)&local_1f8[12] = 257;
        *(uint32_u *)&local_1f8[8] = (uint32_t)sub_142bf6680(((struct s_140e77940_0 *)(v1)), a2, 0);
        v5 = (struct s_1440eaaf0_0 *)sub_1405295a0(a2->f0x9c_32);
        if (v5 != NULL) {
            sub_140c8c270(((struct class_1461bf888 *)(local_d8)));
            *(uint8_t *)&local_d8[168] = (*(uint8_t *)&local_d8[168] & 0xfc) + 1;
            memcpy(local_118, local_1f8, 224);
            *(ptr_u *)&local_d8[160] = a1;
            sub_1440eaaf0(v5, ((struct s_1440eaaf0_1 *)(local_118)));
        }
    } else {
        v6 = ((uint64_t)(sub_1405295a0(v4)));
        if (v6 != 0) {
            sub_1440e0890(((void *)(v6 + 1200)), local_1f8);
        }
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_143a48420(local_1f8))), 0);
    sub_1405aed50(((struct s_1400016d0_33 *)(a1->f0x10_64)), *(uint32_u *)local_1f8);
    sub_144ecf9b0();
    return;
}

int32_t sub_1434f70f0(struct class_146416db0 *a1, struct s_1434f70f0_1 *a2)
{
    uint32_t v1;
    struct s_1434f70f0_32 *v2;
    struct s_1434f70f0_33 *v3;
    uint128_t v4, v6, v7;
    struct s_140aefa20_0 *v5;
    float v8;
    uint8_t v9;
    struct s_1434f70f0_34 *v10;
    struct s_1434f70f0_35 *v11;
    struct s_1434f70f0_36 *v12;
    uint64_t local_b0;
    uint8_t local_a8[32];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[32];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((a1->f0xca_8 & 1) == 0 && a1->f0x68_32 != 0) {
        if (a1->f0x20_64 != 0) {
            if (a2 == NULL) {
                v1 = 0;
                sub_144ecf9b0();
                return v1;
            }
            v2 = (struct s_1434f70f0_32 *)sub_144dd79f0(a2->f0x9c_32);
            if (v2 == NULL) {
                v1 = 0;
                sub_144ecf9b0();
                return v1;
            }
            v3 = (struct s_1434f70f0_33 *)v2->f0x11e8_64;
            if (v3 == NULL) {
                v1 = 0;
                sub_144ecf9b0();
                return v1;
            }
            ((struct class_1465f5630 *)((struct class_1465f5630 *)a1))->vf137(((struct s_1409027d0_1 *)(((char *)((void *)v3)) + 0x28b0)));
            v4 = v3->f0x28a0_64;
            v5 = (struct s_140aefa20_0 *)a1->f0x10_64;
            local_68 = v4;
            local_78 = v3->f0x28a8_64;
            sub_140aef9d0(v5, &local_68, &local_78);
            v1 = 0;
            sub_144ecf9b0();
            return v1;
        }
    }
    v6 = *(uint128_t *)(((char *)((void *)a1)) + 816);
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, 0)) & 7) == 0), 1)) {
        v1 = 1;
        sub_144ecf9b0();
        return v1;
    }
    local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_88, local_a8);
    v7 = v_shuffle64x2(v6, v6, 1, 2);
    v8 = *(float_u *)&local_a8[8];
    v9 = a1->f0x350_8;
    if ((uint8_t)((v9 & 1) != 0 ? (uint32_t)(v8 > as_f32((uint32_t)v7) + -1.0f) : (uint32_t)(as_f32((uint32_t)v7) + 1.0f > v8)) != 0) {
        v1 = 1;
        sub_144ecf9b0();
        return v1;
    }
    if (2.0f > as_f32((uint32_t)(insert128(v7, as_u32(as_f32((uint32_t)v7) - v8), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
        v1 = 1;
        sub_144ecf9b0();
        return v1;
    }
    if (__builtin_expect(!!(a1->f0x340_8 > 1), 0)) {
        *(ptr_u *)local_a8 = local_58;
        *(ptr_u *)&local_a8[8] = (void *)sub_1434f7350;
        *(ptr_u *)local_58 = a1;
        *(ptr_u *)&local_58[8] = a2;
        *(uint128_t *)&local_58[16] = v6;
        *(ptr_u *)&local_a8[16] = (void *)sub_1403a85f0;
        *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_a8)));
        v1 = 1;
        sub_144ecf9b0();
        return v1;
    }
    a1->f0x350_8 = v9 | 2;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
    a1->f0x344_32 = 0xffffffff;
    local_b0 = 0;
    v10 = (struct s_1434f70f0_34 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v10 != NULL) {
        v11 = (struct s_1434f70f0_35 *)v10->f0x6e70_64;
        if (v11 != NULL) {
            *(uint32_u *)local_58 = 0;
            *(ptr_u *)local_a8 = local_58;
            *(ptr_u *)&local_58[8] = &local_b0;
            *(ptr_u *)&local_a8[8] = (void *)sub_14556f6e0;
            *(ptr_u *)&local_a8[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
            sub_144ecfc10(v11->f0x14_32, ((void *)(v11->f0x18_64)), ((struct s_144ecfc10_2 *)(local_a8)));
            v12 = (struct s_1434f70f0_36 *)local_b0;
            if (__builtin_expect(!!(v12 != NULL && (int32_t)v12->f0x50_32 > -1), 0)) {
                v1 = 0;
                sub_144ecf9b0();
                return v1;
            }
        }
    }
    a1->f0x340_8 = a1->f0x340_8 + 1;
    v1 = 0;
    sub_144ecf9b0();
    return v1;
}

void sub_1434f7350(struct s_1434f7350_0 *a1)
{
    struct s_1434f7350_32 *v1;
    struct class_1462f7170 *v2;
    uint128_t v3, v4, v5, v6, v7, v9, v10;
    uint32_t v8;
    uint128_t local_28;

    v1 = (struct s_1434f7350_32 *)a1->f0x0_64;
    v2 = (struct class_1462f7170 *)a1->f0x8_64;
    v3 = *(uint128_t *)(((char *)((void *)v1)) + 576);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    if ((v1->f0x350_8 & 1) != 0) {
        v8 = 0xbf800000;
    } else {
        v8 = 0x3f800000;
    }
    v9 = v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3), v_shuffle32x4((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0));
    v10 = sub_144f7b090(v9, v_shuffle32x4(v9, v9, 1, 1, 3, 3));
    local_28 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    ((struct class_1462f7170 *)(v2))->vf76(&local_28, v10, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 0, 1, 0, 0, 0, 1);
    return;
}

uint64_t sub_1434f7420(struct s_1434f7420_0 *a1)
{
    struct s_1434f7420_32 *v1;
    struct s_1434f7420_33 *v2;
    uint64_t v3;
    uint128_t local_28;

    v1 = (struct s_1434f7420_32 *)a1->f0x0_64;
    v1->f0xdc_8 = v1->f0xdc_8 - 1;
    v2 = (struct s_1434f7420_33 *)a1->f0x8_64;
    if ((v1->f0x350_8 & 2) == 0) {
        if ((uint8_t)sub_140a39500(v2->f0x9c_32) != 0) goto L_b4;
    }
    local_28 = *(uint128_t *)(((char *)((void *)v1)) + 816);
    if ((uint8_t)sub_142bf29e0(((struct s_142bf27f0_0 *)(((char *)((void *)v1)) + 464)), v2, &local_28) == 0) {
        return sub_1405aed50(((struct s_1400016d0_33 *)(v1->f0x10_64)), 0.0);
    }
    v2 = (struct s_1434f7420_33 *)a1->f0x8_64;
L_b4:
    v3 = sub_142bf27f0(((struct s_142bf27f0_0 *)(((char *)((void *)v1)) + 464)), v2, ((char *)((void *)v1)) + 836);
    if ((uint8_t)v3 == 0) {
        return sub_1405aed50(((struct s_1400016d0_33 *)(v1->f0x10_64)), 0.0);
    }
    return v3;
}

void sub_1434f74b0(struct class_146416db0 *a1)
{
    struct s_1450cb0e0_0 *v1;

    v1 = (struct s_1450cb0e0_0 *)a1->f0x310_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)a1)) + 784);
    }
    a1->f0x310_64 = 0;
    ((struct class_1465f5630 *)((struct class_1465f5630 *)a1))->dtor(); return;
}
