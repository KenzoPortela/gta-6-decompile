#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144259610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/physics/physics_14033e6a0.h"
#include "americas/src/sub_story/game/stats/stats_1403503f0.h"
#include "americas/src/sub_story/game/stats/stats_140350420.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ec6c0.h"
#include "americas/src/sub_story/game/physics/physics_1408e9f90.h"
#include "americas/src/sub_story/game/control/control_140bb7cd0.h"
#include "americas/src/sub_story/game/task/ai_140bd14b0.h"
#include "americas/src/sub_story/game/weapons/weapons_140d9bc20.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4dbe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141144b90.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/audio/audio_1419a1760.h"
#include "americas/src/sub_story/game/camera/camera_141b8fa10.h"
#include "americas/src/sub_story/game/peds/peds_1439ac630.h"
#include "americas/src/sub_story/game/network/network_1441fa030.h"
#include "americas/src/sub_story/game/weapons/weapons_144227a00.h"
#include "americas/src/sub_story/game/weapons/weapons_14423d1c0.h"
#include "americas/src/sub_story/game/scene/scene_144a24f60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/weapons/weapons_144f820f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96b80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98320.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/weapons/weapons_145014060.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_145162240.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cd980.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/script/script_1453d4780.h"
#include "americas/src/sub_story/game/camera/camera_1453e9f50.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"
#include "americas/src/sub_story/game/audio/audio_145593570.h"
#include "americas/src/sub_story/game/renderer/renderer_1457a21c0.h"

struct class_1465ba4b0 *class_1465ba4b0::deleting_dtor(uint32_t a2)
{
    struct s_144259610_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->vt = ((struct class_1465ba4b0_vtbl *)((void *)&g_1465ba4b0));
    ((struct class_146641680 *)((struct class_146641680 *)((uint64_t)this + 656)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 592)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 560)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 528)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 480)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 432)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 192)))->dtor();
    this->f0x68_64 = 3;
    ((struct class_1465bf140 *)((struct class_1465bf140 *)this))->deleting_dtor();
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

void class_1465bf140::vf5()
{
    this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        sub_14425ac50(this);
        this->f0x44_8 = 1;
    }
    return;
}

uint64_t class_1465bf140::vf8()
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
            sub_144259840(this);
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

void sub_144259840(struct class_1465bf140 *a1)
{
    uint32_t v1, v2, v7;
    struct s_144259a20_1 *v3;
    uint128_t v4;
    struct s_144259840_33 *v5;
    void *v6, *v11;
    uint64_t v8, v9, v10;
    uint8_t local_49;
    uint128_t local_48;
    uint128_t local_38;

    a1->f0x1a4_8 = a1->f0x1a4_8 & 0xef;
    a1->f0x1a5_8 = a1->f0x1a5_8 & 0xfd;
    v1 = a1->f0x30_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = (struct s_144259a20_1 *)sub_14520d610();
        if (v3 != NULL) {
            sub_1453e9f50();
            v4 = *(uint128_t *)&g_1498c13b0;
            local_49 = 0;
            local_48 = v4;
            if ((uint8_t)((struct class_1466c7160 *)(a1))->sub_14423d640() == 0) {
                ((struct class_1466c7160 *)(a1))->sub_14423d730();
                sub_144259a20(a1, v3);
            }
            if (__builtin_expect(!!((uint8_t)sub_144259bd0(a1, v3, &local_48, &local_49) == 0), 0)) {
                ((struct class_146396ed0 *)((struct class_146396ed0 *)((uint64_t)a1 + 624)))->vf16();
            } else {
                if (local_49 == 1 && a1->f0x34c_8 == 0) {
                    v5 = ((struct s_140005030_32 *)(*(ptr_u *)(a1->f0x60_64 + 24)));
                    if (v5 != NULL) {
                        sub_14423d7d0(((struct s_14423d7d0_0 *)(((char *)((void *)a1)) + 624)), v5->f0x0_32, v5->f0x4_32);
                    }
                }
                local_38 = local_48;
                sub_144259be0(a1, &local_38);
            }
        }
        v6 = (void *)a1->f0x330_64;
        if (v6 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 18))(v6)   != 0) {
                sub_14423d310(a1);
                a1->f0x44_8 = 0;
            }
        }
        a1->f0x34c_8 = 0;
        v2 = a1->f0x30_32;
    }
    if (v2 != 1) {
        return;
    }
    v7 = a1->f0x6c_32;
    if (v7 != 0) {
        v8 = ((uint64_t)v7 << 3) + ((uint64_t)v7 << 4);
        v9 = 0;
        v10 = 0;
        do {
            if (((uint8_t)v9 & 1) != 0) {
                v9 = (v9 & 0xffffffffffffff00) | 1;
            } else {
                v11 = ((char *)((void *)a1)) + v10;
                v9 = sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), *(uint32_u *)(((char *)(v11)) + 128), ((void *)(*(uint64_u *)(((char *)(v11)) + 120))));
            }
            v10 = v10 + 24;
        } while (v8 != v10);
        if ((uint8_t)v9 != 0) {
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

void sub_144259a20(struct class_1465bf140 *a1, struct s_144259a20_1 *a2)
{
    struct s_14425a770_1 *v1, *v2;
    uint64_t v3, v8, v12, v15;
    int8_t v4, v6, v7, v9, v11, v13, v14, v16, v17, v18;
    void *v5, *v10, *v19;

    v1 = (struct s_14425a770_1 *)a1->f0x3f0_64;
    v2 = (struct s_14425a770_1 *)sub_144259fa0();
    v3 = sub_144f820f0();
    v4 = (a1->f0x3f8_8 & 0xdf) | ((*(uint8_t *)(v3 + 826) << 3) & 0x20);
    a1->f0x3f8_8 = v4;
    v5 = (void *)(v3 + 827);
    v6 = (v4 & 0xbf) | ((*(uint8_t *)v5 << 2) & 0x40);
    a1->f0x3f8_8 = v6;
    v7 = (v6 & 0xef) | ((*(uint8_t *)v5 << 3) & 0x10);
    a1->f0x3f8_8 = v7;
    v8 = sub_144da10f0(a2->f0x9c_32);
    if (v8 == 0) {
        v9 = v7 & 0xf3;
    } else {
        v10 = (void *)(v8 + 288);
        v11 = (v7 & 0xfb) | (((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v10)), 133) != -1) << 2);
        a1->f0x3f8_8 = v11;
        v12 = sub_144e92640(((struct s_1404e0980_0 *)(v10)), 132);
        v13 = ((uint32_t)v12 != -1) << 3;
        v8 = (v12 & 0xffffffffffffff00) | v13;
        v9 = (v11 & 0xf7) | v13;
    }
    v14 = a1->f0x34c_8;
    a1->f0x3f8_8 = (~v14 & (v2 != v1)) | ((v9 & 0xfc) | (uint8_t)(((v8 & 0xffffffffffffff00) | v14) << 1));
    a1->f0x3f0_64 = (uint64_t)v2;
    sub_14425a5e0(a1, v2);
    ((void (*)(FD_ANYARGS))sub_14425a770)(a1, a2, a1->f0x3f0_64,   &v15);
    v16 = *(uint8_t *)(v3 + 828);
    if (v16 >= 64) {
        v17 = a1->f0x248_f32 >= 0.0f;
        v18 = v16 & 0x40;
        a1->f0x3f8_8 = (a1->f0x3f8_8 & 0x7f) | (uint8_t)(((v15 & 0xffffffffffffff00) | v18) << 1);
        if (v18 >> 6 != v17) {
            v19 = (void *)a1->f0x48_64;
            a1->f0x248_32 = *(uint32_u *)(((char *)(v19)) + ((uint64_t)(v18 == 0) << 2) + 52);
            sub_1441fa030(v18 != 0, *(uint32_u *)(((char *)(v19)) + 240)); return;
        }
    }
    return;
}

