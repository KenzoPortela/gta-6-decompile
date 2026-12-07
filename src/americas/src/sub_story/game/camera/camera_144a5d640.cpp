#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a5d640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000d950.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/camera/camera_140527480.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/physics/physics_140c12e30.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/task/ai_1410c9e20.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/camera/camera_141ff9360.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ef8a0.h"
#include "americas/src/sub_story/game/script/script_14311f0d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1435e4eb0.h"
#include "americas/src/sub_story/game/camera/camera_143d1c370.h"
#include "americas/src/sub_story/game/camera/camera_144a5d600.h"
#include "americas/src/sub_story/game/camera/camera_144a5fbb0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24640.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/stats/stats_14505a3a0.h"
#include "americas/src/sub_story/game/camera/camera_14515e2e0.h"
#include "americas/src/sub_story/game/network/network_1452d4760.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d2170.h"
#include "americas/src/sub_story/game/camera/camera_145a3eb90.h"

struct class_1466ccab0 *class_1466ccab0::ctor(void *a2, struct class_1461f7650 *a3, void *a4)
{
    uint64_t v1;
    uint128_t local_38;

    ((struct class_1465f6400 *)((struct class_1465f6400 *)this))->ctor();
    this->vt = ((struct class_1466ccab0_vtbl *)((void *)&g_1466ccab0));
    this->f0x20_64 = (uint64_t)a2;
    this->f0x28_32 = a3->f0x9c_32;
    memcpy(((char *)((void *)this)) + 48, a4, 176);
    this->f0xe0_64 = 0;
    local_38 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_144dc3790(&local_38, ((char *)((void *)this)) + 240);
    v1 = 288;
    do {
        *(uint64_u *)(((char *)((void *)this)) + v1) = 0;
        v1 = v1 + 48;
    } while (v1 != 6432);
    return this;
}

struct class_1466ccab0 *class_1466ccab0::deleting_dtor(uint32_t a2)
{
    struct s_144a5d6d0_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02e348));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7f000000;
    v7 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

int32_t class_1466ccab0::vf3(uint32_t a2, uint32_t a3)
{
    if ((int32_t)a2 < 0 || this->f0x20_64 == 0) {
        return 0;
    }
    if (__builtin_expect(!!(a2 > 4), 0)) {
        return 1;
    }
    switch ((uint64_t)a2) {
    case 0:
        if (a3 != 1) {
            return 0;
        }
        sub_144a5d840(this);
        break;
    case 1:
        if (a3 != 1) {
            return 0;
        }
        sub_144a5d8a0(this);
        break;
    case 2:
        if (a3 == 2) {
            sub_144a5dc90(this);
        } else if (a3 == 1) {
            sub_144a5db20(this);
        } else {
            if (a3 != 0) {
                return 0;
            }
            sub_144a5d9f0(this);
        }
        break;
    case 3:
        if (!(a3 == 1)) {
            if (a3 != 0) {
                return 0;
            }
            sub_144a5dca0(this);
        } else {
            sub_144a5dd30(this);
        }
        break;
    case 4:
        if (a3 != 1) {
            return 0;
        }
        sub_144a5de80(this);
        return 1;
    default:
        __unreachable();
    }
    return 0;
}

void sub_144a5d840(struct class_1466ccab0 *a1)
{
    uint8_t local_c[4];

    if (sub_140383930(a1->f0x28_32) != 0) {
        a1->f0xe4_32 = 0;
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), ((uint64_t)(a1->f0xd8_32 != 1) << 1) + 1);
        sub_1452d4d70(((struct class_1461f7650 *)(a1->f0x20_64)), ((char *)((void *)a1)) + 232, local_c);
    }
    return;
}

void sub_144a5d8a0(struct class_1466ccab0 *a1)
{
    struct s_144a5d8a0_32 *v1;
    uint64_t v2;
    float v3;
    struct s_144a5e4c0_1 *v4;
    uint128_t v5, v7, v8, v9;
    void *v6;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_144a5d8a0_32 *)a1->f0x20_64;
    if (__builtin_expect(!!(*(int32_u *)(((char *)(sub_144eb3640(v1->f0x9c_32))) + 0x3e94) > 0), 0)) {
        v2 = 4;
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v2); return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144a5df60(v1, a1->f0x28_32) == 0), 1)) {
        v3 = a1->f0xe4_f32 - *(float_u *)&g_14abbef4c;
        a1->f0xe4_f32 = v3;
        if (__builtin_expect(!!(!(0.0f >= v3)), 0)) {
            return;
        }
        a1->f0xe4_32 = 0x40000000;
        v4 = (struct s_144a5e4c0_1 *)sub_140383930(a1->f0x28_32);
        v5 = *(uint128_t *)(((char *)((void *)v4)) + 112);
        local_68 = v5;
        sub_144dc3790(&local_68, &local_48);
        v6 = ((char *)((void *)a1)) + 240;
        v7 = v_fsub32x4(*(uint128_t *)v6, local_48);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v2 = 2;
        } else {
            local_78 = v5;
            sub_144dc3790(&local_78, &local_58);
            *(uint128_t *)v6 = local_58;
            if ((uint8_t)sub_144a5df90(((struct class_1461f7650 *)(a1->f0x20_64)), v4, ((struct s_144a5df90_2 *)(((char *)((void *)a1)) + 48))) == 0) {
                v2 = 4;
            } else {
                v2 = (uint32_t)(a1->f0xd8_32 == 1) ^ 3;
            }
        }
    } else {
        v2 = 4;
    }
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v2); return;
}

