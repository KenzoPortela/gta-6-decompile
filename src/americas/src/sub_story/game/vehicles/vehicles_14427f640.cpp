#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14427f640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/task/ai_140bd14b0.h"
#include "americas/src/sub_story/game/weapons/weapons_140d9bc20.h"
#include "americas/src/sub_story/game/network/network_140e146d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4dbe0.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/stats/stats_141484fb0.h"
#include "americas/src/sub_story/game/audio/audio_1419a1760.h"
#include "americas/src/sub_story/game/weapons/weapons_141d44de0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4d600.h"
#include "americas/src/sub_story/game/weapons/weapons_144227a00.h"
#include "americas/src/sub_story/game/weapons/weapons_14423ffe0.h"
#include "americas/src/sub_story/game/scene/scene_144a1e5f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/weapons/weapons_145014060.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cd980.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145204f00.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/control/control_14548f140.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"

struct class_1465be8f0 *class_1465be8f0::ctor(struct class_146646f60 *a2)
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->vt = ((struct class_1465be8f0_vtbl *)((void *)&g_1465be8f0));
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

struct class_1465bb800 *class_1465bb800::deleting_dtor(uint32_t a2)
{
    struct s_14427f6a0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->vt = ((struct class_1465bb800_vtbl *)((void *)&g_1465bb800));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 488)));
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 448)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 416)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 384)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 352)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 320)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 288)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 256)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 224)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 192)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 144)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 96)))->dtor();
    ((struct class_1465be8f0 *)((struct class_1465be8f0 *)this))->deleting_dtor();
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

void class_1465be8f0::vf5()
{
    this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        sub_144281720(this);
        this->f0x44_8 = 1;
    }
    return;
}

void class_1465bb800::vf6(uint64_t a2)
{
    this->f0x1e0_64 = a2;
    return;
}

uint64_t class_1465be8f0::vf8()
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
            sub_14427fb50(this);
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

void class_1465be8f0::vf9()
{
    sub_14427f940(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

void sub_14427f940(struct class_1465be8f0 *a1)
{
    struct s_14427f940_32 *v1, *v3, *v4, *v6, *v8, *v9, *v10, *v11, *v12, *v13, *v14;
    uint64_t v2;
    void *v5, *v7;
    uint64_t local_18;

    a1->f0x30_32 = 1;
    v1 = (struct s_14427f940_32 *)a1->f0x58_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint64_u *)(a1->f0x48_64 + 16);
    if (v2 == 0) {
        v2 = a1->f0x1e0_64;
    }
    if (v2 != 0) {
        sub_14422eb50(((struct s_140007f80_0 *)(a1)));
        v1 = (struct s_14427f940_32 *)a1->f0x58_64;
    }
    sub_14548f140(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), 76, ((char *)((void *)a1)) + 96);
    v3 = (struct s_14427f940_32 *)a1->f0x58_64;
    sub_14548f140(v3->f0x1dc_32, ((void *)(v3->f0x1e0_64)), 83, ((char *)((void *)a1)) + 144);
    v4 = (struct s_14427f940_32 *)a1->f0x58_64;
    sub_141484fb0(v4->f0x1dc_32, ((void *)(v4->f0x1e0_64)), &local_18, 81);
    v5 = (void *)local_18;
    if (v5 != NULL) {
        VCALL(v5, 4)(v5, ((char *)((void *)a1)) + 192);
    }
    v6 = (struct s_14427f940_32 *)a1->f0x58_64;
    sub_141484fb0(v6->f0x1dc_32, ((void *)(v6->f0x1e0_64)), &local_18, 88);
    v7 = (void *)local_18;
    if (v7 != NULL) {
        VCALL(v7, 4)(v7, ((char *)((void *)a1)) + 224);
    }
    v8 = (struct s_14427f940_32 *)a1->f0x58_64;
    sub_14548f140(v8->f0x1dc_32, ((void *)(v8->f0x1e0_64)), 79, ((char *)((void *)a1)) + 256);
    v9 = (struct s_14427f940_32 *)a1->f0x58_64;
    sub_14548f140(v9->f0x1dc_32, ((void *)(v9->f0x1e0_64)), 86, ((char *)((void *)a1)) + 288);
    v10 = (struct s_14427f940_32 *)a1->f0x58_64;
    sub_14548f140(v10->f0x1dc_32, ((void *)(v10->f0x1e0_64)), 89, ((char *)((void *)a1)) + 320);
    v11 = (struct s_14427f940_32 *)a1->f0x58_64;
    sub_14548f140(v11->f0x1dc_32, ((void *)(v11->f0x1e0_64)), 49, ((char *)((void *)a1)) + 352);
    if (*(uint8_t *)(a1->f0x48_64 + 84) == 1) {
        v12 = (struct s_14427f940_32 *)a1->f0x58_64;
        sub_14548f140(v12->f0x1dc_32, ((void *)(v12->f0x1e0_64)), 97, ((char *)((void *)a1)) + 416);
        v13 = (struct s_14427f940_32 *)a1->f0x58_64;
        sub_14548f140(v13->f0x1dc_32, ((void *)(v13->f0x1e0_64)), 94, ((char *)((void *)a1)) + 384);
        v14 = (struct s_14427f940_32 *)a1->f0x58_64;
        sub_14548f140(v14->f0x1dc_32, ((void *)(v14->f0x1e0_64)), 101, ((char *)((void *)a1)) + 448); return;
    }
    return;
}

