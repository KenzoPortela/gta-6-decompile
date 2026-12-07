#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144249030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/scene/scene_140742b00.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_140aec130.h"
#include "americas/src/sub_story/game/task/ai_140bd14b0.h"
#include "americas/src/sub_story/game/network/network_140c2e1d0.h"
#include "americas/src/sub_story/game/weapons/weapons_140d9bc20.h"
#include "americas/src/sub_story/game/renderer/renderer_140e075a0.h"
#include "americas/src/sub_story/game/network/network_140e146d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4dbe0.h"
#include "americas/src/sub_story/game/task/ai_140ed8fb0.h"
#include "americas/src/sub_story/game/script/script_140fee590.h"
#include "americas/src/sub_story/game/control/control_141035960.h"
#include "americas/src/sub_story/game/physics/physics_14123ecb0.h"
#include "americas/src/sub_story/game/network/network_14123ece0.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/stats/stats_141484fb0.h"
#include "americas/src/sub_story/game/audio/audio_1419a1760.h"
#include "americas/src/sub_story/game/text/text_141bfd1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144201b70.h"
#include "americas/src/sub_story/game/weapons/weapons_144217000.h"
#include "americas/src/sub_story/game/weapons/weapons_144217460.h"
#include "americas/src/sub_story/game/weapons/weapons_144227a00.h"
#include "americas/src/sub_story/game/weapons/weapons_14423b7e0.h"
#include "americas/src/sub_story/game/scene/scene_144a1e5f0.h"
#include "americas/src/sub_story/game/scene/scene_144a21e40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/weapons/weapons_144fce550.h"
#include "americas/src/sub_story/game/weapons/weapons_145014060.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/peds/peds_145162240.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cd980.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/scene/scene_1452a1570.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/camera/camera_1453ab2d0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/network/network_145454f10.h"
#include "americas/src/sub_story/game/control/control_14548f140.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"
#include "americas/src/sub_story/game/camera/camera_145747270.h"
#include "americas/src/sub_story/game/scene/scene_145bd8fe0.h"

struct class_1465b9fe0 *class_1465b9fe0::deleting_dtor(uint32_t a2)
{
    struct s_144249030_32 *v1;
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

void class_1465bec70::vf5()
{
    this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        sub_14424af00(this);
        this->f0x44_8 = 1;
    }
    return;
}

uint64_t class_1465bec70::vf8()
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
            sub_1442493e0(this);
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

void class_1465bec70::vf9()
{
    sub_144249220(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

void sub_144249220(struct class_1465bec70 *a1)
{
    struct s_144249220_32 *v1, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v15;
    uint64_t v2, v3, v11, v12, v13;
    uint32_t v14;

    if (a1->f0x30_32 != 0) {
        return;
    }
    a1->f0x30_32 = 1;
    a1->f0x2c5_8 = 0;
    v1 = (struct s_144249220_32 *)a1->f0x58_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint64_u *)(a1->f0x48_64 + 24);
    if (v2 == 0) {
        v2 = a1->f0x60_64;
    }
    if (v2 != 0) {
        sub_14422eb50(((struct s_140007f80_0 *)(a1)));
        v1 = (struct s_144249220_32 *)a1->f0x58_64;
    }
    v3 = VCALL(v1, 1)(v1, 0x1f13c983);
    v4 = (struct s_144249220_32 *)a1->f0x58_64;
    if ((uint8_t)v3 == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4, 0xa2e92989)   == 0) {
            return;
        }
        v5 = (struct s_144249220_32 *)a1->f0x58_64;
        sub_14548f140(v5->f0x1dc_32, ((void *)(v5->f0x1e0_64)), 81, ((char *)((void *)a1)) + 208);
        v6 = (struct s_144249220_32 *)a1->f0x58_64;
        sub_14548f140(v6->f0x1dc_32, ((void *)(v6->f0x1e0_64)), 88, ((char *)((void *)a1)) + 240);
        v7 = (struct s_144249220_32 *)a1->f0x58_64;
        sub_14548f140(v7->f0x1dc_32, ((void *)(v7->f0x1e0_64)), 49, ((char *)((void *)a1)) + 272);
        v8 = (struct s_144249220_32 *)a1->f0x58_64;
        sub_14548f140(v8->f0x1dc_32, ((void *)(v8->f0x1e0_64)), 76, ((char *)((void *)a1)) + 304);
        v9 = (struct s_144249220_32 *)a1->f0x58_64;
        sub_14548f140(v9->f0x1dc_32, ((void *)(v9->f0x1e0_64)), 83, ((char *)((void *)a1)) + 352);
        v10 = (struct s_144249220_32 *)a1->f0x58_64;
        sub_14548f140(v10->f0x1dc_32, ((void *)(v10->f0x1e0_64)), 79, ((char *)((void *)a1)) + 400);
        v4 = (struct s_144249220_32 *)a1->f0x58_64;
        v11 = 432;
        v12 = 86;
        v13 = 144;
        v14 = 136;
    } else {
        v11 = 144;
        v12 = 62;
        v13 = 464;
        v14 = 107;
    }
    sub_14548f140(v4->f0x1dc_32, ((void *)(v4->f0x1e0_64)), v12, ((char *)((void *)a1)) + v11);
    v15 = (struct s_144249220_32 *)a1->f0x58_64;
    sub_14548f140(v15->f0x1dc_32, ((void *)(v15->f0x1e0_64)), v14, ((char *)((void *)a1)) + v13); return;
}

