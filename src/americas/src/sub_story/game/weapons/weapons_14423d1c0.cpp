#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14423d1c0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140007f80.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/physics/physics_14033e6a0.h"
#include "americas/src/sub_story/game/stats/stats_140350420.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/stats/stats_14044f2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ec6c0.h"
#include "americas/src/sub_story/game/camera/camera_14089c380.h"
#include "americas/src/sub_story/game/physics/physics_1408e9f90.h"
#include "americas/src/sub_story/game/task/ai_140bd14b0.h"
#include "americas/src/sub_story/game/weapons/weapons_140d9bc20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141144b90.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/audio/audio_1419a1760.h"
#include "americas/src/sub_story/game/camera/camera_141b8fa10.h"
#include "americas/src/sub_story/game/weapons/weapons_141c72590.h"
#include "americas/src/sub_story/game/network/network_141d60880.h"
#include "americas/src/sub_story/game/weapons/weapons_144227a00.h"
#include "americas/src/sub_story/game/weapons/weapons_14423e650.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"
#include "americas/src/sub_story/game/weapons/weapons_144f820f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96b80.h"
#include "americas/src/sub_story/game/weapons/weapons_144fce550.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/weapons/weapons_145014060.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_145162240.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/peds/peds_14526a080.h"
#include "americas/src/sub_story/game/script/script_1453d4780.h"
#include "americas/src/sub_story/game/camera/camera_1453e9f50.h"
#include "americas/src/sub_story/game/control/control_14548f140.h"
#include "americas/src/sub_story/game/audio/audio_145593570.h"
#include "americas/src/sub_story/game/renderer/renderer_1457a21c0.h"

struct class_1465b98a0 *class_1465b98a0::deleting_dtor(uint32_t a2)
{
    struct s_14423d1c0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    ((struct class_1465c04f0 *)((struct class_1465c04f0 *)this))->dtor();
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

void class_1465be570::vf5()
{
    this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        sub_14423dcd0(this);
        this->f0x44_8 = 1;
    }
    return;
}

void sub_14423d2d0(struct s_14423d2d0_0 *a1)
{
    sub_14423d310(((struct class_1465bf140 *)(a1)));
    if (a1->f0x58_64 == 0) {
        a1->f0x30_32 = 2;
        sub_141484dd0(a1); return;
    }
    return;
}

uint128_t sub_14423d300(void *a1)
{
    *(v256_u *)(((char *)(a1)) + 808) = v256(0, 0, 0, 0);
    return 0;
}

void sub_14423d310(struct s_14423d310_0 *a1)
{
    void *v1, *v2, *v3, *v4, *v5, *v10, *v11;
    uint32_t v6;
    uint64_t v7, v8;
    struct s_14423d310_32 *v9, *v12, *v13, *v14;

    if (a1->f0x58_64 == 0) {
        *(v256_u *)&a1->f0x328_64 = v256(0, 0, 0, 0);
    } else {
        v1 = (void *)a1->f0x328_64;
        VCALL(v1, 3)(v1);
        v2 = (void *)a1->f0x328_64;
        VCALL(v2, 9)(v2, 0.0);
        v3 = (void *)a1->f0x330_64;
        VCALL(v3, 3)(v3);
        ((uint64_t (*)(FD_ANYARGS))sub_14422eb50)(a1, ((char *)((void *)a1)) + 656);
        v4 = (void *)a1->f0x338_64;
        if (v4 != NULL) {
            VCALL(v4, 3)(v4);
        }
        v5 = (void *)a1->f0x340_64;
        if (v5 != NULL) {
            VCALL(v5, 3)(v5);
        }
        v6 = a1->f0x6c_32;
        if (v6 != 0) {
            v7 = ((uint64_t)v6 << 3) + ((uint64_t)v6 << 4);
            v8 = 0;
            do {
                v9 = (struct s_14423d310_32 *)a1->f0x58_64;
                v10 = ((char *)((void *)a1)) + v8;
                sub_14548f140(v9->f0x1dc_32, ((void *)(v9->f0x1e0_64)), *(uint32_u *)(((char *)(v10)) + 128), ((void *)(*(uint64_u *)(((char *)(v10)) + 120))));
                v8 = v8 + 24;
            } while (v7 != v8);
        }
        v11 = (void *)a1->f0x48_64;
        if (*(uint8_t *)(((char *)(v11)) + 48) == 1) {
            v12 = (struct s_14423d310_32 *)a1->f0x58_64;
            sub_14548f140(v12->f0x1dc_32, ((void *)(v12->f0x1e0_64)), 97, ((char *)((void *)a1)) + 560);
            v11 = (void *)a1->f0x48_64;
        }
        if (*(uint8_t *)(((char *)(v11)) + 49) == 1) {
            v13 = (struct s_14423d310_32 *)a1->f0x58_64;
            sub_14548f140(v13->f0x1dc_32, ((void *)(v13->f0x1e0_64)), 98, ((char *)((void *)a1)) + 592);
        }
        v14 = (struct s_14423d310_32 *)a1->f0x58_64;
        sub_14548f140(v14->f0x1dc_32, ((void *)(v14->f0x1e0_64)), 59, ((char *)((void *)a1)) + 480);
        a1->f0x30_32 = 1;
    }
    return;
}