int8_t sub_144259bd0(struct class_1465bf140 *a1, struct s_144259fd0_1 *a2, void *a3, void *a4)
{
    return sub_144259fd0(a1, a2, a3, a4);
}

void sub_144259be0(struct class_1465bf140 *a1, void *a2)
{
    uint128_t v1, v9, v14, v16, v17, v18, v19, v20, v21, v33, v34, v35;
    void *v2, *v12, *v13;
    uint8_t v3, v4, v5, v15, v22, v23, v24, v27;
    uint64_t v6, v31, v37, v38, v40, v43, v44, v45;
    uint32_t v7, v10, v26, v39, v42;
    struct s_144259be0_33 *v8;
    struct class_146647160 *v11;
    struct s_144259be0_34 *v25;
    struct s_144259be0_35 *v28;
    struct s_144259be0_36 *v29;
    struct s_144259be0_37 *v30;
    float v32;
    struct s_144259be0_38 *v36;
    struct s_144259be0_39 *v41;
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
    v11 = (struct class_146647160 *)a1->f0x48_64;
    if (v11->f0xf5_8 == 1) {
        v12 = (void *)a1->f0x328_64;
        if (v12 != NULL) {
            v6 = VCALL(v12, 11)(v12, v11);
            if ((uint8_t)v6 == 0) {
                v11 = (struct class_146647160 *)a1->f0x48_64;
            } else {
                v13 = (void *)a1->f0x328_64;
                v6 = VCALL(v13, 13)(v13);
                v11 = (struct class_146647160 *)a1->f0x48_64;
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
    v25 = (struct s_144259be0_34 *)sub_144259fa0();
    if (v25 == NULL) {
        return;
    }
    v26 = v25->f0x9c_32;
    v27 = v25->f0x30_8;
    v28 = (struct s_144259be0_35 *)sub_1450bb780(v26);
    if (v27 == 3) {
        v29 = (struct s_144259be0_36 *)sub_144dd7540(v26);
        if (v29 != NULL) {
            v30 = (struct s_144259be0_37 *)v29->f0x898_64;
            if (v30 != NULL) {
                v28 = (struct s_144259be0_35 *)sub_1450bb780(v30->f0x9c_32);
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
            v36 = (struct s_144259be0_38 *)sub_1450021b0(v28->f0x688_64);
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

void *sub_144259fa0(void)
{
    void *v1;

    v1 = *(ptr_u *)(((char *)(sub_145073c10())) + 2656);
    if (v1 == NULL) {
        v1 = *(ptr_u *)(sub_144f820f0() + 472);
    }
    return v1;
}

int8_t sub_144259fd0(struct class_1465bf140 *a1, struct s_144259fd0_1 *a2, void *a3, void *a4)
{
    void *v1;
    struct class_146647160 *v2;
    uint8_t v3;
    uint64_t v4, v5, v6, v7, v13;
    float v8, v27, v42, v65;
    uint128_t v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v66, v67, v68,
        v69, v70, v71, v72, v73, v74;

    *(uint8_t *)a4 = 0;
    if (sub_144da6540(a2->f0x9c_32) == 0) {
        return 0;
    }
    v1 = (void *)a1->f0x3f0_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct class_146647160 *)a1->f0x48_64;
    v3 = a1->f0x3f8_8;
    v4 = sub_14425a5d0(v2, v3);
    if (__builtin_expect(!!((v3 & 4) != 0), 1)) {
        v5 = 372;
        v6 = v5 + (uint64_t)v2;
    } else if ((v3 & 0x20) != 0) {
        v7 = 376;
        v6 = v7 + (uint64_t)v2;
    } else {
        v6 = (uint64_t)v2 + 368;
    }
    v8 = *(float_u *)v6;
    if ((uint8_t)v4 == 0) {
        v9 = *(uint128_t *)(((char *)(v1)) + 112);
        if (__builtin_expect(!!(v2->f0x17c_8 == 1 && (a1->f0x3f9_8 & 1) != 0), 0)) {
            v10 = *(uint128_t *)(((char *)((void *)a1)) + 848);
            v11 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v12 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v11, v11), v10));
            v13 = v_truncsats32to16x4(v_ftosi_rtz32x4(v12));
            v9 = v_shuffle32x4(v_shuffle32x4(v10, v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), v10), 4, 5, 2, 3), ((uint128_t)v13 << 64) | v13, 0, 1, 2, 4);
        }
        v14 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(*(uint128_t *)(((char *)((void *)a1)) + 928), (uint128_t)as_u32(f32_max_x86(a1->f0x3a8_f32, v8)), 0, 1, 4, 3), v9), v9, 0, 1, 2, 7);
        v15 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v16 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v15, v15);
        v17 = v_fround_rtz32x4(v_fmul32x4(v16, v14));
        v18 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v17));
        v19 = v_shuffle32x4(v_shuffle32x4(v14, v_fmuladd32x4(v_fneg32x4(v17), u128(0x4200000042000000, 0x4200000042000000), v14), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v14), 0, 1, 2, 7);
        v20 = v_shuffle32x4(*(uint128_t *)(((char *)((void *)a2)) + 112), v_shuffle32x4(v14, v14, 2, 2, 6, 6), 0, 1, 6, 3);
        v21 = v_shuffle32x4(v_fsub32x4(v19, v20), v_sub16x8(v19, v20), 0, 1, 2, 7);
        v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v23 = v_fmuladd32x4(v_shuffle64x2(v22, v22, 1, 3), 0x4200000042000000, v21);
        v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = v2->f0x154_f32;
        if (v27 * v27 > as_f32((uint32_t)v26)) {
            v28 = *(uint128_t *)(((char *)((void *)a2)) + 80);
            v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = rsqrtps(v31);
            v33 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32);
            v34 = *(uint128_t *)(((char *)(v1)) + 80);
            v35 = v_fmul32x4(v33, v28);
            v36 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = rsqrtps(v38);
            v40 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v34, v35), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39)), 0, 0, 1, 2, 7);
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            if (!(1e-6f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7))))) {
                v35 = v_fmuladd32x4(v_fneg32x4(v33), v28, u128(0x8000000080000000, 0x8000000080000000));
            }
            v42 = as_f32(rsqrtss((uint32_t)v26));
            v43 = (uint128_t)as_u32(v27 - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v26)) & as_u32(f32_fma(f32_fma(v42 * v42 * as_f32((uint32_t)v26), -0.5f, 0.5f), v42, v42) * as_f32((uint32_t)v26))));
            v44 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v35), v_shuffle32x4(v43, v43, 0, 0, 0, 0), v20), v20, 0, 1, 2, 7);
            v45 = v_fround_rtz32x4(v_fmul32x4(v44, v16));
            v46 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v45));
            v47 = v_shuffle32x4(v_shuffle32x4(v44, v_fmuladd32x4(v45, u128(0xc2000000c2000000, 0xc2000000c2000000), v44), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v44), 0, 1, 2, 7);
            v48 = v_shuffle32x4(v_fsub32x4(v19, v47), v_sub16x8(v19, v47), 0, 1, 2, 7);
            v49 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v48, v48, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v23 = v_shuffle32x4(v_fmuladd32x4(v_shuffle64x2(v49, v49, 1, 3), 0x4200000042000000, v48), 0, 0, 1, 6, 3);
            v50 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
            v26 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        }
        v52 = rsqrtps(v26);
        v53 = v_shuffle32x4(v_fsub32x4(v20, v_fcmp_olt32x4(0, v26) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v23)), v20, 0, 1, 2, 7);
        v54 = v_fround_rtz32x4(v_fmul32x4(v53, v16));
        v55 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v54));
        v56 = v_shuffle32x4(v_shuffle32x4(v53, v_fmuladd32x4(v54, u128(0xc2000000c2000000, 0xc2000000c2000000), v53), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v53), 0, 1, 2, 7);
        v57 = v_shuffle32x4(v_fsub32x4(v19, v56), v_sub16x8(v19, v56), 0, 1, 2, 7);
        v58 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v57, v57, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v59 = v_shuffle32x4(v_fmuladd32x4(v_shuffle64x2(v58, v58, 1, 3), 0x4200000042000000, v57), 0, 0, 1, 6, 3);
        v60 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
        v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
        v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
        v63 = rsqrtps(v62);
        v64 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63);
        v65 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v62)) & as_u32(as_f32((uint32_t)v64) * as_f32((uint32_t)v62))) + -1.0f;
        if (v27 > v65) {
            v66 = (uint128_t)as_u32(v27 - v65);
            v67 = v_shuffle32x4(v_fmuladd32x4(v_fcmp_olt32x4(0, v62) & v_fmul32x4(v59, v64), v_shuffle32x4(v66, v66, 0, 0, 0, 0), v19), v19, 0, 1, 2, 7);
            v68 = v_fround_rtz32x4(v_fmul32x4(v67, v16));
            v69 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v68));
            v19 = v_shuffle32x4(v_shuffle32x4(v67, v_fmuladd32x4(v68, u128(0xc2000000c2000000, 0xc2000000c2000000), v67), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v67), 0, 1, 2, 7);
        }
        *(uint8_t *)a4 = v3 & 1;
    } else {
        v70 = *(uint128_t *)(((char *)(v1)) + 112);
        v71 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(*(uint128_t *)(((char *)((void *)a1)) + 928), (uint128_t)as_u32(f32_max_x86(a1->f0x3a8_f32, v8)), 0, 1, 4, 3), v70), v70, 0, 1, 2, 7);
        v72 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v73 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v72), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v72, v72), v71));
        v74 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v73));
        v19 = v_shuffle32x4(v_shuffle32x4(v71, v_fmuladd32x4(v_fneg32x4(v73), u128(0x4200000042000000, 0x4200000042000000), v71), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v71), 0, 1, 2, 7);
    }
    *(uint128_t *)a3 = v19;
    return 1;
}