void sub_1442493e0(struct class_1465bec70 *a1)
{
    uint32_t v1, v60, v64, v73, v74, v78, v79;
    void *v2, *v3, *v10, *v12, *v13, *v15, *v16, *v17, *v54, *v57;
    struct s_1442493e0_32 *v4, *v6, *v11, *v14, *v30;
    uint64_t v5, v7, v8, v18, v19;
    struct class_1466470a0 *v9, *v31, *v56, *v61, *v65, *v76;
    uint128_t v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v44, v45, v47, v49, v51, v52, v53, v55, v66, v69, v77, v80;
    float v43, v46, v48, v50, v67, v68, v70, v71, v72;
    struct s_1442493e0_33 *v58, *v62;
    uint8_t v59, v63;
    struct s_1442493e0_34 *v75;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = a1->f0x30_32;
    if (v1 == 2) {
        return;
    }
    if (v1 != 0) {
        if (a1->f0x2c5_8 == 0) {
            v2 = (void *)a1->f0x68_64;
            if (v2 != NULL) {
                if (1e-6f > as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v2, 7))(v2))) {
                    sub_144249d00(a1, 0);
                } else {
                    v3 = (void *)a1->f0x68_64;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 22))(v3, 1e-6f)   != 0) {
                        sub_144249d00(a1, 0);
                    }
                }
            }
        }
        v4 = (struct s_1442493e0_32 *)a1->f0x58_64;
        v5 = VCALL(v4, 1)(v4, 0x1f13c983);
        v6 = (struct s_1442493e0_32 *)a1->f0x58_64;
        if ((uint8_t)v5 == 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 1))(v6, 0xa2e92989)   == 0) {
                return;
            }
            if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 81, ((char *)((void *)a1)) + 208) != 0) {
                return;
            }
            if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 88, ((char *)((void *)a1)) + 240) != 0) {
                return;
            }
            if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 49, ((char *)((void *)a1)) + 272) != 0) {
                return;
            }
            if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 76, ((char *)((void *)a1)) + 304) != 0) {
                return;
            }
            if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 83, ((char *)((void *)a1)) + 352) != 0) {
                return;
            }
            if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 79, ((char *)((void *)a1)) + 400) != 0) {
                return;
            }
            if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 86, ((char *)((void *)a1)) + 432) != 0) {
                return;
            }
            v7 = 144;
            v8 = 136;
        } else {
            if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(((char *)((void *)v6)) + 472)), 62, ((char *)((void *)a1)) + 144) != 0) {
                return;
            }
            v7 = 464;
            v8 = 107;
        }
        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), v8, ((char *)((void *)a1)) + v7) != 0 || a1->f0x30_32 != 1) {
            return;
        }
        v9 = (struct class_1466470a0 *)a1->f0x48_64;
        if (v9->f0x92_8 != 1) {
            a1->f0x30_32 = 2;
            return;
        }
        if (a1->f0x2c0_f32 >= 3.1415927f) {
            a1->f0x30_32 = 2;
            return;
        }
        if (a1->f0x2c6_8 == 0) {
            a1->f0x2c6_8 = 1;
            v10 = (void *)v9->f0x18_64;
            if (v10 == NULL) {
                v10 = (void *)a1->f0x60_64;
            }
            v11 = (struct s_1442493e0_32 *)a1->f0x58_64;
            v12 = (void *)((struct class_1466c7160 *)(a1))->sub_144230730(v10);
            v13 = ((char *)((void *)a1)) + 496;
            sub_140bd14b0(v11->f0x1dc_32, ((void *)(v11->f0x1e0_64)), 88, v13, ((uint64_t)(v12)));
            a1->f0x208_32 = a1->f0x2c0_32;
            a1->f0x2c6_8 = (uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 88, v13);
            return;
        }
        v14 = (struct s_1442493e0_32 *)a1->f0x58_64;
        sub_141484fb0(v14->f0x1dc_32, ((void *)(v14->f0x1e0_64)), local_e8, 88);
        v15 = *(ptr_u *)local_e8;
        if (v15 != NULL) {
            VCALL(v15, 4)(v15, ((char *)((void *)a1)) + 496);
        }
        a1->f0x2c6_8 = 0;
        a1->f0x30_32 = 2;
    } else {
        if (a1->f0x2c5_8 == 0) {
            v16 = (void *)a1->f0x68_64;
            if (v16 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v16, 15))(v16)   != 0) {
                    sub_144249d00(a1, 1);
                } else {
                    v17 = (void *)a1->f0x68_64;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v17, 22))(v17)   != 0) {
                        sub_144249d00(a1, 1);
                    }
                }
            }
        }
        v18 = ((uint64_t)(sub_14520d610()));
        if (v18 == 0) {
            return;
        }
        v19 = ((uint64_t)(sub_145162240(((struct s_1405cb100_0 *)(a1->f0x58_64 + 408)))));
        v20 = *(uint128_t *)(((char *)(sub_141036080(((struct s_1405cb100_0 *)(a1->f0x58_64 + 408))))) + 32);
        v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = rsqrtps(v23);
        v25 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24);
        v26 = v_fmul32x4(v25, v20);
        *(uint128_t *)local_e8 = v26;
        v27 = v_shuffle64x2(v26, v26, 1, 2);
        v28 = atan2f(v_fmuladd32x4(v_fneg32x4(v20), v25, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v26, v26, 1, 1, 3, 3));
        if (!(as_f32((uint32_t)v27) > -1.0f)) {
            v29 = 0xbfc90fdb;
        } else if (!(1.0f > as_f32((uint32_t)v27))) {
            v29 = 0x3fc90fdb;
        } else {
            v29 = asinf(v27);
        }
        v30 = (struct s_1442493e0_32 *)a1->f0x58_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v30, 1))(v30, 0xa2e92989)   == 0) {
            v31 = (struct class_1466470a0 *)a1->f0x48_64;
            if (v31->f0x94_8 != 1) {
                v32 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= -1.0f + f32_max_x86(as_f32((uint32_t)v27 ^ 0x80000000), as_f32((uint32_t)v27))) & v28;
            } else {
                v33 = *(uint128_t *)(v18 + 80);
                v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                v37 = rsqrtps(v36);
                v38 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37);
                v39 = v_fmul32x4(v38, v33);
                v40 = v_shuffle64x2(v39, v39, 1, 2);
                v41 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= -1.0f + f32_max_x86(as_f32((uint32_t)v40 ^ 0x80000000), as_f32((uint32_t)v40))) & as_u128(atan2f(v_fmuladd32x4(v_fneg32x4(v33), v38, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v39, v39, 1, 1, 3, 3)));
                if (!(as_f32((uint32_t)v40) > -1.0f)) {
                    v42 = 0xbfc90fdb;
                } else if (!(1.0f > as_f32((uint32_t)v40))) {
                    v42 = 0x3fc90fdb;
                } else {
                    v42 = asinf(v40);
                }
                v43 = as_f32((uint32_t)v41) + v31->f0x20_f32;
                v44 = insert128(v41, as_u32(v43), 0, 32);
                v45 = insert128(v42, as_u32(as_f32((uint32_t)v42) + v31->f0x24_f32), 0, 32);
                v46 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v43), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v47 = fmodf(v46 + v43, 6.2831855f);
                v48 = as_f32((uint32_t)v47) - v46;
                v49 = v_select32x4(insert128(v47, (uint32_t)-(int32_t)(v48 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v47, as_u32(v48), 0, 32));
                v32 = v_select32x4(insert128(v41, (uint32_t)-(int32_t)(v43 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v43 + 3.1415927f), v44, v49), v49);
                ((int32_t (*)(FD_ANYARGS))sub_145454f10)(v45,   &v29);
            }
        } else {
            sub_144249dc0(a1, local_e8);
            v50 = *(float_u *)&local_e8[8];
            v32 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= -1.0f + f32_max_x86(as_f32(as_u32(v50) ^ 0x80000000), v50)) & as_u128(atan2f((uint128_t)*(uint32_u *)local_e8 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_e8[4]));
            if (!(v50 > -1.0f)) {
                v29 = 0xbfc90fdb;
            } else if (!(1.0f > v50)) {
                v29 = 0x3fc90fdb;
            } else {
                v29 = asinf(v50);
            }
            sub_14424a880(a1, v32, v29);
        }
        v51 = a1->f0x2b0_64;
        v52 = *(uint128_t *)(v19 + 2672);
        v53 = v_fadd32x4(v_shuffle32x4(v51, v51, 1, 0, 6, 7), (uint128_t)a1->f0x2b8_64);
        local_f0 = v53;
        local_f4 = (uint32_t)(v53 >> 32);
        v54 = (void *)a1->f0x218_64;
        if ((((v54 != NULL) & (a1->f0x210_64 != 0)) != 1 || *(uint8_t *)v54 == 1) && (v55 = v_fmul32x4(v52, v52), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7))) > 1e-12f)) {
            v56 = (struct class_1466470a0 *)a1->f0x48_64;
            v57 = ((char *)((void *)a1)) + 544;
            v58 = (struct s_1442493e0_33 *)a1->f0x228_64;
            v59 = v56->f0x96_8;
            local_c8 = *(uint128_t *)v57;
            if (v58 != NULL) {
                v60 = atomic_add32((uint64_t)&v58->f0x8_32, 1);
                v56 = (struct class_1466470a0 *)a1->f0x48_64;
            }
            sub_144203390(v56->f0x40_32, v52, v56->f0x50_32, v56->f0x54_32, ((uint64_t)(&local_f0)), v56->f0x28_32, ((uint64_t)(&local_c8)), v59, (uint32_t)v32);
            v61 = (struct class_1466470a0 *)a1->f0x48_64;
            v62 = (struct s_1442493e0_33 *)a1->f0x228_64;
            v63 = v61->f0x95_8;
            local_d8 = *(uint128_t *)v57;
            if (v62 != NULL) {
                v64 = atomic_add32((uint64_t)&v62->f0x8_32, 1);
                v61 = (struct class_1466470a0 *)a1->f0x48_64;
            }
            sub_144203390(v61->f0x44_32, v_shuffle32x4(v52, v52, 1, 1, 3, 3), v61->f0x60_32, v61->f0x64_32, ((uint64_t)(&local_f4)), v61->f0x28_32, ((uint64_t)(&local_d8)), v63, (uint32_t)v29);
            a1->f0x2c4_8 = 0;
        } else {
            v65 = (struct class_1466470a0 *)a1->f0x48_64;
            if (v65->f0x78_8 != 1) {
                a1->f0x2c4_8 = 0;
            } else {
                v66 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v53 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                if ((v_shuffle32x4(v66, v66, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
                    a1->f0x2c4_8 = 0;
                } else {
                    v67 = v65->f0x7c_f32;
                    v68 = v65->f0x80_f32;
                    v69 = v_fmul32x4(v53, v53);
                    v70 = f32_min_x86(v67, v68);
                    v71 = v70 * v70;
                    v72 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7)));
                    a1->f0x2c4_8 = v72 > v71;
                    if (v72 > v71) {
                        v73 = v65->f0x70_32;
                        local_98 = *(uint128_t *)&v65->f0x60_32;
                        local_a8 = *(uint128_t *)&v65->f0x50_32;
                        sub_144203690(v65->f0x74_32, ((struct s_140008a30_3 *)(&local_a8)), ((struct s_140008a30_3 *)(&local_98)), v67, v68, ((uint64_t)(&local_f0)), ((uint64_t)(&local_f4)), v73);
                    }
                }
            }
        }
        v74 = local_f0;
        v75 = (struct s_1442493e0_34 *)a1->f0x230_64;
        if (v75 == NULL) {
            v76 = (struct class_1466470a0 *)a1->f0x48_64;
        } else {
            v77 = sub_14519d310(v75->f0x14_32, ((struct s_14519d310_1 *)(v75->f0x18_64)), v74);
            v76 = (struct class_1466470a0 *)a1->f0x48_64;
            v29 = v_select32x4(insert128(v29, (uint32_t)-(int32_t)(as_f32((uint32_t)v29) < as_f32((uint32_t)v77)), 0, 32), v77, (uint128_t)as_u32(f32_min_x86(v76->f0x64_f32, as_f32((uint32_t)v29))));
        }
        v78 = local_f4;
        sub_144a22600(v32, v29, v74, v78, v76->f0x97_8, ((uint64_t)(&local_b8)), ((uint64_t)(&local_ec)));
        *(uint128_t *)(((char *)((void *)a1)) + 176) = local_b8;
        a1->f0xc0_8 = 1;
        if (v76->f0x97_8 != 0) {
            v79 = 0;
        } else {
            v79 = local_ec;
        }
        a1->f0x1e8_32 = v79;
        v80 = a1->f0x2b0_64;
        a1->f0x2b8_64 = v_fsub32x4(v_shuffle32x4((uint128_t)v74, (uint128_t)v78, 0, 4, -1, -1), v_shuffle32x4(v80, v80, 1, 0, 6, 7));
    }
    return;
}