void sub_14423d470(struct class_1465be570 *a1)
{
    uint32_t v1, v2, v6;
    uint128_t v3;
    struct s_14423d470_33 *v4;
    void *v5, *v10;
    uint64_t v7, v8, v9;
    uint8_t local_49;
    uint128_t local_48;
    uint128_t local_38;

    a1->f0x1a4_8 = a1->f0x1a4_8 & 0xef;
    a1->f0x1a5_8 = a1->f0x1a5_8 & 0xfd;
    v1 = a1->f0x30_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        if (sub_14520d610() != 0) {
            sub_1453e9f50();
            v3 = *(uint128_t *)&g_1498c13b0;
            local_49 = 0;
            local_48 = v3;
            if ((uint8_t)((struct class_1466c7160 *)(a1))->sub_14423d640() == 0) {
                ((struct class_1466c7160 *)(a1))->sub_14423d730();
            }
            if (__builtin_expect(!!((uint8_t)sub_14423d7c0(&local_48, &local_49) == 0), 0)) {
                ((struct class_146396ed0 *)((struct class_146396ed0 *)((uint64_t)a1 + 624)))->vf16();
            } else {
                if (local_49 == 1 && a1->f0x34c_8 == 0) {
                    v4 = ((struct s_140005030_32 *)(*(ptr_u *)(a1->f0x60_64 + 24)));
                    if (v4 != NULL) {
                        sub_14423d7d0(((struct s_14423d7d0_0 *)(((char *)((void *)a1)) + 624)), v4->f0x0_32, v4->f0x4_32);
                    }
                }
                local_38 = local_48;
                sub_14423d830(a1, &local_38);
            }
        }
        v5 = (void *)a1->f0x330_64;
        if (v5 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 18))(v5)   != 0) {
                sub_14423d310(((struct class_1465bf140 *)(a1)));
                a1->f0x44_8 = 0;
            }
        }
        a1->f0x34c_8 = 0;
        v2 = a1->f0x30_32;
    }
    if (v2 != 1) {
        return;
    }
    v6 = a1->f0x6c_32;
    if (v6 != 0) {
        v7 = ((uint64_t)v6 << 3) + ((uint64_t)v6 << 4);
        v9 = 0;
        v8 = 0;
        do {
            if (((uint8_t)v8 & 1) != 0) {
                v8 = (v8 & 0xffffffffffffff00) | 1;
            } else {
                v10 = ((char *)((void *)a1)) + v9;
                v8 = sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), *(uint32_u *)(((char *)(v10)) + 128), ((void *)(*(uint64_u *)(((char *)(v10)) + 120))));
            }
            v9 = v9 + 24;
        } while (v7 != v9);
        if ((uint8_t)v8 != 0) {
            return;
        }
    }
    if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 97, ((char *)((void *)a1)) + 560) == 0) {
        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 98, ((char *)((void *)a1)) + 592) == 0) {
            if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 59, ((char *)((void *)a1)) + 480) == 0) {
                a1->f0x30_32 = 2;
                *(v256_u *)(((char *)((void *)a1)) + 808) = v256(0, 0, 0, 0);
            }
        }
    }
    return;
}

int32_t class_1466c7160::sub_14423d640()
{
    uint64_t rdi;
    struct s_14423d640_34 *v1;
    uint32_t v2, v3, v6, v9;
    struct s_14423d640_32 *v4;
    void *v5, *v7, *v8, *v13;
    uint64_t v10, v11;
    struct s_14423d640_33 *v12;

    if (*(int32_u *)(this->f0x48_64 + 324) < 1) {
        return 0;
    }
    if ((this->f0x1a4_8 & 8) == 0) {
        return 0;
    }
    v1 = (struct s_14423d640_34 *)sub_145162240(((struct s_1405cb100_0 *)(this->f0x58_64 + 408)));
    v2 = *(uint32_u *)&g_14a958358;
    if (v1->f0xb04_8 == 0) {
        v3 = this->f0x348_32;
    } else {
        this->f0x348_32 = v2;
        v3 = v2;
    }
    v4 = (struct s_14423d640_32 *)this->f0x48_64;
    if (__builtin_expect(!!(v2 - v3 > v4->f0x144_32), 1)) {
        return 0;
    }
    v5 = (void *)this->f0x328_64;
    v6 = (rdi & 0xffffffffffffff00) | 1;
    if (v5 == NULL) {
        return v6;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 11))(v5, v4)   == 0) {
        return v6;
    }
    v7 = (void *)this->f0x328_64;
    VCALL(v7, 3)(v7);
    v8 = (void *)this->f0x328_64;
    VCALL(v8, 9)(v8, 0.0);
    v9 = this->f0x6c_32;
    if (v9 == 0) {
        return v6;
    }
    v10 = ((uint64_t)v9 << 3) + ((uint64_t)v9 << 4);
    v11 = 0;
    do {
        v12 = (struct s_14423d640_33 *)this->f0x58_64;
        v13 = ((char *)((void *)this)) + v11;
        sub_14548f140(v12->f0x1dc_32, ((void *)(v12->f0x1e0_64)), *(uint32_u *)(((char *)(v13)) + 128), ((void *)(*(uint64_u *)(((char *)(v13)) + 120))));
        v11 = v11 + 24;
    } while (v10 != v11);
    return v6;
}

