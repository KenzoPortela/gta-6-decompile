#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1433fd060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_1400fac80.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8350.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_140570e60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/control/control_140a173f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6fda0.h"
#include "americas/src/sub_story/game/task/ai_140be5180.h"
#include "americas/src/sub_story/game/audio/audio_1417184c0.h"
#include "americas/src/sub_story/game/network/network_141b2e3d0.h"
#include "americas/src/sub_story/game/audio/audio_14201f5b0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a45e80.h"
#include "americas/src/sub_story/game/physics/physics_142a7f9a0.h"
#include "americas/src/sub_story/game/camera/camera_1431a73b0.h"
#include "americas/src/sub_story/game/animation/animation_1431a77a0.h"
#include "americas/src/sub_story/game/animation/animation_1431a77d0.h"
#include "americas/src/sub_story/game/animation/animation_1431a7810.h"
#include "americas/src/sub_story/game/animation/animation_1431a7850.h"
#include "americas/src/sub_story/game/system/system_1443c2ad0.h"
#include "americas/src/sub_story/game/audio/audio_144787580.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/physics/physics_144da60a0.h"
#include "americas/src/sub_story/game/physics/physics_144db7670.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e60.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99290.h"
#include "americas/src/sub_story/game/peds/peds_144fe4690.h"
#include "americas/src/sub_story/game/peds/peds_144fe4850.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145299ca0.h"
#include "americas/src/sub_story/game/scene/scene_145305f90.h"
#include "americas/src/sub_story/game/scene/scene_145306040.h"
#include "americas/src/sub_story/game/scene/scene_145306060.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145edc4d0.h"
#include "americas/src/sub_story/game/audio/audio_145f29330.h"

struct class_1464018c0 *class_1464018c0::ctor(struct class_146401200 *a2)
{
    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_16 = 0;
    this->f0x12_8 = 0;
    this->vt = ((struct class_1464018c0_vtbl *)((void *)&g_1464018c0));
    sub_140a18d00(((struct s_140a18d00_0 *)(((char *)((void *)this)) + 32)));
    sub_140a18990(((struct s_140a18990_0 *)(((char *)((void *)this)) + 112)));
    ((struct class_14667a930 *)((struct class_14667a930 *)((uint64_t)this + 352)))->ctor_2();
    ((struct class_14667a930 *)((struct class_14667a930 *)((uint64_t)this + 408)))->ctor_2();
    ((struct class_14667a930 *)((struct class_14667a930 *)((uint64_t)this + 464)))->ctor_2();
    this->f0x208_16 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 376) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 384) = 0x4100000041000000;
    this->f0x188_64 = 0;
    this->f0x18d_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 432) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 440) = 0x4100000041000000;
    this->f0x1c0_64 = 0;
    this->f0x1c5_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 488) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 496) = 0x4100000041000000;
    this->f0x1f8_64 = 0;
    this->f0x1fd_64 = 0;
    sub_145edc4d0(((struct s_140cf3050_35 *)(((char *)((void *)this)) + 528)));
    this->f0x260_16 = 0;
    sub_140a19030(((struct s_140a19030_0 *)(((char *)((void *)this)) + 624)));
    ((struct class_14667a930 *)((struct class_14667a930 *)((uint64_t)this + 848)))->ctor_2();
    this->f0x388_64 = 0;
    this->f0x38f_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 872) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 880) = 0x4100000041000000;
    this->f0x378_64 = 0;
    this->f0x37d_64 = 0;
    this->f0x360_16 = 257;
    sub_140a19030(((struct s_140a19030_0 *)(((char *)((void *)this)) + 928)));
    ((struct class_14667a930 *)((struct class_14667a930 *)((uint64_t)this + 1152)))->ctor_2();
    this->f0x4b8_64 = 0;
    this->f0x4bf_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1176) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1184) = 0x4100000041000000;
    this->f0x4a8_64 = 0;
    this->f0x4ad_64 = 0;
    this->f0x490_16 = 257;
    *(uint128_t *)(((char *)((void *)this)) + 1232) = 0;
    return this;
}

void sub_1433fd1d0(struct class_146401200 *a1, struct class_1464018c0 *a2, uint32_t a3)
{
    void *v1, *v9;
    struct s_1433fd1d0_32 *v2, *v5, *v6;
    int32_t v3;
    uint64_t v4, v7, v8, v10;

    v1 = ((char *)((void *)a1)) + (uint64_t)a3 * 40;
    v2 = ((struct s_140094bc0_1 *)(((char *)(v1)) + 448));
    v3 = *(uint32_u *)(((char *)(v1)) + 480);
    v4 = (int64_t)v3 << 3;
    v5 = ((struct s_140094bc0_1 *)(((char *)(v1)) + v4 + 448));
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v6 = v2;
        sub_142a46050(((struct s_14003aff0_32 *)(v2)), v6, v5); return;
    }
    v7 = v4 - 8;
    v8 = 0;
    for (;;) {
        v6 = ((struct s_140094bc0_1 *)(((char *)((void *)v2)) + v8));
        if (v6->f0x0_64 == (uint64_t)a2) break;
        v8 = v8 + 8;
        if (v4 == v8) {
            v6 = v5;
            sub_142a46050(((struct s_14003aff0_32 *)(v2)), v6, v5); return;
        }
    }
    if (v7 == v8) {
        sub_142a46050(((struct s_14003aff0_32 *)(v2)), v6, v5); return;
    }
    v9 = ((char *)(v1)) + 456;
    do {
        v10 = *(uint64_u *)(((char *)(v9)) + v8);
        if (v10 != (uint64_t)a2) {
            v6->f0x0_64 = v10;
            v6 = ((struct s_140094bc0_1 *)(((char *)((void *)v6)) + 8));
        }
        v8 = v8 + 8;
    } while (v7 != v8);
    sub_142a46050(((struct s_14003aff0_32 *)(v2)), v6, v5); return;
}

void sub_1433fd260(struct class_146401200 *a1, struct class_1464018c0 *a2)
{
    int32_t v1;
    void *v2, *v4, *v5;
    uint64_t v3, v6, v7;
    uint32_t v8;

    v1 = a1->f0x1b8_32;
    if (v1 < 1) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 304;
    v3 = (int64_t)v1 << 3;
    v4 = ((char *)((void *)a1)) + v3 + 304;
    v5 = v2;
    v6 = v3;
    while (*(uint64_u *)v5 != (uint64_t)a2) {
        if (v6 == 8) {
            v5 = v4;
            break;
        }
        v5 = ((char *)(v5)) + 8;
        v6 = v6 - 8;
    }
    if ((uint64_t)v5 != (uint64_t)v2 + v3) {
        v7 = (uint64_t)v5 - (uint64_t)v2;
        if ((uint32_t)(~v7 >> 3) != 0) {
            v8 = v1 - 1;
            a1->f0x1b8_32 = v8;
            *(uint64_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)(uint32_t)(v7 >> 3) << 3) + 304) = *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)v8 << 3) + 304);
        }
    }
    return;
}

struct class_1464018c0 *class_1464018c0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 224);
    }
    return this;
}