void sub_144249d00(struct class_1465bec70 *a1, uint8_t a2)
{
    struct class_1466470a0 *v1;
    uint8_t v2, v3;
    bool v4;
    struct class_1462b07f0 *v5;
    uint8_t local_d8[164];

    v1 = (struct class_1466470a0 *)a1->f0x48_64;
    v2 = v1->f0x90_8;
    v3 = v1->f0x91_8;
    v4 = v1->f0xc_32 == 1;
    ((struct class_146209880 *)((struct class_146209880 *)local_d8))->ctor();
    *(uint32_u *)&local_d8[160] = a2 | (((uint32_t)v2 << 8) | (((uint32_t)v3 << 16) | ((uint32_t)v4 << 24)));
    *(uint32_u *)&local_d8[16] = 0x7f2107e4;
    *(ptr_u *)local_d8 = (void *)&g_1465c1190;
    v5 = ((struct class_1462b07f0 *)(*(ptr_u *)&g_149df7888));
    if (v5 == NULL) {
        sub_145bd9120();
        v5 = ((struct class_1462b07f0 *)(*(ptr_u *)&g_149df7888));
    }
    ((struct class_1462b0740 *)((struct class_1462b0740 *)v5))->vf1(((struct s_1401b3190_35 *)(local_d8)), 0);
    a1->f0x2c5_8 = 1;
    ((struct class_146209880 *)((struct class_146209880 *)local_d8))->dtor();
    return;
}