void class_1466c7160::sub_14423d730()
{
    struct s_14423d730_32 *v1, *v3;
    void *v2;

    v1 = (struct s_14423d730_32 *)this->f0x58_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(((char *)((void *)v1)) + 472)), this->f0x80_32, ((void *)(this->f0x78_64))) != 0) {
        return;
    }
    v2 = *(ptr_u *)this->f0x70_64;
    if (v2 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 11))(v2)   == 0) {
            VCALL(v2, 2)(v2);
        }
        VCALL(v2, 9)(v2, 0.0);
        v3 = (struct s_14423d730_32 *)this->f0x58_64;
        sub_140bd14b0(v3->f0x1dc_32, ((void *)(v3->f0x1e0_64)), this->f0x80_32, ((void *)(this->f0x78_64)), ((uint64_t)(v2)));
    }
    return;
}

int8_t sub_14423d7c0(void *a1, void *a2)
{
    return sub_14423dca0(a1, a2);
}

void sub_14423d7d0(struct s_14423d7d0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    float v2;

    a1->f0x10_8 = 1;
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v1);
    a1->f0x0_32 = v1;
    if (__builtin_expect(!!(a2 == 0), 1)) {
        v2 = -1.0f;
    } else {
        v2 = 1.0f / (float)(int64_t)(uint64_t)a2;
    }
    a1->f0x4_32 = as_u32(v2);
    a1->f0xc_32 = a3;
    a1->f0x8_32 = 0;
    return;
}

void sub_14423d830(struct class_1465be570 *a1, void *a2)
{
    uint128_t v1, v9, v14, v16, v17, v18, v19, v20, v21, v33, v34, v35;
    void *v2, *v12, *v13;
    uint8_t v3, v4, v5, v15, v22, v23, v24, v27;
    uint64_t v6, v31, v37, v38, v40, v43, v44, v45;
    uint32_t v7, v10, v26, v39, v42;
    struct s_14423d830_33 *v8;
    struct class_14664ffd0 *v11;
    struct s_14423d830_34 *v25;
    struct s_14423d830_35 *v28;
    struct s_14423d830_36 *v29;
    struct s_14423d830_37 *v30;
    float v32;
    struct s_14423d830_38 *v36;
    struct s_14423d830_39 *v41;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint128_t *)a2;
    v2 = (void *)(a1->f0x58_64 + 408);
    v3 = a1->f0x281_8;
    if ((uint8_t)sub_1453d4780(((struct s_1405cb100_0 *)(v2))) == 0) {
        v4 = 0;
    } else {
        v4 = *(float_u *)(((char *)(sub_145162240(((struct s_1405cb100_0 *)(v2))))) + 2812) > 1e-12f;
    }
    v5 = v4 & v3;
    if (a1->f0x280_8 != 1) {
        if (v5 == 0) {
            v6 = 0;
            v7 = 0x3f800000;
        } else {
            v8 = ((struct s_14423d640_32 *)(*(ptr_u *)(a1->f0x48_64 + 24)));
            v6 = ((uint64_t)v8 & 0xffffffffffffff00) | (v8->f0x8_8 ^ 1);
            v7 = 0x3f800000;
        }
    } else {
        sub_14423dbf0(((struct s_14423d7d0_0 *)(((char *)((void *)a1)) + 624)));
        if (a1->f0x280_8 != 0) {
            v9 = a1->f0x278_32;
        } else {
            v9 = 0x3f800000;
        }
        a1->f0x1a4_8 = a1->f0x1a4_8 | 0x10;
        v10 = v_fcmp_olt32x4(0x358637bd, v9) & v_fcmp_olt32x4(v9, 0x3f7fffef);
        v6 = ((uint64_t)v10 & 0xffffffffffffff00) | (((uint8_t)v10 | v5) & 1);
        v7 = v9;
    }
    a1->f0x281_8 = v6;
    v11 = (struct class_14664ffd0 *)a1->f0x48_64;
    if (v11->f0xf5_8 == 1) {
        v12 = (void *)a1->f0x328_64;
        if (v12 != NULL) {
            v6 = VCALL(v12, 11)(v12, v11);
            if ((uint8_t)v6 == 0) {
                v11 = (struct class_14664ffd0 *)a1->f0x48_64;
            } else {
                v13 = (void *)a1->f0x328_64;
                v6 = VCALL(v13, 13)(v13);
                v11 = (struct class_14664ffd0 *)a1->f0x48_64;
                if (__builtin_expect(!!((uint8_t)v6 != 0), 0)) {
                    a1->f0x1a4_8 = a1->f0x1a4_8 & 0xf7;
                    v14 = 0;
                    goto L_b21;
                }
            }
        }
    }
    if (a1->f0x281_8 != 1) {
        v15 = v11->f0xf4_8;
        v6 = (v6 & 0xffffffffffffff00) | v15;
        a1->f0x1a4_8 = (a1->f0x1a4_8 & 0xf7) | (uint8_t)(v6 << 3);
        if (v15 == 0) {
            v14 = 0;
        } else {
            v14 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        }
    } else {
        a1->f0x1a4_8 = a1->f0x1a4_8 & 0xf7;
        v14 = 0;
    }