void sub_14427fb50(struct class_1465be8f0 *a1)
{
    uint32_t v1;
    uint64_t v2, v4;
    uint8_t v3;

    v1 = a1->f0x30_32;
    if (__builtin_expect(!!(v1 == 1), 0)) {
        sub_14427fd10(a1);
        v2 = sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 76, ((char *)((void *)a1)) + 96);
        v3 = 1;
        if ((uint8_t)v2 == 0) {
            if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 83, ((char *)((void *)a1)) + 144) == 0) {
                if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 81, ((char *)((void *)a1)) + 192) == 0) {
                    if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 88, ((char *)((void *)a1)) + 224) == 0) {
                        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 79, ((char *)((void *)a1)) + 256) == 0) {
                            if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 86, ((char *)((void *)a1)) + 288) == 0) {
                                if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 89, ((char *)((void *)a1)) + 320) == 0) {
                                    v3 = (uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 49, ((char *)((void *)a1)) + 352);
                                }
                            }
                        }
                    }
                }
            }
        }
        if (__builtin_expect(!!(*(uint8_t *)(a1->f0x48_64 + 84) != 1), 1)) {
            if (v3 != 0) {
                return;
            }
        } else {
            if (v3 != 0) {
                return;
            }
            if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 97, ((char *)((void *)a1)) + 416) != 0) {
                return;
            }
            if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 94, ((char *)((void *)a1)) + 384) != 0) {
                return;
            }
            if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 101, ((char *)((void *)a1)) + 448) != 0) {
                return;
            }
        }
        a1->f0x30_32 = 2;
        v4 = a1->f0x58_64 + 0x4894;
        *(uint8_t *)v4 = *(uint8_t *)v4 - 1;
    } else if (v1 == 0) {
        sub_14427fd10(a1); return;
    }
    return;
}

void sub_14427fd10(struct class_1465be8f0 *a1)
{
    struct class_1462e6510 *v1;
    uint64_t v2;
    uint128_t v3, v4, v7, v8, v9, v13, v14, v15, v16, v17, v18, v19, v20;
    float v5;
    uint32_t v6, v10, v11, v21, v23, v24;
    void *v12;
    struct class_146646f60 *v22;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint8_t local_e8[64];

    *(uint64_u *)local_e8 = 0x3f800000;
    *(uint64_u *)&local_e8[8] = 0;
    *(uint64_u *)&local_e8[24] = 0;
    *(uint64_u *)&local_e8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_e8[32] = 0;
    *(uint64_u *)&local_e8[40] = 0x3f800000;
    *(uint128_t *)&local_e8[48] = 0;
    v1 = (struct class_1462e6510 *)sub_14520d610();
    if ((uint8_t)sub_144280050(a1, v1, ((struct s_140118050_0 *)(local_e8))) == 0) {
        return;
    }
    v2 = *(uint64_u *)atan2f;
    v3 = ((fn_t)v2)((uint128_t)*(uint32_u *)&local_e8[16] ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_e8[20]);
    v4 = ((fn_t)v2)(*(uint32_u *)&local_e8[32], *(uint32_u *)local_e8);
    v5 = *(float_u *)&local_e8[24];
    v6 = -(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5) + -1.0f);
    v7 = v_select32x4((uint128_t)v6, v4, v3);
    local_ec = v7;
    if (!(v5 > -1.0f)) {
        v8 = 0xbfc90fdb;
    } else if (!(1.0f > v5)) {
        v8 = 0x3fc90fdb;
    } else {
        v8 = asinf(v5);
    }
    v9 = *(uint32_u *)&local_e8[8];
    v10 = *(uint32_u *)&local_e8[40];
    local_f0 = v8;
    v11 = ~v6 & (uint32_t)as_u128(atan2f(v9 ^ u128(0x8000000080000000, 0x8000000080000000), v10));
    local_f4 = v11;
    v12 = (void *)a1->f0x58_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 1))(v12, 0xa2e92989)   == 0) {
        v13 = u128(0x3f800000, 0x0);
    } else {
        v13 = *(uint128_t *)(((char *)(sub_1442421c0(((struct s_1405cb100_0 *)(a1->f0x58_64 + 408))))) + 48);
    }
    v14 = sinf(v7);
    v15 = cosf(v7);
    v16 = sinf(v8);
    v17 = cosf(v8);
    v18 = v_shuffle32x4(v_fmul32x4(v13, v_shuffle32x4(v_shuffle32x4(insert128(v17, as_u32(as_f32((uint32_t)v17) * as_f32((uint32_t)v14 ^ 0x80000000)), 0, 32), insert128(v15, as_u32(as_f32((uint32_t)v15) * as_f32((uint32_t)v17)), 0, 32), 0, 4, 2, 3), v16, 0, 1, 4, 3)), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v20) > -1.0f)) {
        v21 = 0xbfc90fdb;
    } else if (!(1.0f > as_f32((uint32_t)v20))) {
        v21 = 0x3fc90fdb;
    } else {
        v21 = (uint32_t)as_u128(asinf(v20));
    }
    v22 = (struct class_146646f60 *)a1->f0x48_64;
    if (v22->f0x50_8 != 1) {
        v23 = v7;
        v24 = v8;
    } else {
        sub_144280780(a1, v1, local_e8, &local_ec, ((uint64_t)(&local_f0)), ((uint64_t)(&local_f4)));
        v23 = local_ec;
        v24 = local_f0;
        v11 = local_f4;
        v22 = (struct class_146646f60 *)a1->f0x48_64;
    }
    *(uint128_t *)(((char *)((void *)a1)) + 128) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 176) = v_shuffle32x4((uint128_t)v21, (uint128_t)v21, 0, 0, 0, 0);
    a1->f0xd8_32 = v23;
    a1->f0xf8_32 = v24;
    a1->f0x118_32 = 0;
    a1->f0x138_32 = 0;
    a1->f0x158_32 = v11;
    a1->f0x178_32 = v23;
    if (v22->f0x54_8 == 1) {
        a1->f0x1b8_32 = v22->f0x60_32;
        a1->f0x198_32 = v22->f0x64_32;
        a1->f0x1d8_32 = v22->f0x68_32;
    }
    return;
}