int8_t class_1464018c0::vf2(uint64_t a2)
{
    int32_t v1;
    uint64_t v2, v9;
    uint8_t v3, v14, v16;
    float v4, v5, v7, v8, v21, v22, v30, v31, v32, v33;
    void *v6, *v12, *v15, *v17, *v27, *v28;
    v256_t v10, v11, v35, v36;
    uint32_t v13, v18, v19, v20, v37, v38;
    uint128_t v23, v24, v25, v26, v34;
    struct s_1433fd310_32 *v29;

    v1 = *(uint32_u *)a2;
    if (v1 > 11) {
        if (v1 == 12) {
            v2 = *(uint8_t *)(a2 + 12);
            v3 = *(uint8_t *)(a2 + 15);
            if ((v3 & 1) != 0) {
                v4 = as_f32((uint32_t)sub_1443c2ad0(*(uint8_t *)(a2 + 13)));
            } else {
                v5 = *(float_u *)(a2 + 4);
                if (v5 != 1000.0f) {
                    v4 = 1.0f / v5;
                } else {
                    v4 = 0.0f;
                }
            }
            v6 = ((char *)((void *)this)) + 624;
            if ((v3 & 2) != 0) {
                v7 = as_f32((uint32_t)sub_1443c2ad0(*(uint8_t *)(a2 + 14)));
            } else {
                v8 = *(float_u *)(a2 + 8);
                if (v8 != 1000.0f) {
                    v7 = 1.0f / v8;
                } else {
                    v7 = 0.0f;
                }
            }
            a2 = v2 * 304;
            v9 = (uint64_t)v6 + a2;
            *(uint32_u *)(v9 + 256) = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v4), insert128(0x3f800000, as_u32(f32_min_x86(1.0f / v4, 1000.0f)), 0, 32), 0x447a0000);
            *(uint32_u *)(v9 + 260) = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v7), insert128(0x3f800000, as_u32(f32_min_x86(1.0f / v7, 1000.0f)), 0, 32), 0x447a0000);
            return 1;
        }
        if (v1 == 15) {
            v10 = *(v256_u *)a2;
            v11 = *(v256_u *)(a2 + 32);
            *(v256_u *)(((char *)((void *)this)) + 576) = *(v256_u *)(a2 + 48);
            *(v256_u *)(((char *)((void *)this)) + 560) = v11;
            *(v256_u *)(((char *)((void *)this)) + 528) = v10;
            this->f0x260_8 = 1;
            a2 = 0;
            return 1;
        }
        if (v1 != 18) {
            return 0;
        }
        v12 = ((char *)((void *)this)) + (int64_t)*(int32_u *)(a2 + 4) * 304;
        v13 = *(uint32_u *)(a2 + 12);
        if (v13 == -1) {
            v14 = 1;
        } else {
            v14 = v13 == *(uint32_u *)(((char *)(v12)) + 824);
        }
        v15 = ((char *)(v12)) + 916;
        if (*(uint8_t *)v15 != 1 || *(uint32_u *)(((char *)(v12)) + 812) != *(uint32_u *)(a2 + 8)) {
            v16 = v14;
        } else {
            v16 = v14 | (*(uint32_u *)(((char *)(v12)) + 912) == *(uint32_u *)&g_14abbef44);
        }
        if (v16 != 0) {
            *(uint8_t *)v15 = 0;
            *(uint32_u *)(((char *)(v12)) + 888) = 0;
            sub_145f29330(((struct s_145f29330_0 *)(((char *)(v12)) + 848)));
            v17 = ((char *)(v12)) + 820;
            v18 = *(uint32_u *)v17;
            v19 = *(uint8_t *)(a2 + 16) == 0 ? v18 : v18 | 0x800;
            v20 = *(uint8_t *)(a2 + 17) == 0 ? v19 : v19 | 0x40000;
            *(uint32_u *)v17 = v20;
            a2 = v20;
            return 1;
        }
    } else {
        if (v1 == 0) {
            ((void * (*)(FD_ANYARGS))memcpy)(((char *)((void *)this)) + 112, a2, 240,   &a2);
            v21 = this->f0x100_f32;
            v22 = this->f0x104_f32;
            this->f0x180_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v21), insert128(0x3f800000, as_u32(f32_min_x86(1.0f / v21, 1000.0f)), 0, 32), 0x447a0000);
            this->f0x184_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v22), insert128(0x3f800000, as_u32(f32_min_x86(1.0f / v22, 1000.0f)), 0, 32), 0x447a0000);
            v23 = v_shuffle32x4(*(uint128_u *)(((char *)((void *)this)) + 264), (uint128_t)this->f0x110_32, 0, 4, 2, 3);
            v24 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v23);
            this->f0x1b8_64 = v_select32x4(v_fcmp_olt32x4(0, v23) & v_fcmp_olt32x4(v24, u128(0x447a0000447a0000, 0x447a0000447a0000)), v24, u128(0x447a0000447a0000, 0x447a0000447a0000));
            v25 = v_shuffle32x4(*(uint128_u *)(((char *)((void *)this)) + 268), (uint128_t)this->f0x114_32, 0, 4, 2, 3);
            v26 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v25);
            this->f0x1f0_64 = v_select32x4(v_fcmp_olt32x4(0, v25) & v_fcmp_olt32x4(v26, u128(0x447a0000447a0000, 0x447a0000447a0000)), v26, u128(0x447a0000447a0000, 0x447a0000447a0000));
            return 1;
        }
        if (v1 != 1) {
            if (__builtin_expect(!!(v1 != 2), 0)) {
                return 0;
            }
            if ((*(uint8_t *)(a2 + 197) & 0x10) != 0) {
                return 0;
            }
            v27 = ((char *)((void *)this)) + (uint64_t)*(uint8_t *)(a2 + 206) * 304;
            memcpy(((char *)(v27)) + 624, ((void *)(a2)), 224);
            *(uint32_u *)(((char *)(v27)) + 912) = *(uint32_u *)&g_14abbef44;
            v28 = ((char *)(v27)) + 822;
            *(uint8_t *)v28 = *(uint8_t *)v28 & 0xdf;
            *(uint8_t *)(((char *)(v27)) + 916) = 1;
            *(uint32_u *)(((char *)(v27)) + 888) = 1;
            v29 = ((struct s_1400016d0_33 *)(*(ptr_u *)(a2 + 144)));
            if (v29 != NULL) {
                if (((uint32_t)28 >> (v29->f0x30_32 & 0x1f)) & 1) {
                    ((void (*)(FD_ANYARGS))sub_140792c10)(((char *)(v27)) + 904, v29, 28);
                }
            }
            *(uint8_t *)(((char *)(v27)) + 917) = *(uint64_u *)(((char *)(v27)) + 904) != 0;
            if (*(uint8_t *)(a2 + 204) != 1) {
                v30 = *(float_u *)(a2 + 164);
                if (v30 != 1000.0f) {
                    v31 = 1.0f / v30;
                } else {
                    v31 = 0.0f;
                }
            } else {
                v31 = as_f32((uint32_t)sub_1443c2ad0(*(uint8_t *)(a2 + 207)));
            }
            if (*(uint8_t *)(a2 + 205) != 1) {
                v32 = *(float_u *)(a2 + 168);
                if (v32 != 1000.0f) {
                    v33 = 1.0f / v32;
                } else {
                    v33 = 0.0f;
                }
            } else {
                v34 = ((float (*)(FD_ANYARGS))sub_1443c2ad0)(*(uint8_t *)(a2 + 208),   &a2);
                v33 = as_f32((uint32_t)v34);
            }
            *(uint32_u *)(((char *)(v27)) + 880) = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v31), insert128(0x3f800000, as_u32(f32_min_x86(1.0f / v31, 1000.0f)), 0, 32), 0x447a0000);
            *(uint32_u *)(((char *)(v27)) + 884) = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v33), insert128(0x3f800000, as_u32(f32_min_x86(1.0f / v33, 1000.0f)), 0, 32), 0x447a0000);
            return 1;
        }
        if ((*(uint8_t *)(a2 + 66) & 1) != 0) {
            this->f0x208_8 = 1;
            v35 = *(v256_u *)a2;
            v36 = *(v256_u *)(a2 + 48);
            *(v256_u *)(((char *)((void *)this)) + 64) = *(v256_u *)(a2 + 32);
            *(v256_u *)(((char *)((void *)this)) + 32) = v35;
            *(v256_u *)(((char *)((void *)this)) + 80) = v36;
            v37 = *(uint32_u *)(a2 + 64);
            this->f0x188_32 = (v37 >> 7) & 1;
            v38 = v37 & 1;
            this->f0x1c0_32 = v38;
            this->f0x1f8_32 = (v37 >> 1) & 1;
            a2 = v38;
            return 1;
        }
    }
    return 0;
}

int32_t class_1464018c0::vf6()
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14abbef44;
    this->f0x208_8 = 0;
    this->f0x260_8 = 0;
    if (this->f0x390_32 != v1) {
        this->f0x394_8 = 0;
        this->f0x378_32 = 0;
    }
    if (this->f0x4c0_32 != v1) {
        this->f0x4c4_8 = 0;
        this->f0x4a8_32 = 0;
    }
    return v1;
}

uint64_t class_1464018c0::vf7(uint8_t a2)
{
    bool v1;
    uint8_t v2, v3, v6, v8, v9, v11;
    struct s_144787580_0 *v4;
    struct s_1433fe430_16 *v5;
    uint64_t v7, v10;
    uint8_t local_3f;
    uint16_t local_3e;
    uint16_t local_3c;
    uint16_t local_3a;

    local_3f = 0;
    local_3a = 0;
    local_3c = 0;
    local_3e = 0;
    v1 = a2 != 3;
    if (v1) {
        v2 = 1;
        if (__builtin_expect(!!(a2 == 4), 0)) {
            v3 = 0;
        } else if (a2 != 0) {
            v2 = 0;
            v3 = 0;
        } else {
            v3 = this->f0x260_8;
        }
    } else {
        this->sub_1433fdca0(&local_3f);
        this->sub_1433fdef0(&local_3a, ((uint64_t)(&local_3c)), ((uint64_t)(&local_3e)));
        v2 = 1;
        v3 = 0;
    }
    v4 = (struct s_144787580_0 *)sub_145306040(((void *)(*(uint64_u *)(this->f0x8_64 + 8))), a2);
    if (v2 == (uint8_t)(((uint32_t)this->f0x11_8 >> ((uint32_t)a2 & 0x1f)) & 1)) {
        v5 = (struct s_1433fe430_16 *)v4;
    } else {
        v6 = (uint32_t)1 << (a2 & 0x1f);
        ((void (*)(FD_ANYARGS))sub_144ffb0b0)(v4, 0x5a0261fa, v2,   &v7);
        v8 = this->f0x11_8;
        if (__builtin_expect(!!(v2 == 0), 1)) {
            v9 = v8 & ~v6;
            this->f0x11_8 = v9;
            v5 = (struct s_1433fe430_16 *)((v7 & 0xffffffffffffff00) | v9);
        } else {
            this->f0x11_8 = v8 | v6;
            v5 = (struct s_1433fe430_16 *)this->sub_1433fe430(a2, v4);
        }
    }
    if (__builtin_expect(!!(v1), 0)) {
        if (a2 == 0) {
            if (__builtin_expect(!!(this->f0x4d0_64 == 0), 0)) {
                this->sub_1433fe430(0, v4);
            }
            sub_144ffb0b0(v4, 0x5a0261fa, v2);
            sub_144ffb190(v4, 0xeb087e60, ((struct s_140034e90_1 *)(this->f0x4d0_64)), 1);
            return this->sub_1433ffaf0(v4, v3);
        }
        if (a2 == 4) {
            if (this->f0x4d8_64 == 0) {
                this->sub_1433fe430(4, v4);
            }
            sub_144ffb0b0(v4, 0x5a0261fa, v2);
            return sub_144ffb190(v4, 0x1425f7f4, ((struct s_140034e90_1 *)(this->f0x4d8_64)), 1);
        }
    } else {
        if (this->f0x4d8_64 == 0) {
            this->sub_1433fe430(3, v4);
        }
        sub_144ffb0b0(v4, 0x5a0261fa, v2);
        sub_144ffb190(v4, 0x1425f7f4, ((struct s_140034e90_1 *)(this->f0x4d8_64)), 1);
        this->sub_1433fe530(v4, local_3f);
        v10 = this->sub_1433feb80(v4, ((uint64_t)(&local_3a)), ((uint64_t)(&local_3c)), ((uint64_t)(&local_3e)));
        v11 = this->f0x10_8;
        if (v2 == 0) {
            v5 = (struct s_1433fe430_16 *)((v10 & 0xffffffffffffff00) | (v11 & 0xf7));
        } else {
            v5 = (struct s_1433fe430_16 *)((v10 & 0xffffffffffffff00) | (v11 | 8));
        }
        this->f0x10_8 = (uint8_t)(uint64_t)v5;
    }
    return (uint64_t)v5;
}