void sub_144a5d9f0(struct class_1466ccab0 *a1)
{
    uint128_t v1, v2, v3, v4, v5;
    float v6, v7, v8;
    uint8_t local_2b8[688];

    sub_144a5ea90(a1);
    v1 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 144);
    v3 = v_fsub32x4(v1, v2);
    v4 = v_fmul32x4(v3, v3);
    v5 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v1, v2), u128(0x3f0000003f000000, 0x3f0000003f000000)), *(uint128_u *)(((char *)((void *)a1)) + 176), 0, 1, 6, 3);
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v7 = as_f32(rsqrtss(as_u32(v6)));
    v8 = a1->f0xe8_f32;
    *(uint32_u *)&local_2b8[648] = 0;
    *(uint32_u *)local_2b8 = 0;
    *(uint32_u *)&local_2b8[32] = 0xffffffff;
    *(uint64_u *)&local_2b8[40] = 0xbf800000;
    *(uint64_u *)&local_2b8[48] = 0x900000000;
    *(uint32_u *)&local_2b8[56] = 2;
    *(uint8_t *)&local_2b8[60] = 0;
    *(uint64_u *)&local_2b8[84] = 0;
    *(uint128_t *)&local_2b8[64] = 0;
    *(uint32_u *)&local_2b8[79] = 0;
    *(uint128_t *)&local_2b8[96] = 0;
    *(uint128_u *)&local_2b8[120] = 0;
    *(v256_u *)&local_2b8[656] = v256(0, 0, 0, 0);
    *(uint128_t *)&local_2b8[16] = v5;
    *(float_u *)&local_2b8[36] = f32_fma(0.5f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v6) & as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6)), v8 + 3.0f);
    *(uint64_u *)&local_2b8[112] = 0xbf80000000000080;
    *(uint64_u *)&local_2b8[64] = 0x81001200;
    a1->f0xe0_32 = (uint32_t)sub_14126dfa0(((struct s_1402b64e0_0 *)(local_2b8)));
    return;
}

void sub_144a5db20(struct class_1466ccab0 *a1)
{
    struct s_144a5db20_32 *v1;
    uint64_t v2, v10;
    uint32_t v3, v4, v7, v9, v11, v13, v14;
    float v5, v6;
    bool v8;
    void *v12;
    uint32_t local_3c;

    v1 = (struct s_144a5db20_32 *)a1->f0x20_64;
    if (*(int32_u *)(((char *)(sub_144eb3640(v1->f0x9c_32))) + 0x3e94) > 0) {
        v2 = 4;
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v2); return;
    }
    if ((uint8_t)sub_144a5df60(v1, a1->f0x28_32) != 0) {
        v2 = 4;
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v2); return;
    }
    v3 = a1->f0xe0_32;
    if (__builtin_expect(!!(v3 == 0), 1)) {
        v2 = 4;
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v2); return;
    }
    local_3c = 0;
    v4 = (uint32_t)sub_1410c9f90(v3, ((char *)((void *)a1)) + 256, &local_3c);
    if (v4 == 19) {
        v2 = 4;
    } else {
        if (__builtin_expect(!!(v4 == 21), 1)) {
            return;
        }
        v5 = a1->f0xd0_f32;
        v6 = a1->f0xd4_f32;
        v7 = local_3c;
        v8 = v6 > v5;
        if ((uint8_t)sub_144a5eac0(a1, v8, v7) == 0) {
            if ((uint8_t)sub_144a5eac0(a1, !(v6 > v5), v7) == 0) {
                a1->f0xd8_32 = 4;
                v9 = *(uint32_u *)(a1->f0x20_64 + 156);
                v10 = ((uint64_t)(sub_144dc4490(v9)));
                if (v10 == 0) {
                    v11 = v9;
                } else {
                    v12 = (void *)(v10 + 32);
                    v13 = *(uint32_u *)(sub_140383930(a1->f0x28_32) + 156);
                    sub_14000b940(((struct s_14000b940_0 *)(v12)), v13);
                    v11 = *(uint32_u *)(a1->f0x20_64 + 156);
                }
                v2 = (uint64_t)(uint8_t)sub_144a5f1b0(v11, a1->f0x28_32) * 3 + 1;
                sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v2); return;
            }
            v14 = (uint32_t)v8 ^ 3;
        } else {
            v14 = (uint32_t)v8 | 2;
        }
        a1->f0xd8_32 = v14;
        v2 = 3;
    }
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v2); return;
}

void sub_144a5dc90(struct class_1466ccab0 *a1)
{
    sub_144a5ea90(a1); return;
}

void sub_144a5dca0(struct class_1466ccab0 *a1)
{
    struct s_144a5dca0_33 *v1;
    void *v2;
    uint32_t v3;

    v1 = (struct s_144a5dca0_33 *)sub_144dc4490(*(uint32_u *)(a1->f0x20_64 + 156));
    if (v1 != NULL) {
        sub_143d1c370(((struct s_1430efb60_36 *)(v1)), ((struct s_140001440_32 *)(sub_140383930(a1->f0x28_32))));
        v2 = ((char *)((void *)v1)) + 32;
        sub_144dc42f0(v2, ((struct s_1400016d0_33 *)(sub_140383930(a1->f0x28_32))), 1, 0, 1);
        v3 = *(uint32_u *)(sub_140383930(a1->f0x28_32) + 156);
        sub_141ff9360(v2, v3);
        v1->f0x3dee_8 = v1->f0x3dee_8 | 4;
    }
    return;
}