void sub_144249dc0(struct class_1465bec70 *a1, void *a2)
{
    struct s_144249dc0_32 *v1;
    v256_t v2;
    void *v3, *v5, *v72;
    struct s_144249dc0_34 *v4;
    uint64_t v6, v58, v71;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86,
        v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104,
        v105, v106, v107, v108, v109, v110, v111, v113, v116, v118, v119, v120, v121, v122, v123, v124,
        v125, v126, v127, v132, v139, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150;
    float v29, v114, v115, v128, v129, v131, v133, v135, v136, v138, v140;
    struct class_1466470a0 *v112;
    uint8_t v117, v134;
    uint32_t v130, v137;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint8_t local_348[64];
    uint8_t local_308[64];
    uint8_t local_2c8[192];

    v1 = (struct s_144249dc0_32 *)sub_14520d610();
    if (v1 == NULL) {
        return;
    }
    if (*(uint8_t *)(a1->f0x48_64 + 147) == 1) {
        v2 = *(v256_u *)(((char *)((void *)v1)) + 64);
        *(v256_u *)(((char *)((void *)a1)) + 624) = *(v256_u *)(((char *)((void *)v1)) + 96);
        *(v256_u *)(((char *)((void *)a1)) + 592) = v2;
        if (*(uint64_u *)(((char *)(sub_145073c10())) + 2328) == 0) {
            v3 = ((char *)((void *)a1)) + 88;
        } else {
            v3 = (void *)(((char *)(sub_145073c10())) + 2328);
        }
        v4 = ((struct s_144249dc0_34 *)(*(ptr_u *)v3));
        v5 = ((char *)((void *)a1)) + 576;
        v6 = sub_144a1ec40(v1->f0x9c_32);
        *(uint128_t *)&local_348[48] = 0;
        if (v4 != NULL) {
            sub_14123ecb0(((struct s_140001550_32 *)(v5)), local_2c8);
            v7 = *(uint128_t *)v5;
            v8 = *(uint128_t *)&local_2c8[48];
            v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v10 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v9, v9, 1, 3), v7);
            v11 = (uint32_t)v10;
            v12 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v13 = v_fmuladd32x4(v_shuffle32x4(v10, v10, 2, 2, 6, 6), *(uint128_u *)&local_2c8[32], v_fmuladd32x4(v_shuffle32x4(v10, v10, 1, 1, 5, 5), *(uint128_u *)&local_2c8[16], v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)local_2c8, v8)));
            v14 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v12, v12);
            v15 = v_shuffle32x4(v13, v8, 0, 1, 2, 7);
            v16 = v_fround_rtz32x4(v_fmul32x4(v15, v14));
            v17 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v16));
            v18 = v_shuffle32x4(v_shuffle32x4(v13, v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), v15), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v8), 0, 1, 2, 7);
            v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)local_2c8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v19, v19, 1, 3), v18);
            if ((uint8_t)sub_14123ece0(local_2c8) == 0) {
                sub_14424a8b0(v4, &local_358);
                v20 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                v21 = local_358;
                local_368 = v_sub16x8(v21, v20);
                v22 = v_shuffle32x4(v_fsub32x4(v21, v20), local_368, 0, 1, 2, 7);
                v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v24 = v_fmuladd32x4(v_shuffle64x2(v23, v23, 1, 3), 0x4200000042000000, v22);
                v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                v28 = rsqrtps(v27);
                v29 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v27) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v27));
                if (!(v29 > 0.9f)) {
                    local_378 = v_shuffle32x4(v21, v21, 2, 2, 6, 6);
                    v30 = v_shuffle32x4(v20, local_378, 0, 1, 6, 3);
                    v31 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v29), (uint128_t)as_u32(v29), 0, 0, 0, 0), *(uint128_u *)(((v4->f0x29c_8 & 2) == 0 ? (uint64_t)v4 + 32 : (uint64_t)v4 + 208) + 16), v30);
                    local_388 = v30;
                    v32 = v_shuffle32x4(v31, local_388, 0, 1, 2, 7);
                    v33 = v_fround_rtz32x4(v_fmul32x4(v32, v14));
                    v34 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v33));
                    v35 = v_shuffle32x4(v_shuffle32x4(v32, v_fmuladd32x4(v_fneg32x4(v33), u128(0x4200000042000000, 0x4200000042000000), v32), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v32), 0, 1, 2, 7);
                    sub_14123ecb0(((struct s_140001550_32 *)(v5)), local_2c8);
                    v36 = *(uint128_t *)&local_2c8[48];
                    v37 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v35, v35, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v38 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v36, v36, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v39 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v37, v37, 1, 3), v35), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v38, v38, 1, 3), v_fneg32x4(v36)));
                    v40 = v_shuffle32x4(v_fmul32x4(v39, *(uint128_u *)local_2c8), 0, 0, 1, 2, 7);
                    v41 = v_shuffle32x4(v_fmul32x4(v39, *(uint128_u *)&local_2c8[16]), 0, 0, 1, 2, 7);
                    v42 = v_shuffle32x4(v_fmul32x4(v39, *(uint128_u *)&local_2c8[32]), 0, 0, 1, 2, 7);
                    v43 = v_fadd32x4(v_shuffle32x4(v42, v41, 0, 2, 4, 6), v_shuffle32x4(v42, v41, 1, 3, 5, 7));
                    v44 = v_fadd32x4(v_shuffle32x4(v40, v41, 0, 2, 4, 6), v_shuffle32x4(v40, v41, 1, 3, 5, 7));
                    v45 = v_fadd32x4(v_shuffle32x4(v44, v43, 0, 2, 4, 6), v_shuffle32x4(v44, v43, 1, 3, 5, 7));
                    v46 = v_fround_rtz32x4(v_fmul32x4(v45, v14));
                    v47 = v_shuffle32x4(v45, v_fmuladd32x4(v_fneg32x4(v46), u128(0x4200000042000000, 0x4200000042000000), v45), 4, 5, 2, 3);
                } else {
                    sub_14123ecb0(((struct s_140001550_32 *)(v5)), local_2c8);
                    v48 = *(uint128_t *)&local_2c8[48];
                    v49 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v50 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v48, v48, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v51 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v49, v49, 1, 3), v21), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v50, v50, 1, 3), v_fneg32x4(v48)));
                    v52 = v_shuffle32x4(v_fmul32x4(v51, *(uint128_u *)local_2c8), 0, 0, 1, 2, 7);
                    v53 = v_shuffle32x4(v_fmul32x4(v51, *(uint128_u *)&local_2c8[16]), 0, 0, 1, 2, 7);
                    v54 = v_shuffle32x4(v_fmul32x4(v51, *(uint128_u *)&local_2c8[32]), 0, 0, 1, 2, 7);
                    v55 = v_fadd32x4(v_shuffle32x4(v54, v53, 0, 2, 4, 6), v_shuffle32x4(v54, v53, 1, 3, 5, 7));
                    v56 = v_fadd32x4(v_shuffle32x4(v52, v53, 0, 2, 4, 6), v_shuffle32x4(v52, v53, 1, 3, 5, 7));
                    v57 = v_fadd32x4(v_shuffle32x4(v56, v55, 0, 2, 4, 6), v_shuffle32x4(v56, v55, 1, 3, 5, 7));
                    v46 = v_fround_rtz32x4(v_fmul32x4(v57, v14));
                    v47 = v_shuffle32x4(v57, v_fmuladd32x4(v46, u128(0xc2000000c2000000, 0xc2000000c2000000), v57), 4, 5, 2, 3);
                }
                v58 = v_truncsats32to16x4(v_ftosi_rtz32x4(v46));
                *(uint128_t *)v5 = v_shuffle32x4(v47, ((uint128_t)v58 << 64) | v58, 0, 1, 2, 4);
                ((struct class_1465b7c80 *)((struct class_1465b7c80 *)local_2c8))->ctor(((struct s_144217130_1 *)(sub_144fce550())));
                if (*(uint64_u *)&local_2c8[184] != 0) {
                    v59 = *(uint128_t *)&local_2c8[48];
                    sub_14123ecb0(((struct s_140001550_32 *)(v5)), local_308);
                    v60 = *(uint128_t *)&local_308[48];
                    v61 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v59, v59, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v62 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v60, v60, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v63 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v61, v61, 1, 3), v59), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v62, v62, 1, 3), v_fneg32x4(v60)));
                    v64 = v_shuffle32x4(v_fmul32x4(v63, *(uint128_u *)local_308), 0, 0, 1, 2, 7);
                    v65 = v_shuffle32x4(v_fmul32x4(v63, *(uint128_u *)&local_308[16]), 0, 0, 1, 2, 7);
                    v66 = v_shuffle32x4(v_fmul32x4(v63, *(uint128_u *)&local_308[32]), 0, 0, 1, 2, 7);
                    v67 = v_fadd32x4(v_shuffle32x4(v66, v65, 0, 2, 4, 6), v_shuffle32x4(v66, v65, 1, 3, 5, 7));
                    v68 = v_fadd32x4(v_shuffle32x4(v64, v65, 0, 2, 4, 6), v_shuffle32x4(v64, v65, 1, 3, 5, 7));
                    v69 = v_fadd32x4(v_shuffle32x4(v68, v67, 0, 2, 4, 6), v_shuffle32x4(v68, v67, 1, 3, 5, 7));
                    v70 = v_fround_rtz32x4(v_fmul32x4(v69, v14));
                    v71 = v_truncsats32to16x4(v_ftosi_rtz32x4(v70));
                    *(uint128_t *)v5 = v_shuffle32x4(v_shuffle32x4(v69, v_fmuladd32x4(v70, u128(0xc2000000c2000000, 0xc2000000c2000000), v69), 4, 5, 2, 3), ((uint128_t)v71 << 64) | v71, 0, 1, 2, 4);
                }
                sub_144217460(((struct class_1465b7c80 *)(local_2c8)));
            }
        }
        v72 = ((char *)((void *)a1)) + 672;
        if ((uint8_t)sub_14123ece0(v72) == 0) {
            if ((uint8_t)sub_144a1e5f0(v1, 0x34c53e77, local_348, (uint32_t)v6) == 0) goto L_14424a466;
            v73 = *(uint128_t *)&local_348[48];
            v74 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            local_398 = v_sub16x8(v73, v74);
            v75 = v_shuffle32x4(v_fsub32x4(v73, v74), local_398, 0, 1, 2, 7);
            v76 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v75, v75, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)v72 = v_fmuladd32x4(v_shuffle64x2(v76, v76, 1, 3), 0x4200000042000000, v75);
        }
        sub_14123ecb0(((struct s_140001550_32 *)(v5)), local_2c8);
        v77 = *(uint128_t *)v5;
        v78 = *(uint128_t *)&local_2c8[48];
        v79 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v77, v77, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v80 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v79, v79, 1, 3), v77);
        v81 = (uint32_t)v80;
        v82 = v_fmuladd32x4(v_shuffle32x4(v80, v80, 2, 2, 6, 6), *(uint128_u *)&local_2c8[32], v_fmuladd32x4(v_shuffle32x4(v80, v80, 1, 1, 5, 5), *(uint128_u *)&local_2c8[16], v_fmuladd32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0), *(uint128_u *)local_2c8, v78)));
        v83 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v84 = v_shuffle32x4(v82, v78, 0, 1, 2, 7);
        v85 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v83), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v83, v83);
        v86 = v_fround_rtz32x4(v_fmul32x4(v84, v85));
        v87 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v86));
        v88 = v_shuffle32x4(v_shuffle32x4(v82, v_fmuladd32x4(v_fneg32x4(v86), u128(0x4200000042000000, 0x4200000042000000), v84), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v87, v87, 0, 0, 0, 0), v78), 0, 1, 2, 7);
        v89 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        v90 = v_fadd32x4(v89, *(uint128_u *)v72);
        local_3a8 = v89;
        v91 = v_shuffle32x4(v90, local_3a8, 0, 1, 2, 7);
        v92 = v_fround_rtz32x4(v_fmul32x4(v91, v85));
        v93 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v92));
        v94 = v_shuffle32x4(v_shuffle32x4(v91, v_fmuladd32x4(v_fneg32x4(v92), u128(0x4200000042000000, 0x4200000042000000), v91), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v93, v93, 0, 0, 0, 0), v91), 0, 1, 2, 7);
        local_3b8 = v_sub16x8(v88, v94);
        v95 = v_shuffle32x4(v_fsub32x4(v88, v94), local_3b8, 0, 1, 2, 7);
        v96 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(0x4200000042000000, v95, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v97 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v96, v96, 1, 3), v95);
        goto L_b18;
    }