int8_t class_1464018c0::vf10()
{
    bool v1;

    v1 = as_f32((uint32_t)this->sub_1433fdae0()) > 0.0f;
    return v1;
}

int8_t class_1464018c0::vf11()
{
    uint8_t v1;

    v1 = 1;
    if (__builtin_expect(!!(this->f0x208_8 == 0 && this->f0x260_8 == 0 && this->f0x394_8 == 0), 0)) {
        v1 = this->f0x4c4_8;
    }
    return v1;
}

float class_1464018c0::sub_1433fdae0()
{
    float v1, v2, v3, v4, v5;

    v1 = this->f0x17c_f32;
    if (v1 != 1.0f) {
        if (v1 != 0.0f && (this->f0x170_8 != 0 || this->f0x171_8 == 1)) {
            v1 = as_f32((uint32_t)sub_1400fac80(((char *)((void *)this)) + 352, v1));
        }
    }
    v2 = this->f0x1b4_f32;
    if (v2 != 1.0f) {
        if (v2 != 0.0f && (this->f0x1a8_8 != 0 || this->f0x1a9_8 == 1)) {
            v2 = as_f32((uint32_t)sub_1400fac80(((char *)((void *)this)) + 408, v2));
        }
    }
    v3 = this->f0x1ec_f32;
    if (v3 != 1.0f) {
        if (v3 != 0.0f && (this->f0x1e0_8 != 0 || this->f0x1e1_8 == 1)) {
            v3 = as_f32((uint32_t)sub_1400fac80(((char *)((void *)this)) + 464, v3));
        }
    }
    v4 = this->f0x36c_f32;
    if (v4 != 1.0f) {
        if (v4 != 0.0f && (this->f0x360_8 != 0 || this->f0x361_8 == 1)) {
            v4 = as_f32((uint32_t)sub_1400fac80(((char *)((void *)this)) + 848, v4));
        }
    }
    v5 = this->f0x49c_f32;
    if (v5 == 1.0f) {
        return f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(0.0f, v1), v2), v3), v4), v5);
    }
    if (v5 != 0.0f && (this->f0x490_8 != 0 || this->f0x491_8 == 1)) {
        v5 = as_f32((uint32_t)sub_1400fac80(((char *)((void *)this)) + 1152, v5));
    }
    return f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(0.0f, v1), v2), v3), v4), v5);
}

void class_1464018c0::sub_1433fdca0(void *a2)
{
    float v1, v2, v3, v7, v10;
    void *v4, *v8, *v11;
    uint32_t v5;
    uint128_t v6, v9, v12;

    v1 = this->f0x118_f32;
    v2 = this->f0x11c_f32;
    v3 = this->f0x120_f32;
    v4 = ((char *)((void *)this)) + 352;
    v5 = *(uint32_u *)(this->f0x8_64 + 104);
    *(uint8_t *)a2 = 0;
    if (this->f0x208_8 != 1 || (this->f0x60_8 & 0x40) == 0) {
        this->f0x178_32 = v5;
        sub_145305f90(((struct s_140b70680_0 *)(v4)));
        this->f0x188_32 = 0;
        v6 = this->f0x17c_32;
    } else {
        this->f0x178_32 = 0;
        v6 = ~(uint128_t)(uint32_t)-(int32_t)(v1 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v1)), 0, 32);
        this->f0x17c_32 = v6;
    }
    if (f32_lessgreater(as_f32((uint32_t)v6), 1.0f) || f32_unordered(as_f32((uint32_t)v6), 1.0f)) {
        if ((f32_lessgreater(as_f32((uint32_t)v6), 0.0f) || f32_unordered(as_f32((uint32_t)v6), 0.0f)) && (this->f0x170_8 != 0 || this->f0x171_8 == 1)) {
            v7 = as_f32((uint32_t)sub_1400fac80(v4, v6));
        } else {
            v7 = as_f32((uint32_t)v6);
        }
    } else {
        v7 = as_f32((uint32_t)v6);
    }
    v8 = ((char *)((void *)this)) + 408;
    *(uint8_t *)a2 = *(uint8_t *)a2 | (v7 > 0.0f);
    if (this->f0x208_8 != 1 || (this->f0x60_8 & 0x10) == 0) {
        this->f0x1b0_32 = v5;
        sub_145305f90(((struct s_140b70680_0 *)(v8)));
        this->f0x1c0_32 = 0;
        v9 = this->f0x1b4_32;
    } else {
        this->f0x1b0_32 = 0;
        v9 = ~(uint128_t)(uint32_t)-(int32_t)(v2 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v2)), 0, 32);
        this->f0x1b4_32 = v9;
    }
    if ((f32_lessgreater(as_f32((uint32_t)v9), 1.0f) || f32_unordered(as_f32((uint32_t)v9), 1.0f)) && (f32_lessgreater(as_f32((uint32_t)v9), 0.0f) || f32_unordered(as_f32((uint32_t)v9), 0.0f)) && (this->f0x1a8_8 != 0 || this->f0x1a9_8 == 1)) {
        v10 = as_f32((uint32_t)sub_1400fac80(v8, v9));
    } else {
        v10 = as_f32((uint32_t)v9);
    }
    v11 = ((char *)((void *)this)) + 464;
    *(uint8_t *)a2 = *(uint8_t *)a2 | (v10 > 0.0f);
    if (this->f0x208_8 != 1 || (this->f0x60_8 & 0x20) == 0) {
        this->f0x1e8_32 = v5;
        sub_145305f90(((struct s_140b70680_0 *)(v11)));
        this->f0x1f8_32 = 0;
        v12 = this->f0x1ec_32;
    } else {
        this->f0x1e8_32 = 0;
        v12 = ~(uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32);
        this->f0x1ec_32 = v12;
    }
    if ((f32_lessgreater(as_f32((uint32_t)v12), 1.0f) || f32_unordered(as_f32((uint32_t)v12), 1.0f)) && (f32_lessgreater(as_f32((uint32_t)v12), 0.0f) || f32_unordered(as_f32((uint32_t)v12), 0.0f)) && (this->f0x1e0_8 != 0 || this->f0x1e1_8 == 1)) {
        v12 = sub_1400fac80(v11, v12);
    }
    *(uint8_t *)a2 = *(uint8_t *)a2 | (as_f32((uint32_t)v12) > 0.0f);
    return;
}

void class_1464018c0::sub_1433fdef0(void *a2, uint64_t a3, uint64_t a4)
{
    float v1, v4, v30, v32;
    uint32_t v2, v11, v18, v28;
    uint8_t v3, v5, v6, v15, v16, v31;
    uint64_t v7, v10, v12, v13, v14, v17, v22;
    struct class_146401200 *v8;
    struct s_1433fdef0_32 *v9;
    struct s_144d9e2f0_0 *v19;
    struct class_1464018c0 *v20;
    int32_t v21;
    struct s_144d9e2f0_0 *v23;
    uint128_t v24, v25, v33;
    struct s_144d9e2f0_0 *v26;
    void *v27, *v34;
    struct s_145305f90_0 *v29;
    uint8_t local_138[88];
    uint8_t local_e0[68];

    if (this->f0x394_8 == 0) {
        v1 = this->f0x36c_f32;
        *(uint8_t *)a2 = f32_lessgreater(0.0f, v1) | f32_unordered(0.0f, v1);
        if (v1 == 0.0f) goto L_b8;
    } else {
        *(uint8_t *)a2 = 1;
    }
    v2 = this->f0x334_32;
    if (((uint8_t)v2 & 0x40) != 0 || (((uint8_t)v2 & 0x20) != 0 && this->f0x394_8 == 1)) {
        v3 = 1;
        goto L_b9;
    }
L_b8:
    v3 = 0;
L_b9:
    if (this->f0x4c4_8 == 0) {
        v4 = this->f0x49c_f32;
        *(uint8_t *)(((char *)(a2)) + 1) = f32_lessgreater(0.0f, v4) | f32_unordered(0.0f, v4);
        if (v4 == 0.0f) goto L_b15;
    } else {
        *(uint8_t *)(((char *)(a2)) + 1) = 1;
    }
    v5 = this->f0x464_32;
    if ((v5 & 0x40) == 0) {
        if ((v5 & 0x20) != 0) {
            v6 = v3 | this->f0x4c4_8;
            goto L_b75;
        }
    L_b15:
        v6 = v3;
    L_b75:
        if (v6 == 0) {
            v7 = 0;
            goto L_b19;
        }
    }
    v7 = sub_145146ef0(((void *)(*(uint64_u *)(this->f0x8_64 + 8))), 0x540c5a2f, 0, 1);
L_b19:
    v8 = (struct class_146401200 *)this->f0x8_64;
    *(uint64_u *)&local_138[48] = v7;
    v9 = (struct s_1433fdef0_32 *)v8->f0xa0_64;
    v10 = sub_144ee2e60(v8, 1);
    v11 = v8->f0x5b4_32;
    *(uint8_t *)&local_138[46] = v10;
    v12 = sub_14529a9c0(v11, 1);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144e23920)(v9->f0x9c_32, 1)   != 0) {
        v13 = sub_145146220(v9, 0);
        *(uint8_t *)&local_138[47] = 1;
        if ((uint8_t)v13 == 0) goto L_b22;
    }
    *(uint8_t *)&local_138[47] = (uint8_t)v12 & *(uint8_t *)&local_138[46];