void sub_144a5dd30(struct class_1466ccab0 *a1)
{
    int64_t v1, v8;
    struct s_144a5e4c0_1 *v2;
    uint128_t v3, v5, v6, v7;
    void *v4;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if ((uint8_t)sub_144a5df60(((struct class_1461f7650 *)(a1->f0x20_64)), a1->f0x28_32) != 0) {
        v1 = 4;
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v1); return;
    }
    if (__builtin_expect(!!(a1->f0xd8_32 != 5), 0)) {
        v2 = (struct s_144a5e4c0_1 *)sub_140383930(a1->f0x28_32);
        v3 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        local_68 = v3;
        sub_144dc3790(&local_68, &local_48);
        v4 = ((char *)((void *)a1)) + 240;
        v5 = v_fsub32x4(*(uint128_t *)v4, local_48);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x3e8000003e800000, 0x3e8000003e800000), v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            local_78 = v3;
            sub_144dc3790(&local_78, &local_58);
            *(uint128_t *)v4 = local_58;
            if ((uint8_t)sub_144a5df90(((struct class_1461f7650 *)(a1->f0x20_64)), v2, ((struct s_144a5df90_2 *)(((char *)((void *)a1)) + 48))) == 0) {
                v1 = 4;
                sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v1); return;
            }
            if (a1->f0xd8_32 == 1) {
                v1 = 1;
                sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v1); return;
            }
        }
        sub_144a5e390(a1); return;
    }
    v8 = ((uint64_t)(sub_144eb3550(*(uint32_u *)(a1->f0x20_64 + 156))));
    if (v8 != 0) {
        if ((uint8_t)sub_144dd09e0(((void *)(v8 + 128)), 13) == 0) {
            return;
        }
    }
    v1 = 4;
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v1); return;
}

void sub_144a5de80(struct class_1466ccab0 *a1)
{
    struct s_144a5de80_32 *v1;
    uint32_t v2, v4, v7;
    struct s_144a5de80_33 *v3;
    struct s_144a5de80_34 *v5;
    void *v6, *v9;
    struct s_144a5de80_36 *v8;

    v1 = (struct s_144a5de80_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_144a5de80_33 *)sub_144dc4490(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v5 = (struct s_144a5de80_34 *)sub_140383930(a1->f0x28_32);
        if (v5 != NULL) {
            v6 = ((char *)((void *)v3)) + 32;
            sub_144dc4620(((struct s_140005030_32 *)(((char *)((void *)v3)) + 0x3c04)), v5->f0x9c_32);
            v7 = *(uint32_u *)(sub_140383930(a1->f0x28_32) + 156);
            sub_14000b940(((struct s_14000b940_0 *)(v6)), v7);
        }
        sub_143d1c370(((struct s_1430efb60_36 *)(v3)), 0);
        v3->f0x3dee_8 = v3->f0x3dee_8 & 0xfb;
        v4 = *(uint32_u *)(a1->f0x20_64 + 156);
    }
    v8 = (struct s_144a5de80_36 *)sub_144e24670(v4);
    if (v8 != NULL) {
        sub_14311fa30(((struct class_1463cd210 *)(v8->f0x700_64)), 0.0f);
        v4 = *(uint32_u *)(a1->f0x20_64 + 156);
    }
    v9 = (void *)sub_144eb3550(v4);
    if (v9 != NULL) {
        sub_14505a930(v9, 13, 0); return;
    }
    return;
}

int8_t sub_144a5df60(struct s_144a5e4c0_0 *a1, uint32_t a2)
{
    struct s_144a5e4c0_1 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_144a5e4c0_1 *)sub_140383930(a2);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v3 = sub_144a5e4c0(a1, v1, 0);
        v2 = (uint8_t)v3 ^ 1;
    }
    return v2;
}