int32_t sub_144280050(struct class_1465be8f0 *a1, struct class_1462e6510 *a2, struct s_144280050_2 *a3)
{
    uint64_t v1, v73;
    uint32_t v2;
    struct class_146646f60 *v3;
    uint128_t v4, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99;
    void *v5, *v7;
    uint32_t local_10c;
    uint8_t local_108[64];

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        return 0;
    }
    local_10c = 0;
    v1 = sub_144a20e80(a2, *(uint32_u *)(a1->f0x48_64 + 28), a3, &local_10c, 0);
    v2 = v1;
    if ((uint8_t)v1 != 0) {
        sub_144281510(a3, *(uint32_u *)(a1->f0x48_64 + 28));
        v3 = (struct class_146646f60 *)a1->f0x48_64;
        if (v3->f0x24_f32 > 1e-6f) {
            *(uint64_u *)local_108 = 0x3f800000;
            *(uint64_u *)&local_108[8] = 0;
            *(uint64_u *)&local_108[16] = 0x3f80000000000000;
            *(uint64_u *)&local_108[24] = 0;
            *(uint64_u *)&local_108[32] = 0;
            *(uint64_u *)&local_108[40] = 0x3f800000;
            *(uint128_t *)&local_108[48] = 0;
            if ((uint8_t)sub_144a20e80(a2, v3->f0x20_32, local_108, &local_10c, 0) != 0) {
                sub_144281510(local_108, *(uint32_u *)(a1->f0x48_64 + 32));
                v4 = *(uint128_t *)a3;
                v5 = ((char *)((void *)a3)) + 16;
                v6 = *(uint128_t *)v5;
                v7 = ((char *)((void *)a3)) + 32;
                v8 = *(uint128_t *)v7;
                v9 = a3->f0x28_32;
                v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
                v11 = v_shuffle32x4(v8, v_shuffle32x4(v4, v6, 0, 5, 2, 3), 4, 5, 2, 3);
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 6), v_shuffle32x4(v11, v11, 1, 2, 4, 5));
                v13 = v_fadd32x4(v12, v_shuffle32x4(v11, v11, 0, 1, 6, 4));
                v14 = (uint32_t)v_fcmp_olt32x4(0, v13);
                v15 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v11, v12), v13, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v16 = rsqrtps(v15);
                v17 = v_shuffle32x4(v_shuffle32x4(v6, v8, 4, 5, 2, 3), v4, 2, 0, 5, 4);
                v18 = v_shuffle32x4(v_shuffle32x4(v4, v6, 4, 5, 2, 3), v8, 0, 5, 2, 3);
                v19 = v_shuffle32x4(v18, v18, 1, 2, 4, 4);
                v20 = v_fadd32x4(v17, v19);
                v21 = v_fsub32x4(v17, v19);
                v22 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v23 = v_shuffle32x4(v20, v21, 4, 1, 2, 3);
                v24 = v_shuffle32x4(v20, v21, 0, 5, 2, 3);
                v25 = (uint32_t)v22;
                v26 = a3->f0x0_32;
                v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
                v28 = a3->f0x14_32;
                v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
                v30 = *(uint32_u *)&local_108[40];
                v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
                v32 = *(uint128_t *)&local_108[32];
                v33 = *(uint128_t *)&local_108[16];
                v34 = v_select32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v22, v22, 3, 3, 7, 7), v_shuffle32x4(v21, v15, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v27, v10) & v_fcmp_olt32x4(v29, v10), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v20, v21, 1, 0, 6, 6), v15, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v27, v29), v_fmul32x4(v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v24, v24, 1, 2), v15, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v23, v23, 0, 2, 5, 4), v15, 4, 1, 2, 3), v_shuffle32x4(v25, v25, 0, 0, 0, 0)))));
                v35 = *(uint128_t *)local_108;
                v36 = v_shuffle32x4(v32, v_shuffle32x4(v35, v33, 0, 5, 2, 3), 4, 5, 2, 3);
                v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 6), v_shuffle32x4(v36, v36, 1, 2, 4, 5));
                v38 = v_fadd32x4(v37, v_shuffle32x4(v36, v36, 0, 1, 6, 4));
                v39 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v36, v37), v38, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v40 = (uint32_t)v_fcmp_olt32x4(0, v38);
                v41 = rsqrtps(v39);
                v42 = v_shuffle32x4(v_shuffle32x4(v33, v32, 4, 5, 2, 3), v35, 2, 0, 5, 4);
                v43 = v_shuffle32x4(v_shuffle32x4(v35, v33, 4, 5, 2, 3), v32, 0, 5, 2, 3);
                v44 = v_shuffle32x4(v43, v43, 1, 2, 4, 4);
                v45 = v_fadd32x4(v42, v44);
                v46 = v_fsub32x4(v42, v44);
                v47 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v48 = v_shuffle32x4(v45, v46, 4, 1, 2, 3);
                v49 = v_shuffle32x4(v45, v46, 0, 5, 2, 3);
                v50 = (uint32_t)v47;
                v51 = *(uint32_u *)local_108;
                v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
                v53 = *(uint32_u *)&local_108[20];
                v54 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
                v55 = v_select32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v47, v47, 3, 3, 7, 7), v_shuffle32x4(v46, v39, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v52, v31) & v_fcmp_olt32x4(v54, v31), v_fmul32x4(v_shuffle32x4(v47, v47, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v45, v46, 1, 0, 6, 6), v39, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v52, v54), v_fmul32x4(v_shuffle32x4(v47, v47, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v49, v49, 1, 2), v39, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v48, v48, 0, 2, 5, 4), v39, 4, 1, 2, 3)))));
                v56 = v_fmul32x4(v55, v34);
                v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                v59 = v58 ^ u128(0x8000000080000000, 0x8000000080000000);
                v60 = v_fmax_x86_32x4(v59, v58);
                v61 = rcpps(v60);
                v62 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v60), v60, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                v63 = rsqrtps(v62);
                v64 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v62) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63), v62);
                v65 = v_fmul32x4(v64, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v60, v61, u128(0xbf800000bf800000, 0xbf800000bf800000))), v61, v61));
                v66 = rcpps(v65);
                v67 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v65 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v68 = v_select32x4(v67, v_fmuladd32x4(v_fmuladd32x4(v65, v66, u128(0xbf800000bf800000, 0xbf800000bf800000)), v66, v_fneg32x4(v66)), v65);
                v69 = v_fmul32x4(v68, v68);
                v70 = v_fmul32x4(v69, v69);
                v71 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v70, v70), v68), v_fmuladd32x4(v69, v_fmuladd32x4(v69, v_fmuladd32x4(v69, v_fmuladd32x4(v69, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v69, v68), v_fmuladd32x4(v69, v_fmuladd32x4(v69, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v68, v67 & ((v65 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)))));
                v72 = v64 ^ u128(0x8000000080000000, 0x8000000080000000);
                v73 = a1->f0x48_64 + 36;
                v74 = *(uint32_u *)v73;
                v75 = (uint128_t)as_u32(1.0f - *(float_u *)v73);
                v76 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_shuffle32x4(v74, v74, 0, 0, 0, 0), 0, 4, 1, 5), v_select32x4(v_fcmp_oeq32x4(v58, v59), v_select32x4(v_fcmp_olt32x4(v72, v64), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v60, v60 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fadd32x4(v71, v_select32x4(v_fcmp_olt32x4(v64, v72), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v71)));
                v77 = v_fround_rne32x4(v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v76));
                v78 = v_fmuladd32x4(v77, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v76);
                v79 = v_fmul32x4(v78, v78);
                v80 = v_fmuladd32x4(v79, v_fmuladd32x4(v79, v_fmuladd32x4(v79, v_fmuladd32x4(v79, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v81 = rcpps(v64);
                v82 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v64, v81, u128(0xbf800000bf800000, 0xbf800000bf800000))), v81, v81), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v77) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v80, v78), v_fmuladd32x4(v_fneg32x4(v78), v80, u128(0x8000000080000000, 0x8000000080000000))));
                v83 = v_shuffle32x4(v82, v82, 1, 1, 5, 5);
                v84 = (uint32_t)v82;
                v85 = v_fmuladd32x4(v55, v_select32x4(v_fcmp_olt32x4(v58, v59), v83 ^ u128(0x8000000080000000, 0x8000000080000000), v83), v_fmul32x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0), v34));
                v86 = v_fmul32x4(v85, v85);
                v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
                v89 = rsqrtps(v88);
                v90 = v_select32x4(v_fcmp_oeq32x4(v64, v72), v34, v_fmul32x4(v85, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v89, v89), v88), u128(0x3f0000003f000000, 0x3f0000003f000000)), v89, v89)));
                v91 = v_fadd32x4(v90, v90);
                v92 = v_shuffle32x4(v90, v90, 3, 3, 7, 7);
                v93 = v_shuffle32x4(v90, v90, 1, 2, 4, 7);
                v94 = v_shuffle32x4(v91, v91, 1, 2, 4, 7);
                v95 = v_shuffle32x4(v90, v90, 2, 0, 5, 7);
                v96 = v_fmuladd32x4(v95, v91, v_fmul32x4(v94, v92));
                v97 = v_shuffle32x4(v91, v91, 2, 0, 5, 7);
                v98 = v_fmuladd32x4(v_fneg32x4(v92), v97, v_fmul32x4(v93, v91));
                v99 = v_fmuladd32x4(v_fneg32x4(v97), v95, v_fneg32x4(v_fmuladd32x4(v93, v94, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                *(uint128_t *)a3 = v_shuffle32x4(v98, v_shuffle32x4(v99, v96, 0, 5, 2, 3), 4, 5, 2, 3);
                *(uint128_t *)v5 = v_shuffle32x4(v_shuffle32x4(v96, v_shuffle32x4(v98, v99, 0, 5, 2, 3), 4, 5, 2, 3), v6, 0, 1, 2, 7);
                *(uint128_t *)v7 = v_shuffle32x4(v_shuffle32x4(v99, v_shuffle32x4(v96, v98, 0, 5, 2, 3), 4, 5, 2, 3), v8, 0, 1, 2, 7);
            }
        }
    }
    return v2;
}