L_b22:
    *(ptr_u *)&local_138[56] = this;
    *(uint64_u *)&local_138[64] = a3;
    *(ptr_u *)&local_138[80] = a2;
    *(ptr_u *)&local_138[72] = ((char *)((void *)this)) + 624;
    v14 = 0;
    v15 = 1;
    v16 = 0;
    for (;;) {
        if (*(uint8_t *)(((char *)(a2)) + v14) != 1) goto continue_b69;
        v17 = v14 * 304 + *(uint64_u *)&local_138[72];
        v18 = *(uint32_u *)(v17 + 196);
        if (((uint8_t)v18 & 0x40) != 0) {
            v19 = ((struct s_1400525e0_35 *)(*(ptr_u *)&local_138[48]));
            if (v19 != NULL) {
                if ((uint8_t)sub_14171b0b0(v19) == 0) {
                    if ((v15 & (uint8_t)sub_1431a77a0(v19)) == 0) {
                        if ((v16 & (uint8_t)sub_1431a73b0(v19)) != 1) goto L_1433fe159;
                    }
                    *(uint32_u *)(v17 + 264) = 0;
                    goto L_b47;
                }
            }
        L_1433fe159:
            v20 = ((struct class_1464018c0 *)(*(ptr_u *)&local_138[56]));
            *(uint32_u *)&local_e0[64] = 0;
            ((struct class_1464018c0 *)(v20))->sub_1433ffc10((v15 & 1) != 0 ? (uint32_t)0x2dfcee5f : 0x806e4e51, ((struct s_142a7faf0_32 *)(local_e0)));
            v21 = *(uint32_u *)&local_e0[64];
            if (v21 == 0) {
                v16 = 0;
            } else {
                v22 = (int64_t)v21 << 3;
                v16 = 0;
                do {
                    v23 = ((struct s_1400525e0_35 *)(*(ptr_u *)(local_138 + v22 + 80)));
                    if (__builtin_expect(!!((uint8_t)sub_1431a77d0(v23) == 0), 1)) {
                        ((void (*)(FD_ANYARGS))sub_1431a7810)(v23,   &v24);
                        if (__builtin_expect(!!(as_f32((uint32_t)v24) >= 0.0f), 0)) {
                            *(uint32_u *)(v17 + 256) = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v24)), insert128(0x3f800000, as_u32(f32_min_x86(1.0f / as_f32((uint32_t)v24), 1000.0f)), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000));
                        }
                    } else {
                        *(uint32_u *)(v17 + 264) = 0;
                        ((void (*)(FD_ANYARGS))sub_1431a7810)(v23,   &v25);
                        if (as_f32((uint32_t)v25) >= 0.0f) {
                            *(uint32_u *)(v17 + 260) = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v25)), insert128(0x3f800000, as_u32(f32_min_x86(1.0f / as_f32((uint32_t)v25), 1000.0f)), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000));
                        }
                        v16 = (uint8_t)sub_1431a7850(v23) != 0 ? 1 : (uint32_t)v16;
                    }
                    v22 = v22 - 8;
                } while (v22 != 0);
            }
            a3 = *(uint64_u *)&local_138[64];
            goto L_b50;
        }
        if (((uint8_t)v18 & 0x20) != 0 && *(uint8_t *)(v17 + 292) == 1) {
            v26 = ((struct s_1400525e0_35 *)(*(ptr_u *)&local_138[48]));
            v27 = (void *)(v17 + 264);
            *(uint32_u *)v27 = 0;
            if (v26 != NULL) {
                if ((uint8_t)sub_14171b0b0(v26) != 0) {
                    if ((v15 & (uint8_t)sub_1431a77a0(v26)) == 0) {
                        if ((v16 & (uint8_t)sub_1431a73b0(((struct s_1400525e0_35 *)(*(uint64_u *)&local_138[48])))) != 1) goto L_b47;
                    }
                    *(uint32_u *)v27 = 1;
                }
            }
        }
    L_b47:
        v16 = 0;
    L_b50:
        if (*(uint8_t *)&local_138[47] == 0) {
            if (*(uint8_t *)&local_138[46] == 0) {
                v28 = *(uint32_u *)(v17 + 264);
                v29 = (struct s_145305f90_0 *)(v17 + 224);
                if (v28 == 0) goto L_b55;
                *(uint8_t *)(a3 + v14) = 0;
                *(uint8_t *)(a4 + v14) = 0;
                if (v28 != 1) goto L_b56;
                v30 = *(float_u *)(v17 + 172);
                if (!(v30 > -1.0f)) goto L_b56;
                *(uint32_u *)(v17 + 248) = 0;
                *(uint32_u *)(v17 + 252) = (uint32_t)~(int32_t)-(int32_t)(v30 < 0.0f) & as_u32(f32_min_x86(1.0f, v30));
                goto L_b57;
            }
            *(uint32_u *)(v17 + 264) = 0;
        } else {
            *(uint32_u *)(v17 + 264) = 0;
            *(uint32_u *)(v17 + 252) = 0;
        }
        v29 = (struct s_145305f90_0 *)(v17 + 224);
    L_b55:
        v31 = v16 & 1;
        *(uint8_t *)(a3 + v14) = (v18 >> 11) & 1 ? 1 : (uint32_t)v31;
        *(uint8_t *)(a4 + v14) = (uint8_t)(v18 >> 18) & 1;
        v16 = v31;
    L_b56:
        *(uint32_u *)(v17 + 248) = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_138[56] + 8) + 104);
        sub_145305f90(v29);
    L_b57:
        if ((v18 >> 17) & 1) {
            *(uint32_u *)(v17 + 264) = 0;
        }
        v32 = *(float_u *)(v17 + 252);
        a2 = *(ptr_u *)&local_138[80];
        if (__builtin_expect(!!(v32 != 1.0f), 1)) {
            if (v32 != 0.0f && (*(uint8_t *)(v17 + 240) != 0 || *(uint8_t *)(v17 + 241) == 1)) {
                v33 = sub_1400fac80(v29, v32);
            } else {
                v33 = (uint128_t)as_u32(v32);
            }
        } else {
            v33 = (uint128_t)as_u32(v32);
        }
        v34 = ((char *)(a2)) + v14;
        *(uint8_t *)v34 = as_f32((uint32_t)v33) > 0.0f;
        if (*(uint8_t *)(v17 + 293) == 1 && *(uint64_u *)(v17 + 280) == 0) {
            *(uint8_t *)v34 = 0;
        }
    continue_b69:
        if ((v15 & 1) != 0) {
            v14 = 1;
            v15 = 0;
            v16 = 1;
        } else {
            break;
        }
    }
    return;
}

struct s_1409e7f00_32 *class_1464018c0::sub_1433fe430(uint64_t a2, struct s_14003bdc0_0 *a3)
{
    struct s_1433fe430_16 *v1;
    struct s_1433fe430_34 *v2;
    uint64_t v3;

    v1 = (struct s_1433fe430_16 *)sub_144db7870(((void *)(*(uint64_u *)(*(uint64_u *)(((char *)(sub_145306060(((void *)(*(uint64_u *)(this->f0x8_64 + 8))), (uint8_t)a2))) + 464) + 8))));
    if ((uint8_t)((uint32_t)a2 - 3) > 1) {
        if ((uint8_t)a2 != 0) {
            return v1;
        }
        v2 = (struct s_1433fe430_34 *)this->f0x4d0_64;
        if (v2 == NULL) {
            v2 = (struct s_1433fe430_34 *)sub_144f97130(64);
            sub_14521d3d0(v2, ((struct s_140075a70_38 *)(v1->f0x88_64)), 0, 0, 1);
            v2->f0x10_64 = v1->f0xa8_64;
            this->f0x4d0_64 = (uint64_t)v2;
        }
        v3 = 0xeb087e60;
    } else {
        v2 = (struct s_1433fe430_34 *)this->f0x4d8_64;
        if (v2 == NULL) {
            v2 = (struct s_1433fe430_34 *)sub_144f97130(64);
            sub_14521d3d0(v2, ((struct s_140075a70_38 *)(v1->f0x88_64)), 0, 0, 1);
            this->f0x4d8_64 = (uint64_t)v2;
            v2->f0x10_64 = v1->f0xa8_64;
        }
        v3 = 0x1425f7f4;
    }
    return ((struct s_1409e7f00_32 *)(sub_144ffb190(a3, v3, v2, 1)));
}