L_b21:
    *(uint128_t *)(((char *)((void *)a1)) + 512) = v14;
    a1->f0x184_32 = v7;
    v16 = v_fadd32x4(v1, *(uint128_u *)(((char *)((void *)v11)) + 32));
    local_78 = v1;
    v17 = v_shuffle32x4(v16, local_78, 0, 1, 2, 7);
    v18 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v19 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v18), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v18, v18), v17));
    v20 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v19));
    v21 = v_shuffle32x4(v_shuffle32x4(v17, v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), v17), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v17), 0, 1, 2, 7);
    *(uint128_t *)(((char *)((void *)a1)) + 464) = v21;
    *(uint128_t *)(((char *)((void *)a1)) + 224) = v21;
    v22 = a1->f0x1a5_8;
    v23 = v22 & 0xfd;
    v24 = v23;
    a1->f0x1a5_8 = v23;
    if ((v22 & 1) == 0) {
        return;
    }
    v25 = (struct s_14423d830_34 *)sub_14423dc80();
    if (v25 == NULL) {
        return;
    }
    v26 = v25->f0x9c_32;
    v27 = v25->f0x30_8;
    v28 = (struct s_14423d830_35 *)sub_1450bb780(v26);
    if (v27 == 3) {
        v29 = (struct s_14423d830_36 *)sub_144dd7540(v26);
        if (v29 != NULL) {
            v30 = (struct s_14423d830_37 *)v29->f0x898_64;
            if (v30 != NULL) {
                v28 = (struct s_14423d830_35 *)sub_1450bb780(v30->f0x9c_32);
                v31 = ((uint64_t)(sub_144f96b80())) != (uint64_t)v30;
                goto L_b27;
            }
        }
        if (v28 == NULL) {
            v31 = 1;
            v32 = a1->f0x18c_f32;
            v33 = 0;
            v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            a1->f0x1a5_8 = (((as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))) > v32 * v32) & (uint8_t)v31) << 1) | ((uint8_t)(v31 - 4) & v24);
            return;
        }
        if ((v28->f0xb79_8 & 8) != 0) {
            v36 = (struct s_14423d830_38 *)sub_1450021b0(v28->f0x688_64);
            if (v36 != NULL && v36->f0x30_8 == 2) {
                sub_144e40a00(v28, &local_68);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_68)) & 7) == 0) {
                    v37 = 396;
                    goto L_b40;
                }
                v38 = 400;
                v31 = 1;
                v32 = *(float_u *)(((char *)((void *)a1)) + v38);
                goto L_b41;
            }
        }
        v39 = v28->f0x984_32;
        if (v39 == 0x1ffff) {
            v40 = 396;
            v31 = 1;
            v32 = *(float_u *)(((char *)((void *)a1)) + v40);
            goto L_b41;
        }
        v41 = ((struct s_14423d830_39 *)(*(ptr_u *)&g_14abbe8c8));
        v42 = *(uint32_u *)(v41->f0x28_64 + ((uint64_t)(v39 & 0x1ffff) << 2));
        if ((~v42 & v41->f0x30_32) != 0) {
            v43 = 396;
            v31 = 1;
            v32 = *(float_u *)(((char *)((void *)a1)) + v43);
            goto L_b41;
        }
        if ((v42 & 0x7fe0000) != (v39 & 0xfffe0000)) {
            v44 = 396;
            v31 = 1;
            v32 = *(float_u *)(((char *)((void *)a1)) + v44);
            goto L_b41;
        }
        if (v41->f0x0_64 == 0) {
            v45 = 396;
            v31 = 1;
            v32 = *(float_u *)(((char *)((void *)a1)) + v45);
            goto L_b41;
        }
        v37 = 400;
    L_b40:
        v31 = 1;
        v32 = *(float_u *)(((char *)((void *)a1)) + v37);
        sub_144e40a00(v28, &local_68);
        v33 = local_68;
        v24 = a1->f0x1a5_8;
        v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        a1->f0x1a5_8 = (((as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))) > v32 * v32) & (uint8_t)v31) << 1) | ((uint8_t)(v31 - 4) & v24);
        return;
    }
    v31 = 1;