void sub_144280780(struct class_1465be8f0 *a1, struct class_1462e6510 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v2, v3, v4, v8, v12, v13, v14, v15, v17, v18, v19, v20, v25, v26, v27, v29, v30, v31,
        v34, v35, v38, v39, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95;
    uint32_t v5, v11;
    uint64_t v6;
    struct s_144280780_32 *v7;
    uint8_t v9;
    float v10, v21, v22, v24, v32, v33, v36, v40, v41, v42;
    void *v16, *v43, *v44;
    struct s_144e409c0_0 *v23;
    bool v28, v37, v45;
    uint32_t local_14c;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[64];

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)(((char *)(a3)) + 16);
    v3 = *(uint128_t *)(((char *)(a3)) + 32);
    v4 = *(uint128_t *)(((char *)(a3)) + 48);
    v5 = a2->f0x9c_32;
    v6 = sub_144e63d10(v5);
    v7 = (struct s_144280780_32 *)sub_1450f21c0(v5);
    if (v6 == 0) {
        v8 = u128(0x3f800000, 0x0);
    } else {
        v8 = *(uint128_t *)(v6 + 1632);
    }
    if (v7 == NULL) {
        v9 = 0;
    } else {
        v9 = (uint8_t)sub_144ead4e0(v7->f0x8_64, ((void *)(v7->f0x28_64)));
    }
    v10 = *(float_u *)(a1->f0x48_64 + 40);
    v11 = (uint32_t)sub_144a1ec40(v5);
    local_14c = 0;
    *(uint64_u *)local_118 = 0x3f800000;
    *(uint64_u *)&local_118[8] = 0;
    *(uint64_u *)&local_118[24] = 0;
    *(uint64_u *)&local_118[16] = 0x3f80000000000000;
    *(uint64_u *)&local_118[32] = 0;
    *(uint64_u *)&local_118[40] = 0x3f800000;
    *(uint128_t *)&local_118[48] = 0;
    if ((uint8_t)sub_144a20e80(a2, 0x8133de19, local_118, &local_14c, v11) == 0) {
        v12 = 0;
    } else {
        v13 = v_shuffle32x4(v_fmul32x4(v8, v2 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        if (__builtin_expect(!!(as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2) ^ 0x80000000) > v10 || as_f32((uint32_t)v15) > v10), 1)) {
            v16 = (void *)a1->f0x48_64;
            v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v18 = *(uint32_u *)(((char *)(v16)) + 56);
            v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
            v20 = v_fmuladd32x4(v8, v19, v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v4));
            v21 = as_f32((uint32_t)v19) + *(float_u *)(((char *)(v16)) + 52);
            local_138 = v20;
            local_128 = v_fmuladd32x4(v_fneg32x4(v8), v_shuffle32x4((uint128_t)as_u32(v21), (uint128_t)as_u32(v21), 0, 0, 0, 0), v20);
            sub_144280fe0(a1, a2, &local_138, &local_128);
            if (a1->f0x21c_8 == 1) {
                v22 = a1->f0x210_f32;
                if (v22 != 0.0f) {
                    v23 = (struct s_144e409c0_0 *)sub_1450bb780(a2->f0x9c_32);
                    v24 = a1->f0x214_f32;
                    if (1e-12f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v24) ^ u128(0x8000000080000000, 0x8000000080000000))), v24)) goto L_b18;
                    if (__builtin_expect(!!(((v9 ^ 1) | (v23 == NULL)) == 0), 1)) {
                        sub_144e409c0(v23, &local_148);
                        v25 = local_148;
                        v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                        if (v_fcmp_olt32x4(u128(0x41c8000041c80000, 0x41c8000041c80000), v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) != 0) goto L_b18;
                        v22 = a1->f0x210_f32;
                    }
                }
                v28 = f32_unordered(v22, 0.0f);
                if (f32_lessgreater(v22, 0.0f) || v28) goto L_b19;
            L_b18:
                v29 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)local_118), 0, 0, 1, 2, 7);
                v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                a1->f0x210_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)))), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            }
        L_b19:
            if (!(0.999999f > a1->f0x218_f32)) {
                v12 = 0;
            } else {
                ((void (*)(FD_ANYARGS))sub_1442810f0)(a1,   &v31);
                v32 = f32_fma(a1->f0x218_f32, 2.0f, -1.0f);
                v33 = *(float_u *)(a1->f0x48_64 + 44);
                v34 = insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v32)), 0, 32);
                v35 = acosf(v15);
                v12 = (uint128_t)as_u32((v33 - as_f32((uint32_t)v35)) * as_f32((uint32_t)v31) * a1->f0x210_f32 * as_f32((uint32_t)v_select32x4(insert128(0x40000000, (uint32_t)-(int32_t)(v32 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), v34)));
            }
        } else {
            v12 = 0;
        }
    }
    v36 = a1->f0x214_f32;
    v37 = f32_unordered(as_f32((uint32_t)v12), 0.0f);
    if (__builtin_expect(!!(!f32_lessgreater(as_f32((uint32_t)v12), 0.0f) && !v37 && v36 == 0.0f), 0)) {
        return;
    }
    v38 = v_shuffle32x4((uint128_t)as_u32(v36), v12, 0, 4, 2, 3);
    v39 = v_fmax_x86_32x4(v38 ^ u128(0x8000000080000000, 0x8000000080000000), v38);
    v40 = *(float_u *)(a1->f0x48_64 + ((uint64_t)(as_f32((uint32_t)v39) > as_f32((uint32_t)v_shuffle32x4(v39, v39, 1, 1, 3, 3))) << 2) + 64);
    if ((v9 | (uint8_t)sub_145204f00(((struct s_1400016d0_33 *)(a2)), 0, 0, 0, 0, 0)) == 1) {
        v40 = *(float_u *)(a1->f0x48_64 + 72);
    }
    v41 = a1->f0x214_f32;
    v42 = *(float_u *)&g_14a958364;
    v43 = (void *)a6;
    v44 = (void *)a5;
    if (!(as_f32((uint32_t)v12) > v41)) {
        if (!(v41 > as_f32((uint32_t)v12))) goto L_b33;
        v41 = f32_fma(-v42, v40, v41);
        v45 = !(as_f32((uint32_t)v12) > v41);
    } else {
        v41 = f32_fma(v42, v40, v41);
        v45 = !(v41 > as_f32((uint32_t)v12));
    }
    a1->f0x214_f32 = v41;
    if (!v45) {
        a1->f0x214_32 = v12;
        v41 = as_f32((uint32_t)v12);
    }