int32_t sub_144a5df90(struct s_144a5df90_0 *a1, struct s_144a5e4c0_1 *a2, struct s_144a5df90_2 *a3)
{
    void *v1, *v7, *v14;
    struct s_144a5df90_33 *v2;
    int32_t v3;
    uint128_t v4, v8, v9, v10, v11, v12, v20, v21, v22, v23, v24, v25, v27, v28, v29, v30, v33;
    uint64_t v5, v6, v35;
    float v13, v15, v16, v17, v18, v19, v26, v31, v32, v34;
    uint8_t v36;
    uint32_t v37;
    uint8_t local_1d1[1];
    uint8_t local_1d0[4];
    uint32_t local_1cc;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[64];

    if ((uint8_t)sub_144a5e4c0(a1, a2, 1) == 0) {
        return 0;
    }
    v1 = ((char *)((void *)a2)) + 112;
    local_158 = *(uint128_t *)v1;
    sub_144dc3790(&local_158, &local_1c8);
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)(sub_144e24670(a1->f0x9c_32) + 1792)));
    v3 = v2->f0x15f0_32;
    if (v3 < 1) {
        return 0;
    }
    v4 = local_1c8;
    local_168 = v4;
    v5 = sub_14515e2e0(v2, &local_168, 0, 0);
    if (v3 - 1 <= (int16_t)v5) {
        return 0;
    }
    v6 = (int16_t)v5;
    v7 = ((char *)((void *)v2)) + 16;
    v8 = *(uint128_t *)(((char *)(v7)) + v6 * 160 + 16);
    v9 = *(uint128_t *)(((char *)(v7)) + (int64_t)(int16_t)(v5 + 1) * 160 + 16);
    if (__builtin_expect(!!((int16_t)v5 >= 1 && (v10 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v9, v4), v_fsub32x4(v8, v4)), 0, 0, 1, 2, 7), v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), (v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0)), 1)) {
        v6 = (uint16_t)((uint32_t)v5 - 1);
        v9 = v8;
        v8 = *(uint128_t *)(((char *)(v7)) + ((uint32_t)(v6 * 5) << 5) + 16);
    }
    v12 = v_fsub32x4(v9, v8);
    v13 = as_f32((uint32_t)v8) - as_f32((uint32_t)v9);
    v14 = ((char *)(v7)) + v6 * 160;
    v15 = *(float_u *)(((char *)(v14)) + 116);
    v16 = as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 3, 3));
    v17 = f32_fma(v16, v16, v13 * v13);
    v18 = as_f32(rsqrtss(as_u32(v17)));
    v19 = v18 * -0.5f * f32_fma(v18, v17 * v18, -3.0f);
    v20 = insert128(v8, as_u32(v19 * v16), 0, 32);
    if (v17 > 0.0f) {
        v21 = insert128(v8, as_u32(v19 * v13), 0, 32);
    } else {
        v21 = 0;
    }
    v22 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v17) & v20;
    v23 = insert128(v22, as_u32(as_f32((uint32_t)v22) * v15), 0, 32);
    v24 = v_shuffle32x4(v_shuffle32x4(v23, insert128(v21, as_u32(as_f32((uint32_t)v21) * v15), 0, 32), 0, 4, -1, -1), v23, 0, 1, -1, 4);
    v25 = v_fadd32x4(v24, v8);
    v26 = as_f32(*(uint32_u *)(((char *)(v14)) + 112) ^ 0x80000000);
    v27 = insert128(v22, as_u32(as_f32((uint32_t)v22) * v26), 0, 32);
    v28 = v_shuffle32x4(v_shuffle32x4(v27, insert128(v21, as_u32(as_f32((uint32_t)v21) * v26), 0, 32), 0, 4, -1, -1), v27, 0, 1, -1, 4);
    v29 = v_fadd32x4(v28, v8);
    v30 = v_fsub32x4(v25, v29);
    *(uint64_u *)(((char *)((void *)a3)) + 144) = 0x100000001;
    *(uint64_u *)(((char *)((void *)a3)) + 152) = 0x100000001;
    *(uint64_u *)&local_118[16] = 0x3f8000003f800000;
    *(uint64_u *)&local_118[24] = 0x3f8000003f800000;
    *(uint64_u *)&local_118[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_118[40] = 0x3f8000003f800000;
    *(uint64_u *)&local_118[48] = 0x3f8000003f800000;
    *(uint64_u *)&local_118[56] = 0x3f8000003f800000;
    *(uint128_t *)local_118 = 0;
    sub_144dc7dd0(a2, ((struct s_142cf3070_32 *)(((char *)((void *)a3)) + 64)), local_1d1, local_118, 1);
    sub_1452d4d70(a1, &local_1cc, local_1d0);
    v31 = as_f32(local_1cc) * 0.75f;
    local_178 = *(uint128_t *)v1;
    v32 = v31 * v31;
    sub_144dc3790(&local_178, &local_128);
    *(uint128_t *)(((char *)((void *)a3)) + 128) = local_128;
    local_138 = v30;
    local_198 = v_fadd32x4(v28, v9);
    local_188 = v29;
    a3->f0xa0_32 = (uint32_t)sub_144a5e780(((struct s_144a5e780_0 *)(a3)), v32, (__clobbered_r8 & 0xffffffffffffff00) | 1, &local_188, ((uint64_t)(&local_198)), ((uint64_t)(&local_138)));
    local_148 = v30;
    local_1b8 = v_fadd32x4(v24, v9);
    local_1a8 = v25;
    v33 = sub_144a5e780(((struct s_144a5e780_0 *)(a3)), v32, 0, &local_1a8, ((uint64_t)(&local_1b8)), ((uint64_t)(&local_148)));
    v34 = a3->f0xa0_f32;
    a3->f0xa4_32 = v33;
    v35 = ((uint64_t)(sub_144eb3550(a1->f0x9c_32)));
    v36 = v_fcmp_olt32x4((uint128_t)as_u32(v32), v33) & v_fcmp_olt32x4((uint128_t)as_u32(v32), (uint128_t)as_u32(v34));
    if (v35 == 0) {
        if ((v36 & 1) == 0) {
            v37 = 5;
            a3->f0xa8_32 = v37;
            return 1;
        }
    } else if ((v36 & 1) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_1408f0f60(((void *)(v35 + 128)), 22, 0x7530) == 0), 1)) {
            v37 = 5;
            a3->f0xa8_32 = v37;
            return 1;
        }
        v37 = !(as_f32((uint32_t)v33) > v32) ? (uint32_t)(v34 > v32) + 1 : 3;
        a3->f0xa8_32 = v37;
        return 1;
    }
    a3->f0xa8_32 = 0;
    return 0;
}