L_14424a466:
    v98 = *(uint128_t *)(((char *)((void *)v1)) + 80);
    v99 = v_shuffle32x4(v_fmul32x4(v98, v98), 0, 0, 1, 2, 7);
    v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
    v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
    v102 = rsqrtps(v101);
    v97 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v102, v102), v101), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v102, v102), v98);
L_b18:
    v103 = v_shuffle32x4(v_fmul32x4(v97, v97), 0, 0, 1, 2, 7);
    v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
    v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
    v106 = rsqrtps(v105);
    v107 = v_fcmp_olt32x4(0, v105) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v106, v106), v105), u128(0x3f0000003f000000, 0x3f0000003f000000)), v106, v106), v97);
    v108 = v_shuffle32x4(v107, v107, 2, 3, 4, 5);
    v109 = atan2f(v107 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v107, v107, 1, 1, 7, 7));
    v110 = (uint32_t)-(int32_t)(0.0f <= -1.0f + f32_max_x86(as_f32((uint32_t)v108 ^ 0x80000000), as_f32((uint32_t)v108)));
    if (!(as_f32((uint32_t)v108) > -1.0f)) {
        v111 = 0xbfc90fdb;
    } else if (!(1.0f > as_f32((uint32_t)v108))) {
        v111 = 0x3fc90fdb;
    } else {
        v111 = asinf(v108);
    }
    v112 = (struct class_1466470a0 *)a1->f0x48_64;
    v113 = ~v110 & v109;
    v114 = v112->f0x84_f32;
    if (v114 > as_f32((uint32_t)v111) && v112->f0x95_8 == 0) {
        v115 = as_f32((uint32_t)v111) - v114;
        v116 = (uint128_t)v112->f0x80_32 ^ u128(0x8000000080000000, 0x8000000080000000);
        a1->f0x2b0_32 = v_select32x4(insert128(v111, (uint32_t)-(int32_t)(v115 < as_f32((uint32_t)v116)), 0, 32), v116, (uint128_t)as_u32(f32_min_x86(0.0f, v115)));
    }
    if (v112->f0x98_8 == 0) {
        v117 = v112->f0x95_8;
    } else {
        v118 = *(uint128_t *)(((char *)((void *)v1)) + 80);
        v119 = v_shuffle32x4(v_fmul32x4(v118, v118), 0, 0, 1, 2, 7);
        v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
        v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
        v122 = rsqrtps(v121);
        v123 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v122, v122), v121), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v122, v122);
        v124 = v_fmul32x4(v123, v118);
        v125 = v_shuffle64x2(v124, v124, 1, 2);
        v126 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= -1.0f + f32_max_x86(as_f32((uint32_t)v125 ^ 0x80000000), as_f32((uint32_t)v125))) & as_u128(atan2f(v_fmuladd32x4(v_fneg32x4(v118), v123, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v124, v124, 1, 1, 3, 3)));
        if (!(as_f32((uint32_t)v125) > -1.0f)) {
            v127 = 0xbfc90fdb;
        } else if (!(1.0f > as_f32((uint32_t)v125))) {
            v127 = 0x3fc90fdb;
        } else {
            v127 = asinf(v125);
        }
        if (v112->f0x96_8 != 1) {
            v128 = v112->f0x50_f32;
            v129 = as_f32((uint32_t)v113) - as_f32((uint32_t)v126);
            v130 = v_select32x4(insert128(v113, (uint32_t)-(int32_t)(v129 < v128), 0, 32), (uint128_t)as_u32(v128), (uint128_t)as_u32(f32_min_x86(v112->f0x54_f32, v129)));
        } else {
            v131 = v112->f0x50_f32;
            v132 = v_select32x4(insert128(v113, (uint32_t)-(int32_t)(as_f32((uint32_t)v113) < v131), 0, 32), (uint128_t)as_u32(v131), (uint128_t)as_u32(f32_min_x86(v112->f0x54_f32, as_f32((uint32_t)v113))));
            v133 = as_f32((uint32_t)v132) - as_f32((uint32_t)v126);
            v130 = v_select32x4(insert128(v132, (uint32_t)-(int32_t)(v133 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v133 + 3.1415927f), insert128(v132, as_u32(v133), 0, 32), insert128(v132, as_u32(v133 + 6.2831855f), 0, 32)), insert128(v132, as_u32(v133 + -6.2831855f), 0, 32));
        }
        a1->f0x2b4_32 = v130;
        v134 = v112->f0x95_8;
        v117 = v134;
        if (v134 != 1) {
            v135 = as_f32((uint32_t)v127) + v112->f0x60_f32;
            v136 = as_f32((uint32_t)v111) - as_f32((uint32_t)v127);
            v137 = v_select32x4(insert128(v111, (uint32_t)-(int32_t)(v136 < v135), 0, 32), insert128(v127, as_u32(v135), 0, 32), insert128(v127, as_u32(f32_min_x86(as_f32((uint32_t)v127) + v112->f0x64_f32, v136)), 0, 32));
        } else {
            v138 = v112->f0x60_f32;
            v139 = v_select32x4(insert128(v111, (uint32_t)-(int32_t)(as_f32((uint32_t)v111) < v138), 0, 32), (uint128_t)as_u32(v138), (uint128_t)as_u32(f32_min_x86(v112->f0x64_f32, as_f32((uint32_t)v111))));
            v137 = (uint32_t)sub_1452a1570(insert128(v139, as_u32(as_f32((uint32_t)v139) - as_f32((uint32_t)v127)), 0, 32));
        }
        a1->f0x2b0_32 = v137;
        v113 = v126;
        v111 = v127;
    }
    v140 = as_f32((uint32_t)v113) + v112->f0x20_f32;
    v141 = v_select32x4(insert128(v113, (uint32_t)-(int32_t)(v140 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v140 + 3.1415927f), insert128(v113, as_u32(v140), 0, 32), insert128(v113, as_u32(v140 + 6.2831855f), 0, 32)), insert128(v113, as_u32(v140 + -6.2831855f), 0, 32));
    if ((v117 & 1) == 0) {
        v142 = 0x3fc90fdb;
        v143 = insert128(v111, as_u32(as_f32((uint32_t)v111) + v112->f0x24_f32), 0, 32);
        v144 = v112->f0x84_32;
    } else {
        v142 = v112->f0x64_32;
        v143 = insert128(v111, as_u32(as_f32((uint32_t)v111) + v112->f0x24_f32), 0, 32);
        v144 = v112->f0x60_32;
    }
    v145 = v_select32x4(insert128(v143, (uint32_t)-(int32_t)(as_f32((uint32_t)v143) < as_f32((uint32_t)v144)), 0, 32), v144, insert128(v142, as_u32(f32_min_x86(as_f32((uint32_t)v142), as_f32((uint32_t)v143))), 0, 32));
    v146 = sinf(v141);
    v147 = cosf(v141);
    v148 = sinf(v145);
    v149 = cosf(v145);
    v150 = insert128(v149, as_u32(as_f32((uint32_t)v149) * as_f32((uint32_t)v146 ^ 0x80000000)), 0, 32);
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v150, insert128(v149, as_u32(as_f32((uint32_t)v149) * as_f32((uint32_t)v147)), 0, 32), 0, 4, 2, 3), v148, 0, 1, 4, 3), v150, 0, 1, 2, 4);
    return;
}