L_b33:
    v46 = (uint128_t)as_u32(v41 * 0.63661975f);
    v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
    v48 = v_fadd32x4(v47, (v47 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000));
    v49 = v_ftosi_rtz32x4(v48);
    v50 = v_sitof32x4(v49);
    v51 = v_fmuladd32x4(v50, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v50, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v41), (uint128_t)as_u32(v41), 0, 0, 0, 0)));
    v52 = v_fmul32x4(v51, v51);
    v53 = v_fmuladd32x4(v52, v_fmuladd32x4(v52, v_fmuladd32x4(v52, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v54 = v49 & u128(0x100000001, 0x100000001);
    v55 = v_fmuladd32x4(v_fmul32x4(v52, v51), v_fmuladd32x4(v52, v_fmuladd32x4(v52, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v51);
    v56 = v_select32x4(v_eq32x4(v54, 0), v55, v53);
    v57 = v_select32x4(v_sub32x4(0, v54), v55, v53);
    v58 = v_fmuladd32x4(v_fneg32x4(v1), v_select32x4(v_eq32x4(v49 & u128(0x200000002, 0x200000002), 0), v56, v56 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v2, v_select32x4(v_eq32x4(v_sub32x4(v49, v_eq32x4(v48, v48)) & u128(0x200000002, 0x200000002), 0), v57, v57 ^ u128(0x8000000080000000, 0x8000000080000000))));
    v59 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    v62 = rsqrtps(v61);
    v63 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v62, v62), v61), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62);
    v64 = v_fmul32x4(v3, v63);
    v65 = v_fmuladd32x4(v_fneg32x4(v3), v63, u128(0x8000000080000000, 0x8000000080000000));
    v66 = v_shuffle32x4(v64, v64, 2, 0, 5, 7);
    v67 = v_shuffle32x4(v64, v64, 1, 2, 4, 7);
    v68 = v_fmuladd32x4(v_fneg32x4(v67), v_shuffle32x4(v58, v58, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v58, v58, 1, 2, 4, 7), v66));
    v69 = v_shuffle32x4(v_fmul32x4(v68, v68), 0, 0, 1, 2, 7);
    v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
    v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
    v72 = rsqrtps(v71);
    v73 = v_fmul32x4(v68, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v72, v72), v71), u128(0x3f0000003f000000, 0x3f0000003f000000)), v72, v72));
    v74 = v_fmuladd32x4(v_fneg32x4(v66), v_shuffle32x4(v73, v73, 1, 2, 4, 7), v_fmul32x4(v67, v_shuffle32x4(v73, v73, 2, 0, 5, 7)));
    v75 = v_shuffle32x4(v74, v74, 2, 2, 6, 6);
    v76 = rcpps(v75);
    v77 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v75, v76, u128(0xbf800000bf800000, 0xbf800000bf800000))), v76, v76);
    v78 = v_shuffle32x4(v74, v73, 2, 0, 6, 4);
    v79 = v_fmuladd32x4(v_fneg32x4(v74), v74, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v80 = rsqrtps(v79);
    v81 = v75 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v82 = v_fcmp_ugt32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v81), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v81));
    v83 = v_select32x4(v82, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v79) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v80, v80), v79), u128(0x3f0000003f000000, 0x3f0000003f000000)), v80, v80), v79), v64, 1, 3), v74, 0, 2, 5, 4), v_fmul32x4(v77, v_shuffle32x4(v65, v65, 1, 1, 5, 5)));
    v84 = v_select32x4(v82, v_fmul32x4(v_shuffle32x4(v78, v78, 0, 2, 5, 7), u128(0xbf800000, 0xbf8000003f800000)), v_fmul32x4(v77, v_shuffle32x4(v73, v73, 1, 1, 5, 5)));
    v85 = rcpps(v83);
    v86 = v83 ^ u128(0x8000000080000000, 0x8000000080000000);
    v87 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v83, v85, u128(0xbf800000bf800000, 0xbf800000bf800000))), v85, v85), v84);
    v88 = rcpps(v87);
    v89 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v87 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v90 = v_select32x4(v89, v_fmuladd32x4(v_fmuladd32x4(v87, v88, u128(0xbf800000bf800000, 0xbf800000bf800000)), v88, v_fneg32x4(v88)), v87);
    v91 = v_fmul32x4(v90, v90);
    v92 = v_fmul32x4(v91, v91);
    v93 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v92, v92), v90), v_fmuladd32x4(v91, v_fmuladd32x4(v91, v_fmuladd32x4(v91, v_fmuladd32x4(v91, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v91, v90), v_fmuladd32x4(v91, v_fmuladd32x4(v91, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v87 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v89, v90)));
    v94 = v_select32x4(v_fcmp_oeq32x4(v83, v86), v_select32x4(v_fcmp_olt32x4(0, v84), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v83, v86), v_fadd32x4(v93, v_select32x4(v_fcmp_olt32x4(v84, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v93));
    v95 = v_select32x4(v82, v94, v_shuffle32x4(v_fmul32x4(v75, 0x3fc90fdb), 0, 0, 1, 6, 3));
    *(uint32_u *)a4 = (uint32_t)(v95 >> 64);
    *(uint32_u *)v44 = v95;
    *(uint32_u *)v43 = (uint32_t)(v94 >> 32);
    return;
}

void sub_144280fe0(struct class_1465be8f0 *a1, struct class_1462e6510 *a2, void *a3, void *a4)
{
    uint32_t v1, v2, v3;
    struct s_144280fe0_32 *v4;
    uint64_t v5, v6, v7;
    uint128_t local_28;
    uint128_t local_18;

    a1->f0x21c_8 = 0;
    v1 = a1->f0x208_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        local_18 = *(uint128_t *)a4;
        local_28 = *(uint128_t *)a3;
        sub_144281140(a1, a2, &local_28, &local_18);
        v2 = a1->f0x208_32;
    }
    if (v2 == 0 || v2 == 3) {
        return;
    }
    a1->f0x21c_8 = 1;
    if (a1->f0x206_16 == 0) {
        v3 = 0x3f800000;
    } else {
        v3 = *(uint32_u *)(a1->f0x1e8_64 + 44);
    }
    a1->f0x218_32 = v3;
    sub_144e71130(a1->f0x200_32);
    a1->f0x206_16 = 0;
    a1->f0x208_32 = 0;
    v4 = (struct s_144280fe0_32 *)a1->f0x1e8_64;
    if (v4 != NULL) {
        memset(v4, 0, (uint32_t)a1->f0x204_16 << 6);
        if (a1->f0x204_16 != 0) {
            v5 = 0;
            v6 = 42;
            do {
                v5 = v5 + 1;
                v7 = a1->f0x1e8_64 + v6;
                *(uint64_u *)(v7 - 10) = 0xffffffff00000000;
                *(uint8_t *)v7 = 0;
                *(uint16_u *)(v7 - 2) = 0xffff;
                v6 = v6 + 64;
            } while (v5 < a1->f0x204_16);
        }
    }
    return;
}

void sub_1442810f0(struct class_1465be8f0 *a1)
{
    uint64_t v1;
    void *v2;

    v1 = *(uint64_u *)(a1->f0x48_64 + 16);
    if (v1 == 0) {
        v1 = a1->f0x1e0_64;
    }
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)sub_14422ebd0(((struct s_140e075a0_0 *)(a1)));
        if (v2 != NULL) {
            VCALL(v2, 7)(v2); return;
        }
    }
    return;
}