void sub_144a5e390(struct class_1466ccab0 *a1)
{
    struct s_144a5e390_34 *v1;
    int32_t v2;
    uint16_t v3;
    uint32_t v4;
    float v5, v10;
    uint128_t v6, v7, v8, v9, v11, v12;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)(sub_144e24670(*(uint32_u *)(a1->f0x20_64 + 156)) + 1792)));
    v2 = v1->f0x15f0_32;
    if (v2 < 1) {
        return;
    }
    local_48 = *(uint128_t *)(sub_140383930(a1->f0x28_32) + 112);
    sub_144dc3790(&local_48, &local_38);
    local_58 = local_38;
    v3 = (uint16_t)sub_14515e2e0(v1, &local_58, 0, 0);
    if (__builtin_expect(!!(v2 - 1 <= v3), 1)) {
        return;
    }
    v4 = a1->f0xd8_32;
    if (v4 == 2) {
        v5 = a1->f0xd0_f32;
        v6 = (uint128_t)as_u32(v5) ^ u128(0x8000000080000000, 0x8000000080000000);
        v7 = insert128(v6, as_u32(f32_sqrt(f32_max_x86(as_f32((uint32_t)v6), v5))), 0, 32);
        v8 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v5 < as_f32((uint32_t)v6)), v7 ^ u128(0x8000000080000000, 0x8000000080000000), v7);
        v9 = insert128(v8, as_u32(as_f32((uint32_t)v8) - *(float_u *)(((char *)((void *)v1)) + (int64_t)v3 * 160 + 128)), 0, 32);
    } else {
        if (v4 != 3) {
            return;
        }
        v10 = a1->f0xd4_f32;
        v11 = (uint128_t)as_u32(v10) ^ u128(0x8000000080000000, 0x8000000080000000);
        v12 = insert128(v11, as_u32(f32_sqrt(f32_max_x86(as_f32((uint32_t)v11), v10))), 0, 32);
        v9 = (uint128_t)as_u32(*(float_u *)(((char *)((void *)v1)) + (int64_t)v3 * 160 + 132) - as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v10 < as_f32((uint32_t)v11)), v12 ^ u128(0x8000000080000000, 0x8000000080000000), v12)));
    }
    sub_14000d950(v1, v9); return;
}

int32_t sub_144a5e4c0(struct s_144a5e4c0_0 *a1, struct s_144a5e4c0_1 *a2, uint8_t a3)
{
    uint32_t v1, v26, v28, v29;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v24, v25;
    uint8_t v19;
    uint64_t v20, v21, v23, v30;
    struct s_144a5e4c0_32 *v22;
    struct s_144a5e4c0_33 *v27;
    struct s_144a5e4c0_34 *v31;
    struct s_144a5e4c0_35 *v32;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;

    if ((uint8_t)(a2->f0xfa_8 - 12) < 3) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    if (sub_144dc4220(v1) == 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_144a5ea30(((struct s_1400016d0_33 *)(a1)), v1) != 0), 0)) {
        return 0;
    }
    local_c8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_c8, &local_68);
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    local_d8 = v2;
    sub_144dc3790(&local_d8, &local_78);
    v3 = v_fsub32x4(local_78, local_68);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x461c4000461c4000, 0x461c4000461c4000), v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 0;
    }
    v6 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6);
    v12 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    v17 = v_shuffle32x4(v_fmul32x4(v11, v_fmul32x4(v12, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16))), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = movemask32x4(v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))));
    if (a3 == 0) {
        v20 = ((uint64_t)&local_68 & 0xffffffffffffff00) | (uint8_t)(v19 != 0);
        local_e8 = v2;
        sub_144dc3790(&local_e8, local_a8);
        v21 = (uint64_t)local_b8;
        v22 = (struct s_144a5e4c0_32 *)a2->f0x0_64;
        v23 = (uint64_t)local_a8;
    } else {
        v20 = ((uint64_t)&local_68 & 0xffffffffffffff00) | (uint8_t)(v19 != 0);
        VCALL(a1, 138)(a1, local_88, (uint32_t)v20, v16);
        v21 = (uint64_t)local_98;
        v22 = (struct s_144a5e4c0_32 *)a2->f0x0_64;
        v23 = (uint64_t)local_88;
    }
    ((fn_t)v22->f0x450_64)(a2, v21, (uint32_t)v20);
    v24 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v21, *(uint128_u *)v23), v11), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 0;
    }
    v26 = a2->f0x9c_32;
    v27 = (struct s_144a5e4c0_33 *)sub_144fe39f0(v26);
    v28 = (v20 & 0xffffffffffffff00) | 1;
    if (v27 == NULL || (v27->f0x5c8_8 & 2) == 0) {
        return v28;
    }
    v29 = v27->f0x594_32;
    if (__builtin_expect(!!((uint8_t)sub_144ec4150(v26) == 0), 0)) {
        if ((uint8_t)sub_145a3eb90(v29) == 0) {
            return 0;
        }
    }
    v30 = sub_144e24670(a1->f0x9c_32);
    if (v30 != 0) {
        if (((uint64_t)(sub_140008bd0(((struct s_140008bd0_0 *)(v30 + 96)), 17))) == (uint64_t)a2) {
            return 0;
        }
    }
    v31 = (struct s_144a5e4c0_34 *)sub_144e24670(v26);
    if (v31 == NULL || (v31->f0x3040_64 == 0 && v31->f0x3050_64 != (uint64_t)a1)) {
        v32 = (struct s_144a5e4c0_35 *)sub_144eb3640(v26);
        if (v32 == NULL || (~v32->f0x3e90_32 & 0x1ffff) == 0) {
            return v28;
        }
    }
    return 0;
}