void class_1464018c0::sub_1433fe530(struct s_14003bdc0_0 *a2, uint8_t a3)
{
    struct class_1464018c0 *self = this;
    uint8_t v1;
    uint32_t v2;
    float v3, v5, v7;
    uint128_t v4, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v25, v26, v27, v28, v29, v30,
        v31, v32, v33;
    uint64_t v19, v20, v21, v22, v23, v24;
    uint128_t local_78;
    uint128_t local_68;

    if ((self->f0x209_8 & 8) >> 3 == a3) {
        if (a3 == 0) {
            return;
        }
    } else {
        sub_144ffb0b0(a2, 0xc38c48d5, a3);
        v1 = self->f0x209_8;
        if (a3 == 0) {
            self->f0x209_8 = v1 & 0xf7;
            return;
        }
        self->f0x209_8 = v1 | 8;
    }
    v2 = self->f0x60_32;
    local_78 = *(uint128_t *)(((char *)((void *)self)) + 64);
    sub_144fe4690(a2, 0x7afff28d, &local_78);
    sub_144e4e150(a2, 0x123c048c, (self->f0x64_8 & 1) == 0);
    local_78 = *(uint128_t *)(((char *)((void *)self)) + 48);
    sub_144fe4850(a2, 0x92699f3, &local_78);
    local_78 = *(uint128_t *)(((char *)((void *)self)) + 80);
    sub_144fe4850(a2, 0xa68686fe, &local_78);
    v3 = self->f0x1ec_f32;
    if (v3 != 1.0f) {
        if (__builtin_expect(!!(v3 != 0.0f && (self->f0x1e0_8 != 0 || self->f0x1e1_8 == 1)), 1)) {
            v4 = sub_1400fac80(((char *)((void *)self)) + 464, v3);
        } else {
            v4 = (uint128_t)as_u32(v3);
        }
    } else {
        v4 = (uint128_t)as_u32(v3);
    }
    v5 = self->f0x1b4_f32;
    if (v5 != 1.0f) {
        if (__builtin_expect(!!(v5 != 0.0f && (self->f0x1a8_8 != 0 || self->f0x1a9_8 == 1)), 1)) {
            v6 = sub_1400fac80(((char *)((void *)self)) + 408, v5);
        } else {
            v6 = (uint128_t)as_u32(v5);
        }
    } else {
        v6 = (uint128_t)as_u32(v5);
    }
    v7 = self->f0x17c_f32;
    if (__builtin_expect(!!(v7 != 1.0f), 1)) {
        if (__builtin_expect(!!(v7 != 0.0f && (self->f0x170_8 != 0 || self->f0x171_8 == 1)), 1)) {
            v8 = sub_1400fac80(((char *)((void *)self)) + 352, v7);
        } else {
            v8 = (uint128_t)as_u32(v7);
        }
    } else {
        v8 = (uint128_t)as_u32(v7);
    }
    local_78 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v8, v6, 0, 4, 2, 3), v4, 0, 1, 4, 3), v8, 0, 1, 2, 4);
    sub_144fe4690(a2, 0xf2d5e7ac, &local_78);
    v9 = *(uint128_u *)(((char *)((void *)self)) + 264);
    v10 = self->f0x100_32;
    local_78 = v_shuffle32x4(v_shuffle32x4(insert128(v10, (uint64_t)v9, 64, 64), v9, 0, 2, 5, 7), v10, 0, 1, 2, 4);
    sub_144fe4690(a2, 0xc5a52d1f, &local_78);
    v11 = *(uint128_t *)(((char *)((void *)self)) + 272);
    v12 = self->f0x104_32;
    local_78 = v_shuffle32x4(v_shuffle32x4(insert128(v12, (uint64_t)v11, 64, 64), v11, 0, 2, 5, 7), v12, 0, 1, 2, 4);
    sub_144fe4690(a2, 0x30e28d72, &local_78);
    v13 = v_shuffle32x4(v_shuffle32x4(*(uint128_u *)(((char *)((void *)self)) + 204), (uint128_t)self->f0xd4_32, 0, 4, 2, 3), (uint128_t)self->f0xec_32, 0, 1, 4, 3);
    local_78 = v_fmul32x4(v_shuffle32x4(v13, v13, 0, 1, 6, 4), u128(0x42652ee042652ee0, 0x42652ee042652ee0));
    sub_144fe4690(a2, 0x2f1806c2, &local_78);
    v14 = v_shuffle32x4(v_shuffle32x4(*(uint128_t *)(((char *)((void *)self)) + 208), (uint128_t)self->f0xd8_32, 0, 4, 2, 3), (uint128_t)self->f0xf0_32, 0, 1, 4, 3);
    local_78 = v_fmul32x4(v_shuffle32x4(v14, v14, 0, 1, 6, 4), u128(0x42652ee042652ee0, 0x42652ee042652ee0));
    sub_144fe4690(a2, 0x5be75c0d, &local_78);
    v15 = insert128(0x42652ee0, as_u32(57.295776f * self->f0xdc_f32), 0, 32);
    local_78 = v_shuffle32x4(v_shuffle32x4(v15, insert128(0x42652ee0, as_u32(57.295776f * self->f0xe4_f32), 0, 32), 0, 4, -1, -1), v15, 0, 1, -1, 4);
    sub_144fe4690(a2, 0x7d70ae2c, &local_78);
    v16 = insert128(0x42652ee0, as_u32(57.295776f * self->f0xe0_f32), 0, 32);
    local_78 = v_shuffle32x4(v_shuffle32x4(v16, insert128(0x42652ee0, as_u32(57.295776f * self->f0xe8_f32), 0, 32), 0, 4, -1, -1), v16, 0, 1, -1, 4);
    sub_144fe4690(a2, 0x9d2c5f51, &local_78);
    v17 = *(uint128_u *)(((char *)((void *)self)) + 248);
    v18 = self->f0xf4_32;
    local_78 = v_shuffle32x4(v_shuffle32x4(insert128(v18, (uint64_t)v17, 64, 64), v17, 0, 2, 5, 7), v18, 0, 1, 2, 4);
    sub_144fe4690(a2, 0x8f2935d9, &local_78);
    local_78 = v_shuffle32x4(*(uint128_u *)&self->f0x13c_32, (uint128_t)self->f0x13c_32, 0, 1, 5, 4);
    sub_144fe4690(a2, 0xb099f7f5, &local_78);
    local_78 = *(uint128_t *)(((char *)((void *)self)) + 128);
    sub_144fe4850(a2, 0xf5a4e3a4, &local_78);
    v19 = sub_140571b20(self->f0x14c_8);
    sub_144e4e110(a2, 0x533cd90c, (uint32_t)v19);
    v20 = sub_140571b20(self->f0x14d_8);
    sub_144e4e110(a2, 0x34ee5265, (uint32_t)v20);
    local_78 = *(uint128_t *)(((char *)((void *)self)) + 160);
    sub_144fe4690(a2, 0xcaee501e, &local_78);
    local_78 = *(uint128_t *)(((char *)((void *)self)) + 176);
    sub_144fe4690(a2, 0x2ff6a55d, &local_78);
    v21 = sub_140571b50(self->f0x60_32, 0);
    v22 = ((int32_t (*)(FD_ANYARGS))sub_140571b30)((uint32_t)v21, 0);
    sub_144e4e110(a2, 0x107dd249, (uint32_t)v22);
    v23 = sub_140571b50(self->f0x60_32, 1);
    v24 = ((int32_t (*)(FD_ANYARGS))sub_140571b30)((uint32_t)v23, 1);
    sub_144e4e110(a2, 0xccfb1863, (uint32_t)v24);
    v25 = (uint32_t)-(int32_t)(self->f0x151_8 != 0);
    v26 = v_shuffle32x4((uint128_t)(uint32_t)-(int32_t)(self->f0x150_8 != 0), v_shuffle32x4(v25, v25, 0, 0, 0, 0), 0, 5, -1, -1);
    local_78 = v_select32x4(v26, u128(0x3f8000003f800000, 0x3f8000003f800000), 0);
    sub_144e4e490(a2, 0xf59947a6, &local_78);
    v27 = (uint32_t)((int32_t)(v2 << 22) >> 31);
    v28 = v_shuffle32x4(v_shuffle32x4(v26, (uint128_t)(uint32_t)((int32_t)(v2 << 23) >> 31), 4, 5, 2, 3), v_shuffle32x4(v27, v27, 0, 0, 0, 0), 0, 5, 2, 3);
    local_78 = v_select32x4(v28, u128(0x3f8000003f800000, 0x3f8000003f800000), 0);
    sub_144e4e490(a2, 0x5e242217, &local_78);
    v29 = (uint32_t)((int32_t)(v2 << 11) >> 31);
    local_78 = v_select32x4(v_shuffle32x4(v_shuffle32x4(v28, (uint128_t)(uint32_t)((int32_t)(v2 << 12) >> 31), 4, 5, 2, 3), v_shuffle32x4(v29, v29, 0, 0, 0, 0), 0, 5, 2, 3), u128(0x3f8000003f800000, 0x3f8000003f800000), 0);
    sub_144e4e490(a2, 0x6761662a, &local_78);
    v30 = (uint32_t)((int32_t)(v2 << 28) >> 31);
    v31 = (uint32_t)((int32_t)(v2 << 21) >> 31);
    v32 = (uint32_t)((int32_t)(v2 << 20) >> 31);
    local_78 = v_select32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)(uint32_t)((int32_t)(v2 << 29) >> 31), v_shuffle32x4(v30, v30, 0, 0, 0, 0), 0, 4, 1, 5), v_shuffle32x4(v31, v31, 0, 0, 0, 0), 0, 1, 6, 7), v_shuffle32x4(v32, v32, 0, 0, 0, 0), 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000), 0);
    sub_144e4e490(a2, 0xefc2b500, &local_78);
    local_78 = (uint64_t)v_sitof32x4(v_zext8to32x4((uint32_t)self->f0x14e_16));
    sub_144e4e490(a2, 0x2223f666, &local_78);
    v33 = v_shuffle32x4((uint128_t)self->f0xc0_32, *(uint128_u *)(((char *)((void *)self)) + 196), 0, 3, 4, 5);
    local_68 = v_shuffle32x4(v33, v33, 0, 2, 7, 5);
    sub_144e4e490(a2, 0xa6c0c77a, &local_68);
    return;
}