void sub_144281140(struct class_1465be8f0 *a1, struct class_1462e6510 *a2, void *a3, void *a4)
{
    uint32_t v1;
    uint64_t v2, v11, v12, v13, v14, v16, v23;
    v256_t v3, v4, v5, v6, v7, v8;
    struct s_144281140_33 *v9;
    struct s_144281140_35 *v10, *v17, *v19;
    uint16_t v15;
    void *v18, *v22;
    uint128_t v20, v21;
    uint128_t local_dd8;
    uint128_t local_dc8;
    uint8_t local_db8[40];
    uint8_t local_d90[1224];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    *(uint32_u *)&local_428[368] = 0;
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_db8)));
    if (*(uint8_t *)(*(uint64_u *)local_db8 + 30) != 3) {
        memcpy(local_8c8, local_db8, 1264);
    } else {
        v1 = *(uint32_u *)&local_db8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_db8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_8c8[32] = v1;
            }
            memcpy(local_8a0, local_d90, v2);
            *(uint32_u *)&local_8c8[36] = v1;
        }
        v3 = *(v256_u *)&local_d90[1024];
        v4 = *(v256_u *)&local_d90[1101];
        v5 = *(v256_u *)&local_d90[1088];
        *(v256_u *)&local_8a0[1056] = *(v256_u *)&local_d90[1056];
        v6 = *(v256_u *)&local_d90[1144];
        *(v256_u *)&local_8a0[1101] = v4;
        *(v256_u *)&local_8a0[1088] = v5;
        *(v256_u *)&local_8a0[1024] = v3;
        v7 = *(v256_u *)&local_d90[1176];
        *(v256_u *)local_428 = v6;
        v8 = *(v256_u *)&local_d90[1192];
        *(v256_u *)&local_428[32] = v7;
        *(v256_u *)&local_428[48] = v8;
    }
    *(ptr_u *)local_8c8 = local_428;
    *(uint64_u *)&local_8a0[1096] = 0x20000c4;
    sub_1400d0320(((struct s_140095710_0 *)(local_8c8)), ((struct s_1400016d0_33 *)(a2)), 0);
    *(uint32_u *)&local_298[568] = 386;
    v9 = ((struct s_1402e61b0_35 *)(*(ptr_u *)local_8c8));
    v9->f0x1f_8 = (v9->f0x1f_8 & 0xf8) | 6;
    v9->f0x8_64 = sub_1452b3730(386);
    *(ptr_u *)&local_428[376] = ((char *)((void *)a1)) + 488;
    if (__builtin_expect(!!(a1->f0x208_32 == 3), 0)) {
        sub_144e71130(a1->f0x200_32);
        a1->f0x206_16 = 0;
        a1->f0x208_32 = 0;
        v10 = (struct s_144281140_35 *)a1->f0x1e8_64;
        if (v10 == NULL) goto L_b18;
        memset(v10, 0, (uint32_t)a1->f0x204_16 << 6);
        if (a1->f0x204_16 != 0) {
            v11 = 0;
            v12 = 42;
            do {
                v11 = v11 + 1;
                v13 = a1->f0x1e8_64 + v12;
                *(uint64_u *)(v13 - 10) = 0xffffffff00000000;
                *(uint8_t *)v13 = 0;
                *(uint16_u *)(v13 - 2) = 0xffff;
                v12 = v12 + 64;
            } while (v11 < a1->f0x204_16);
        }
    }
    v14 = a1->f0x1e8_64;
    if (__builtin_expect(!!(v14 == 0), 0)) {
    L_b18:
        sub_144ec6720();
        v15 = a1->f0x204_16;
        v16 = (uint32_t)v15 << 6;
        v17 = (struct s_144281140_35 *)sub_144f97130(v16);
        if (v15 != 0 && v17 != NULL) {
            v18 = ((char *)((void *)v17)) + v16;
            v19 = v17;
            do {
                *(v256_u *)(((char *)((void *)v19)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v19 = v256(0, 0, 0, 0);
                v19->f0x20_64 = 0xffffffff00000000;
                v19->f0x28_16 = 0xffff;
                v19 = ((struct s_140e14d70_39 *)(((char *)((void *)v19)) + 64));
            } while (v19 != v18);
        }
        a1->f0x1e8_64 = (uint64_t)v17;
        sub_144ec6670();
        a1->f0x20c_8 = 1;
        v14 = a1->f0x1e8_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8c8)), ((void *)(v14)), a1->f0x204_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8c8 + 16) = ((char *)((void *)a1)) + 488;
    v20 = *(uint128_t *)a4;
    v21 = *(uint128_t *)a3;
    v22 = (void *)sub_144febb80(local_8c8);
    local_dd8 = v20;
    local_dc8 = v21;
    ((void (*)(FD_ANYARGS))sub_1451ae4b0)(v22, &local_dc8, &local_dd8, 0);
    sub_1400d0610(((struct s_140095710_0 *)(local_8c8)), 1);
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v23 = *(uint64_u *)&local_428[392];
    if (__builtin_expect(!!((uint64_t)local_298 != v23 && v23 != 0), 1)) {
        sub_144d9c130(v23);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8c8)));
    return;
}