void sub_14424a880(struct class_1465bec70 *a1, float a2, float a3)
{
    uint128_t v1;

    v1 = (uint128_t)as_u32(a3);
    a1->f0xe8_32 = as_u32(a2);
    a1->f0x108_32 = as_u32(a3);
    a1->f0x128_32 = as_u32(a2);
    *(uint128_t *)(((char *)((void *)a1)) + 384) = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    return;
}

void sub_14424a8b0(struct s_14424a8b0_0 *a1, void *a2)
{
    uint128_t v1, v2, v5, v6, v7, v8, v9, v31, v32, v33;
    struct s_1453ab2d0_0 *v3;
    uint64_t v4, v11, v20, v21, v22, v23, v25, v34, v35, v36;
    uint32_t v10, v18;
    v256_t v12, v13, v14, v15, v16, v17;
    void *v19, *v27;
    uint16_t v24;
    struct s_14424a8b0_35 *v26, *v28;
    struct s_14424a8b0_33 *v29;
    struct s_14424a8b0_34 *v30;
    uint8_t local_f28[48];
    uint8_t local_ef8[37];
    uint8_t local_ec8[80];
    uint8_t local_e78[129];
    uint8_t local_de8[17];
    uint8_t local_dc8[40];
    uint8_t local_da0[1133];
    uint8_t local_928[400];
    uint8_t local_798[572];
    uint8_t local_558[40];
    uint8_t local_530[1224];

    *(uint32_u *)&local_e78[32] = 0;
    *(uint128_t *)&local_e78[16] = 0;
    *(uint32_u *)&local_e78[44] = 0;
    *(uint8_t *)&local_e78[48] = 0;
    v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(uint64_u *)&local_e78[36] = 0x41200000;
    *(uint128_u *)&local_e78[56] = 0;
    *(uint64_u *)&local_e78[80] = 0;
    *(ptr_u *)local_e78 = (void *)&g_1466e19f8;
    *(uint8_t *)&local_e78[128] = 0;
    *(uint64_u *)&local_e78[72] = 0x8840021c4;
    *(uint8_t *)&local_e78[88] = 4;
    v2 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1);
    v3 = (struct s_1453ab2d0_0 *)sub_14520d610();
    *(uint128_t *)local_f28 = 0;
    *(uint64_u *)&local_f28[24] = 127;
    *(uint64_u *)&local_f28[16] = 0xffffffff00000000;
    *(uint32_u *)&local_f28[32] = 0;
    *(uint32_u *)&local_f28[44] = 1000;
    if (v3 != NULL) {
        sub_1453ab2d0(v3, 1, ((struct s_140003fc0_0 *)(local_f28)));
    }
    *(ptr_u *)&local_e78[8] = local_f28;
    v4 = (a1->f0x29c_8 & 2) == 0 ? (uint64_t)a1 + 32 : (uint64_t)a1 + 208;
    v5 = *(uint128_t *)(v4 + 48);
    *(uint128_t *)&local_e78[96] = v5;
    v6 = v_fmuladd32x4(u128(0x4296000042960000, 0x4296000042960000), *(uint128_u *)(v4 + 16), v5);
    *(uint128_t *)&local_ec8[64] = v5;
    v7 = v_shuffle32x4(v6, *(uint128_u *)&local_ec8[64], 0, 1, 2, 7);
    *(ptr_u *)local_ef8 = local_ec8;
    *(uint128_u *)&local_ef8[8] = 0;
    *(uint64_u *)&local_ef8[24] = 0x1ffffffff;
    *(uint32_u *)&local_ef8[32] = 0;
    *(uint8_t *)&local_de8[16] = 17;
    *(uint32_u *)&local_928[368] = 0;
    *(uint128_u *)&local_928[376] = 0;
    *(ptr_u *)&local_928[392] = local_798;
    *(uint32_u *)&local_928[384] = 6;
    *(uint64_u *)&local_798[48] = 128;
    *(uint32_u *)&local_798[568] = 0;
    *(uint8_t *)&local_ef8[36] = 0;
    v8 = v_fround_rtz32x4(v_fmul32x4(v7, v2));
    v9 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v8));
    *(uint128_t *)&local_e78[112] = v_shuffle32x4(v_shuffle32x4(v7, v_fmuladd32x4(v8, u128(0xc2000000c2000000, 0xc2000000c2000000), v7), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v7), 0, 1, 2, 7);
    *(v256_u *)&local_ec8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_ec8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_ec8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_ec8[40] = 0xffff;
    sub_1451ae520(((struct s_14010a590_0 *)(local_558)));
    if (*(uint8_t *)(*(uint64_u *)local_558 + 30) != 3) {
        memcpy(local_dc8, local_558, 1264);
    } else {
        v10 = *(uint32_u *)&local_558[36];
        *(v256_u *)local_dc8 = *(v256_u *)local_558;
        *(uint64_u *)&local_dc8[32] = 256;
        if (v10 != 0) {
            v11 = (uint64_t)v10 << 2;
            if (v10 >= 257) {
                *(uint32_u *)&local_dc8[32] = v10;
            }
            memcpy(local_da0, local_530, v11);
            *(uint32_u *)&local_dc8[36] = v10;
        }
        v12 = *(v256_u *)&local_530[1024];
        v13 = *(v256_u *)&local_530[1101];
        v14 = *(v256_u *)&local_530[1088];
        *(v256_u *)&local_da0[1056] = *(v256_u *)&local_530[1056];
        v15 = *(v256_u *)&local_530[1144];
        *(v256_u *)&local_da0[1101] = v13;
        *(v256_u *)&local_da0[1088] = v14;
        *(v256_u *)&local_da0[1024] = v12;
        v16 = *(v256_u *)&local_530[1176];
        *(v256_u *)local_928 = v15;
        v17 = *(v256_u *)&local_530[1192];
        *(v256_u *)&local_928[32] = v16;
        *(v256_u *)&local_928[48] = v17;
    }
    v18 = *(uint32_u *)&local_ef8[32];
    *(ptr_u *)local_dc8 = local_928;
    *(ptr_u *)local_de8 = (void *)&g_1466e1a30;
    *(ptr_u *)&local_928[376] = local_ef8;
    if (v18 == 3) {
        sub_144e71130(*(uint32_u *)&local_ef8[24]);
        *(uint16_u *)&local_ef8[30] = 0;
        *(uint32_u *)&local_ef8[32] = 0;
        v19 = *(ptr_u *)local_ef8;
        if (v19 == NULL) goto L_b28;
        memset(v19, 0, (uint32_t)*(uint16_u *)&local_ef8[28] << 6);
        if (*(uint16_u *)&local_ef8[28] != 0) {
            v20 = 0;
            v21 = 42;
            do {
                v20 = v20 + 1;
                v22 = *(uint64_u *)local_ef8 + v21;
                *(uint64_u *)(v22 - 10) = 0xffffffff00000000;
                *(uint8_t *)v22 = 0;
                *(uint16_u *)(v22 - 2) = 0xffff;
                v21 = v21 + 64;
            } while (v20 < *(uint16_u *)&local_ef8[28]);
        }
    }
    v23 = *(uint64_u *)local_ef8;
    if (v23 == 0) {
    L_b28:
        sub_144ec6720();
        v24 = *(uint16_u *)&local_ef8[28];
        v25 = (uint32_t)v24 << 6;
        v26 = (struct s_14424a8b0_35 *)sub_144f97130(v25);
        if (v24 != 0 && v26 != NULL) {
            v27 = ((char *)((void *)v26)) + v25;
            v28 = v26;
            do {
                *(v256_u *)(((char *)((void *)v28)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v28 = v256(0, 0, 0, 0);
                v28->f0x20_64 = 0xffffffff00000000;
                v28->f0x28_16 = 0xffff;
                v28 = ((struct s_1400dd220_37 *)(((char *)((void *)v28)) + 64));
            } while (v28 != v27);
        }
        *(ptr_u *)local_ef8 = v26;
        sub_144ec6670();
        *(uint8_t *)&local_ef8[36] = 1;
        v23 = *(uint64_u *)local_ef8;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_dc8)), ((void *)(v23)), *(uint16_u *)&local_ef8[28], 0);
    v29 = ((struct s_140e14d70_35 *)(*(ptr_u *)local_dc8));
    v29->f0x10_64 = (uint64_t)local_ef8;
    *(uint32_u *)&local_798[568] = 256;
    v29->f0x1f_8 = (v29->f0x1f_8 & 0xfc) | 2;
    v30 = ((struct s_140007210_32 *)(*(ptr_u *)local_dc8));
    v30->f0x8_64 = sub_1452b3730(256);
    if ((uint8_t)sub_140fef080(((struct s_140fef080_0 *)(local_de8)), ((struct s_140fef080_1 *)(local_e78))) == 0) {
        v31 = *(uint128_t *)&local_e78[112];
    } else {
        if (*(uint64_u *)&local_928[376] != (uint64_t)local_ef8 || *(uint16_u *)&local_ef8[30] == 0) {
            v32 = 0;
        } else {
            v32 = *(uint128_t *)*(uint64_u *)local_ef8;
        }
        v33 = v_fround_rtz32x4(v_fmul32x4(v32, v2));
        v34 = v_truncsats32to16x4(v_ftosi_rtz32x4(v33));
        v31 = v_shuffle32x4(v_shuffle32x4(v32, v_fmuladd32x4(v33, u128(0xc2000000c2000000, 0xc2000000c2000000), v32), 4, 5, 2, 3), ((uint128_t)v34 << 64) | v34, 0, 1, 2, 4);
    }
    *(uint128_t *)a2 = v31;
    *(ptr_u *)local_de8 = (void *)&g_1465b2370;
    *(uint64_u *)&local_798[48] = 128;
    *(uint32_u *)&local_928[388] = 0;
    v35 = *(uint64_u *)&local_928[392];
    if ((uint64_t)local_798 != v35 && v35 != 0) {
        sub_144d9c130(v35);
    }
    *(uint32_u *)&local_928[384] = 6;
    *(uint64_u *)&local_928[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_dc8)));
    sub_144e510e0(((struct class_1463708a0 *)(local_ef8)));
    *(uint32_u *)&local_f28[4] = 0;
    v36 = *(uint64_u *)&local_f28[8];
    if (v36 != 0) {
        sub_144d9c130(v36);
    }
    return;
}