int8_t sub_14425a5d0(struct class_146647160 *a1, uint8_t a2)
{
    return (a1->f0xc_32 == 1) & ((a2 & 0x20) >> 5);
}

void sub_14425a5e0(struct class_1465bf140 *a1, void *a2)
{
    struct class_146647160 *v1;
    uint128_t v2, v3, v4, v6, v13, v14, v15;
    void *v5, *v12;
    float v7, v8, v9, v10, v11;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct class_146647160 *)a1->f0x48_64;
    if (v1->f0x17c_8 != 1) {
        return;
    }
    v2 = *(uint128_t *)(((char *)(a2)) + 112);
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    if ((a1->f0x3f9_8 & 1) == 0) {
        *(uint128_t *)(((char *)((void *)a1)) + 880) = v4;
    } else {
        v5 = ((char *)((void *)a1)) + 848;
        v6 = *(uint128_t *)v5;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v6, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), u128(0x4880000046a8c000, 0x4880000048800000)) & v_fcmp_ole32x4(u128(0x4880000046a8c000, 0x4880000048800000), v_fadd32x4(v6, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) {
            v7 = v1->f0x164_f32;
            v8 = *(float_u *)&g_14a958364;
            *(uint128_t *)(((char *)((void *)a1)) + 880) = v4;
            a1->f0x390_f32 = v7;
            a1->f0x394_32 = 0x3f800000;
            if (!(1e-6f >= f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7))) {
                v9 = f32_fma(v8 * v7, 2.0f, 1.0f);
                v10 = v7 * v7 * v8;
                v11 = v10 * v8;
                v12 = ((char *)((void *)a1)) + 864;
                v13 = *(uint128_t *)v12;
                v14 = (uint128_t)as_u32(1.0f / (v9 + v11));
                v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
                *(uint128_t *)v5 = v_fmul32x4(v_fmuladd32x4(v13, v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v8), 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0), v4))), v15);
                *(uint128_t *)v12 = v_fmul32x4(v_fmuladd32x4(v_fsub32x4(v4, v6), v_shuffle32x4((uint128_t)as_u32(v10), (uint128_t)as_u32(v10), 0, 0, 0, 0), v13), v15);
                return;
            }
        } else {
            *(uint128_t *)(((char *)((void *)a1)) + 880) = v4;
        }
    }
    *(uint128_t *)(((char *)((void *)a1)) + 848) = v4;
    *(uint128_t *)(((char *)((void *)a1)) + 864) = *(uint128_t *)(((char *)((void *)a1)) + 896);
    return;
}