L_b27:
    v32 = *(float_u *)(((char *)((void *)a1)) + ((uint64_t)((v27 & 0xfe) == 2) << 2) + 396);
    if (v28 == NULL) {
        v33 = 0;
        v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        a1->f0x1a5_8 = (((as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))) > v32 * v32) & (uint8_t)v31) << 1) | ((uint8_t)(v31 - 4) & v24);
        return;
    }
L_b41:
    sub_144e40a00(v28, &local_68);
    v33 = local_68;
    v24 = a1->f0x1a5_8;
    v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    a1->f0x1a5_8 = (((as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))) > v32 * v32) & (uint8_t)v31) << 1) | ((uint8_t)(v31 - 4) & v24);
    return;
}

void sub_14423dbf0(struct s_14423dbf0_0 *a1)
{
    uint64_t v1;
    float v2, v3, v6;
    uint128_t v4, v5;

    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v1);
    v2 = a1->f0x4_f32;
    if (!(0.0f > v2)) {
        v3 = v2 * (float)(int64_t)(uint64_t)((uint32_t)v1 - a1->f0x0_32);
        v4 = ~(uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32);
    } else {
        v4 = 0x3f800000;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_14526a080)(a1->f0xc_32, v4,   &v5);
    a1->f0x8_32 = v5;
    v6 = as_f32((uint32_t)v5) + -1.0f;
    a1->f0x10_8 = !(1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(v5, as_u32(v6), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v6));
    return;
}

void *sub_14423dc80(void)
{
    return *(ptr_u *)(sub_144fce550() + 216);
}

int8_t sub_14423dca0(void *a1, void *a2)
{
    uint64_t v1;

    v1 = sub_144fce550();
    *(uint128_t *)a1 = *(uint128_t *)(v1 + 80);
    *(uint8_t *)a2 = *(uint8_t *)(v1 + 416);
    return *(uint8_t *)(v1 + 404);
}