struct class_1465c1190 *class_1465c1190::vf1()
{
    struct class_1465c1190 *v1;

    v1 = (struct class_1465c1190 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1465c1190_vtbl *)((void *)&g_1465c1600));
        v1->f0xa0_32 = this->f0xa0_32;
        v1->f0x10_32 = 0x7f2107e4;
        v1->vt = ((struct class_1465c1190_vtbl *)((void *)&g_1465c1190));
    }
    return v1;
}

struct class_1465c1600 *class_1465c1600::vf1()
{
    struct class_1465c1600 *v1;

    v1 = (struct class_1465c1600 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1465c1600_vtbl *)((void *)&g_1465c1600));
        v1->f0xa0_32 = this->f0xa0_32;
        v1->f0x10_32 = 0x7f2107e4;
    }
    return v1;
}

void sub_14424af00(struct class_1465bec70 *a1)
{
    void *v1, *v2, *v16, *v17, *v18, *v19;
    uint32_t v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v14, v28, v29;
    struct s_14424af00_32 *v11, *v13, *v15, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27;
    uint64_t v12;
    uint8_t local_78[16];

    a1->f0x68_64 = 0;
    v1 = *(ptr_u *)(a1->f0x48_64 + 24);
    if (v1 == NULL) {
        v1 = (void *)a1->f0x60_64;
    }
    if (v1 == NULL) {
        return;
    }
    a1->f0x68_64 = ((uint64_t)(((struct class_1466c7160 *)(a1))->sub_144230730(v1)));
    v2 = ((char *)((void *)a1)) + 144;
    v3 = *(uint32_u *)(a1->f0x48_64 + 16);
    a1->f0x98_32 = v3;
    a1->f0xd8_32 = v3;
    a1->f0x118_32 = v3;
    a1->f0x138_32 = v3;
    a1->f0x168_32 = v3;
    a1->f0xf8_32 = v3;
    sub_145747270(((char *)((void *)a1)) + 576);
    v4 = *(uint128_t *)(((char *)(sub_141036080(((struct s_1405cb100_0 *)(a1->f0x58_64 + 408))))) + 32);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fmul32x4(v8, v8);
    v10 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v9, v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
    *(uint128_t *)local_78 = v10;
    v11 = (struct s_14424af00_32 *)a1->f0x58_64;
    v12 = VCALL(v11, 1)(v11, 0x1f13c983, v8, v9);
    v13 = (struct s_14424af00_32 *)a1->f0x58_64;
    v14 = v_shuffle64x2(v10, v10, 1, 2);
    if ((uint8_t)v12 == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 1))(v13, 0xa2e92989)   != 0) {
            v15 = (struct s_14424af00_32 *)a1->f0x58_64;
            v16 = ((char *)((void *)a1)) + 272;
            v17 = ((char *)((void *)a1)) + 304;
            v18 = ((char *)((void *)a1)) + 352;
            v19 = ((char *)((void *)a1)) + 240;
            sub_140bd14b0(v15->f0x1dc_32, ((void *)(v15->f0x1e0_64)), 81, ((char *)((void *)a1)) + 208, a1->f0x68_64);
            v20 = (struct s_14424af00_32 *)a1->f0x58_64;
            sub_140bd14b0(v20->f0x1dc_32, ((void *)(v20->f0x1e0_64)), 88, v19, a1->f0x68_64);
            v21 = (struct s_14424af00_32 *)a1->f0x58_64;
            sub_140bd14b0(v21->f0x1dc_32, ((void *)(v21->f0x1e0_64)), 49, v16, a1->f0x68_64);
            v22 = (struct s_14424af00_32 *)a1->f0x58_64;
            sub_140bd14b0(v22->f0x1dc_32, ((void *)(v22->f0x1e0_64)), 76, v17, a1->f0x68_64);
            v23 = (struct s_14424af00_32 *)a1->f0x58_64;
            sub_140bd14b0(v23->f0x1dc_32, ((void *)(v23->f0x1e0_64)), 83, v18, a1->f0x68_64);
            v24 = (struct s_14424af00_32 *)a1->f0x58_64;
            sub_140bd14b0(v24->f0x1dc_32, ((void *)(v24->f0x1e0_64)), 79, ((char *)((void *)a1)) + 400, a1->f0x68_64);
            v25 = (struct s_14424af00_32 *)a1->f0x58_64;
            sub_140bd14b0(v25->f0x1dc_32, ((void *)(v25->f0x1e0_64)), 86, ((char *)((void *)a1)) + 432, a1->f0x68_64);
            v26 = (struct s_14424af00_32 *)a1->f0x58_64;
            sub_140bd14b0(v26->f0x1dc_32, ((void *)(v26->f0x1e0_64)), 136, v2, a1->f0x68_64);
            a1->f0x1a8_32 = 0;
            a1->f0x1c8_32 = 0;
            *(uint128_t *)(((char *)((void *)a1)) + 336) = 0;
            a1->f0x2b0_64 = 0;
            *(uint64_u *)(((char *)((void *)a1)) + 672) = 0x4880000048800000;
            *(uint64_u *)(((char *)((void *)a1)) + 680) = 0x4880000046a8c000;
            sub_144249dc0(a1, local_78);
            v10 = *(uint64_u *)local_78;
            v14 = *(uint32_u *)&local_78[8];
        }
    } else {
        sub_140bd14b0(v13->f0x1dc_32, ((void *)(v13->f0x1e0_64)), 62, v2, a1->f0x68_64);
        v27 = (struct s_14424af00_32 *)a1->f0x58_64;
        sub_140bd14b0(v27->f0x1dc_32, ((void *)(v27->f0x1e0_64)), 107, ((char *)((void *)a1)) + 464, a1->f0x68_64);
    }
    v28 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32((uint32_t)v14 ^ 0x80000000), as_f32((uint32_t)v14)) + -1.0f) & as_u128(atan2f(v10 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v10, v10, 1, 1, 3, 3)));
    if (!(as_f32((uint32_t)v14) > -1.0f)) {
        v29 = 0xbfc90fdb;
    } else if (!(1.0f > as_f32((uint32_t)v14))) {
        v29 = 0x3fc90fdb;
    } else {
        v29 = asinf(v14);
    }
    *(uint128_t *)(((char *)((void *)a1)) + 176) = *(uint128_t *)local_78;
    a1->f0xc0_8 = 1;
    sub_14424a880(a1, v28, v29);
    a1->f0x2b8_64 = 0;
    a1->f0x2c0_32 = v29;
    a1->f0x2c4_16 = 0;
    a1->f0x30_32 = 0;
    return;
}