void sub_14425a770(struct class_1465bf140 *a1, struct s_14425a770_1 *a2, struct s_14425a770_1 *a3)
{
    uint8_t v1, v3, v8, v13, v25;
    float v2, v21, v34, v40, v41, v42;
    uint128_t v4, v5, v6, v11, v17, v18, v19, v20, v27, v28, v29, v30, v31, v32, v33, v35, v37, v39, v43,
        v44;
    struct class_146647160 *v7, *v23;
    uint32_t v9, v12, v15, v24, v26;
    uint64_t v10, v16;
    struct s_14425a770_32 *v14;
    struct s_14425a770_34 *v22;
    void *v36, *v38;
    uint8_t local_e9;
    uint8_t local_e8[80];
    uint128_t local_98;

    v1 = a1->f0x34c_8;
    if (v1 != 0) {
        v2 = 0.0f;
    } else {
        v2 = *(float_u *)(a1->f0x48_64 + 344);
    }
    v3 = a1->f0x3f9_8 & 0xfe;
    a1->f0x3f9_8 = v3;
    if (__builtin_expect(!!(a3 == NULL), 0)) {
        v4 = 0;
        v5 = 0;
        v2 = *(float_u *)(a1->f0x48_64 + 356);
    } else if (a3->f0x30_8 != 3) {
        v4 = 0;
        v5 = 0;
        v2 = *(float_u *)(a1->f0x48_64 + 356);
    } else {
        v6 = *(uint128_t *)(((char *)((void *)a3)) + 112);
        v7 = (struct class_146647160 *)a1->f0x48_64;
        v8 = a1->f0x3f8_8;
        v9 = *(uint32_u *)(((uint8_t)sub_14425a5d0(v7, v8) != 0 ? (uint64_t)a2 : (uint64_t)a3) + 156);
        v10 = ((int32_t (*)(FD_ANYARGS))sub_144f988c0)(v9,   &v11);
        local_e9 = v10;
        a1->f0x3f9_8 = v3 | (uint8_t)v10;
        v12 = a3->f0x9c_32;
        v13 = ((uint8_t)v10 ^ 1) | v7->f0x17c_8;
        v14 = (struct s_14425a770_32 *)sub_144eda700(v12);
        if (((v14 == NULL) | ((v8 & 0x10) >> 4)) != 0) {
            v5 = 0;
        } else {
            v15 = v14->f0x10888_32;
            if (v15 == 0xb30d6732 || v15 == 0xa15ac3cd) {
                v5 = v_shuffle32x4(v11, (uint128_t)v7->f0x16c_32, -1, -1, 4, -1);
            } else {
                v5 = 0;
            }
        }
        v16 = ((uint64_t)(((char *)(sub_144fa1050(v12))) + 8));
        if ((uint8_t)sub_1439ac630(*(uint64_u *)v16, v7->f0x150_32, local_e8) == 0) {
            if (__builtin_expect(!!((uint8_t)sub_1439ac630(*(uint64_u *)v16, 0x34c53e77, local_e8) == 0), 0)) {
                v4 = 0;
                goto L_b12;
            }
        }
        v17 = *(uint128_t *)local_e8;
        *(uint128_t *)&local_e8[64] = v_sub16x8(v17, v6);
        v18 = v_shuffle32x4(v_fsub32x4(v17, v6), *(uint128_u *)&local_e8[64], 0, 1, 2, 7);
        v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v4 = v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v18);
        v20 = sub_14425abe0(((struct s_1402d07b0_32 *)(a2->f0x20_64)), a2->f0x9c_32, ((struct s_1402d07b0_32 *)(a3->f0x20_64)), a3->f0x9c_32);
        v21 = as_f32((uint32_t)v_shuffle64x2(v4, v4, 1, 2));
        if (__builtin_expect(!!(v21 > 1e-6f), 1)) {
            v4 = v_shuffle32x4(v4, insert128(v20, as_u32(f32_max_x86(f32_fma(as_f32((uint32_t)v20), *(float_u *)(a1->f0x48_64 + 360), v21), 0.0f)), 0, 32), 0, 1, 4, 3);
        }
    L_b12:
        if ((v13 | v1) != 1) {
            return;
        }
        if (__builtin_expect(!!(local_e9 != 0), 0)) {
            v2 = *(float_u *)(a1->f0x48_64 + 356);
        } else if ((a1->f0x3f8_8 & 0x74) != 0) {
            v22 = (struct s_14425a770_34 *)sub_144fa1050(a2->f0x9c_32);
            if ((uint8_t)sub_1439ac630(v22->f0x8_64, *(uint32_u *)(a1->f0x48_64 + 336), local_e8) != 0) {
                v23 = (struct class_146647160 *)a1->f0x48_64;
                if ((uint8_t)sub_14425a5d0(v23, a1->f0x3f8_8) == 0) {
                    if (v23->f0xc_32 != 2) {
                        v24 = a3->f0x9c_32;
                        v25 = (uint8_t)sub_144e72530(v24);
                        v26 = *(uint32_u *)(v25 == 0 ? (uint64_t)&v23->f0x150_32 : (uint64_t)&g_1465ba520);
                        if ((uint8_t)sub_1439ac630(*(uint64_u *)(((char *)(sub_144fa1050(v24))) + 8), v26, &local_98) != 0) {
                            v27 = local_98;
                            if (v25 == 0) {
                                v28 = *(uint32_u *)&local_e8[8];
                                *(uint128_t *)&local_e8[48] = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
                                v27 = v_shuffle32x4(v27, *(uint128_u *)&local_e8[48], 0, 1, 6, 3);
                            }
                            *(uint128_t *)&local_e8[32] = v_sub16x8(v27, v6);
                            v29 = v_shuffle32x4(v_fsub32x4(v27, v6), *(uint128_u *)&local_e8[32], 0, 1, 2, 7);
                            v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v4 = v_fmuladd32x4(v_shuffle64x2(v30, v30, 1, 3), 0x4200000042000000, v29);
                        }
                        v2 = *(float_u *)(a1->f0x48_64 + 352);
                    }
                } else {
                    v31 = *(uint128_t *)local_e8;
                    *(uint128_t *)&local_e8[16] = v_sub16x8(v31, v6);
                    v32 = v_shuffle32x4(v_fsub32x4(v31, v6), *(uint128_u *)&local_e8[16], 0, 1, 2, 7);
                    v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, v32, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v4 = v_fmuladd32x4(v_shuffle64x2(v33, v33, 1, 3), 0x4200000042000000, v32);
                    v2 = v23->f0x15c_f32;
                }
            }
        }
    }
    v34 = *(float_u *)&g_14a958364;
    v35 = v_fadd32x4(v4, v5);
    *(uint128_t *)(((char *)((void *)a1)) + 960) = v35;
    a1->f0x3e0_f32 = v2;
    a1->f0x3e4_32 = 0x3f800000;
    if (1e-6f >= f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2)) {
        *(uint128_t *)(((char *)((void *)a1)) + 928) = v35;
        *(uint128_t *)(((char *)((void *)a1)) + 944) = *(uint128_t *)(((char *)((void *)a1)) + 976);
        return;
    }
    v36 = ((char *)((void *)a1)) + 928;
    v37 = *(uint128_t *)v36;
    v38 = ((char *)((void *)a1)) + 944;
    v39 = *(uint128_t *)v38;
    v40 = f32_fma(v34 * v2, 2.0f, 1.0f);
    v41 = v2 * v2 * v34;
    v42 = v41 * v34;
    v43 = (uint128_t)as_u32(1.0f / (v40 + v42));
    v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
    *(uint128_t *)v36 = v_fmul32x4(v_fmuladd32x4(v39, v_shuffle32x4((uint128_t)as_u32(v34), (uint128_t)as_u32(v34), 0, 0, 0, 0), v_fmuladd32x4(v37, v_shuffle32x4((uint128_t)as_u32(v40), (uint128_t)as_u32(v40), 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v42), (uint128_t)as_u32(v42), 0, 0, 0, 0), v35))), v44);
    *(uint128_t *)v38 = v_fmul32x4(v_fmuladd32x4(v_fsub32x4(v35, v37), v_shuffle32x4((uint128_t)as_u32(v41), (uint128_t)as_u32(v41), 0, 0, 0, 0), v39), v44);
    return;
}