float sub_144a5e780(struct s_144a5e780_0 *a1, float a2, uint8_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    uint128_t v2, v3, v4, v6, v7, v9, v10, v12, v13, v14, v15, v17, v18, v19, v20, v22, v23, v24, v25,
        v27;
    uint8_t v5;
    uint32_t v8, v11, v16, v21, v26;
    float v28, v29, v30;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (void *)a6;
    v2 = *(uint64_u *)a4;
    v3 = *(uint64_u *)a5;
    v4 = *(uint128_t *)v1;
    v5 = a3 ^ 1;
    v6 = v_fsub32x4(v3, v2);
    if (a3 == 0) {
        v4 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)v1 = v4;
    }
    v7 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    v8 = (uint32_t)v5 << 1;
    local_d8 = v6;
    local_e8 = v2;
    local_c8 = v7;
    v9 = v_shuffle32x4(v_fmul32x4(v4, v_fsub32x4(v3, v7)), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = movemask32x4(v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))));
    v12 = sub_1453d2850(&local_e8, &local_d8, &local_c8);
    if (v11 == 0 || a2 > as_f32((uint32_t)v12)) {
        a1->f0x90_32 = v8;
        v4 = *(uint128_t *)v1;
    }
    v13 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    local_d8 = v6;
    local_e8 = v2;
    local_c8 = v13;
    v14 = v_shuffle32x4(v_fmul32x4(v4, v_fsub32x4(v3, v13)), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = movemask32x4(v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))));
    v17 = sub_1453d2850(&local_e8, &local_d8, &local_c8);
    if (v16 == 0 || a2 > as_f32((uint32_t)v17)) {
        a1->f0x94_32 = v8;
        v4 = *(uint128_t *)v1;
    }
    v18 = *(uint128_t *)(((char *)((void *)a1)) + 96);
    local_d8 = v6;
    local_e8 = v2;
    local_c8 = v18;
    v19 = v_shuffle32x4(v_fmul32x4(v4, v_fsub32x4(v3, v18)), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = movemask32x4(v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))));
    v22 = sub_1453d2850(&local_e8, &local_d8, &local_c8);
    if (v21 == 0 || a2 > as_f32((uint32_t)v22)) {
        a1->f0x98_32 = v8;
        v4 = *(uint128_t *)v1;
    }
    v23 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    local_d8 = v6;
    local_e8 = v2;
    local_c8 = v23;
    v24 = v_shuffle32x4(v_fmul32x4(v4, v_fsub32x4(v3, v23)), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = movemask32x4(v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))));
    v27 = sub_1453d2850(&local_e8, &local_d8, &local_c8);
    if (v26 == 0 || a2 > as_f32((uint32_t)v27)) {
        a1->f0x9c_32 = v8;
    }
    if ((uint8_t)v26 == 0) {
        v27 = v27 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    if ((uint8_t)v21 != 0) {
        v28 = as_f32((uint32_t)v22);
    } else {
        v28 = as_f32((uint32_t)v22 ^ 0x80000000);
    }
    if ((uint8_t)v16 != 0) {
        v29 = as_f32((uint32_t)v17);
    } else {
        v29 = as_f32((uint32_t)v17 ^ 0x80000000);
    }
    if ((uint8_t)v11 != 0) {
        v30 = as_f32((uint32_t)v12);
    } else {
        v30 = as_f32((uint32_t)v12 ^ 0x80000000);
    }
    return f32_min_x86(as_f32((uint32_t)v27), f32_min_x86(v28, f32_min_x86(v29, f32_min_x86(v30, 3.4028235e38f))));
}

int32_t sub_144a5ea30(struct s_140527480_0 *a1, uint32_t a2)
{
    struct s_144a5ea30_32 *v1;
    uint64_t v2;

    v1 = (struct s_144a5ea30_32 *)sub_144dc4220(a2);
    if (v1 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!(v1->f0x21_8 != 0), 0)) {
        return 0;
    }
    v2 = ((uint64_t)(sub_144e24640(a2)));
    if (v2 != 0 && (*(uint8_t *)(v2 + 1606) & 4) != 0 && (*(uint8_t *)(v2 + 236) & 1) != 0) {
        return sub_140527480(a1, ((struct s_140001550_33 *)(v2 + 32)));
    }
    return 0;
}

void sub_144a5ea90(struct class_1466ccab0 *a1)
{
    if (a1->f0xe0_32 != 0) {
        sub_140255b70();
        a1->f0xe0_32 = 0;
    }
    return;
}