void class_1465b9fe0::dtor()
{
    struct s_14424b300_32 *v1, *v2, *v3, *v5, *v7, *v9, *v11, *v14, *v16;
    void *v4, *v6, *v8, *v10, *v12, *v13, *v15, *v17, *v18;
    struct s_1452e2b10_0 *v19;
    struct s_14424b300_33 *v20;
    uint32_t v21, v22, v24, v25;
    struct s_14424b300_34 *v23;
    uint64_t local_18;

    this->vt = ((struct class_1465b9fe0_vtbl *)((void *)&g_1465b9fe0));
    v1 = (struct s_14424b300_32 *)this->f0x58_64;
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x1f13c983)   == 0) {
            v2 = (struct s_14424b300_32 *)this->f0x58_64;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2, 0xa2e92989)   != 0) {
                v3 = (struct s_14424b300_32 *)this->f0x58_64;
                sub_141484fb0(v3->f0x1dc_32, ((void *)(v3->f0x1e0_64)), &local_18, 81);
                v4 = (void *)local_18;
                if (v4 != NULL) {
                    VCALL(v4, 4)(v4, ((char *)((void *)this)) + 208);
                }
                v5 = (struct s_14424b300_32 *)this->f0x58_64;
                sub_141484fb0(v5->f0x1dc_32, ((void *)(v5->f0x1e0_64)), &local_18, 88);
                v6 = (void *)local_18;
                if (v6 != NULL) {
                    VCALL(v6, 4)(v6, ((char *)((void *)this)) + 240);
                }
                v7 = (struct s_14424b300_32 *)this->f0x58_64;
                sub_141484fb0(v7->f0x1dc_32, ((void *)(v7->f0x1e0_64)), &local_18, 79);
                v8 = (void *)local_18;
                if (v8 != NULL) {
                    VCALL(v8, 4)(v8, ((char *)((void *)this)) + 400);
                }
                v9 = (struct s_14424b300_32 *)this->f0x58_64;
                sub_141484fb0(v9->f0x1dc_32, ((void *)(v9->f0x1e0_64)), &local_18, 86);
                v10 = (void *)local_18;
                if (v10 != NULL) {
                    VCALL(v10, 4)(v10, ((char *)((void *)this)) + 432);
                }
                v11 = (struct s_14424b300_32 *)this->f0x58_64;
                sub_141484fb0(v11->f0x1dc_32, ((void *)(v11->f0x1e0_64)), &local_18, 136);
                v12 = (void *)local_18;
                if (v12 != NULL) {
                    v13 = ((char *)((void *)this)) + 144;
                    VCALL(v12, 4)(v12, v13);
                }
            }
        } else {
            v14 = (struct s_14424b300_32 *)this->f0x58_64;
            sub_141484fb0(v14->f0x1dc_32, ((void *)(v14->f0x1e0_64)), &local_18, 62);
            v15 = (void *)local_18;
            if (v15 != NULL) {
                VCALL(v15, 4)(v15, ((char *)((void *)this)) + 144);
            }
            v16 = (struct s_14424b300_32 *)this->f0x58_64;
            sub_141484fb0(v16->f0x1dc_32, ((void *)(v16->f0x1e0_64)), &local_18, 107);
            v17 = (void *)local_18;
            if (v17 != NULL) {
                v18 = ((char *)((void *)this)) + 464;
                VCALL(v17, 4)(v17, v18);
            }
        }
    }
    sub_140c2e1d0(((struct s_140c2e1d0_0 *)(((char *)((void *)this)) + 544)));
    sub_140c2e1d0(((struct s_140c2e1d0_0 *)(((char *)((void *)this)) + 560)));
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 528)), 1);
    v19 = (struct s_1452e2b10_0 *)this->f0x298_64;
    if (v19 != NULL) {
        sub_1452e2b10(v19, this->f0x290_16);
    }
    this->f0x298_64 = 0;
    v20 = (struct s_14424b300_33 *)this->f0x238_64;
    if (v20 != NULL) {
        v21 = atomic_add32((uint64_t)&v20->f0x8_32, 0xffffffff);
        if (v21 == 1) {
            VCALL(v20, 1)(v20);
            v22 = atomic_add32((uint64_t)&v20->f0xc_32, 0xffffffff);
            if (v22 == 1) {
                VCALL(v20, 2)(v20);
            }
        }
    }
    v23 = (struct s_14424b300_34 *)this->f0x228_64;
    if (v23 != NULL) {
        v24 = atomic_add32((uint64_t)&v23->f0x8_32, 0xffffffff);
        if (v24 == 1) {
            VCALL(v23, 1)(v23);
            v25 = atomic_add32((uint64_t)&v23->f0xc_32, 0xffffffff);
            if (v25 == 1) {
                VCALL(v23, 2)(v23);
            }
        }
    }
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 496)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 464)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 432)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 400)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 352)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 304)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 272)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 240)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 208)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 144)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 112)))->dtor();
    ((struct class_1465bec70 *)((struct class_1465bec70 *)this))->deleting_dtor(); return;
}

void class_1465bec70::deleting_dtor()
{
    uint32_t v1, v3, v4, v5, v12;
    void *v2, *v9, *v11;
    uint64_t v6, v7, v8, v10, v15, v16;
    bool v13;
    struct s_1452e2b10_0 *v14;

    this->vt = ((struct class_1465bec70_vtbl *)((void *)&g_1465bec70));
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

struct class_1465bec70 *class_1465bec70::deleting_dtor_2(uint32_t a2)
{
    struct s_14424b790_32 *v1;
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