void sub_14423dcd0(struct class_1465be570 *a1)
{
    void *v1, *v18, *v22, *v26, *v27, *v31, *v37, *v38, *v43, *v47, *v52;
    uint128_t v2;
    struct s_14423dcd0_32 *v3;
    struct class_14664ffd0 *v4, *v11, *v35;
    uint32_t v5, v9, v20, v23, v24, v29, v32, v33, v41, v44, v45, v48;
    uint8_t v6, v7, v8, v10, v12, v13, v14, v15, v16, v17;
    uint64_t v19, v21, v25, v28, v30, v34, v40, v42, v46, v49;
    struct s_14423dcd0_34 *v36;
    bool v39;
    struct s_14423dcd0_35 *v50;
    struct s_14423dcd0_33 *v51, *v53;
    uint8_t local_49;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(ptr_u *)(a1->f0x48_64 + 16);
    if (v1 == NULL) {
        v1 = (void *)a1->f0x320_64;
    }
    if (v1 == NULL) {
        return;
    }
    if (sub_14520d610() == 0) {
        return;
    }
    sub_1453e9f50();
    v2 = *(uint128_t *)&g_1498c13b0;
    local_48 = v2;
    local_49 = 0;
    if ((uint8_t)sub_14423d7c0(&local_48, &local_49) == 0) {
        return;
    }
    a1->f0x30_32 = 0;
    a1->f0x34c_8 = 1;
    v3 = (struct s_14423dcd0_32 *)sub_144f820f0();
    v4 = (struct class_14664ffd0 *)a1->f0x48_64;
    v6 = (v3->f0x33a_8 & 6) == 0;
    v5 = v4->f0xf0_32;
    a1->f0xc8_32 = v5;
    a1->f0x1b8_32 = v5;
    a1->f0x218_32 = v5;
    v7 = (a1->f0x1a4_8 & 0xf7) | (v4->f0xf4_8 << 3);
    a1->f0x1a4_8 = v7;
    a1->f0x228_32 = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 240) = *(uint128_t *)(((char *)((void *)v4)) + 80);
    *(uint128_t *)(((char *)((void *)a1)) + 256) = *(uint128_t *)(((char *)((void *)v4)) + 96);
    v8 = (a1->f0x1a5_8 & 0xfb) | (v4->f0x96_8 << 2);
    a1->f0x1a5_8 = v8;
    *(uint128_t *)(((char *)((void *)a1)) + 272) = *(uint128_t *)(((char *)((void *)v4)) + 160);
    *(uint128_t *)(((char *)((void *)a1)) + 288) = *(uint128_t *)(((char *)((void *)v4)) + 176);
    *(uint128_t *)(((char *)((void *)a1)) + 336) = *(uint128_t *)(((char *)((void *)v4)) + 112);
    *(uint128_t *)(((char *)((void *)a1)) + 304) = *(uint128_t *)(((char *)((void *)v4)) + 256);
    *(uint128_t *)(((char *)((void *)a1)) + 320) = *(uint128_t *)(((char *)((void *)v4)) + 272);
    a1->f0x198_32 = v4->f0x140_32;
    a1->f0x19c_32 = v4->f0x120_32;
    v9 = v4->f0x138_32;
    v10 = (v7 & 0xfb) | ((v6 & v4->f0x92_8) << 2);
    a1->f0x1a0_32 = v9;
    a1->f0x1a4_8 = v10;
    a1->f0x178_32 = v4->f0x80_32;
    a1->f0x17c_32 = v4->f0x84_32;
    a1->f0x164_32 = v4->f0xc0_32;
    a1->f0x168_32 = v4->f0xc4_32;
    a1->f0x16c_32 = v4->f0xc8_32;
    a1->f0x170_32 = v4->f0xcc_32;
    a1->f0x174_32 = v4->f0xd0_32;
    a1->f0x180_32 = v4->f0x88_32;
    v11 = (struct class_14664ffd0 *)a1->f0x48_64;
    v12 = (v10 & 0xfe) | v11->f0x90_8;
    a1->f0x1a4_8 = v12;
    v13 = (v12 & 0xfd) | (v11->f0x91_8 << 1);
    a1->f0x1a4_8 = v13;
    v14 = (v13 & 0xdf) | (v11->f0x93_8 << 5);
    a1->f0x1a4_8 = v14;
    v15 = (v14 & 0xbf) | (v11->f0x94_8 << 6);
    a1->f0x1a4_8 = v15;
    a1->f0x1a4_8 = (v15 & 0x7f) | (v11->f0x95_8 << 7);
    a1->f0x188_32 = v11->f0x8c_32;
    v16 = (a1->f0x1a5_8 & 0xfe) | v11->f0xe0_8;
    a1->f0x1a5_8 = v16;
    a1->f0x18c_32 = v11->f0xe4_32;
    a1->f0x190_32 = v11->f0xe8_32;
    a1->f0x194_32 = v11->f0xec_32;
    v17 = v11->f0x13c_8 << 3;
    a1->f0x1a5_8 = (v16 & 0xf7) | v17;
    a1->f0x160_32 = v11->f0x148_32;
    v18 = (void *)a1->f0x328_64;
    if (v18 == NULL) {
        v19 = VCALL(v1, 1)(v1, v17, v9, v8);
        a1->f0x328_64 = v19;
        v20 = a1->f0x14_32;
        if (v20 != a1->f0x10_32) {
            v21 = v20;
            v22 = (void *)a1->f0x18_64;
        } else {
            v23 = (v20 > 1 ? v20 >> 1 : 1) + v20;
            v22 = (void *)sub_144d9c140(8, (uint64_t)v23 << 3);
            v24 = a1->f0x14_32;
            if (v24 != 0) {
                memcpy(v22, ((void *)(a1->f0x18_64)), (uint64_t)v24 << 3);
            }
            v25 = a1->f0x18_64;
            if (v25 != 0) {
                sub_144d9c130(v25);
            }
            a1->f0x18_64 = (uint64_t)v22;
            a1->f0x10_32 = v23;
            v21 = a1->f0x14_32;
            v19 = a1->f0x328_64;
        }
        a1->f0x14_32 = v21 + 1;
        *(uint64_u *)(((char *)(v22)) + ((uint64_t)(uint32_t)v21 << 3)) = v19;
        sub_145593570(((struct s_145593570_0 *)(a1->f0x58_64 + 488)), ((void *)(a1->f0x328_64)));
        v18 = (void *)a1->f0x328_64;
    }
    VCALL(v18, 21)(v18);
    v26 = (void *)a1->f0x328_64;
    VCALL(v26, 2)(v26);
    local_38 = local_48;
    sub_14423d830(a1, &local_38);
    v27 = (void *)a1->f0x330_64;
    if (v27 == NULL) {
        v28 = VCALL(v1, 1)(v1);
        a1->f0x330_64 = v28;
        v29 = a1->f0x14_32;
        if (v29 != a1->f0x10_32) {
            v30 = v29;
            v31 = (void *)a1->f0x18_64;
        } else {
            v32 = (v29 > 1 ? v29 >> 1 : 1) + v29;
            v31 = (void *)sub_144d9c140(8, (uint64_t)v32 << 3);
            v33 = a1->f0x14_32;
            if (v33 != 0) {
                memcpy(v31, ((void *)(a1->f0x18_64)), (uint64_t)v33 << 3);
            }
            v34 = a1->f0x18_64;
            if (v34 != 0) {
                sub_144d9c130(v34);
            }
            a1->f0x18_64 = (uint64_t)v31;
            a1->f0x10_32 = v32;
            v30 = a1->f0x14_32;
            v28 = a1->f0x330_64;
        }
        a1->f0x14_32 = v30 + 1;
        *(uint64_u *)(((char *)(v31)) + ((uint64_t)(uint32_t)v30 << 3)) = v28;
        sub_145593570(((struct s_145593570_0 *)(a1->f0x58_64 + 488)), ((void *)(a1->f0x330_64)));
        v27 = (void *)a1->f0x330_64;
    }
    VCALL(v27, 2)(v27);
    v35 = (struct class_14664ffd0 *)a1->f0x48_64;
    if (v35->f0x30_8 != 1) {
        if (v35->f0x31_8 == 1) {
            v36 = (struct s_14423dcd0_34 *)sub_140350420();
            v37 = (void *)v36->f0x20_64;
            if (v37 == NULL) {
                if (v36->f0x50_8 == 0) {
                    ((struct class_1466c7160 *)(a1))->sub_14423e480(v1);
                }
            } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v37, 8))(v37)   == 0) {
                ((struct class_1466c7160 *)(a1))->sub_14423e480(v1);
            }
        }
    } else {
        v38 = (void *)a1->f0x338_64;
        v39 = v38 != NULL;
        if (v39) {
            ((struct class_1466c7160 *)(a1))->sub_14423e300(&local_48, v38, v39);
        } else {
            v40 = VCALL(v1, 1)(v1, __noarg, v38);
            a1->f0x338_64 = v40;
            v41 = a1->f0x14_32;
            if (v41 != a1->f0x10_32) {
                v42 = v41;
                v43 = (void *)a1->f0x18_64;
            } else {
                v44 = (v41 > 1 ? v41 >> 1 : 1) + v41;
                v43 = (void *)sub_144d9c140(8, (uint64_t)v44 << 3);
                v45 = a1->f0x14_32;
                if (v45 != 0) {
                    memcpy(v43, ((void *)(a1->f0x18_64)), (uint64_t)v45 << 3);
                }
                v46 = a1->f0x18_64;
                if (v46 != 0) {
                    sub_144d9c130(v46);
                }
                a1->f0x18_64 = (uint64_t)v43;
                a1->f0x10_32 = v44;
                v42 = a1->f0x14_32;
                v40 = a1->f0x338_64;
            }
            a1->f0x14_32 = v42 + 1;
            *(uint64_u *)(((char *)(v43)) + ((uint64_t)(uint32_t)v42 << 3)) = v40;
            sub_145593570(((struct s_145593570_0 *)(a1->f0x58_64 + 488)), ((void *)(a1->f0x338_64)));
            v47 = (void *)a1->f0x338_64;
            ((struct class_1466c7160 *)(a1))->sub_14423e300(&local_48, v47, v39);
        }
    }
    v48 = a1->f0x6c_32;
    if (v48 != 0) {
        v49 = (uint64_t)a1 + (uint64_t)v48 * 24 + 112;
        v50 = ((struct s_14423dcd0_35 *)(((char *)((void *)a1)) + 112));
        do {
            v51 = (struct s_14423dcd0_33 *)a1->f0x58_64;
            sub_140bd14b0(v51->f0x1dc_32, ((void *)(v51->f0x1e0_64)), v50->f0x10_32, ((void *)(v50->f0x8_64)), *(uint64_u *)v50->f0x0_64);
            v50 = ((struct s_14423dcd0_35 *)(((char *)((void *)v50)) + 24));
        } while ((uint64_t)v50 != v49);
    }
    v52 = (void *)((struct class_1466c7160 *)(a1))->sub_144230730(((char *)((void *)a1)) + 656);
    v53 = (struct s_14423dcd0_33 *)a1->f0x58_64;
    sub_140bd14b0(v53->f0x1dc_32, ((void *)(v53->f0x1e0_64)), 59, ((char *)((void *)a1)) + 480, ((uint64_t)(v52)));
    return;
}