uint64_t class_1464018c0::sub_1433feb80(struct s_14003bdc0_0 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v6, v11, v12, v19, v22;
    uint8_t v4, v5, v7, v10, v13, v15;
    void *v8, *v9, *v14, *v16, *v18, *v23;
    uint32_t v17, v20, v21;
    uint128_t v24;
    float v25;
    uint64_t local_98;
    uint64_t local_90;
    uint128_t local_88;

    local_90 = a4;
    local_98 = (uint64_t)this;
    if (__builtin_expect(!!(*(int32_u *)&g_14875f430 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14875f430);
        if (*(uint32_u *)&g_14875f430 != -1) {
            v1 = __clobbered_r8;
        } else {
            *(uint64_u *)g_14875f428 = 0x814c3d936bf32d71;
            sub_1455db934(&g_14875f430);
            v1 = __clobbered_r8;
        }
    } else {
        v1 = a3;
    }
    if (__builtin_expect(!!(*(int32_u *)&g_14875f43c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14875f43c);
        if (*(uint32_u *)&g_14875f43c != -1) {
            v1 = __clobbered_r8;
        } else {
            *(uint64_u *)g_14875f434 = 0x37cbd3c8e759fc2;
            sub_1455db934(&g_14875f43c);
            v1 = __clobbered_r8;
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_14875f448 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14875f448);
        if (*(uint32_u *)&g_14875f448 != -1) {
            v1 = __clobbered_r8;
        } else {
            *(uint64_u *)g_14875f440 = 0xb9105cfa7b966803;
            sub_1455db934(&g_14875f448);
            v1 = __clobbered_r8;
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_14875f454 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14875f454);
        if (*(uint32_u *)&g_14875f454 != -1) {
            v1 = __clobbered_r8;
        } else {
            *(uint64_u *)g_14875f44c = 0x25e36c79bcd07d1d;
            sub_1455db934(&g_14875f454);
            v1 = __clobbered_r8;
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_14875f460 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14875f460);
        if (*(uint32_u *)&g_14875f460 != -1) {
            v1 = __clobbered_r8;
        } else {
            *(uint64_u *)g_14875f458 = 0xd6bd916b29281e0;
            sub_1455db934(&g_14875f460);
            v1 = __clobbered_r8;
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_14875f46c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14875f46c);
        if (*(uint32_u *)&g_14875f46c != -1) {
            v1 = __clobbered_r8;
        } else {
            *(uint64_u *)g_14875f464 = 0x42e0ec1993f2ead0;
            sub_1455db934(&g_14875f46c);
            v1 = __clobbered_r8;
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_14875f478 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14875f478);
        if (*(uint32_u *)&g_14875f478 != -1) {
            v1 = __clobbered_r8;
        } else {
            *(uint64_u *)g_14875f470 = 0xcf2b234002e7ef6c;
            sub_1455db934(&g_14875f478);
            v1 = __clobbered_r8;
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_14875f484 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14875f484);
        if (*(uint32_u *)&g_14875f484 != -1) {
            v1 = __clobbered_r8;
        } else {
            *(uint64_u *)g_14875f47c = 0xfddaf2ed4cd7c90f;
            sub_1455db934(&g_14875f484);
            v1 = __clobbered_r8;
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_14875f490 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14875f490);
        if (*(uint32_u *)&g_14875f490 != -1) {
            v1 = __clobbered_r8;
        } else {
            *(uint64_u *)g_14875f488 = 0x51640bf956349228;
            sub_1455db934(&g_14875f490);
            v1 = __clobbered_r8;
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_14875f49c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14875f49c);
        if (*(uint32_u *)&g_14875f49c != -1) {
            v1 = __clobbered_r8;
        } else {
            *(uint64_u *)g_14875f494 = 0xb4351119779c6a73;
            sub_1455db934(&g_14875f49c);
            v1 = __clobbered_r8;
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_14875f4a8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14875f4a8);
        if (*(uint32_u *)&g_14875f4a8 != -1) {
            v1 = __clobbered_r8;
        } else {
            *(uint64_u *)g_14875f4a0 = 0x741e283769edc245;
            sub_1455db934(&g_14875f4a8);
            v1 = __clobbered_r8;
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_14875f4b4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14875f4b4);
        if (*(uint32_u *)&g_14875f4b4 != -1) {
            v1 = __clobbered_r8;
        } else {
            *(uint64_u *)g_14875f4ac = 0x9c0161883312c987;
            sub_1455db934(&g_14875f4b4);
            v1 = __clobbered_r8;
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_14875f4c0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14875f4c0);
        if (*(uint32_u *)&g_14875f4c0 != -1) {
            v1 = __clobbered_r8;
        } else {
            *(uint64_u *)g_14875f4b8 = 0xed95bbd3238e703c;
            sub_1455db934(&g_14875f4c0);
            v1 = __clobbered_r8;
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_14875f4cc > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14875f4cc);
        if (*(uint32_u *)&g_14875f4cc != -1) {
            v1 = __clobbered_r8;
        } else {
            *(uint64_u *)g_14875f4c4 = 0xadff213857f72c20;
            sub_1455db934(&g_14875f4cc);
            v1 = __clobbered_r8;
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_14875f4d8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14875f4d8);
        if (*(uint32_u *)&g_14875f4d8 != -1) {
            v1 = __clobbered_r8;
        } else {
            *(uint64_u *)g_14875f4d0 = 0x7269d055cf1188cf;
            sub_1455db934(&g_14875f4d8);
            v1 = __clobbered_r8;
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_14875f4e4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14875f4e4);
        if (*(uint32_u *)&g_14875f4e4 != -1) {
            v1 = __clobbered_r8;
        } else {
            *(uint64_u *)g_14875f4dc = 0xbb6ff7874b5c0441;
            sub_1455db934(&g_14875f4e4);
            v1 = __clobbered_r8;
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_14875f4f0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14875f4f0);
        if (*(uint32_u *)&g_14875f4f0 != -1) {
            v1 = __clobbered_r8;
        } else {
            *(uint64_u *)g_14875f4e8 = 0x694928534a678ef3;
            sub_1455db934(&g_14875f4f0);
            v1 = __clobbered_r8;
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_14875f4fc > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14875f4fc);
        if (*(uint32_u *)&g_14875f4fc != -1) {
            v1 = __clobbered_r8;
        } else {
            *(uint64_u *)g_14875f4f4 = 0xd01335a0842f0eaf;
            sub_1455db934(&g_14875f4fc);
            v1 = __clobbered_r8;
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_14875f508 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14875f508);
        if (*(uint32_u *)&g_14875f508 != -1) {
            v1 = __clobbered_r8;
        } else {
            *(uint64_u *)g_14875f500 = 0x2a43cee8eadac135;
            sub_1455db934(&g_14875f508);
            v1 = __clobbered_r8;
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_14875f514 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14875f514);
        if (*(uint32_u *)&g_14875f514 != -1) {
            v1 = __clobbered_r8;
        } else {
            *(uint64_u *)g_14875f50c = 0x64bcb7ab396ea80b;
            sub_1455db934(&g_14875f514);
            v1 = __clobbered_r8;
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_14875f520 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14875f520);
        if (*(uint32_u *)&g_14875f520 != -1) {
            v1 = __clobbered_r8;
        } else {
            *(uint64_u *)g_14875f518 = 0x8cdc86433c189126;
            sub_1455db934(&g_14875f520);
            v1 = __clobbered_r8;
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_14875f52c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14875f52c);
        if (*(uint32_u *)&g_14875f52c != -1) {
            v1 = __clobbered_r8;
        } else {
            *(uint64_u *)g_14875f524 = 0xe7e26dad2366e818;
            sub_1455db934(&g_14875f52c);
            v1 = __clobbered_r8;
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_14875f538 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14875f538);
        if (*(uint32_u *)&g_14875f538 != -1) {
            v1 = __clobbered_r8;
        } else {
            *(uint64_u *)g_14875f530 = 0x8cc475baf5bab451;
            sub_1455db934(&g_14875f538);
            v1 = __clobbered_r8;
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_14875f544 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14875f544);
        if (*(uint32_u *)&g_14875f544 != -1) {
            v1 = __clobbered_r8;
        } else {
            *(uint64_u *)g_14875f53c = 0xf0ba5042fbee6c36;
            sub_1455db934(&g_14875f544);
            v1 = __clobbered_r8;
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_14875f550 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14875f550);
        if (*(uint32_u *)&g_14875f550 != -1) {
            v1 = __clobbered_r8;
        } else {
            *(uint64_u *)g_14875f548 = 0x21f315963909d853;
            sub_1455db934(&g_14875f550);
            v1 = __clobbered_r8;
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_14875f55c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14875f55c);
        if (*(uint32_u *)&g_14875f55c != -1) {
            v1 = __clobbered_r8;
        } else {
            *(uint64_u *)g_14875f554 = 0xdc51ae03ae24982;
            sub_1455db934(&g_14875f55c);
            v1 = __clobbered_r8;
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_14875f568 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14875f568);
        if (*(uint32_u *)&g_14875f568 != -1) {
            v1 = __clobbered_r8;
        } else {
            *(uint64_u *)g_14875f560 = 0x7afad418c14f49b0;
            sub_1455db934(&g_14875f568);
            v1 = __clobbered_r8;
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_14875f574 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14875f574);
        if (*(uint32_u *)&g_14875f574 != -1) {
            v1 = __clobbered_r8;
        } else {
            *(uint64_u *)g_14875f56c = 0x80cdb58523167019;
            sub_1455db934(&g_14875f574);
            v1 = __clobbered_r8;
        }
    }
    v2 = local_98 + 624;
    v3 = 0;
    v4 = 0;
    v5 = 1;
    for (;;) {
        v6 = a3 + v3;
        v7 = *(uint8_t *)v6;
        v8 = (void *)(v2 + v3 * 304);
        v9 = ((char *)(v8)) + 294;
        v10 = *(uint8_t *)v9;
        if (v7 == (uint8_t)((v10 >> 3) & 1)) {
            v1 = (v1 & 0xffffffffffffff00) | v7;
            v11 = v10;
        } else {
            ((void (*)(FD_ANYARGS))sub_144ffb0b0)(a2, *(uint32_u *)(g_14875f428 + (v3 << 2)), v7,   &v12);
            v1 = (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)v6;
            v13 = *(uint8_t *)v9 & 0xf7;
            *(uint8_t *)v9 = (uint8_t)(v1 << 3) | v13;
            v11 = (v12 & 0xffffffffffffff00) | v13;
        }
        if ((uint8_t)v1 == 0) {
            *(uint8_t *)(((char *)(v8)) + 292) = 0;
        } else {
            v14 = ((char *)(v8)) + 196;
            v15 = *(uint32_u *)v14;
            if ((v15 & 2) != 0) {
                v16 = (void *)&g_146401cb0;
                v17 = *(uint32_u *)(((char *)(v16)) + (v3 << 2));
            } else if ((v15 & 4) == 0) {
                v17 = 0;
            } else {
                v18 = (void *)&g_146401cb8;
                v17 = *(uint32_u *)(((char *)(v18)) + (v3 << 2));
            }
            if (__builtin_expect(!!((v4 & 1) != 0), 1)) {
                sub_144ffb0b0(a2, 0xf743839, (*(uint32_u *)(local_98 + 1124) & 0x4000080) != 0);
            }
            v19 = v3 << 2;
            sub_144fe4690(a2, *(uint32_u *)(g_14875f434 + v19), ((char *)(v8)) + 48);
            sub_144fe4690(a2, *(uint32_u *)(g_14875f500 + v19), ((char *)(v8)) + 64);
            v20 = *(uint32_u *)(g_14875f50c + v19);
            local_88 = *(uint128_t *)(((char *)(v8)) + 32);
            sub_144fe4690(a2, v20, &local_88);
            sub_144fe4850(a2, *(uint32_u *)(g_14875f440 + v19), ((char *)(v8)) + 80);
            sub_144fe4850(a2, *(uint32_u *)(g_14875f44c + v19), ((char *)(v8)) + 96);
            v21 = *(uint32_u *)(g_14875f524 + v19);
            local_88 = *(uint128_t *)(((char *)(v8)) + 16);
            sub_144fe4850(a2, v21, &local_88);
            sub_144fe4850(a2, *(uint32_u *)(g_14875f518 + v19), ((char *)(v8)) + 112);
            sub_144e4e150(a2, *(uint32_u *)(g_14875f4b8 + v19), *(uint64_u *)(((char *)(v8)) + 144) == 0);
            sub_144e4e150(a2, *(uint32_u *)(g_14875f4c4 + v19), (*(uint32_u *)v14 & 0x280) != 512);
            sub_141b2fb80(a2, *(uint32_u *)(g_14875f458 + v19), *(uint32_u *)(((char *)(v8)) + 152));
            sub_141b2fb80(a2, *(uint32_u *)(g_14875f464 + v19), v17);
            sub_144e4e150(a2, *(uint32_u *)(g_14875f47c + v19), (*(uint32_u *)v14 & 0x180) != 0);
            sub_144e4e150(a2, *(uint32_u *)(g_14875f470 + v19), (uint8_t)((*(uint32_u *)v14 & 0x10) >> 4));
            sub_144e4e150(a2, *(uint32_u *)(g_14875f488 + v19), (uint8_t)((*(uint32_u *)v14 & 8) >> 3));
            sub_144e4e150(a2, *(uint32_u *)(g_14875f494 + v19), *(uint8_t *)(local_90 + v3));
            sub_144e4e150(a2, *(uint32_u *)(g_14875f530 + v19), (uint8_t)((uint32_t)*(uint16_u *)v14 >> 15));
            v22 = ((uint32_t)((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)(v8)) + 128))) & 7) != 0) << 4) + ((uint64_t)((*(uint32_u *)v14 >> 27) & 1) << 2) + 2;
            sub_144f99290(a2, *(uint32_u *)(g_14875f4a0 + v19), v22);
            v23 = ((char *)(v8)) + 156;
            if (*(float_u *)v23 > 0.0f) {
                if (*(float_u *)(((char *)(v8)) + 160) > 0.0f) {
                    v24 = 0x3f800000;
                    goto L_b46;
                }
            }
            v25 = *(float_u *)(((char *)(v8)) + 252);
            if (__builtin_expect(!!(v25 != 1.0f && v25 != 0.0f), 1)) {
                if (*(uint8_t *)(((char *)(v8)) + 240) != 0) {
                    v24 = sub_1400fac80(((char *)(v8)) + 224, v25);
                } else if (*(uint8_t *)(((char *)(v8)) + 241) != 1) {
                    v24 = (uint128_t)as_u32(v25);
                } else {
                    v24 = sub_1400fac80(((char *)(v8)) + 224, v25);
                }
            } else {
                v24 = (uint128_t)as_u32(v25);
            }
        L_b46:
            sub_144e4df00(a2, *(uint32_u *)(g_14875f4ac + v19), v24);
            sub_144e4df00(a2, *(uint32_u *)(g_14875f4e8 + v19), insert128(0x3f800000, as_u32(1.0f / *(float_u *)(((char *)(v8)) + 256)), 0, 32));
            sub_144e4df00(a2, *(uint32_u *)(g_14875f4f4 + v19), insert128(0x3f800000, as_u32(1.0f / *(float_u *)(((char *)(v8)) + 260)), 0, 32));
            sub_144e4df00(a2, *(uint32_u *)(g_14875f4d0 + v19), *(uint32_u *)v23);
            sub_144e4df00(a2, *(uint32_u *)(g_14875f4dc + v19), *(uint32_u *)(((char *)(v8)) + 160));
            sub_144e4e150(a2, *(uint32_u *)(g_14875f53c + v19), (uint8_t)((*(uint32_u *)v14 >> 19) & 1));
            sub_144e4e150(a2, *(uint32_u *)(g_14875f548 + v19), (uint8_t)((*(uint32_u *)v14 >> 21) & 1));
            sub_144e4df00(a2, *(uint32_u *)(g_14875f554 + v19), *(uint32_u *)(((char *)(v8)) + 176));
            sub_144e4e150(a2, *(uint32_u *)(g_14875f560 + v19), *(uint8_t *)(a5 + v3));
            v11 = sub_144e4e150(a2, *(uint32_u *)(g_14875f56c + v19), (uint8_t)((*(uint32_u *)v14 >> 23) & 1));
            v4 = (uint8_t)(uint64_t)&local_88;
            v1 = __clobbered_r8;
        }
        if ((v5 & 1) != 0) {
            v3 = 1;
            v4 = 1;
            v5 = 0;
        } else {
            break;
        }
    }
    return v11;
}