float sub_14425abe0(struct s_14425abe0_0 *a1, uint32_t a2, struct s_14425abe0_2 *a3, uint32_t a4)
{
    uint32_t v1;
    uint128_t v2, v3;

    if (((a3 == NULL) | (a1 == NULL)) != 0) {
        v1 = 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_140bb8040)(a2,   &v2);
        ((void (*)(FD_ANYARGS))sub_140bb8040)(a4,   &v3);
        v1 = as_u32(f32_fma(as_f32((uint32_t)v2), a1->f0x48_f32 - a1->f0x38_f32, (a3->f0x38_f32 - a3->f0x48_f32) * as_f32((uint32_t)v3)));
    }
    return as_f32(v1);
}

void sub_14425ac50(struct class_1465bf140 *a1)
{
    void *v1, *v19, *v26, *v27, *v36, *v41, *v54;
    struct s_144259fd0_1 *v2, *v46;
    uint128_t v3;
    struct s_14425ac50_32 *v4;
    struct class_146647160 *v5, *v12, *v34;
    uint32_t v6, v10, v21, v23, v24, v29, v31, v32, v44, v47, v48, v50;
    uint8_t v7, v8, v9, v11, v13, v14, v15, v16, v17, v18, v37, v39;
    uint64_t v20, v22, v25, v28, v30, v33, v38, v40, v43, v45, v49, v51;
    struct s_14425ac50_34 *v35;
    bool v42;
    struct s_14425ac50_35 *v52;
    struct s_14425ac50_33 *v53, *v55;
    uint8_t local_4a;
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
    v2 = (struct s_144259fd0_1 *)sub_14520d610();
    if (v2 == NULL) {
        return;
    }
    sub_14425b2a0(a1);
    sub_1453e9f50();
    v3 = *(uint128_t *)&g_1498c13b0;
    local_49 = 0;
    local_48 = v3;
    if ((uint8_t)sub_144259bd0(a1, v2, &local_48, &local_49) == 0) {
        return;
    }
    a1->f0x30_32 = 0;
    a1->f0x34c_8 = 1;
    v4 = (struct s_14425ac50_32 *)sub_144f820f0();
    v5 = (struct class_146647160 *)a1->f0x48_64;
    v7 = (v4->f0x33a_8 & 6) == 0;
    v6 = v5->f0xf0_32;
    a1->f0xc8_32 = v6;
    a1->f0x1b8_32 = v6;
    a1->f0x218_32 = v6;
    v8 = (a1->f0x1a4_8 & 0xf7) | (v5->f0xf4_8 << 3);
    a1->f0x1a4_8 = v8;
    a1->f0x228_32 = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 240) = *(uint128_t *)(((char *)((void *)v5)) + 80);
    *(uint128_t *)(((char *)((void *)a1)) + 256) = *(uint128_t *)(((char *)((void *)v5)) + 96);
    v9 = (a1->f0x1a5_8 & 0xfb) | (v5->f0x96_8 << 2);
    a1->f0x1a5_8 = v9;
    *(uint128_t *)(((char *)((void *)a1)) + 272) = *(uint128_t *)(((char *)((void *)v5)) + 160);
    *(uint128_t *)(((char *)((void *)a1)) + 288) = *(uint128_t *)(((char *)((void *)v5)) + 176);
    *(uint128_t *)(((char *)((void *)a1)) + 336) = *(uint128_t *)(((char *)((void *)v5)) + 112);
    *(uint128_t *)(((char *)((void *)a1)) + 304) = *(uint128_t *)(((char *)((void *)v5)) + 256);
    *(uint128_t *)(((char *)((void *)a1)) + 320) = *(uint128_t *)(((char *)((void *)v5)) + 272);
    a1->f0x198_32 = v5->f0x140_32;
    a1->f0x19c_32 = v5->f0x120_32;
    v10 = v5->f0x138_32;
    v11 = (v8 & 0xfb) | ((v7 & v5->f0x92_8) << 2);
    a1->f0x1a0_32 = v10;
    a1->f0x1a4_8 = v11;
    a1->f0x178_32 = v5->f0x80_32;
    a1->f0x17c_32 = v5->f0x84_32;
    a1->f0x164_32 = v5->f0xc0_32;
    a1->f0x168_32 = v5->f0xc4_32;
    a1->f0x16c_32 = v5->f0xc8_32;
    a1->f0x170_32 = v5->f0xcc_32;
    a1->f0x174_32 = v5->f0xd0_32;
    a1->f0x180_32 = v5->f0x88_32;
    v12 = (struct class_146647160 *)a1->f0x48_64;
    v13 = (v11 & 0xfe) | v12->f0x90_8;
    a1->f0x1a4_8 = v13;
    v14 = (v13 & 0xfd) | (v12->f0x91_8 << 1);
    a1->f0x1a4_8 = v14;
    v15 = (v14 & 0xdf) | (v12->f0x93_8 << 5);
    a1->f0x1a4_8 = v15;
    v16 = (v15 & 0xbf) | (v12->f0x94_8 << 6);
    a1->f0x1a4_8 = v16;
    a1->f0x1a4_8 = (v16 & 0x7f) | (v12->f0x95_8 << 7);
    a1->f0x188_32 = v12->f0x8c_32;
    v17 = (a1->f0x1a5_8 & 0xfe) | v12->f0xe0_8;
    a1->f0x1a5_8 = v17;
    a1->f0x18c_32 = v12->f0xe4_32;
    a1->f0x190_32 = v12->f0xe8_32;
    a1->f0x194_32 = v12->f0xec_32;
    v18 = v12->f0x13c_8 << 3;
    a1->f0x1a5_8 = (v17 & 0xf7) | v18;
    a1->f0x160_32 = v12->f0x148_32;
    v19 = (void *)a1->f0x328_64;
    if (v19 == NULL) {
        v20 = VCALL(v1, 1)(v1, v18, v10, v9);
        a1->f0x328_64 = v20;
        v21 = a1->f0x14_32;
        if (v21 != a1->f0x10_32) {
            v22 = v21;
            v2 = (struct s_144259fd0_1 *)a1->f0x18_64;
        } else {
            v23 = (v21 > 1 ? v21 >> 1 : 1) + v21;
            v2 = (struct s_144259fd0_1 *)sub_144d9c140(8, (uint64_t)v23 << 3);
            v24 = a1->f0x14_32;
            if (v24 != 0) {
                memcpy(v2, ((void *)(a1->f0x18_64)), (uint64_t)v24 << 3);
            }
            v25 = a1->f0x18_64;
            if (v25 != 0) {
                sub_144d9c130(v25);
            }
            a1->f0x18_64 = (uint64_t)v2;
            a1->f0x10_32 = v23;
            v22 = a1->f0x14_32;
            v20 = a1->f0x328_64;
        }
        a1->f0x14_32 = v22 + 1;
        *(uint64_u *)(((char *)((void *)v2)) + ((uint64_t)(uint32_t)v22 << 3)) = v20;
        sub_145593570(((struct s_145593570_0 *)(a1->f0x58_64 + 488)), ((void *)(a1->f0x328_64)));
        v19 = (void *)a1->f0x328_64;
    }
    VCALL(v19, 21)(v19);
    v26 = (void *)a1->f0x328_64;
    VCALL(v26, 2)(v26);
    local_38 = local_48;
    sub_144259be0(a1, &local_38);
    v27 = (void *)a1->f0x330_64;
    if (v27 == NULL) {
        v28 = VCALL(v1, 1)(v1);
        a1->f0x330_64 = v28;
        v29 = a1->f0x14_32;
        if (v29 != a1->f0x10_32) {
            v30 = v29;
            v2 = (struct s_144259fd0_1 *)a1->f0x18_64;
        } else {
            v31 = (v29 > 1 ? v29 >> 1 : 1) + v29;
            v2 = (struct s_144259fd0_1 *)sub_144d9c140(8, (uint64_t)v31 << 3);
            v32 = a1->f0x14_32;
            if (v32 != 0) {
                memcpy(v2, ((void *)(a1->f0x18_64)), (uint64_t)v32 << 3);
            }
            v33 = a1->f0x18_64;
            if (v33 != 0) {
                sub_144d9c130(v33);
            }
            a1->f0x18_64 = (uint64_t)v2;
            a1->f0x10_32 = v31;
            v30 = a1->f0x14_32;
            v28 = a1->f0x330_64;
        }
        a1->f0x14_32 = v30 + 1;
        *(uint64_u *)(((char *)((void *)v2)) + ((uint64_t)(uint32_t)v30 << 3)) = v28;
        sub_145593570(((struct s_145593570_0 *)(a1->f0x58_64 + 488)), ((void *)(a1->f0x330_64)));
        v27 = (void *)a1->f0x330_64;
    }
    VCALL(v27, 2)(v27);
    v34 = (struct class_146647160 *)a1->f0x48_64;
    if (__builtin_expect(!!(v34->f0x30_8 != 1), 0)) {
        if (v34->f0x31_8 == 1) {
            v35 = (struct s_14425ac50_34 *)sub_140350420();
            v36 = (void *)v35->f0x20_64;
            if (v36 == NULL) {
                v37 = v35->f0x50_8;
                local_4a = v37;
                v38 = (uint64_t)&local_4a;
                v39 = v37;
            } else {
                v40 = VCALL(v36, 8)(v36);
                local_4a = v40;
                v38 = (uint64_t)&local_4a;
                v39 = v40;
            }
            sub_14425b4f0(a1, ((void *)(v38)));
            if (v39 == 0) {
                ((struct class_1466c7160 *)(a1))->sub_14423e480(v1);
            }
        }
    } else {
        v41 = (void *)a1->f0x338_64;
        v42 = v41 != NULL;
        if (!v42) {
            v43 = VCALL(v1, 1)(v1, __noarg, v41);
            a1->f0x338_64 = v43;
            v44 = a1->f0x14_32;
            if (v44 != a1->f0x10_32) {
                v45 = v44;
                v46 = (struct s_144259fd0_1 *)a1->f0x18_64;
            } else {
                v47 = (v44 > 1 ? v44 >> 1 : 1) + v44;
                v46 = (struct s_144259fd0_1 *)sub_144d9c140(8, (uint64_t)v47 << 3);
                v48 = a1->f0x14_32;
                if (v48 != 0) {
                    memcpy(v46, ((void *)(a1->f0x18_64)), (uint64_t)v48 << 3);
                }
                v49 = a1->f0x18_64;
                if (v49 != 0) {
                    sub_144d9c130(v49);
                }
                a1->f0x18_64 = (uint64_t)v46;
                a1->f0x10_32 = v47;
                v45 = a1->f0x14_32;
                v43 = a1->f0x338_64;
            }
            a1->f0x14_32 = v45 + 1;
            *(uint64_u *)(((char *)((void *)v46)) + ((uint64_t)(uint32_t)v45 << 3)) = v43;
            sub_145593570(((struct s_145593570_0 *)(a1->f0x58_64 + 488)), ((void *)(a1->f0x338_64)));
            v41 = (void *)a1->f0x338_64;
        }
        sub_14425b340(a1, &local_48, v41, v42);
    }
    v50 = a1->f0x6c_32;
    if (v50 != 0) {
        v51 = (uint64_t)a1 + (uint64_t)v50 * 24 + 112;
        v52 = ((struct s_14423dcd0_35 *)(((char *)((void *)a1)) + 112));
        do {
            v53 = (struct s_14425ac50_33 *)a1->f0x58_64;
            sub_140bd14b0(v53->f0x1dc_32, ((void *)(v53->f0x1e0_64)), v52->f0x10_32, ((void *)(v52->f0x8_64)), *(uint64_u *)v52->f0x0_64);
            v52 = ((struct s_14423dcd0_35 *)(((char *)((void *)v52)) + 24));
        } while ((uint64_t)v52 != v51);
    }
    v54 = (void *)((struct class_1466c7160 *)(a1))->sub_144230730(((char *)((void *)a1)) + 656);
    v55 = (struct s_14425ac50_33 *)a1->f0x58_64;
    sub_140bd14b0(v55->f0x1dc_32, ((void *)(v55->f0x1e0_64)), 59, ((char *)((void *)a1)) + 480, ((uint64_t)(v54)));
    return;
}