int8_t sub_144a5eac0(struct class_1466ccab0 *a1, uint8_t a2, int32_t a3)
{
    uint64_t v1, v6, v7, v23, v37, v51, v64, v65, v81, v95, v109;
    float v2, v4;
    uint32_t v3;
    uint128_t v5, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v67, v68, v69, v70, v71, v72, v73,
        v74, v75, v76, v77, v79, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v96, v97,
        v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v110, v111, v112, v113, v114, v115,
        v116, v117, v118, v119, v120;
    void *v8, *v22, *v36, *v50, *v66, *v80, *v94, *v108;
    bool v20, v78;

    if (a3 < 1) {
        v1 = 0;
    } else {
        v2 = a1->f0xe8_f32;
        v3 = a1->f0xc0_32;
        v4 = v2 * v2;
        if (a2 == 0) {
            if (__builtin_expect(!!(v3 == 0), 1)) {
                v5 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                v1 = (uint32_t)a3;
                v6 = v1 * 48 - 48;
                v7 = 0;
                for (;;) {
                    v8 = ((char *)((void *)a1)) + v7;
                    v9 = *(uint64_u *)(((char *)(v8)) + 256);
                    v10 = v_fsub32x4((uint128_t)*(uint64_u *)(((char *)(v8)) + 272), v9);
                    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                    v12 = v_shuffle32x4(v_fmul32x4(v10, v_fsub32x4(v5, v9)), 0, 0, 1, 2, 7);
                    v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                    v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                    v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                    v16 = rcpps(v15);
                    v17 = v_fsub32x4(v_fmuladd32x4(v10, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v15) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v15, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16), v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v9), v5);
                    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                    v20 = v4 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
                    v1 = (v1 & 0xffffffffffffff00) | (uint8_t)v20;
                    if (v20) break;
                    if (v6 != v7) {
                        v7 = v7 + 48;
                    } else {
                        break;
                    }
                }
            } else {
                v1 = 0;
            }
            if (a1->f0xc4_32 == 0) {
                v21 = *(uint128_t *)(((char *)((void *)a1)) + 128);
                v22 = ((char *)((void *)a1)) + 272;
                v23 = (uint32_t)a3;
                while ((v24 = *(uint64_u *)(((char *)(v22)) - 16), v25 = v_fsub32x4((uint128_t)*(uint64_u *)v22, v24), v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7), v27 = v_shuffle32x4(v_fmul32x4(v25, v_fsub32x4(v21, v24)), 0, 0, 1, 2, 7), v28 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)), v29 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)), v30 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)), v31 = rcpps(v30), v32 = v_fsub32x4(v_fmuladd32x4(v25, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v30) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v30, v31, u128(0xbf800000bf800000, 0xbf800000bf800000))), v31, v31), v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v24), v21), v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7), v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)), !(v4 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)))))) {
                    if (v23 == 1) goto L_b37;
                    v22 = ((char *)(v22)) + 48;
                    v23 = v23 - 1;
                }
                v1 = (v1 & 0xffffffffffffff00) | 1;
            }
        L_b37:
            if (a1->f0xc8_32 == 0) {
                v35 = *(uint128_t *)(((char *)((void *)a1)) + 144);
                v36 = ((char *)((void *)a1)) + 272;
                v37 = (uint32_t)a3;
                while ((v38 = *(uint64_u *)(((char *)(v36)) - 16), v39 = v_fsub32x4((uint128_t)*(uint64_u *)v36, v38), v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7), v41 = v_shuffle32x4(v_fmul32x4(v39, v_fsub32x4(v35, v38)), 0, 0, 1, 2, 7), v42 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)), v43 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)), v44 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)), v45 = rcpps(v44), v46 = v_fsub32x4(v_fmuladd32x4(v39, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v44) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v44, v45, u128(0xbf800000bf800000, 0xbf800000bf800000))), v45, v45), v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v38), v35), v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7), v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)), !(v4 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)))))) {
                    if (v37 == 1) goto L_b43;
                    v36 = ((char *)(v36)) + 48;
                    v37 = v37 - 1;
                }
                v1 = (v1 & 0xffffffffffffff00) | 1;
            }
        L_b43:
            if (__builtin_expect(!!(a1->f0xcc_32 != 0), 0)) {
                return (uint8_t)v1 ^ 1;
            }
            v49 = *(uint128_t *)(((char *)((void *)a1)) + 160);
            v50 = ((char *)((void *)a1)) + 272;
            v51 = (uint32_t)a3;
            do {
                v52 = *(uint64_u *)(((char *)(v50)) - 16);
                v53 = v_fsub32x4((uint128_t)*(uint64_u *)v50, v52);
                v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
                v55 = v_shuffle32x4(v_fmul32x4(v53, v_fsub32x4(v49, v52)), 0, 0, 1, 2, 7);
                v56 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                v57 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                v58 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                v59 = rcpps(v58);
                v60 = v_fsub32x4(v_fmuladd32x4(v53, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v58) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v58, v59, u128(0xbf800000bf800000, 0xbf800000bf800000))), v59, v59), v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v52), v49);
                v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
                v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                if (v4 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7)))) {
                    return (uint8_t)((v1 & 0xffffffffffffff00) | 1) ^ 1;
                }
                v50 = ((char *)(v50)) + 48;
                v51 = v51 - 1;
            } while (v51 != 0);
        } else {
            if (__builtin_expect(!!(v3 != 2), 0)) {
                v1 = 0;
            } else {
                v63 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                v1 = (uint32_t)a3;
                v64 = v1 * 48 - 48;
                v65 = 0;
                for (;;) {
                    v66 = ((char *)((void *)a1)) + v65;
                    v67 = *(uint64_u *)(((char *)(v66)) + 256);
                    v68 = v_fsub32x4((uint128_t)*(uint64_u *)(((char *)(v66)) + 272), v67);
                    v69 = v_shuffle32x4(v_fmul32x4(v68, v68), 0, 0, 1, 2, 7);
                    v70 = v_shuffle32x4(v_fmul32x4(v68, v_fsub32x4(v63, v67)), 0, 0, 1, 2, 7);
                    v71 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                    v72 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                    v73 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                    v74 = rcpps(v73);
                    v75 = v_fsub32x4(v_fmuladd32x4(v68, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v73) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v73, v74, u128(0xbf800000bf800000, 0xbf800000bf800000))), v74, v74), v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v67), v63);
                    v76 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
                    v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                    v78 = v4 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7)));
                    v1 = (v1 & 0xffffffffffffff00) | (uint8_t)v78;
                    if (v78) break;
                    if (v64 == v65) break;
                    v65 = v65 + 48;
                }
            }
            if (a1->f0xc4_32 == 2) {
                v79 = *(uint128_t *)(((char *)((void *)a1)) + 128);
                v80 = ((char *)((void *)a1)) + 272;
                v81 = (uint32_t)a3;
                while ((v82 = *(uint64_u *)(((char *)(v80)) - 16), v83 = v_fsub32x4((uint128_t)*(uint64_u *)v80, v82), v84 = v_shuffle32x4(v_fmul32x4(v83, v83), 0, 0, 1, 2, 7), v85 = v_shuffle32x4(v_fmul32x4(v83, v_fsub32x4(v79, v82)), 0, 0, 1, 2, 7), v86 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7)), v87 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7)), v88 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7)), v89 = rcpps(v88), v90 = v_fsub32x4(v_fmuladd32x4(v83, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v88) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v88, v89, u128(0xbf800000bf800000, 0xbf800000bf800000))), v89, v89), v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v82), v79), v91 = v_shuffle32x4(v_fmul32x4(v90, v90), 0, 0, 1, 2, 7), v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7)), !(v4 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7)))))) {
                    if (v81 == 1) goto L_b25;
                    v80 = ((char *)(v80)) + 48;
                    v81 = v81 - 1;
                }
                v1 = (v1 & 0xffffffffffffff00) | 1;
            }
        L_b25:
            if (a1->f0xc8_32 == 2) {
                v93 = *(uint128_t *)(((char *)((void *)a1)) + 144);
                v94 = ((char *)((void *)a1)) + 272;
                v95 = (uint32_t)a3;
                while ((v96 = *(uint64_u *)(((char *)(v94)) - 16), v97 = v_fsub32x4((uint128_t)*(uint64_u *)v94, v96), v98 = v_shuffle32x4(v_fmul32x4(v97, v97), 0, 0, 1, 2, 7), v99 = v_shuffle32x4(v_fmul32x4(v97, v_fsub32x4(v93, v96)), 0, 0, 1, 2, 7), v100 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7)), v101 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7)), v102 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7)), v103 = rcpps(v102), v104 = v_fsub32x4(v_fmuladd32x4(v97, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v102) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v102, v103, u128(0xbf800000bf800000, 0xbf800000bf800000))), v103, v103), v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v96), v93), v105 = v_shuffle32x4(v_fmul32x4(v104, v104), 0, 0, 1, 2, 7), v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7)), !(v4 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7)))))) {
                    if (v95 == 1) goto L_b31;
                    v94 = ((char *)(v94)) + 48;
                    v95 = v95 - 1;
                }
                v1 = (v1 & 0xffffffffffffff00) | 1;
            }
        L_b31:
            if (a1->f0xcc_32 != 2) {
                return (uint8_t)v1 ^ 1;
            }
            v107 = *(uint128_t *)(((char *)((void *)a1)) + 160);
            v108 = ((char *)((void *)a1)) + 272;
            v109 = (uint32_t)a3;
            do {
                v110 = *(uint64_u *)(((char *)(v108)) - 16);
                v111 = v_fsub32x4((uint128_t)*(uint64_u *)v108, v110);
                v112 = v_shuffle32x4(v_fmul32x4(v111, v111), 0, 0, 1, 2, 7);
                v113 = v_shuffle32x4(v_fmul32x4(v111, v_fsub32x4(v107, v110)), 0, 0, 1, 2, 7);
                v114 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
                v115 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
                v116 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
                v117 = rcpps(v116);
                v118 = v_fsub32x4(v_fmuladd32x4(v111, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v116) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v116, v117, u128(0xbf800000bf800000, 0xbf800000bf800000))), v117, v117), v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v110), v107);
                v119 = v_shuffle32x4(v_fmul32x4(v118, v118), 0, 0, 1, 2, 7);
                v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
                if (v4 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7)))) {
                    return (uint8_t)((v1 & 0xffffffffffffff00) | 1) ^ 1;
                }
                v108 = ((char *)(v108)) + 48;
                v109 = v109 - 1;
            } while (v109 != 0);
        }
    }
    return (uint8_t)v1 ^ 1;
}