void sub_144281510(void *a1, int32_t a2)
{
    v256_t v1;
    void *v2, *v6;
    uint128_t v3, v4, v5;
    uint8_t local_58[64];

    v1 = *(v256_u *)a1;
    v2 = ((char *)(a1)) + 16;
    *(v256_u *)&local_58[16] = *(v256_u *)v2;
    *(v256_u *)local_58 = v1;
    v3 = *(uint128_t *)(((char *)(a1)) + 48);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_58[48] = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
    sub_1442815a0(local_58, (uint32_t)a2);
    *(uint128_t *)a1 = *(uint128_t *)local_58;
    v5 = *(uint128_t *)&local_58[32];
    *(uint128_t *)v2 = v_shuffle32x4(*(uint128_t *)&local_58[16], *(uint128_u *)v2, 0, 1, 2, 7);
    v6 = ((char *)(a1)) + 32;
    *(uint128_t *)v6 = v_shuffle32x4(v5, *(uint128_u *)v6, 0, 1, 2, 7);
    return;
}

void sub_1442815a0(void *a1, int32_t a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17;
    void *v16;

    if (a2 > -529362001) {
        if (a2 == 885341815) {
            v1 = u128(0x3fc000003fc00000, 0x3fc000003fc00000);
            v2 = u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb);
        } else {
            if (a2 != -529362000) {
                return;
            }
            v1 = u128(0x3fc000003fc00000, 0x3fc000003fc00000);
            v2 = u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb);
        }
    } else if (a2 == -2127307239) {
        v1 = u128(0xbfc00000bfc00000, 0xbfc00000bfc00000);
        v2 = u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb);
    } else {
        if (a2 != -1521672858) {
            return;
        }
        v1 = u128(0x3fc000003fc00000, 0x3fc000003fc00000);
        v2 = u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb);
    }
    v3 = v_ftosi_rtz32x4(v1);
    v4 = v_sitof32x4(v3);
    v5 = v_fmuladd32x4(v4, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v4, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v2));
    v6 = v_fmul32x4(v5, v5);
    v7 = v_fmuladd32x4(v_fmul32x4(v6, v5), v_fmuladd32x4(v6, v_fmuladd32x4(v6, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v5);
    v8 = v_fmuladd32x4(v6, v_fmuladd32x4(v6, v_fmuladd32x4(v6, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v9 = v3 & u128(0x100000001, 0x100000001);
    v10 = v_eq32x4(v9, 0);
    v11 = v_select32x4(v10, v7, v8);
    v12 = v_select32x4(v_sub32x4(0, v9), v7, v8);
    v13 = v_select32x4(v_eq32x4(v3 & u128(0x200000002, 0x200000002), 0), v11, v11 ^ u128(0x8000000080000000, 0x8000000080000000));
    v14 = *(uint128_t *)a1;
    v15 = v_select32x4(v_eq32x4(v_sub32x4(v3, v_eq32x4(v10, v10)) & u128(0x200000002, 0x200000002), 0), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000));
    v16 = ((char *)(a1)) + 32;
    v17 = *(uint128_t *)v16;
    *(uint128_t *)a1 = v_fmuladd32x4(v_fneg32x4(v17), v13, v_fmul32x4(v15, v14));
    *(uint128_t *)v16 = v_fmuladd32x4(v14, v13, v_fmul32x4(v15, v17));
    return;
}

void sub_144281720(struct class_1465be8f0 *a1)
{
    struct class_146646f60 *v1;
    void *v2, *v3;
    struct s_144281720_32 *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14;
    uint64_t v15;

    v1 = (struct class_146646f60 *)a1->f0x48_64;
    if (v1->f0xc_32 != 2) {
        return;
    }
    v2 = (void *)v1->f0x10_64;
    if (v2 == NULL) {
        v2 = (void *)a1->f0x1e0_64;
    }
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)((struct class_1466c7160 *)(a1))->sub_144230730(v2);
    v4 = (struct s_144281720_32 *)a1->f0x58_64;
    sub_140bd14b0(v4->f0x1dc_32, ((void *)(v4->f0x1e0_64)), 76, ((char *)((void *)a1)) + 96, ((uint64_t)(v3)));
    v5 = (struct s_144281720_32 *)a1->f0x58_64;
    sub_140bd14b0(v5->f0x1dc_32, ((void *)(v5->f0x1e0_64)), 83, ((char *)((void *)a1)) + 144, ((uint64_t)(v3)));
    v6 = (struct s_144281720_32 *)a1->f0x58_64;
    sub_140bd14b0(v6->f0x1dc_32, ((void *)(v6->f0x1e0_64)), 81, ((char *)((void *)a1)) + 192, ((uint64_t)(v3)));
    v7 = (struct s_144281720_32 *)a1->f0x58_64;
    sub_140bd14b0(v7->f0x1dc_32, ((void *)(v7->f0x1e0_64)), 88, ((char *)((void *)a1)) + 224, ((uint64_t)(v3)));
    v8 = (struct s_144281720_32 *)a1->f0x58_64;
    sub_140bd14b0(v8->f0x1dc_32, ((void *)(v8->f0x1e0_64)), 79, ((char *)((void *)a1)) + 256, ((uint64_t)(v3)));
    v9 = (struct s_144281720_32 *)a1->f0x58_64;
    sub_140bd14b0(v9->f0x1dc_32, ((void *)(v9->f0x1e0_64)), 86, ((char *)((void *)a1)) + 288, ((uint64_t)(v3)));
    v10 = (struct s_144281720_32 *)a1->f0x58_64;
    sub_140bd14b0(v10->f0x1dc_32, ((void *)(v10->f0x1e0_64)), 89, ((char *)((void *)a1)) + 320, ((uint64_t)(v3)));
    v11 = (struct s_144281720_32 *)a1->f0x58_64;
    sub_140bd14b0(v11->f0x1dc_32, ((void *)(v11->f0x1e0_64)), 49, ((char *)((void *)a1)) + 352, ((uint64_t)(v3)));
    if (*(uint8_t *)(a1->f0x48_64 + 84) == 1) {
        v12 = (struct s_144281720_32 *)a1->f0x58_64;
        sub_140bd14b0(v12->f0x1dc_32, ((void *)(v12->f0x1e0_64)), 97, ((char *)((void *)a1)) + 416, ((uint64_t)(v3)));
        v13 = (struct s_144281720_32 *)a1->f0x58_64;
        sub_140bd14b0(v13->f0x1dc_32, ((void *)(v13->f0x1e0_64)), 94, ((char *)((void *)a1)) + 384, ((uint64_t)(v3)));
        v14 = (struct s_144281720_32 *)a1->f0x58_64;
        sub_140bd14b0(v14->f0x1dc_32, ((void *)(v14->f0x1e0_64)), 101, ((char *)((void *)a1)) + 448, ((uint64_t)(v3)));
    }
    if (a1->f0x30_32 != 1) {
        v15 = a1->f0x58_64 + 0x4894;
        *(uint8_t *)v15 = *(uint8_t *)v15 + 1;
    }
    a1->f0x30_32 = 0;
    a1->f0x210_64 = 0;
    a1->f0x218_32 = 0x3f800000;
    a1->f0x21c_8 = 0;
    return;
}

void class_1465be8f0::deleting_dtor()
{
    uint32_t v1, v3, v4, v5, v12;
    void *v2, *v9, *v11;
    uint64_t v6, v7, v8, v10, v15, v16;
    bool v13;
    struct s_1452e2b10_0 *v14;

    this->vt = ((struct class_1465be8f0_vtbl *)((void *)&g_1465be8f0));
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

struct class_1465be8f0 *class_1465be8f0::deleting_dtor_2(uint32_t a2)
{
    struct s_144281ae0_32 *v1;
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