void class_1466c7160::sub_14423e300(void *a2, void *a3, uint8_t a4)
{
    uint32_t v1;
    struct s_14423e300_33 *v2, *v3, *v25;
    uint128_t v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    struct s_14423e300_32 *v9;
    float v22, v23;
    void *v24;
    uint128_t local_38;

    if (__builtin_expect(!!(a4 != 0), 0)) {
        return;
    }
    v1 = *(uint32_u *)(this->f0x48_64 + 12);
    if (v1 != 1) {
        if (v1 != 3) {
            return;
        }
        v2 = (struct s_14423e300_33 *)this->f0x58_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2, 0x1f13c983)   == 0) {
            return;
        }
    }
    v3 = (struct s_14423e300_33 *)this->f0x58_64;
    v4 = *(uint128_t *)(((char *)(sub_141144c00(((struct s_1405cb100_0 *)(((char *)((void *)v3)) + 408))))) + 64);
    v5 = *(uint128_t *)a2;
    v6 = *(uint128_t *)((v3->f0x29c_8 & 2) != 0 ? (uint64_t)v3 + 208 : (uint64_t)v3 + 32);
    v7 = v_sub16x8(v5, v4);
    local_38 = v7;
    v8 = v_shuffle32x4(v_fsub32x4(v5, v4), v7, 0, 1, 2, 7);
    v9 = (struct s_14423e300_32 *)this->f0x48_64;
    v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v11 = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v8);
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fmul32x4(v11, rsqrtps(v14));
    v16 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v14) & v15, v6), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    if (v9->f0x40_8 != 1) {
        v19 = v9->f0x3c_32;
        v20 = 0;
    } else {
        v21 = v18 ^ u128(0x8000000080000000, 0x8000000080000000);
        v22 = f32_max_x86(as_f32((uint32_t)v21), as_f32((uint32_t)v18));
        v20 = insert128(v21, as_u32(v22), 0, 32);
        v23 = v9->f0x3c_f32;
        if (!(v22 > v23)) {
            return;
        }
        v19 = (uint128_t)as_u32(v23) ^ u128(0x8000000080000000, 0x8000000080000000);
        v15 = (uint128_t)as_u32(v23);
    }
    v24 = ((char *)((void *)this)) + 560;
    this->f0x248_32 = *(uint32_u *)(((char *)((void *)v9)) + ((uint64_t)!(as_f32((uint32_t)v18) > as_f32((uint32_t)v19)) << 2) + 52);
    this->f0x238_32 = v9->f0xf0_32;
    VCALL(a3, 2)(a3, v19, v15, v20);
    v25 = (struct s_14423e300_33 *)this->f0x58_64;
    sub_140bd14b0(v25->f0x1dc_32, ((void *)(v25->f0x1e0_64)), 97, v24, ((uint64_t)(a3)));
    return;
}