uint64_t class_1464018c0::sub_1433ffaf0(struct s_14003bdc0_0 *a2, uint8_t a3)
{
    uint64_t rax;
    uint8_t v1, v4, v5;
    uint64_t v2, v3;
    uint8_t local_38[16];

    v1 = this->f0x261_8 & 1;
    v2 = (rax & 0xffffffffffffff00) | v1;
    if (v1 == a3) {
        if (a3 == 0) {
            return v2;
        }
    } else {
        ((void (*)(FD_ANYARGS))sub_144ffb0b0)(a2, 0xd0d20193, a3,   &v3);
        v4 = this->f0x261_8;
        if (a3 == 0) {
            v5 = v4 & 0xfe;
            this->f0x261_8 = v5;
            return (v3 & 0xffffffffffffff00) | v5;
        }
        this->f0x261_8 = v4 | 1;
    }
    this->sub_1433ffc00(local_38);
    sub_144fe4690(a2, 0x404def49, local_38);
    sub_144e4df00(a2, 0x3e75d621, this->f0x240_32);
    sub_144e4df00(a2, 0x2157d0cd, insert128(0x42652ee0, as_u32(57.295776f * this->f0x244_f32), 0, 32));
    sub_144e4df00(a2, 0x3b4f9cdd, insert128(0x42652ee0, as_u32(57.295776f * this->f0x248_f32), 0, 32));
    sub_144e4df00(a2, 0x635870fb, insert128(0x42652ee0, as_u32(57.295776f * this->f0x24c_f32), 0, 32));
    return sub_144e4df00(a2, 0x35d19198, insert128(0x42652ee0, as_u32(57.295776f * this->f0x250_f32), 0, 32));
}