void sub_14425b2a0(struct class_1465bf140 *a1)
{
    uint64_t v1, v8;
    void *v2, *v7;
    uint128_t v3, v4, v5;
    struct s_14425b2a0_32 *v6;

    v1 = ((uint64_t)(sub_144259fa0()));
    a1->f0x3f0_64 = v1;
    if (v1 == 0) {
        sub_1453e9f50();
        v2 = (void *)&g_1498c13b0;
    } else {
        v2 = (void *)(v1 + 112);
    }
    v3 = *(uint128_t *)v2;
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
    *(uint128_t *)(((char *)((void *)a1)) + 880) = v5;
    *(uint128_t *)(((char *)((void *)a1)) + 848) = v5;
    *(uint128_t *)(((char *)((void *)a1)) + 864) = *(uint128_t *)(((char *)((void *)a1)) + 896);
    v6 = (struct s_14425b2a0_32 *)sub_140350420();
    v7 = (void *)v6->f0x20_64;
    if (v7 == NULL) {
        v8 = ((uint64_t)v6 & 0xffffffffffffff00) | v6->f0x50_8;
    } else {
        v8 = VCALL(v7, 8)(v7);
    }
    a1->f0x3f8_8 = (a1->f0x3f8_8 & 0x7f) | ((uint8_t)v8 << 7);
    return;
}