void class_1466c7160::sub_14423e480(void *a2)
{
    void *v1, *v5, *v9;
    uint64_t v2, v4, v8;
    uint32_t v3, v6, v7;
    struct s_14423e480_32 *v10;
    struct s_14423e480_33 *v11;

    v1 = (void *)this->f0x340_64;
    if (v1 == NULL) {
        v2 = VCALL(a2, 1)(a2);
        this->f0x340_64 = v2;
        v3 = this->f0x14_32;
        if (v3 != this->f0x10_32) {
            v4 = v3;
            v5 = (void *)this->f0x18_64;
        } else {
            v6 = (v3 > 1 ? v3 >> 1 : 1) + v3;
            v5 = (void *)sub_144d9c140(8, (uint64_t)v6 << 3);
            v7 = this->f0x14_32;
            if (v7 != 0) {
                memcpy(v5, ((void *)(this->f0x18_64)), (uint64_t)v7 << 3);
            }
            v8 = this->f0x18_64;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            this->f0x18_64 = (uint64_t)v5;
            this->f0x10_32 = v6;
            v4 = this->f0x14_32;
            v2 = this->f0x340_64;
        }
        this->f0x14_32 = v4 + 1;
        *(uint64_u *)(((char *)(v5)) + ((uint64_t)(uint32_t)v4 << 3)) = v2;
        sub_145593570(((struct s_145593570_0 *)(this->f0x58_64 + 488)), ((void *)(this->f0x340_64)));
        v1 = (void *)this->f0x340_64;
    }
    this->f0x268_32 = 0xbf800000;
    v9 = ((char *)((void *)this)) + 592;
    this->f0x258_32 = *(uint32_u *)(this->f0x48_64 + 240);
    VCALL(v1, 2)(v1);
    v10 = (struct s_14423e480_32 *)this->f0x58_64;
    sub_140bd14b0(v10->f0x1dc_32, ((void *)(v10->f0x1e0_64)), 98, v9, this->f0x340_64);
    v11 = (struct s_14423e480_33 *)this->f0x48_64;
    this->f0xf0_f32 = 1.0f - v11->f0x50_f32;
    this->f0x110_f32 = 1.0f - v11->f0xa0_f32;
    return;
}

void class_1465c04f0::dtor()
{
    this->vt = ((struct class_1465c04f0_vtbl *)((void *)&g_1465c04f0));
    ((struct class_146641680 *)((struct class_146641680 *)((uint64_t)this + 656)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 592)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 560)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 528)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 480)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 432)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 192)))->dtor();
    this->f0x68_64 = 3;
    ((struct class_1465be570 *)((struct class_1465be570 *)this))->deleting_dtor(); return;
}