int8_t sub_144a5f1b0(uint32_t a1, uint32_t a2)
{
    struct s_144eb38b0_0 *v1;
    void *v2;
    uint64_t v3;

    v1 = (struct s_144eb38b0_0 *)sub_144e24670(a1);
    if (v1 != NULL) {
        v2 = (void *)sub_140383930(a2);
        if (v2 != NULL) {
            v3 = sub_144eb38b0(v1, v2);
            if ((uint8_t)v3 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

void class_1466ccab0::dtor()
{
    this->vt = ((struct class_1466ccab0_vtbl *)((void *)&g_1466ccab0));
    sub_144a5ea90(this);
    sub_140e8d500(((struct s_14012eab0_0 *)(this))); return;
}

uint64_t sub_144a5f220(struct s_144a5df90_0 *a1, struct s_144a5d640_2 *a2)
{
    void *v1, *v10;
    struct s_144a5f220_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    uint8_t local_c8[176];

    if ((uint8_t)sub_144a5df90(a1, a2, ((struct s_144a5df90_2 *)(local_c8))) == 0) {
        v1 = NULL;
    } else {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14a183fe8)));
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02e348));
        if (v2->f0xc_32 != v2->f0x10_32) {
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
                    v1 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
                    if (v2->f0x18_64 != 0) {
                        sub_14004c030(v2, v1);
                    }
                    ((struct class_1466ccab0 *)((struct class_1466ccab0 *)v1))->ctor(a1, a2, local_c8);
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a183fe8)));
                    return (uint64_t)v1;
                }
                v3 = v7 ? v3 : v6;
            }
            __trap("bp");
        }
        v1 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a183fe8)));
    }
    return (uint64_t)v1;
}