void sub_14425b340(struct class_1465bf140 *a1, void *a2, void *a3, uint8_t a4)
{
    uint32_t v1;
    struct s_14425b340_32 *v2, *v3, *v29;
    uint128_t v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v21;
    struct class_146647160 *v8, *v27;
    bool v18, v25;
    uint8_t v19, v20, v24, v26;
    float v22, v23;
    void *v28;
    uint8_t local_39[17];

    if (__builtin_expect(!!(a4 != 0), 0)) {
        return;
    }
    v1 = *(uint32_u *)(a1->f0x48_64 + 12);
    if (v1 != 1) {
        if (v1 != 3) {
            return;
        }
        v2 = (struct s_14425b340_32 *)a1->f0x58_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2, 0x1f13c983)   == 0) {
            return;
        }
    }
    v3 = (struct s_14425b340_32 *)a1->f0x58_64;
    v4 = *(uint128_t *)(((char *)(sub_141144c00(((struct s_1405cb100_0 *)(((char *)((void *)v3)) + 408))))) + 64);
    v5 = *(uint128_t *)a2;
    v6 = *(uint128_t *)((v3->f0x29c_8 & 2) != 0 ? (uint64_t)v3 + 208 : (uint64_t)v3 + 32);
    *(uint128_t *)&local_39[1] = v_sub16x8(v5, v4);
    v7 = v_shuffle32x4(v_fsub32x4(v5, v4), *(uint128_u *)&local_39[1], 0, 1, 2, 7);
    v8 = (struct class_146647160 *)a1->f0x48_64;
    v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v10 = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v7);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v13) & v_fmul32x4(v10, rsqrtps(v13)), v6), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    if (v8->f0x40_8 == 0) {
        v17 = 0;
        v18 = !(as_f32((uint32_t)v16) > v8->f0x3c_f32);
        v19 = !v18;
        *(uint8_t *)local_39 = v19;
        v20 = v19;
    } else {
        v21 = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
        v22 = f32_max_x86(as_f32((uint32_t)v21), as_f32((uint32_t)v16));
        v17 = insert128(v21, as_u32(v22), 0, 32);
        v23 = v8->f0x3c_f32;
        v24 = as_f32((uint32_t)v16) > v23;
        v20 = v24;
        *(uint8_t *)local_39 = v24;
        if (!(v22 > v23)) {
            return;
        }
        if ((int8_t)a1->f0x3f8_8 <= -1) {
            v25 = !(as_f32((uint32_t)v16) > as_f32(as_u32(v23) ^ 0x80000000));
            v26 = !v25;
            *(uint8_t *)local_39 = v26;
            v20 = v26;
        }
    }
    sub_14425b4f0(a1, local_39);
    v27 = (struct class_146647160 *)a1->f0x48_64;
    v28 = ((char *)((void *)a1)) + 560;
    a1->f0x248_32 = *(uint32_u *)(((char *)((void *)v27)) + ((uint64_t)(v20 ^ 1) << 2) + 52);
    a1->f0x238_32 = v27->f0xf0_32;
    VCALL(a3, 2)(a3, __noarg, __noarg, v17);
    v29 = (struct s_14425b340_32 *)a1->f0x58_64;
    sub_140bd14b0(v29->f0x1dc_32, ((void *)(v29->f0x1e0_64)), 97, v28, ((uint64_t)(a3)));
    return;
}

void sub_14425b4f0(struct class_1465bf140 *a1, void *a2)
{
    if ((uint8_t)sub_144a24f60() == 0 || a1->f0x34c_8 == 1) {
        sub_1441fa030(*(uint8_t *)a2, *(uint32_u *)(a1->f0x48_64 + 240));
        a1->f0x3f8_8 = (a1->f0x3f8_8 & 0x7f) | (*(uint8_t *)a2 << 7);
    }
    return;
}

void class_1465bf140::deleting_dtor()
{
    uint32_t v1, v3, v4, v5, v12;
    void *v2, *v9, *v11;
    uint64_t v6, v7, v8, v10, v15, v16;
    bool v13;
    struct s_1452e2b10_0 *v14;

    this->vt = ((struct class_1465bf140_vtbl *)((void *)&g_1465bf140));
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

struct class_1465bf140 *class_1465bf140::deleting_dtor_2(uint32_t a2)
{
    struct s_14425b6c0_32 *v1;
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