void class_1464018c0::sub_1433ffc00(void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)this)) + 544);
    return;
}

void class_1464018c0::sub_1433ffc10(uint32_t a2, struct s_142a7faf0_32 *a3)
{
    void *v1, *v10;
    struct s_1433ffc10_32 *v2;
    uint64_t v3, v4, v5, v6, v7, v11, v12, v13;
    uint32_t v8;
    struct s_1433ffc10_33 *v9;
    uint8_t local_c8[32];
    uint64_t local_a8;
    uint8_t local_a0[100];

    v1 = *(ptr_u *)(this->f0x8_64 + 8);
    *(uint32_u *)&local_a0[96] = 0;
    sub_145147110(v1, &local_a8);
    v2 = ((struct s_1400c9040_32 *)(*(ptr_u *)local_a8));
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = 0;
        do {
            v4 = (uint64_t)v2 + (uint64_t)v2->f0x78_32 * 48 + 128;
            if ((int32_t)v3 >= 1) {
                v5 = (uint64_t)(uint32_t)v3 << 3;
                v6 = (uint64_t)local_c8 + v5 + 40;
                v7 = (uint64_t)local_a0;
                do {
                    if (*(uint64_u *)v7 != v4) goto continue_1433ffc98;
                    if (v7 == v6 || (~(v7 - (uint64_t)local_a0) & 0x7fffffff8) == 0) break;
                    goto continue_b10;
                continue_1433ffc98:
                    v7 = v7 + 8;
                    v5 = v5 - 8;
                } while (v5 != 0);
            }
            *(uint32_u *)&local_a0[96] = v3 + 1;
            *(uint64_u *)(local_c8 + ((int64_t)(int32_t)v3 << 3) + 40) = v4;
            sub_1433ffd80(((void *)(v4)), a2, a3);
            if (a3->f0x40_32 == 8) {
                return;
            }
            v8 = *(uint32_u *)&local_a0[96];
            if (v8 == 12) {
                return;
            }
            v3 = v8;
        continue_b10:
            v2 = (struct s_1433ffc10_32 *)v2->f0x210_64;
        } while (v2 != NULL);
    }
    v9 = (struct s_1433ffc10_33 *)sub_144f124c0(v1, 0);
    if (v9 == NULL) {
        return;
    }
    v10 = ((char *)((void *)v9)) + (uint64_t)v9->f0x78_32 * 48 + 128;
    if ((int32_t)v3 < 1) {
        sub_1433ffd80(v10, a2, a3);
        return;
    }
    v11 = (uint64_t)(uint32_t)v3 << 3;
    v12 = (uint64_t)local_c8 + v11 + 40;
    v13 = (uint64_t)local_a0;
    while (*(uint64_u *)v13 != (uint64_t)v10) {
        if (v11 == 8) {
            sub_1433ffd80(v10, a2, a3);
            return;
        }
        v13 = v13 + 8;
        v11 = v11 - 8;
    }
    if (v13 != v12) {
        if ((uint32_t)(~(v13 - (uint64_t)local_a0) >> 3) != 0) {
            return;
        }
    }
    sub_1433ffd80(v10, a2, a3);
    return;
}

void sub_1433ffd80(void *a1, uint32_t a2, struct s_1433ffd80_2 *a3)
{
    uint64_t v1, v2, v4;
    uint32_t v3, v7;
    void *v5;
    struct s_1433ffd80_2 *v6;
    uint8_t local_48[34];

    sub_144da60a0(((struct s_144cd75c0_0 *)(local_48)), a1, 26, a2);
    if (*(uint8_t *)&local_48[33] != 0) {
        return;
    }
    v1 = a3->f0x40_32;
    do {
        v2 = *(uint64_u *)(*(uint64_u *)&local_48[8] + 40);
        if ((int32_t)v1 < 1) {
            v3 = v1 + 1;
            a3->f0x40_32 = v3;
            *(uint64_u *)(((char *)((void *)a3)) + ((int64_t)(int32_t)v1 << 3)) = v2;
            v1 = v3;
        } else {
            v4 = (uint64_t)(uint32_t)v1 << 3;
            v5 = ((char *)((void *)a3)) + v4;
            v6 = a3;
            for (;;) {
                if (v6->f0x0_64 != v2) goto continue_1433ffde0;
                if (v6 == v5) break;
                if ((~((uint64_t)v6 - (uint64_t)a3) & 0x7fffffff8) != 0) goto continue_b11;
                break;
            continue_1433ffde0:
                if (v4 == 8) break;
                v6 = ((struct s_142a7faf0_32 *)(((char *)((void *)v6)) + 8));
                v4 = v4 - 8;
            }
            v7 = (uint32_t)v1 + 1;
            a3->f0x40_32 = v7;
            *(uint64_u *)v5 = v2;
            if ((uint32_t)v1 == 7) break;
            v1 = v7;
        }
    continue_b11:
        sub_144db7670(((struct s_144cd75c0_0 *)(local_48)));
    } while (*(uint8_t *)&local_48[33] != 1);
    return;
}

void class_1464018c0::dtor()
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;

    this->vt = ((struct class_1464018c0_vtbl *)((void *)&g_1464018c0));
    this->sub_1433ffeb0();
    v1 = (struct s_1450cb0e0_0 *)this->f0x4b8_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 1208);
    }
    this->f0x4b8_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)this->f0x388_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)this)) + 904);
    }
    this->f0x388_64 = 0;
    return;
}

void class_1464018c0::sub_1433ffeb0()
{
    uint8_t v1, v5, v14, v16;
    uint64_t v2, v3, v9, v11;
    void *v4, *v8;
    struct s_1433ffeb0_32 *v6;
    struct s_1433ffeb0_33 *v7;
    uint32_t v10, v12, v13, v15, v18, v20;
    struct s_1433ffeb0_34 *v17;
    struct s_1433ffeb0_35 *v19;

    v1 = this->f0x11_8;
    v2 = 0;
    do {
        if (((uint32_t)v1 >> ((uint32_t)v2 & 0x1f)) & 1) {
            v3 = v2 + 1;
            v4 = *(ptr_u *)(this->f0x8_64 + 8);
            v5 = *(uint8_t *)(((char *)(v4)) + (v2 + (uint64_t)*(uint8_t *)&g_14abbe908 * 6 + 1) + 24);
            if (v5 == 30) {
                v2 = v3;
                continue;
            }
            v6 = ((struct s_1400c9040_32 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)v5 << 3) + 160)));
            if (v6 == NULL) {
                v2 = v3;
                continue;
            }
            v7 = (struct s_1433ffeb0_33 *)v6->f0x18_64;
            if (v7 == NULL) {
                v2 = v3;
                continue;
            }
            v8 = ((char *)((void *)v7)) + 24;
            sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)v7)) + (uint64_t)v7->f0x10_32 * 48 + 24)), 0x5a0261fa, 0);
            if ((uint32_t)v2 == 0) {
                v9 = 0xd0d20193;
                v10 = 0xeb087e60;
                sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)(v8)) + (uint64_t)v7->f0x10_32 * 48)), v9, 0);
            } else {
                if ((uint32_t)v2 != 4) {
                    if ((uint32_t)v2 == 3) {
                        sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)(v8)) + (uint64_t)v7->f0x10_32 * 48)), 0xc38c48d5, 0);
                        sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)(v8)) + (uint64_t)v7->f0x10_32 * 48)), 0x6bf32d71, 0);
                        v11 = 0x814c3d93;
                        v12 = 0x1425f7f4;
                        sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)(v8)) + (uint64_t)v7->f0x10_32 * 48)), v11, 0);
                        sub_144ffb190(((struct s_14003bdc0_0 *)(((char *)(v8)) + (uint64_t)v7->f0x10_32 * 48)), v12, 0, 1);
                    }
                    v13 = (uint32_t)1 << ((uint8_t)v2 & 0x1f);
                    v14 = ~(uint8_t)v13 & this->f0x11_8;
                    this->f0x11_8 = v14;
                    v2 = v3;
                    v1 = v14;
                    continue;
                }
                v10 = 0x1425f7f4;
            }
            sub_144ffb190(((struct s_14003bdc0_0 *)(((char *)(v8)) + (uint64_t)v7->f0x10_32 * 48)), v10, 0, 1);
            v15 = (uint32_t)1 << ((uint8_t)v2 & 0x1f);
            v16 = ~(uint8_t)v15 & this->f0x11_8;
            this->f0x11_8 = v16;
            v2 = v3;
            v1 = v16;
        } else {
            v2 = v2 + 1;
        }
    } while (v2 != 5);
    v17 = (struct s_1433ffeb0_34 *)this->f0x4d0_64;
    if (v17 != NULL) {
        v18 = atomic_add32((uint64_t)&v17->f0x30_32, 0xffffffff);
        if (v18 == 1) {
            sub_144e3f350(((struct s_140034e90_1 *)(v17)));
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v17, 64);
        }
        this->f0x4d0_64 = 0;
    }
    v19 = (struct s_1433ffeb0_35 *)this->f0x4d8_64;
    if (v19 != NULL) {
        v20 = atomic_add32((uint64_t)&v19->f0x30_32, 0xffffffff);
        if (v20 == 1) {
            sub_144e3f350(v19);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v19, 64);
        }
        this->f0x4d8_64 = 0;
    }
    return;
}
