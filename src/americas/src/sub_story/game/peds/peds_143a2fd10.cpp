#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143a2fd10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140101490.h"
#include "americas/src/sub_story/game/physics/physics_14010e720.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/scene/scene_1405288e0.h"
#include "americas/src/sub_story/game/scene/scene_140529610.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/physics/physics_1405d7b80.h"
#include "americas/src/sub_story/game/physics/physics_1405d7bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651870.h"
#include "americas/src/sub_story/game/peds/peds_14086aad0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/stats/stats_140a28be0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9cf50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/script/script_140c96470.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140fa98f0.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/peds/peds_1417b13a0.h"
#include "americas/src/sub_story/game/peds/peds_141aa82f0.h"
#include "americas/src/sub_story/game/peds/peds_141c1b400.h"
#include "americas/src/sub_story/game/peds/peds_142c8da60.h"
#include "americas/src/sub_story/game/peds/peds_142ca84e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/audio/audio_144eaf250.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc5f60.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_1456e23e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145774830.h"
#include "americas/src/sub_story/game/network/network_145908090.h"
#include "americas/src/sub_story/game/peds/peds_145d9bda0.h"
#include "americas/src/sub_story/game/peds/peds_145ef6e10.h"

struct class_146522460 *class_146522460::ctor()
{
    v256_t v1;

    ((struct class_146522400 *)((struct class_146522400 *)this))->ctor_2();
    this->vt = ((struct class_146522460_vtbl *)((void *)&g_146522460));
    *(uint128_t *)(((char *)((void *)this)) + 2112) = 0;
    this->f0x850_64 = 0;
    this->f0x858_64 = 0x80ffffffff;
    this->f0x860_32 = 0;
    this->f0x864_8 = 0;
    this->f0x870_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2176) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2186) = 0;
    this->f0x89f_8 = this->f0x89f_8 & 0xc0;
    *(uint64_u *)(((char *)((void *)this)) + 2224) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 2232) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2240) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 2248) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2256) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2264) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 2272) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2288) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 2296) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2304) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 2312) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2320) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2328) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 2336) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2352) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 2360) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2368) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 2376) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2384) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2392) = 0x3f800000;
    v1 = *(v256_t *)&g_1461618e0;
    this->f0x970_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2400) = 0;
    this->f0x984_64 = 0x800000000;
    *(uint128_u *)(((char *)((void *)this)) + 2420) = 0;
    this->f0x98c_16 = 0;
    this->f0x89e_8 = 11;
    *(uint128_t *)(((char *)((void *)this)) + 2448) = 0;
    this->f0x9a8_64 = 0x20ffffffff;
    this->f0x9a0_64 = 0;
    this->f0x9b0_32 = 0;
    this->f0x9b4_8 = 0;
    this->f0xa00_64 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 2608) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2576) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2628) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2660) = v1;
    *(uint64_u *)(((char *)((void *)this)) + 2692) = 0xbf80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 2700) = 0;
    this->f0xa94_64 = 0xbf800000ff7fffff;
    this->f0xa9c_32 = 0xbf800000;
    this->f0xaa8_8 = 0;
    this->f0xaa0_64 = 0;
    this->f0xaa9_16 = 6272;
    this->f0xaab_8 = this->f0xaab_8 & 0xf0;
    this->f0xb00_64 = 0;
    this->f0xb08_32 = 0;
    this->f0xb0c_8 = this->f0xb0c_8 & 0xc0;
    return this;
}

struct class_146522460 *class_146522460::vf0(uint32_t a2)
{
    struct s_143a2fef0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aa198));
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

int32_t class_146522460::vf1(uint64_t a2)
{
    v256_t v1;

    ((struct class_146522400 *)((struct class_146522400 *)this))->vf1(a2);
    this->f0x834_32 = 2;
    this->vt->vf4__purecall(this);
    v1 = *(v256_t *)&g_1461618e0;
    this->f0xa00_64 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 2608) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2576) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2628) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2660) = v1;
    *(uint64_u *)(((char *)((void *)this)) + 2692) = 0xbf80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 2700) = 0;
    this->f0xa94_64 = 0xbf800000ff7fffff;
    this->f0xa9c_32 = 0xbf800000;
    this->f0xaa8_8 = 0;
    this->f0xaa0_64 = 0;
    this->f0xaa9_16 = 6272;
    this->f0xaab_8 = 0;
    this->f0xb0c_8 = this->f0xb0c_8 & 0xfe;
    *(v256_u *)(((char *)((void *)this)) + 2768) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2784) = v256(0, 0, 0, 0);
    return 0;
}

void class_146522460::vf2(uint64_t a2, void *a3, struct s_141c1bef0_32 *a4)
{
    struct s_143a30090_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    uint8_t v4;

    v1 = (struct s_143a30090_32 *)this->f0x828_64;
    if (v1 == NULL) {
        this->vt->vf4__purecall(this); return;
    }
    v2 = v1->f0x9c_32;
    if ((*(uint8_t *)(sub_144fa1860(v2) + 3648) & 0x10) != 0) {
        this->vt->vf4__purecall(this); return;
    }
    if (*(uint32_u *)(((char *)(sub_144d9f7c0(v2))) + 7120) != -1) {
        this->vt->vf4__purecall(this); return;
    }
    if ((*(uint8_t *)(sub_144fa1860(v2) + 3657) & 8) != 0) {
        this->vt->vf4__purecall(this); return;
    }
    if ((*(uint8_t *)(sub_144fa1860(v2) + 3648) & 4) != 0) {
        this->vt->vf4__purecall(this); return;
    }
    v3 = sub_143a30300(this);
    if ((uint8_t)v3 != 0) {
        this->vt->vf4__purecall(this); return;
    }
    this->f0x838_16 = 0;
    if (a3 == NULL) {
        this->f0x838_16 = 64;
        v4 = 0;
    } else {
        if ((*(uint8_t *)(((char *)(a3)) + 169) & 8) != 0) {
            this->f0x838_16 = 8;
            this->vt->vf4__purecall(this,   &v3);
        } else {
            this->f0x838_16 = 64;
        }
        v4 = (*(uint8_t *)(((char *)(a3)) + 170) >> 4) & 2;
    }
    this->f0xb0c_8 = (this->f0xb0c_8 & 0xfd) | v4;
    v5 = this->f0x860_32;
    if (v5 == 3) {
        return;
    }
    v6 = this->f0x9b0_32;
    if (v6 != 3) {
        if (((v6 ^ 4) | (v5 ^ 4)) == 0) {
            sub_143a30390(this, a4);
            this->vt->vf4__purecall(this);
        }
        sub_143a303e0(this, a2, a3, a4); return;
    }
    return;
}

uint64_t class_146522460::vf3()
{
    return this->vt->vf2__purecall(this, 0, 0, 0);
}

void class_146522460::vf4()
{
    void *v1, *v5;
    uint64_t v2, v3, v4, v6, v7, v8;

    sub_144e71130(this->f0x858_32);
    this->f0x85e_16 = 0;
    this->f0x860_32 = 0;
    v1 = (void *)this->f0x840_64;
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        memset(v1, 0, (uint32_t)this->f0x85c_16 << 6);
        if (this->f0x85c_16 != 0) {
            v2 = 0;
            v3 = 42;
            do {
                v2 = v2 + 1;
                v4 = this->f0x840_64 + v3;
                *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                *(uint8_t *)v4 = 0;
                *(uint16_u *)(v4 - 2) = 0xffff;
                v3 = v3 + 64;
            } while (v2 < this->f0x85c_16);
        }
    }
    sub_144e71130(this->f0x9a8_32);
    this->f0x9ae_16 = 0;
    this->f0x9b0_32 = 0;
    v5 = (void *)this->f0x990_64;
    if (v5 != NULL) {
        memset(v5, 0, (uint32_t)this->f0x9ac_16 << 6);
        if (this->f0x9ac_16 != 0) {
            v6 = 0;
            v7 = 42;
            do {
                v6 = v6 + 1;
                v8 = this->f0x990_64 + v7;
                *(uint64_u *)(v8 - 10) = 0xffffffff00000000;
                *(uint8_t *)v8 = 0;
                *(uint16_u *)(v8 - 2) = 0xffff;
                v7 = v7 + 64;
            } while (v6 < this->f0x9ac_16);
        }
    }
    return;
}

int8_t sub_143a30300(struct class_146522460 *a1)
{
    uint32_t v1;
    uint128_t v2, v3;
    uint64_t v4;
    uint128_t local_18;

    v1 = *(uint32_u *)&g_14abbef40;
    if (v1 - a1->f0xb00_32 > 199) {
        a1->f0xb00_32 = v1;
        v2 = *(uint128_t *)(a1->f0x828_64 + 112);
        v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_18 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
        v4 = sub_140a28be0(&local_18, 93);
        a1->f0xb0c_8 = (a1->f0xb0c_8 & 0xf7) | ((uint8_t)v4 << 3);
    } else {
        v4 = ((uint64_t)v1 & 0xffffffffffffff00) | ((a1->f0xb0c_8 & 8) >> 3);
    }
    return v4;
}

void sub_143a30390(struct class_146522460 *a1, struct s_143a31a10_1 *a2)
{
    sub_141c1b9c0(((struct s_1401e8e10_1 *)(((char *)((void *)a1)) + 16)));
    sub_143a31170(a1);
    if ((uint8_t)sub_143a31230(a1, a2) == 0) {
        sub_143a31a10(a1, a2); return;
    }
    return;
}

void sub_143a303e0(struct class_146522460 *a1, uint64_t a2, void *a3, void *a4)
{
    v256_t v1, v3, v55, v56, v57, v72, v73, v74, v75, v76, v77;
    struct s_143a303e0_32 *v2;
    uint128_t v4, v5, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v46,
        v47, v48, v49, v78, v79, v80;
    struct s_143a303e0_33 *v6;
    struct s_143a303e0_34 *v7;
    uint32_t v8, v53, v70;
    float v28;
    void *v45, *v68, *v81, *v90;
    int64_t v50, v51, v52, v54, v59, v61, v62, v63, v64, v66, v71, v83, v84, v85, v86, v88, v92, v93;
    struct s_143a303e0_36 *v58;
    struct s_143a303e0_41 *v60, *v67, *v69;
    uint16_t v65, v87;
    struct s_143a303e0_42 *v82, *v89, *v91;
    uint64_t local_1720;
    uint128_t local_1718;
    uint128_t local_1708;
    uint128_t local_16f8;
    uint128_t local_16e8;
    uint128_t local_16d8;
    uint128_t local_16c8;
    uint128_t local_16b8;
    uint128_t local_16a8;
    uint128_t local_1698;
    uint128_t local_1688;
    uint8_t local_1678[40];
    uint8_t local_1650[1133];
    uint8_t local_11d8[400];
    uint8_t local_1048[572];
    uint8_t local_e08[1173];
    uint8_t local_968[400];
    uint8_t local_7d8[572];
    uint8_t local_598[40];
    uint8_t local_570[1224];

    __chkstk();
    if (__builtin_expect(!!(a3 == NULL), 1)) {
        v1 = *(v256_t *)&g_1461618e0;
        a1->f0xa00_64 = 0xffffffff;
        *(v256_u *)(((char *)((void *)a1)) + 2608) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 2576) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 2628) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 2660) = v1;
        *(uint64_u *)(((char *)((void *)a1)) + 2692) = 0xbf80000000000000;
        *(uint64_u *)(((char *)((void *)a1)) + 2700) = 0;
        a1->f0xa94_64 = 0xbf800000ff7fffff;
        a1->f0xa9c_32 = 0xbf800000;
        a1->f0xaa8_8 = 0;
        a1->f0xaa0_64 = 0;
        a1->f0xaa9_16 = 6272;
        a1->f0xaab_8 = 0;
    } else {
        memcpy(((char *)((void *)a1)) + 2560, a3, 176);
    }
    if (a2 == 0) {
        v2 = (struct s_143a303e0_32 *)a1->f0x828_64;
        v3 = *(v256_u *)(((char *)((void *)v2)) + 64);
        *(v256_u *)&local_e08[16] = *(v256_u *)(((char *)((void *)v2)) + 80);
        *(v256_u *)local_e08 = v3;
        v4 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_e08[48] = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
        a2 = (uint64_t)local_e08;
    }
    sub_143a310e0(a1, ((void *)(a2)));
    sub_141083330(&local_1718, ((struct s_1400016d0_33 *)(a1->f0x828_64)), 1);
    v6 = (struct s_143a303e0_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x828_64 + 156));
    v7 = (struct s_143a303e0_34 *)sub_144ecfea0(v6);
    local_16c8 = *(uint128_t *)v7;
    v8 = v7->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_16c8, v8, 1,   &v9);
    v10 = cosf(v9);
    v11 = as_u128(sinf(v9)) ^ u128(0x8000000080000000, 0x8000000080000000);
    v12 = v_shuffle32x4(v11, v10, 0, 4, -1, -1);
    v13 = v_shuffle32x4(v12, v11, 0, 1, 2, 4);
    if ((a1->f0xaaa_8 & 4) != 0) {
        v14 = local_1718;
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > 0.0f)) {
            v17 = v13;
        } else {
            v18 = v_shuffle32x4(v_fmul32x4(v14, v13), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            if (a1->f0xa88_f32 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)))) {
                return;
            }
            v17 = v13;
        }
    } else {
        v17 = *(uint128_t *)(((char *)((void *)a1)) + 2624);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v17, 0)) & 7) == 0) {
            v20 = local_1718;
            v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))) > 0.0f)) {
                v17 = v13;
            } else {
                v23 = v_shuffle32x4(v_fmul32x4(v20, v13), 0, 0, 1, 2, 7);
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                if (a1->f0xa88_f32 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)))) {
                    return;
                }
                v25 = v_shuffle32x4(v_fmul32x4(v12, v20), 0, 0, 1, 2, 7);
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                if (-0.25f > as_f32((uint32_t)v27)) {
                    return;
                }
                local_1688 = v13;
                v28 = as_f32((uint32_t)~(int32_t)-(int32_t)(0.96f < as_f32((uint32_t)v27)) & 0x3e4ccccd);
                v29 = (uint128_t)as_u32(1.0f - v28);
                v30 = v_fmuladd32x4(v13, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v28), (uint128_t)as_u32(v28), 0, 0, 0, 0), v20));
                v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                v34 = rsqrtps(v33);
                local_1698 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v30);
                sub_142c97cd0(local_e08, ((uint64_t)(&local_1698)), &local_1688, v_select32x4(insert128(v27, (uint32_t)-(int32_t)(as_f32((uint32_t)v27) < 0.8f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3e8000003e800000, 0x3e8000003e800000)));
                v17 = *(uint128_t *)local_e08;
            }
        }
    }
    local_1720 = (uint64_t)a4;
    sub_144fc5f60(((struct s_14002fb50_0 *)(((char *)((void *)v6)) + 7536)), ((struct s_1400044d0_16 *)(&local_16a8)));
    sub_143a31100(a1, local_e08);
    v36 = *(uint128_t *)local_e08;
    v35 = local_16a8;
    v37 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 7)), v_shuffle32x4(v36, v36, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v35, v35, 1, 2, 4, 7), v_shuffle32x4(v36, v36, 2, 0, 5, 7)));
    v38 = v_shuffle64x2(v37, v37, 1, 2);
    v39 = v_shuffle32x4(v17, v_select32x4(insert128(v38, (uint32_t)-(int32_t)(as_f32((uint32_t)v38) < -0.3f), 0, 32), u128(0xbe99999abe99999a, 0xbe99999abe99999a), insert128(0x3e99999a, as_u32(f32_min_x86(0.3f, as_f32((uint32_t)v38))), 0, 32)), 0, 1, 4, 3);
    v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = rsqrtps(v42);
    v44 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v42), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v39), 0x3f800000);
    *(uint128_t *)(((char *)((void *)a1)) + 2736) = v44;
    sub_144f7ac60(local_e08);
    v45 = ((char *)((void *)a1)) + 2752;
    *(uint128_t *)v45 = *(uint128_t *)local_e08;
    v46 = v_fmul32x4(u128(0xc1000000c1000000, 0xc1000000c1000000), *(uint128_u *)v45);
    sub_141083180(v6->f0x8_64, ((struct s_140008a30_3 *)(local_e08)), ((struct s_140341340_1 *)(((char *)((void *)v6)) + 5264)), v6->f0x1318_32);
    sub_143a31100(a1, local_e08);
    v47 = v_fmuladd32x4(*(uint128_t *)v45, u128(0x4000000040000000, 0x4000000040000000), *(uint128_u *)&local_e08[48]);
    ((void (*)(FD_ANYARGS))sub_143a31120)(*(uint32_u *)(a1->f0x828_64 + 156),   &v48);
    v49 = (uint32_t)v48;
    a1->vt->vf4__purecall(a1, local_e08);
    *(uint32_u *)&local_968[368] = 0;
    *(uint128_u *)&local_968[376] = 0;
    *(ptr_u *)&local_968[392] = local_7d8;
    *(uint32_u *)&local_968[384] = 6;
    *(uint64_u *)&local_7d8[48] = 128;
    sub_14086ba80(((struct s_140095710_0 *)(local_1678)));
    if (*(uint8_t *)(*(uint64_u *)local_1678 + 30) != 3) {
        v50 = (uint64_t)local_e08;
        v51 = (uint64_t)local_1678;
        v52 = 1456;
    } else {
        v53 = *(uint32_u *)&local_1678[36];
        *(v256_u *)local_e08 = *(v256_u *)local_1678;
        *(uint64_u *)&local_e08[32] = 256;
        if (v53 != 0) {
            v54 = (uint64_t)v53 << 2;
            if (v53 >= 257) {
                *(uint32_u *)&local_e08[32] = v53;
            }
            memcpy(&local_e08[40], local_1650, v54);
            *(uint32_u *)&local_e08[36] = v53;
        }
        v55 = *(v256_u *)&local_1650[1024];
        v56 = *(v256_u *)&local_1650[1056];
        v57 = *(v256_u *)&local_1650[1088];
        *(v256_u *)&local_e08[1141] = *(v256_u *)&local_1650[1101];
        *(v256_u *)&local_e08[1128] = v57;
        *(v256_u *)&local_e08[1096] = v56;
        *(v256_u *)&local_e08[1064] = v55;
        v50 = (uint64_t)local_968;
        v51 = (uint64_t)local_11d8;
        v52 = 272;
    }
    memcpy(((void *)(v50)), ((void *)(v51)), v52);
    *(ptr_u *)local_e08 = local_968;
    *(uint32_u *)&local_7d8[568] = 0;
    *(uint8_t *)&local_968[31] = *(uint8_t *)&local_968[31] & 0xfc;
    *(uint64_u *)&local_968[8] = sub_1452b3730(0);
    *(uint128_t *)local_1678 = v47;
    *(uint128_t *)&local_1678[16] = v_fmuladd32x4(v44, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v47);
    v58 = (struct s_143a303e0_36 *)sub_144febb80(local_e08);
    local_16e8 = 0;
    local_16d8 = v46;
    sub_14086bb70(v58, local_1678, &local_16d8, &local_16e8);
    v59 = *(uint64_u *)local_e08 + 31;
    *(uint8_t *)v59 = *(uint8_t *)v59 | 0x20;
    *(ptr_u *)&local_968[376] = ((char *)((void *)a1)) + 2112;
    if (__builtin_expect(!!(a1->f0x860_32 == 3), 0)) {
        sub_144e71130(a1->f0x858_32);
        a1->f0x85e_16 = 0;
        a1->f0x860_32 = 0;
        v60 = (struct s_143a303e0_41 *)a1->f0x840_64;
        if (v60 == NULL) goto L_b50;
        memset(v60, 0, (uint32_t)a1->f0x85c_16 << 6);
        if (a1->f0x85c_16 != 0) {
            v61 = 0;
            v62 = 42;
            do {
                v61 = v61 + 1;
                v63 = a1->f0x840_64 + v62;
                *(uint64_u *)(v63 - 10) = 0xffffffff00000000;
                *(uint8_t *)v63 = 0;
                *(uint16_u *)(v63 - 2) = 0xffff;
                v62 = v62 + 64;
            } while (v61 < a1->f0x85c_16);
        }
    }
    v64 = a1->f0x840_64;
    if (__builtin_expect(!!(v64 == 0), 0)) {
    L_b50:
        sub_144ec6720();
        v65 = a1->f0x85c_16;
        v66 = (uint32_t)v65 << 6;
        v67 = (struct s_143a303e0_41 *)sub_144f97130(v66);
        if (__builtin_expect(!!(v65 != 0 && v67 != NULL), 1)) {
            v68 = ((char *)((void *)v67)) + v66;
            v69 = v67;
            do {
                *(v256_u *)(((char *)((void *)v69)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v69 = v256(0, 0, 0, 0);
                v69->f0x20_64 = 0xffffffff00000000;
                v69->f0x28_16 = 0xffff;
                v69 = ((struct s_1400dd220_37 *)(((char *)((void *)v69)) + 64));
            } while (v69 != v68);
        }
        a1->f0x840_64 = (uint64_t)v67;
        sub_144ec6670();
        a1->f0x864_8 = 1;
        v64 = a1->f0x840_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_e08)), ((void *)(v64)), a1->f0x85c_16, 0);
    *(ptr_u *)(*(uint64_u *)local_e08 + 16) = ((char *)((void *)a1)) + 2112;
    a1->f0x870_64 = *(uint64_u *)&local_968[376];
    memcpy(((char *)((void *)a1)) + 2176, v58, 272);
    v58->f0x10c_8 = 1;
    *(uint64_u *)&local_e08[1136] = 0x40000200c;
    *(uint64_u *)&local_e08[1152] = 0xc0a00;
    sub_141aa8a30(((struct s_1400016d0_33 *)(a1->f0x828_64)), ((struct s_140095710_0 *)(local_e08)));
    *(uint32_u *)&local_11d8[368] = 0;
    *(uint128_u *)&local_11d8[376] = 0;
    *(ptr_u *)&local_11d8[392] = local_1048;
    *(uint32_u *)&local_11d8[384] = 6;
    *(uint64_u *)&local_1048[48] = 128;
    *(uint32_u *)&local_1048[568] = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_598)));
    if (*(uint8_t *)(*(uint64_u *)local_598 + 30) != 3) {
        memcpy(local_1678, local_598, 1264);
    } else {
        v70 = *(uint32_u *)&local_598[36];
        *(v256_u *)local_1678 = *(v256_u *)local_598;
        *(uint64_u *)&local_1678[32] = 256;
        if (v70 != 0) {
            v71 = (uint64_t)v70 << 2;
            if (v70 >= 257) {
                *(uint32_u *)&local_1678[32] = v70;
            }
            memcpy(local_1650, local_570, v71);
            *(uint32_u *)&local_1678[36] = v70;
        }
        v72 = *(v256_u *)&local_570[1024];
        v73 = *(v256_u *)&local_570[1101];
        v74 = *(v256_u *)&local_570[1088];
        *(v256_u *)&local_1650[1056] = *(v256_u *)&local_570[1056];
        v75 = *(v256_u *)&local_570[1144];
        *(v256_u *)&local_1650[1101] = v73;
        *(v256_u *)&local_1650[1088] = v74;
        *(v256_u *)&local_1650[1024] = v72;
        v76 = *(v256_u *)&local_570[1176];
        *(v256_u *)local_11d8 = v75;
        v77 = *(v256_u *)&local_570[1192];
        *(v256_u *)&local_11d8[32] = v76;
        *(v256_u *)&local_11d8[48] = v77;
    }
    *(ptr_u *)local_1678 = local_11d8;
    sub_143a31100(a1, local_598);
    sub_144f7ac60(&local_16b8);
    v78 = v_fadd32x4(*(uint128_t *)&local_570[8], local_16b8);
    ((void (*)(FD_ANYARGS))sub_143a31120)(*(uint32_u *)(a1->f0x828_64 + 156),   &v79);
    v80 = (uint32_t)v79;
    v81 = (void *)sub_144febb80(local_1678);
    local_1708 = v_fmuladd32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), v44, v78);
    local_16f8 = v78;
    sub_1451ae4b0(v81, &local_16f8, &local_1708);
    *(uint64_u *)&local_1650[1096] = 0x400000000;
    *(ptr_u *)&local_11d8[376] = ((char *)((void *)a1)) + 2448;
    if (__builtin_expect(!!(a1->f0x9b0_32 == 3), 0)) {
        sub_144e71130(a1->f0x9a8_32);
        a1->f0x9ae_16 = 0;
        a1->f0x9b0_32 = 0;
        v82 = (struct s_143a303e0_42 *)a1->f0x990_64;
        if (v82 == NULL) goto L_b60;
        memset(v82, 0, (uint32_t)a1->f0x9ac_16 << 6);
        if (a1->f0x9ac_16 != 0) {
            v83 = 0;
            v84 = 42;
            do {
                v83 = v83 + 1;
                v85 = a1->f0x990_64 + v84;
                *(uint64_u *)(v85 - 10) = 0xffffffff00000000;
                *(uint8_t *)v85 = 0;
                *(uint16_u *)(v85 - 2) = 0xffff;
                v84 = v84 + 64;
            } while (v83 < a1->f0x9ac_16);
        }
    }
    v86 = a1->f0x990_64;
    if (__builtin_expect(!!(v86 == 0), 0)) {
    L_b60:
        sub_144ec6720();
        v87 = a1->f0x9ac_16;
        v88 = (uint32_t)v87 << 6;
        v89 = (struct s_143a303e0_42 *)sub_144f97130(v88);
        if (__builtin_expect(!!(v87 != 0 && v89 != NULL), 1)) {
            v90 = ((char *)((void *)v89)) + v88;
            v91 = v89;
            do {
                *(v256_u *)(((char *)((void *)v91)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v91 = v256(0, 0, 0, 0);
                v91->f0x20_64 = 0xffffffff00000000;
                v91->f0x28_16 = 0xffff;
                v91 = ((struct s_143a303e0_42 *)(((char *)((void *)v91)) + 64));
            } while (v91 != v90);
        }
        a1->f0x990_64 = (uint64_t)v89;
        sub_144ec6670();
        a1->f0x9b4_8 = 1;
        v86 = a1->f0x990_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_1678)), ((void *)(v86)), a1->f0x9ac_16, 0);
    *(ptr_u *)(*(uint64_u *)local_1678 + 16) = ((char *)((void *)a1)) + 2448;
    if ((a1->f0xaa9_8 & 8) != 0) {
        sub_1400d0610(((struct s_140095710_0 *)(local_e08)), 0);
        sub_1400d0610(((struct s_140095710_0 *)(local_1678)), 0);
        sub_143a30390(a1, ((struct s_141c1bef0_32 *)(local_1720)));
        a1->vt->vf4__purecall(a1);
    } else {
        sub_1400d0610(((struct s_140095710_0 *)(local_e08)), 1);
        sub_1400d0610(((struct s_140095710_0 *)(local_1678)), 1);
    }
    *(uint64_u *)&local_1048[48] = 128;
    *(uint32_u *)&local_11d8[388] = 0;
    v92 = *(uint64_u *)&local_11d8[392];
    if (__builtin_expect(!!((uint64_t)local_1048 != v92 && v92 != 0), 1)) {
        sub_144d9c130(v92);
    }
    *(uint32_u *)&local_11d8[384] = 6;
    *(uint64_u *)&local_11d8[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_1678)));
    *(uint64_u *)&local_7d8[48] = 128;
    *(uint32_u *)&local_968[388] = 0;
    v93 = *(uint64_u *)&local_968[392];
    if (__builtin_expect(!!((uint64_t)local_7d8 != v93 && v93 != 0), 1)) {
        sub_144d9c130(v93);
    }
    *(uint32_u *)&local_968[384] = 6;
    *(uint64_u *)&local_968[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_e08)));
    return;
}

void sub_143a310e0(struct class_146522460 *a1, void *a2)
{
    v256_t v1;

    v1 = *(v256_u *)a2;
    *(v256_u *)(((char *)((void *)a1)) + 2528) = *(v256_u *)(((char *)(a2)) + 32);
    *(v256_u *)(((char *)((void *)a1)) + 2496) = v1;
    return;
}

void sub_143a31100(struct class_146522460 *a1, void *a2)
{
    v256_t v1;

    v1 = *(v256_u *)(((char *)((void *)a1)) + 2496);
    *(v256_u *)(((char *)(a2)) + 32) = *(v256_u *)(((char *)((void *)a1)) + 2528);
    *(v256_u *)a2 = v1;
    return;
}

void sub_143a31120(uint32_t a1)
{
    (void)((uint8_t)sub_143a31160(a1) != 0);
    return;
}

int8_t sub_143a31160(uint32_t a1)
{
    return sub_140dcf180(a1);
}

void sub_143a31170(struct class_146522460 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v6;
    struct s_143a31170_32 *v4;
    struct class_14651c7e0 *v5;

    *(v256_u *)(((char *)((void *)a1)) + 2784) = v256(0, 0, 0, 0);
    v1 = ((char *)((void *)a1)) + 2768;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    v2 = *(uint32_u *)(a1->f0x990_64 + 32);
    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v2 << 4);
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(v2 >> 16)) {
        return;
    }
    if (*(uint64_u *)v3 == 0) {
        return;
    }
    if (sub_14540d1f0(v2) != 0) {
        if (*(uint8_t *)(sub_14540d1f0(*(uint32_u *)(a1->f0x990_64 + 32)) + 48) == 4) {
            return;
        }
    }
    v4 = (struct s_143a31170_32 *)a1->f0x990_64;
    v5 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
    v6 = v4->f0x1c_16;
    if (v5->f0x2d8_64 != v6) {
        if (v5->f0x310_64 != v6) {
            return;
        }
    } else {
        v1 = ((char *)((void *)a1)) + 2800;
    }
    *(uint128_t *)v1 = *(uint128_t *)v4;
    return;
}

int32_t sub_143a31230(struct class_146522460 *a1, void *a2)
{
    uint64_t r15;
    uint128_t xmm6;
    uint16_t v1, v31, v60, v83;
    uint32_t v2, v4, v10, v12, v14, v41, v74, v75;
    uint8_t v3, v5, v15, v16, v19, v21, v25, v26, v44;
    bool v6, v23;
    uint64_t v7, v11, v13, v17, v20, v24, v32, v34, v40, v84;
    uint128_t v8, v9, v27, v29, v35, v36, v37, v38, v39, v43, v45, v46, v49, v50, v51, v52, v53, v54,
        v55, v57, v58, v62, v63, v64, v65, v68, v69, v70, v76, v78, v79;
    void *v18, *v28, *v30, *v33, *v42, *v56, *v59, *v77, *v82;
    float v22, v47, v48, v61, v66, v67, v71, v72, v73, v80, v81;
    uint8_t local_1b8[32];
    uint8_t local_198[32];
    uint8_t local_178[27];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    if ((a1->f0xaaa_8 & 8) == 0) {
        return 0;
    }
    if ((uint8_t)sub_143a31160(*(uint32_u *)(a1->f0x828_64 + 156)) != 0) {
        return 0;
    }
    *(v256_u *)local_1b8 = v256(0, 0, 0, 0);
    *(uint64_u *)local_178 = 0;
    *(uint32_u *)&local_198[16] = 0xffffffff;
    *(uint32_u *)&local_178[8] = 0;
    *(uint64_u *)local_198 = 0xffffffffffffffff;
    *(uint64_u *)&local_198[8] = 0xffffffffffffffff;
    a1->f0xb0c_8 = a1->f0xb0c_8 & 0xfb;
    *(uint8_t *)&local_198[20] = 0;
    sub_143a31ec0(a1, ((struct s_140a9d040_1 *)(local_178)), ((uint64_t)(local_1b8)));
    v2 = ((uint64_t)local_178 & 0xffffffffffffff00) | 1;
    v1 = *(uint16_u *)&local_178[8];
    if (v1 != 0) {
        v3 = *(uint8_t *)&local_198[20];
        v4 = (r15 & 0xffffffffffffff00) | v3;
        v5 = v3 & 2;
        v6 = v5 == 0;
        if (v6) {
            v7 = sub_143a330c0(a1, ((struct s_140040120_33 *)(local_178)), ((uint64_t)(local_198)), ((uint64_t)(&local_198[4])), ((uint64_t)(&local_1b8[16])), 0, 0x3f000000);
            if ((uint8_t)v7 == 0) {
                v2 = 0;
                goto L_b23;
            }
            v8 = v_eq32x4(xmm6, xmm6);
            v9 = 0;
            v10 = 0;
            v11 = 0;
            v12 = 0xffffffff;
            v4 = 0;
        } else {
            v9 = *(uint128_t *)local_1b8;
            v10 = *(uint32_u *)&local_1b8[16];
            v11 = *(uint64_u *)&local_1b8[24];
            v8 = *(uint128_t *)local_198;
            v13 = *(uint64_u *)&local_198[21];
            v14 = *(uint32_u *)&local_198[28];
            v12 = *(uint32_u *)&local_198[16];
            *(uint8_t *)&local_198[20] = v3 & 0xfd;
            *(uint64_u *)&local_178[16] = v13;
            *(uint32_u *)&local_178[23] = v14;
            ((int8_t (*)(FD_ANYARGS))sub_143a330c0)(a1, local_178, local_198, &local_198[4], &local_1b8[16], 0, 0x3f000000,   &v7);
        }
        v15 = *(uint8_t *)&local_198[20];
        if ((v15 & 6) != 0) {
            v16 = v15;
        } else {
            v17 = *(uint32_u *)local_198;
            v18 = *(ptr_u *)local_178;
            if ((*(uint8_t *)(((char *)(v18)) + v17 * 96 + 88) & 1) != 0) {
                v19 = 1;
            } else {
                v20 = (uint64_t)*(uint32_u *)&local_198[4] * 96;
                v19 = *(uint8_t *)(((char *)(v18)) + v20 + 88);
            }
            v21 = (v15 & 0xf8) | (v19 & 1);
            *(uint8_t *)&local_198[20] = v21;
            v16 = v21;
        }
        if ((v16 & 1) != 0) {
            v22 = 2.0f;
        } else {
            v22 = 1.6f;
        }
        if ((v16 & 8) != 0) {
            v22 = 1.6f;
        }
        v23 = v5 != 0;
        if (!v23) {
            if (__builtin_expect(!!(*(float_u *)&local_1b8[16] > v22), 0)) {
                v2 = 0;
                goto L_b23;
            }
        }
        v24 = sub_143a37e90(a1, ((struct s_140040120_33 *)(local_178)), *(uint32_u *)&local_198[4], ((uint64_t)(local_1b8)));
        if (v23 || (uint8_t)v24 != 0) {
            v25 = *(uint8_t *)&local_198[20];
            v26 = v25;
            if (__builtin_expect(!!((v25 & 1) != 0), 0)) {
                v27 = 0;
            } else {
                v28 = *(ptr_u *)local_178;
                v29 = *(uint128_t *)(((char *)(v28)) + (uint64_t)*(uint32_u *)&local_198[4] * 96);
                local_108 = *(uint128_t *)(((char *)(v28)) + (uint64_t)*(uint32_u *)&local_198[12] * 96);
                local_f8 = v29;
                v27 = sub_143a35560(a1, &local_f8, &local_108);
                v24 = __clobbered_rax;
            }
            if (__builtin_expect(!!(!v23), 1)) {
                if (f32_max_x86(as_f32((uint32_t)(v27 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v27)) > 0.5f) {
                    v30 = ((char *)((void *)a1)) + 2104;
                    v31 = 128;
                    *(uint16_u *)v30 = *(uint16_u *)v30 | v31;
                    goto L_b23;
                }
            }
            v32 = *(uint32_u *)&local_198[4];
            v33 = *(ptr_u *)local_178;
            if (!v6) {
                v34 = (uint32_t)(v8 >> 32);
                v35 = *(uint128_t *)v33;
                v36 = v_fsub32x4(*(uint128_t *)(((char *)(v33)) + v34 * 96), v35);
                v37 = v_fsub32x4(*(uint128_t *)(((char *)(v33)) + v32 * 96), v35);
                v38 = v_fmul32x4(v36, v36);
                v39 = v_fmul32x4(v37, v37);
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))) + -0.0625f) {
                    v40 = *(uint64_u *)&local_178[16];
                    v41 = *(uint32_u *)&local_178[23];
                    *(uint128_t *)local_1b8 = v9;
                    *(uint32_u *)&local_1b8[16] = v10;
                    *(uint64_u *)&local_1b8[24] = v11;
                    *(uint128_t *)local_198 = v8;
                    *(uint32_u *)&local_198[16] = v12;
                    *(uint8_t *)&local_198[20] = v4;
                    *(uint64_u *)&local_198[21] = v40;
                    *(uint32_u *)&local_198[28] = v41;
                    v32 = v34;
                    v26 = v4;
                }
            }
            v42 = ((char *)(v33)) + v32 * 96;
            v43 = v_fsub32x4(*(uint128_t *)v42, *(uint128_u *)(((char *)(v33)) + (uint64_t)*(uint32_u *)&local_198[12] * 96));
            v44 = v26 & 2;
            v45 = v_fmul32x4(v43, v43);
            v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
            v47 = as_f32(rsqrtss((uint32_t)v46));
            v48 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v46)), 0, 32) & insert128(v46, as_u32(f32_fma(f32_fma(-0.5f, v47 * v47 * as_f32((uint32_t)v46), 0.5f), v47, v47) * as_f32((uint32_t)v46)), 0, 32)));
            if (v48 > *(float_u *)(g_146176638 + ((uint64_t)(v44 == 0) << 2))) {
                v2 = 0;
            } else {
                if (v44 != 0) {
                    v49 = *(uint128_u *)(((char *)((void *)a1)) + 2736) ^ u128(0x8000000080000000, 0x8000000080000000);
                    v50 = (uint64_t)v49;
                    v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
                    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                    v54 = rsqrtps(v53);
                    v55 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v54, v54), v53), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54), v_shuffle32x4(v49, v49, 0, 1, -1, 4));
                    local_158 = v55;
                } else {
                    local_98 = *(uint128_t *)v42;
                    sub_143a33cf0(a1, ((struct s_140014c20_0 *)(&local_158)), &local_98);
                    v55 = local_158;
                }
                v56 = ((char *)((void *)a1)) + 2736;
                v57 = *(uint128_t *)v56;
                local_128 = v55;
                local_118 = v57;
                v58 = sub_143a38130(&local_118, &local_128);
                *(float_u *)&local_1b8[20] = v48;
                if (__builtin_expect(!!(!(1.0f > as_f32((uint32_t)v58))), 0)) {
                    v59 = ((char *)((void *)a1)) + 2104;
                    v60 = 128;
                    *(uint16_u *)v59 = *(uint16_u *)v59 | v60;
                } else {
                    if ((a1->f0xb0c_8 & 2) == 0) {
                        local_a8 = *(uint128_t *)(((char *)((void *)a1)) + 2752);
                        local_b8 = *(uint128_t *)v56;
                        if ((uint8_t)sub_143a381d0(a1, ((struct s_140040120_33 *)(local_178)), ((struct s_143a381d0_2 *)(local_1b8)), &local_b8, ((uint64_t)(&local_a8))) == 0) {
                            v2 = 0;
                            goto L_b23;
                        }
                    }
                    sub_143a383f0(v33, v1, ((struct s_143a383f0_2 *)(local_1b8)));
                    if (v6 || (*(uint8_t *)&local_198[20] & 2) != 0) {
                        v61 = *(float_u *)&local_1b8[28];
                    } else {
                        v62 = *(uint128_t *)(((char *)(v33)) + (uint64_t)(uint32_t)v8 * 96);
                        v63 = v_fsub32x4(v62, *(uint128_u *)(((char *)(v33)) + (uint64_t)*(uint32_u *)&local_198[4] * 96));
                        v64 = v_fmul32x4(v63, v63);
                        v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                        v66 = as_f32(rsqrtss((uint32_t)v65));
                        v67 = *(float_u *)&local_1b8[28];
                        if (!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v65)), 0, 32) & insert128(v65, as_u32(f32_fma(f32_fma(-0.5f, v66 * v66 * as_f32((uint32_t)v65), 0.5f), v66, v66) * as_f32((uint32_t)v65)), 0, 32))) > v67)) {
                            v61 = v67;
                        } else {
                            v68 = v_fsub32x4(*(uint128_t *)(((char *)(v33)) + (uint64_t)(uint32_t)(v8 >> 96) * 96), v62);
                            v69 = v_fmul32x4(v68, v68);
                            v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                            v71 = as_f32(rsqrtss((uint32_t)v70));
                            v72 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v70)), 0, 32) & insert128(v70, as_u32(f32_fma(f32_fma(-0.5f, v71 * v71 * as_f32((uint32_t)v70), 0.5f), v71, v71) * as_f32((uint32_t)v70)), 0, 32)));
                            v73 = v72 + v67;
                            *(float_u *)&local_1b8[28] = v73;
                            v61 = v73;
                        }
                    }
                    if (!(v61 >= 2.0f)) {
                        v2 = 0;
                    } else {
                        v74 = *(uint32_u *)&local_198[16];
                        if (__builtin_expect(!!((*(uint8_t *)&local_198[20] & 2) != 0), 0)) {
                            v75 = *(uint32_u *)&local_198[8];
                            if ((int32_t)(v74 | v75) < 0) goto L_b23;
                            v76 = *(uint128_t *)(((char *)(v33)) + (uint64_t)v74 * 96);
                            local_148 = *(uint128_t *)(((char *)(v33)) + (uint64_t)v75 * 96 + 16);
                            local_138 = v76;
                            if (as_f32((uint32_t)(as_u128(sub_143a35560(a1, &local_138, &local_148)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.5f) goto L_b23;
                        }
                        v77 = ((char *)(v33)) + (uint64_t)*(uint32_u *)&local_198[12] * 96;
                        if (!(*(float_u *)(((char *)(v33)) + (uint64_t)v74 * 96 + 8) - *(float_u *)(((char *)(v77)) + 8) > -3.0f)) {
                            v2 = 0;
                        } else {
                            v78 = v_fsub32x4(*(uint128_t *)v77, *(uint128_u *)(((char *)(v33)) + (uint64_t)*(uint32_u *)&local_198[4] * 96));
                            v79 = v_fmul32x4(v78, v78);
                            v80 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7)));
                            v81 = as_f32(rsqrtss(as_u32(v80)));
                            *(uint32_u *)&local_1b8[20] = (uint32_t)-(int32_t)(1.1754944e-38f <= v80) & as_u32(f32_fma(f32_fma(v81 * v81 * v80, -0.5f, 0.5f), v81, v81) * v80);
                            if ((uint8_t)sub_143a38550(a1, v33, v1, ((struct s_143a38550_3 *)(local_1b8))) == 0) {
                                v2 = 0;
                            } else {
                                *(uint8_t *)&local_198[20] = (*(uint8_t *)&local_198[20] & 0xfd) | v5;
                                sub_144f7ac60(local_c8);
                                sub_144f7ac60(local_d8);
                                local_e8 = local_158;
                                sub_143a34390(a1, v33, ((struct s_143a34390_2 *)(local_1b8)), &local_e8, ((uint64_t)(local_d8)), ((uint64_t)(local_c8)), 1);
                                if (a2 != NULL) {
                                    v82 = ((char *)(a2)) + 896;
                                    v83 = 6;
                                    *(uint16_u *)v82 = *(uint16_u *)v82 | v83;
                                }
                            }
                        }
                    }
                }
            }
        } else {
            v2 = 0;
        }
    }
L_b23:
    if (*(uint16_u *)&local_178[10] == 0) {
        return v2;
    }
    v84 = *(uint64_u *)local_178;
    if (v84 == 0) {
        return v2;
    }
    sub_144d9c130(v84);
    return v2;
}

void sub_143a31a10(struct class_146522460 *a1, struct s_143a31a10_1 *a2)
{
    uint8_t v1;
    uint32_t v2, v8, v13, v14, v24, v25, v26;
    uint64_t v3, v5, v29, v30;
    void *v4, *v6;
    float v7, v10, v11, v12, v20;
    struct s_143a31a10_33 *v9;
    uint128_t v15, v16, v21, v23, v27, v28;
    int32_t v17, v18;
    bool v19;
    uint16_t v22;
    uint8_t local_178[12];
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint8_t local_158[32];
    uint8_t local_138[21];
    uint128_t local_118;
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[60];

    if ((a1->f0xaaa_8 & 0x10) == 0) {
        return;
    }
    *(v256_u *)local_158 = v256(0, 0, 0, 0);
    *(uint64_u *)local_178 = 0;
    *(uint32_u *)&local_138[16] = 0xffffffff;
    *(uint32_u *)&local_178[8] = 0;
    *(uint64_u *)local_138 = 0xffffffffffffffff;
    *(uint64_u *)&local_138[8] = 0xffffffffffffffff;
    *(uint8_t *)&local_138[20] = 0;
    a1->f0xb0c_8 = a1->f0xb0c_8 | 4;
    sub_143a31ec0(a1, ((struct s_140a9d040_1 *)(local_178)), ((uint64_t)(local_158)));
    v1 = *(uint8_t *)&local_138[20];
    if ((((v1 >> 3) | v1) & 1) == 0) {
        if ((uint8_t)sub_143a330c0(a1, ((struct s_140040120_33 *)(local_178)), ((uint64_t)(local_138)), ((uint64_t)(&local_138[4])), ((uint64_t)(&local_158[16])), 0, 0x3f000000) != 0) {
            v2 = *(uint32_u *)local_138;
            v3 = sub_143a333c0(a1, ((struct s_140040120_33 *)(local_178)), v2, *(uint32_u *)&local_138[4]);
            v4 = *(ptr_u *)local_178;
            *(uint32_u *)&local_138[4] = v3;
            v5 = (uint32_t)v3;
            v6 = ((char *)(v4)) + (uint64_t)v2 * 96;
            v7 = *(float_u *)(((char *)(v6)) + 8);
            v8 = *(uint32_u *)(a1->f0x828_64 + 156);
            v9 = (struct s_143a31a10_33 *)sub_144e63d10(v8);
            if (v9 != NULL) {
                if (v9->f0x928_64 != 0) {
                    sub_143a31100(a1, local_a8);
                    v10 = *(float_u *)&local_a8[56];
                    v11 = v10 - *(float_u *)(*(uint64_u *)(sub_144e63d10(v8) + 2344) + 40);
                    if (v11 > v7) {
                        v7 = v11;
                    }
                }
            }
            v12 = *(float_u *)(((char *)(v4)) + v5 * 96 + 8) - v7;
            *(float_u *)&local_158[16] = v12;
            if (__builtin_expect(!!((uint8_t)sub_143a330c0(a1, ((struct s_140040120_33 *)(local_178)), ((uint64_t)(&local_15c)), ((uint64_t)(&local_160)), ((uint64_t)(&local_164)), (uint32_t)v3, 0x3ecccccd) == 0), 0)) {
                v13 = v2;
            } else {
                v14 = local_15c;
                v15 = v_fsub32x4(*(uint128_t *)v6, *(uint128_u *)(((char *)(v4)) + (uint64_t)v14 * 96));
                v16 = v_fmul32x4(v15, v15);
                if (!(!(1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)))))) {
                    v12 = v12 + as_f32(local_164);
                    v17 = local_160;
                    *(uint32_u *)local_138 = v14;
                    *(uint32_u *)&local_138[4] = v17;
                    *(float_u *)&local_158[16] = v12;
                    v18 = (uint32_t)sub_143a333c0(a1, ((struct s_140040120_33 *)(local_178)), v14, (uint32_t)v17);
                    if (v18 <= v17) {
                        v5 = (uint32_t)v17;
                        v13 = v14;
                    } else {
                        *(uint32_u *)&local_138[4] = v18;
                        v5 = (uint32_t)v18;
                        v13 = v14;
                    }
                } else {
                    v13 = v2;
                }
            }
            if (!(0.5f > v12) && !(v12 > 1.6f)) {
                v19 = (a1->f0xb0c_8 & 2) != 0;
                if (!v19) {
                    if ((uint8_t)sub_143a31160(*(uint32_u *)(a1->f0x828_64 + 156)) != 0) {
                        v20 = 0.4f;
                    } else {
                        v20 = 0.6f;
                    }
                    v21 = sub_143a33570(a1, v4, v13, (uint32_t)(v5 - 1));
                    if (v20 > f32_max_x86(as_f32((uint32_t)(v21 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v21))) goto L_b29;
                }
                v22 = *(uint16_u *)&local_178[8];
                ((uint128_t (*)(FD_ANYARGS))sub_143a335b0)(a1, v4, v22, (uint32_t)v5, &local_138[8],   &v23);
                if (!(1.5f > as_f32((uint32_t)v23))) {
                    v24 = *(uint32_u *)&local_138[4];
                    v25 = *(uint32_u *)local_138;
                    if ((int32_t)(v24 - v25) >= 3) {
                        v26 = *(uint32_u *)&local_138[8];
                        if ((int32_t)(v26 - v24) >= 3) {
                            sub_143a33840(local_a8, v4, v25, v24);
                            sub_143a33840(&local_118, v4, v24, v26);
                            v27 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)local_a8, local_118), 0, 0, 1, 2, 7);
                            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))) > 0.925f) goto L_b29;
                        }
                    }
                    *(uint32_u *)&local_158[20] = v23;
                    if (!v19) {
                        local_b8 = *(uint128_t *)(((char *)((void *)a1)) + 2752);
                        local_c8 = *(uint128_t *)(((char *)((void *)a1)) + 2736);
                        if (__builtin_expect(!!((uint8_t)sub_143a33910(a1, local_178, ((struct s_143a33910_2 *)(local_158)), &local_c8, ((uint64_t)(&local_b8))) == 0), 0)) {
                            a1->f0x838_8 = a1->f0x838_8 | 0x80;
                            goto L_b29;
                        }
                    }
                    *(uint8_t *)&local_138[20] = *(uint8_t *)&local_138[20] | 0x10;
                    sub_143a33840(local_f8, v4, 0, v25);
                    sub_143a33c90(a1, local_e8, v4, v22, v24);
                    local_d8 = *(uint128_t *)(((char *)(v4)) + (uint64_t)v25 * 96 + 32);
                    sub_143a33cf0(a1, ((struct s_140014c20_0 *)(local_108)), &local_d8);
                    v29 = sub_143a34390(a1, v4, ((struct s_143a34390_2 *)(local_158)), local_108, ((uint64_t)(local_f8)), ((uint64_t)(local_e8)), 0);
                    if (__builtin_expect(!!(a2 != NULL && (uint8_t)v29 != 0), 0)) {
                        a2->f0x380_8 = a2->f0x380_8 | 3;
                    }
                }
            }
        }
    }
L_b29:
    if (*(uint16_u *)&local_178[10] != 0) {
        v30 = *(uint64_u *)local_178;
        if (v30 != 0) {
            sub_144d9c130(v30);
        }
    }
    return;
}

void sub_143a31ec0(struct s_143a31ec0_0 *a1, struct s_143a31ec0_1 *a2, uint64_t a3)
{
    uint64_t r12;
    int32_t v1, v5, v10, v36, v42, v94, v96, v100, v108, v126, v149, v176, v177;
    int32_t v2, v3, v201;
    struct s_143a31ec0_32 *v4;
    void *v6, *v11, *v13, *v16, *v19, *v29, *v31, *v35, *v40, *v43, *v46, *v47, *v51, *v52, *v53, *v54,
        *v55, *v56, *v57, *v58, *v59, *v60, *v61, *v62, *v63, *v64, *v65, *v66, *v73, *v146, *v148, *v152,
        *v156, *v157, *v158, *v159, *v160, *v161, *v162, *v163, *v164, *v165, *v166, *v167, *v168, *v169,
        *v170, *v171, *v173, *v174, *v187, *v191, *v196;
    int64_t v7, v8;
    uint64_t v9, v27, v41, v44, v45, v50, v67, v69, v70, v92, v93, v95, v97, v99, v147, v150, v151, v155,
        v178, v189, v194, v197, v203;
    uint128_t v12, v14, v15, v17, v18, v20, v21, v22, v23, v24, v25, v28, v30, v32, v33, v38, v71, v74,
        v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v101, v102,
        v103, v104, v105, v106, v107, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123,
        v124, v125, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140,
        v141, v142, v143, v144, v175, v185, v186;
    uint16_t v26, v39, v98, v112, v145, v188, v195;
    bool v34;
    int8_t v37, v68, v72, v109, v110, v111, v172, v199, v200, v202, v204, v205;
    v256_t v48, v49, v153, v154, v179, v180, v181, v182, v183, v184;
    struct s_143a31ec0_35 *v190, *v192;
    struct s_143a31ec0_40 *v193;
    struct s_143a31ec0_42 *v198;
    uint8_t local_f1c[76];
    uint8_t local_ed0[20];
    uint128_t local_eb8;
    uint128_t local_ea8;
    uint128_t local_e98;
    uint128_t local_e88;
    uint128_t local_e78;
    uint128_t local_e68;
    uint128_t local_e58;
    uint8_t local_e48[40];
    uint8_t local_e20[1224];
    uint8_t local_958[40];
    uint8_t local_930[1133];
    uint8_t local_4b8[400];
    uint8_t local_328[572];

    sub_140ab4810(((char *)((void *)a1)) + 2160, ((struct s_14031f560_33 *)(local_ed0)));
    v1 = *(uint32_u *)&local_ed0[16];
    *(uint64_u *)&local_f1c[28] = v1;
    if (v1 == 128) {
        return;
    }
    v2 = *(uint64_u *)&local_f1c[28];
    if (!(v2 != 1)) {
        v4 = ((struct s_14003aff0_32 *)(*(ptr_u *)&local_ed0[8]));
        v5 = v4->f0x20_32;
        *(ptr_u *)&local_f1c[52] = v4;
        if (v5 == 0) {
            return;
        }
    } else {
        if (v2 < 1) {
            *(uint64_u *)&local_f1c[68] = a3;
            *(uint64_u *)&local_f1c[12] = 0;
            *(uint64_u *)&local_f1c[4] = 0;
            v3 = 255;
            goto L_b55;
        }
        *(uint64_u *)&local_f1c[52] = *(uint64_u *)&local_ed0[8];
    }
    *(uint64_u *)&local_f1c[68] = a3;
    *(uint64_u *)&local_f1c[4] = 0;
    *(uint64_u *)&local_f1c[12] = 0;
    *(ptr_u *)&local_f1c[36] = a2;
    v6 = *(ptr_u *)local_ed0;
    v7 = *(uint64_u *)&local_f1c[28];
    *(ptr_u *)&local_f1c[44] = a1;
    v8 = 0;
    v3 = 255;
    for (;;) {
        *(uint8_t *)local_f1c = 0;
        v9 = (v8 << 6) + *(uint64_u *)&local_f1c[52];
        *(uint64_u *)local_958 = v9;
        *(ptr_u *)&local_958[8] = v6;
        v10 = (uint32_t)sub_143a359b0(a1, ((struct s_143a359b0_1 *)(local_958)), local_f1c);
        if (!(!(v10 == 1 || v10 == 4))) {
            v8 = v8 + 1;
        } else {
            if (v10 == 6) break;
            v11 = ((char *)(v6)) + 48;
            v12 = *(uint128_t *)v11;
            v13 = ((char *)(v6)) + 96;
            v14 = *(uint128_t *)v13;
            v15 = *(uint32_u *)(v9 + 44);
            v16 = ((char *)(v6)) + 64;
            v17 = *(uint128_t *)v16;
            v18 = *(uint32_u *)(v9 + 52);
            v19 = ((char *)(v6)) + 80;
            v20 = *(uint128_t *)v19;
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v9 + 60),   &v21);
            v22 = (uint32_t)v21;
            v23 = v_fmuladd32x4(v20, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v14)));
            v24 = v_fsub32x4(v23, *(uint128_u *)(((char *)((void *)a1)) + 2800));
            v25 = v_fmul32x4(v24, v24);
            if (0.0625f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)))) break;
            if (v10 == 5) {
                v26 = a2->f0x8_16;
                if (v26 == 0) break;
                v27 = a2->f0x0_64 + (uint64_t)((uint32_t)v26 - 1) * 96 + 88;
                *(uint8_t *)v27 = *(uint8_t *)v27 | 0x10;
                break;
            }
            v28 = *(uint128_t *)(v9 + 16);
            v29 = (void *)(v9 + 48);
            v30 = *(uint32_u *)v29;
            v31 = (void *)(v9 + 56);
            v32 = *(uint32_u *)v31;
            v33 = *(uint128_t *)(((char *)((void *)a1)) + 2752);
            *(uint32_u *)&local_f1c[24] = v8;
            v34 = v10 == 2;
            v35 = (void *)(v9 + 62);
            v36 = *(uint16_u *)v35;
            *(uint32_u *)&local_f1c[20] = v34 ? (v3 == 255 ? (uint32_t)v8 : (uint32_t)v3) : (uint32_t)v3;
            *(uint8_t *)&local_f1c[3] = v10 == 3;
            v37 = ((uint8_t)r12 & 0xe0) | *(uint8_t *)local_f1c;
            *(uint32_u *)&local_f1c[64] = v36;
            *(uint8_t *)&local_f1c[2] = v37;
            local_ea8 = v28;
            sub_143a35ed0(local_e48, &local_ea8);
            v38 = *(uint128_t *)local_e48;
            v39 = a2->f0x8_16;
            v40 = (void *)a2->f0x0_64;
            if (v39 != a2->f0xa_16) {
                v41 = v39;
            } else {
                v42 = (uint64_t)v39 + 16;
                *(uint32_u *)&local_f1c[60] = v42;
                v43 = (void *)sub_144d9c140(16, (uint64_t)(v42 << 5) * 3);
                if (v39 != 0) {
                    v44 = (uint64_t)((uint32_t)v39 << 5) * 3;
                    v45 = 0;
                    do {
                        v46 = ((char *)(v43)) + v45;
                        if (v46 != NULL) {
                            v47 = ((char *)(v40)) + v45;
                            v48 = *(v256_u *)v47;
                            v49 = *(v256_u *)(((char *)(v47)) + 32);
                            *(v256_u *)(((char *)(v46)) + 64) = *(v256_u *)(((char *)(v47)) + 64);
                            *(v256_u *)(((char *)(v46)) + 32) = v49;
                            *(v256_u *)v46 = v48;
                        }
                        v45 = v45 + 96;
                    } while (v44 != v45);
                }
                v50 = ((uint32_t)((uint64_t)v39 * 3) << 5) + (uint64_t)v43;
                if (v43 != NULL) {
                    *(v256_u *)(v50 + 56) = v256(0, 0, 0, 0);
                    *(v256_u *)(v50 + 32) = v256(0, 0, 0, 0);
                    *(v256_u *)v50 = v256(0, 0, 0, 0);
                    v51 = (void *)(v50 + 88);
                    *(uint8_t *)v51 = *(uint8_t *)v51 & 0xe4;
                }
                *(v256_u *)(v50 + 152) = v256(0, 0, 0, 0);
                *(v256_u *)(v50 + 128) = v256(0, 0, 0, 0);
                *(v256_u *)(v50 + 96) = v256(0, 0, 0, 0);
                v52 = (void *)(v50 + 184);
                *(uint8_t *)v52 = *(uint8_t *)v52 & 0xe4;
                *(v256_u *)(v50 + 224) = v256(0, 0, 0, 0);
                *(v256_u *)(v50 + 192) = v256(0, 0, 0, 0);
                *(v256_u *)(v50 + 248) = v256(0, 0, 0, 0);
                v53 = (void *)(v50 + 280);
                *(uint8_t *)v53 = *(uint8_t *)v53 & 0xe4;
                *(v256_u *)(v50 + 320) = v256(0, 0, 0, 0);
                *(v256_u *)(v50 + 288) = v256(0, 0, 0, 0);
                *(v256_u *)(v50 + 344) = v256(0, 0, 0, 0);
                v54 = (void *)(v50 + 376);
                *(uint8_t *)v54 = *(uint8_t *)v54 & 0xe4;
                *(v256_u *)(v50 + 416) = v256(0, 0, 0, 0);
                *(v256_u *)(v50 + 384) = v256(0, 0, 0, 0);
                *(v256_u *)(v50 + 440) = v256(0, 0, 0, 0);
                v55 = (void *)(v50 + 472);
                *(uint8_t *)v55 = *(uint8_t *)v55 & 0xe4;
                *(v256_u *)(v50 + 536) = v256(0, 0, 0, 0);
                *(v256_u *)(v50 + 512) = v256(0, 0, 0, 0);
                *(v256_u *)(v50 + 480) = v256(0, 0, 0, 0);
                v56 = (void *)(v50 + 568);
                *(uint8_t *)v56 = *(uint8_t *)v56 & 0xe4;
                *(v256_u *)(v50 + 632) = v256(0, 0, 0, 0);
                *(v256_u *)(v50 + 608) = v256(0, 0, 0, 0);
                *(v256_u *)(v50 + 576) = v256(0, 0, 0, 0);
                v57 = (void *)(v50 + 664);
                *(uint8_t *)v57 = *(uint8_t *)v57 & 0xe4;
                *(v256_u *)(v50 + 728) = v256(0, 0, 0, 0);
                *(v256_u *)(v50 + 704) = v256(0, 0, 0, 0);
                *(v256_u *)(v50 + 672) = v256(0, 0, 0, 0);
                v58 = (void *)(v50 + 760);
                *(uint8_t *)v58 = *(uint8_t *)v58 & 0xe4;
                *(v256_u *)(v50 + 824) = v256(0, 0, 0, 0);
                *(v256_u *)(v50 + 800) = v256(0, 0, 0, 0);
                *(v256_u *)(v50 + 768) = v256(0, 0, 0, 0);
                v59 = (void *)(v50 + 856);
                *(uint8_t *)v59 = *(uint8_t *)v59 & 0xe4;
                *(v256_u *)(v50 + 920) = v256(0, 0, 0, 0);
                *(v256_u *)(v50 + 896) = v256(0, 0, 0, 0);
                *(v256_u *)(v50 + 864) = v256(0, 0, 0, 0);
                v60 = (void *)(v50 + 952);
                *(uint8_t *)v60 = *(uint8_t *)v60 & 0xe4;
                *(v256_u *)(v50 + 1016) = v256(0, 0, 0, 0);
                *(v256_u *)(v50 + 992) = v256(0, 0, 0, 0);
                *(v256_u *)(v50 + 960) = v256(0, 0, 0, 0);
                v61 = (void *)(v50 + 1048);
                *(uint8_t *)v61 = *(uint8_t *)v61 & 0xe4;
                *(v256_u *)(v50 + 1112) = v256(0, 0, 0, 0);
                *(v256_u *)(v50 + 1088) = v256(0, 0, 0, 0);
                *(v256_u *)(v50 + 1056) = v256(0, 0, 0, 0);
                v62 = (void *)(v50 + 1144);
                *(uint8_t *)v62 = *(uint8_t *)v62 & 0xe4;
                *(v256_u *)(v50 + 1208) = v256(0, 0, 0, 0);
                *(v256_u *)(v50 + 1184) = v256(0, 0, 0, 0);
                *(v256_u *)(v50 + 1152) = v256(0, 0, 0, 0);
                v63 = (void *)(v50 + 1240);
                *(uint8_t *)v63 = *(uint8_t *)v63 & 0xe4;
                *(v256_u *)(v50 + 1304) = v256(0, 0, 0, 0);
                *(v256_u *)(v50 + 1280) = v256(0, 0, 0, 0);
                *(v256_u *)(v50 + 1248) = v256(0, 0, 0, 0);
                v64 = (void *)(v50 + 1336);
                *(uint8_t *)v64 = *(uint8_t *)v64 & 0xe4;
                *(v256_u *)(v50 + 1400) = v256(0, 0, 0, 0);
                *(v256_u *)(v50 + 1376) = v256(0, 0, 0, 0);
                *(v256_u *)(v50 + 1344) = v256(0, 0, 0, 0);
                v65 = (void *)(v50 + 1432);
                *(uint8_t *)v65 = *(uint8_t *)v65 & 0xe4;
                *(v256_u *)(v50 + 1496) = v256(0, 0, 0, 0);
                *(v256_u *)(v50 + 1472) = v256(0, 0, 0, 0);
                *(v256_u *)(v50 + 1440) = v256(0, 0, 0, 0);
                v66 = (void *)(v50 + 1528);
                *(uint8_t *)v66 = *(uint8_t *)v66 & 0xe4;
                if (v40 != NULL) {
                    sub_144d9c130(((uint64_t)(v40)));
                }
                a2 = ((struct s_140a9d040_1 *)(*(ptr_u *)&local_f1c[36]));
                a2->f0xa_16 = *(uint32_u *)&local_f1c[60];
                a2->f0x0_64 = (uint64_t)v43;
                v41 = a2->f0x8_16;
                v40 = v43;
            }
            v67 = *(uint64_u *)&local_f1c[4];
            v8 = v8 + 1;
            v68 = v34 << 2;
            *(uint64_u *)&local_f1c[4] = (v67 & 0xffffffffffffff00) | ((uint8_t)v67 | v34);
            v69 = (uint32_t)(((uint64_t)v7 & 0xffffffffffffff00) | v68);
            v70 = *(uint64_u *)&local_f1c[12];
            *(uint64_u *)&local_f1c[12] = (v70 & 0xffffffffffffff00) | ((uint8_t)v70 | *(uint8_t *)&local_f1c[3]);
            v71 = *(uint32_u *)&local_f1c[64];
            v72 = v68 + *(uint8_t *)&local_f1c[2];
            r12 = (v69 & 0xffffffffffffff00) | v72;
            v7 = *(uint64_u *)&local_f1c[28];
            a2->f0x8_16 = v41 + 1;
            v73 = ((char *)(v40)) + ((uint32_t)((uint64_t)(uint16_t)v41 * 3) << 5);
            *(uint128_t *)v73 = v23;
            __unknown("unlifted vcvtph2ps",   v71,   &v74);
            v75 = (uint32_t)v74;
            v76 = v_fmuladd32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), v20, v_fmuladd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v17, v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v12, v14)));
            v77 = v_fsub32x4(v76, v23);
            *(uint128_t *)(((char *)(v73)) + 16) = v76;
            v78 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
            *(uint128_t *)(((char *)(v73)) + 32) = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v76, v23));
            v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
            v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
            v81 = rsqrtps(v80);
            v82 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v81, v81), v80), u128(0x3f0000003f000000, 0x3f0000003f000000)), v81, v81);
            v83 = v_fmul32x4(v82, v77);
            v84 = v_shuffle32x4(v83, v83, 1, 2, 4, 7);
            v85 = v_shuffle32x4(v83, v83, 2, 0, 5, 7);
            v86 = v_fmuladd32x4(v_fneg32x4(v85), v_shuffle32x4(v33, v33, 1, 2, 4, 7), v_fmul32x4(v84, v_shuffle32x4(v33, v33, 2, 0, 5, 7)));
            v87 = v_fmuladd32x4(v_fneg32x4(v84), v_shuffle32x4(v86, v86, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v86, v86, 1, 2, 4, 7), v85));
            v88 = v_shuffle32x4(v_fmul32x4(v87, v87), 0, 0, 1, 2, 7);
            v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
            v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
            v91 = rsqrtps(v90);
            *(uint128_t *)(((char *)(v73)) + 48) = v_fmul32x4(v87, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v91, v91), v90), u128(0x3f0000003f000000, 0x3f0000003f000000)), v91, v91));
            *(uint128_t *)(((char *)(v73)) + 64) = v38;
            *(uint32_u *)(((char *)(v73)) + 80) = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v80)), 0, 32) & insert128(v82, as_u32(as_f32((uint32_t)v82) * as_f32((uint32_t)v80)), 0, 32);
            *(uint32_u *)(((char *)(v73)) + 84) = v_shuffle64x2(v77, v77, 1, 2);
            *(uint8_t *)(((char *)(v73)) + 88) = v72;
            if (v8 >= v7) {
                a1 = ((struct class_146522460 *)(*(ptr_u *)&local_f1c[44]));
                v3 = *(uint32_u *)&local_f1c[20];
            } else {
                a1 = ((struct class_146522460 *)(*(ptr_u *)&local_f1c[44]));
                v92 = (v8 << 6) + *(uint64_u *)&local_f1c[52];
                *(uint64_u *)local_e48 = v92;
                *(ptr_u *)&local_e48[8] = v6;
                v93 = sub_143a359b0(a1, ((struct s_143a359b0_1 *)(local_e48)), local_f1c);
                v94 = v93 - 1;
                if (v94 <= 5) {
                    switch ((uint64_t)v94) {
                    case 0: case 3:
                        v95 = (uint32_t)*(uint64_u *)&local_f1c[4];
                        v96 = *(uint32_u *)&local_f1c[20];
                        v97 = (uint32_t)*(uint64_u *)&local_f1c[12];
                        goto L_b27;
                    case 1: case 2:
                        break;
                    case 4:
                        v98 = a2->f0x8_16;
                        if (v98 != 0) {
                            v99 = a2->f0x0_64 + (uint64_t)((uint32_t)v98 - 1) * 96 + 88;
                            *(uint8_t *)v99 = *(uint8_t *)v99 | 0x10;
                        }
                    case 5:
                        v3 = *(uint32_u *)&local_f1c[20];
                        goto L_b55;
                    default:
                        __unreachable();
                    }
                }
                v100 = *(uint32_u *)&local_f1c[20];
                v101 = *(uint128_t *)v11;
                v102 = *(uint128_t *)v13;
                v103 = *(uint32_u *)(v92 + 44);
                v104 = *(uint128_t *)v16;
                v105 = *(uint32_u *)(v92 + 52);
                v106 = *(uint128_t *)v19;
                v107 = *(uint32_u *)v29;
                v108 = (uint32_t)v93 != 2 ? v100 : (v100 != 255 ? v100 : *(uint32_u *)&local_f1c[24]);
                v109 = (uint32_t)v93 == 2;
                v110 = v109 | *(uint8_t *)&local_f1c[4];
                v95 = (__clobbered_r8 & 0xffffffffffffff00) | v110;
                v111 = ((uint32_t)v93 == 3) | *(uint8_t *)&local_f1c[12];
                v97 = (__clobbered_r9 & 0xffffffffffffff00) | v111;
                v112 = *(uint16_u *)v35;
                __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v92 + 60),   &v113);
                v114 = *(uint32_u *)v31;
                v115 = (uint32_t)v113;
                v116 = v_fmuladd32x4(v106, v_shuffle32x4(v115, v115, 0, 0, 0, 0), v_fmuladd32x4(v104, v_shuffle32x4(v105, v105, 0, 0, 0, 0), v_fmuladd32x4(v101, v_shuffle32x4(v103, v103, 0, 0, 0, 0), v102)));
                __unknown("unlifted vcvtph2ps",   v112,   &v117);
                v118 = (uint32_t)v117;
                v119 = v_fmuladd32x4(v106, v_shuffle32x4(v118, v118, 0, 0, 0, 0), v_fmuladd32x4(v104, v_shuffle32x4(v114, v114, 0, 0, 0, 0), v_fmuladd32x4(v101, v_shuffle32x4(v107, v107, 0, 0, 0, 0), v102)));
                v120 = v_fsub32x4(v116, v119);
                v121 = v_shuffle32x4(v_fmul32x4(v120, v120), 0, 0, 1, 2, 7);
                v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
                v123 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v123) > 0.010000001f)) {
                    v96 = v108;
                } else {
                    v124 = rsqrtps(v123);
                    v125 = v_shuffle64x2(v120, v120, 1, 2);
                    *(uint32_u *)&local_f1c[24] = v108;
                    *(uint8_t *)&local_f1c[4] = v110;
                    *(uint8_t *)&local_f1c[12] = v111;
                    v126 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v123) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v124, v124), v123), u128(0x3f0000003f000000, 0x3f0000003f000000)), v124, v124), v123);
                    v127 = v_shuffle32x4((uint128_t)v126, (uint128_t)v126, 0, 0, 0, 0);
                    v128 = rcpps(v127);
                    v129 = *(uint128_t *)(((char *)((void *)a1)) + 2752);
                    v130 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v128, v127, u128(0xbf800000bf800000, 0xbf800000bf800000))), v128, v128), v120);
                    v131 = v_shuffle32x4(v130, v130, 1, 2, 4, 7);
                    v132 = v_shuffle32x4(v130, v130, 2, 0, 5, 7);
                    v133 = v_fmuladd32x4(v_fneg32x4(v132), v_shuffle32x4(v129, v129, 1, 2, 4, 7), v_fmul32x4(v131, v_shuffle32x4(v129, v129, 2, 0, 5, 7)));
                    v134 = v_shuffle32x4(v_fmul32x4(v133, v133), 0, 0, 1, 2, 7);
                    v135 = v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7));
                    if (0.1f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7)))) {
                        v136 = (uint32_t)v_select32x4(insert128(v125, (uint32_t)-(int32_t)(as_f32((uint32_t)v125) < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), v_select32x4(insert128(v125, (uint32_t)-(int32_t)(as_f32((uint32_t)v125) == 0.0f), 0, 32), u128(0x8000000080000000, 0x8000000080000000), u128(0xbf800000bf800000, 0xbf800000bf800000)));
                        v137 = v_fmul32x4(v_shuffle32x4(v136, v136, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 2736));
                    } else {
                        v138 = v_fmuladd32x4(v_fneg32x4(v131), v_shuffle32x4(v133, v133, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v133, v133, 1, 2, 4, 7), v132));
                        v139 = v_shuffle32x4(v_fmul32x4(v138, v138), 0, 0, 1, 2, 7);
                        v140 = v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
                        v141 = v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7));
                        v142 = rsqrtps(v141);
                        v137 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v142, v142), v141), u128(0x3f0000003f000000, 0x3f0000003f000000)), v142, v142), v138);
                    }
                    v143 = *(uint128_t *)(v92 + 16);
                    *(uint8_t *)&local_f1c[1] = (*(uint8_t *)&local_f1c[1] & 0xe4) | *(uint8_t *)local_f1c;
                    local_eb8 = v143;
                    sub_143a35ed0(&local_e98, &local_eb8);
                    v144 = local_e98;
                    v145 = a2->f0x8_16;
                    v146 = (void *)a2->f0x0_64;
                    if (v145 != a2->f0xa_16) {
                        v147 = v145;
                        a2 = ((struct s_140a9d040_1 *)(*(ptr_u *)&local_f1c[36]));
                        v148 = v146;
                    } else {
                        v149 = (uint64_t)v145 + 16;
                        v148 = (void *)sub_144d9c140(16, (uint64_t)(v149 << 5) * 3);
                        if (v145 == 0) {
                            v95 = __clobbered_r8;
                        } else {
                            v150 = (uint64_t)((uint32_t)v145 << 5) * 3;
                            v151 = 0;
                            v95 = __clobbered_r8;
                            do {
                                v152 = ((char *)(v148)) + v151;
                                if (v152 != NULL) {
                                    v95 = (uint64_t)v146 + v151;
                                    v153 = *(v256_u *)v95;
                                    v154 = *(v256_u *)(v95 + 32);
                                    *(v256_u *)(((char *)(v152)) + 64) = *(v256_u *)(v95 + 64);
                                    *(v256_u *)(((char *)(v152)) + 32) = v154;
                                    *(v256_u *)v152 = v153;
                                }
                                v151 = v151 + 96;
                            } while (v150 != v151);
                        }
                        v155 = ((uint32_t)((uint64_t)v145 * 3) << 5) + (uint64_t)v148;
                        if (v148 != NULL) {
                            *(v256_u *)(v155 + 56) = v256(0, 0, 0, 0);
                            *(v256_u *)(v155 + 32) = v256(0, 0, 0, 0);
                            *(v256_u *)v155 = v256(0, 0, 0, 0);
                            v156 = (void *)(v155 + 88);
                            *(uint8_t *)v156 = *(uint8_t *)v156 & 0xe4;
                        }
                        *(v256_u *)(v155 + 152) = v256(0, 0, 0, 0);
                        *(v256_u *)(v155 + 128) = v256(0, 0, 0, 0);
                        *(v256_u *)(v155 + 96) = v256(0, 0, 0, 0);
                        v157 = (void *)(v155 + 184);
                        *(uint8_t *)v157 = *(uint8_t *)v157 & 0xe4;
                        *(v256_u *)(v155 + 224) = v256(0, 0, 0, 0);
                        *(v256_u *)(v155 + 192) = v256(0, 0, 0, 0);
                        *(v256_u *)(v155 + 248) = v256(0, 0, 0, 0);
                        v158 = (void *)(v155 + 280);
                        *(uint8_t *)v158 = *(uint8_t *)v158 & 0xe4;
                        *(v256_u *)(v155 + 320) = v256(0, 0, 0, 0);
                        *(v256_u *)(v155 + 288) = v256(0, 0, 0, 0);
                        *(v256_u *)(v155 + 344) = v256(0, 0, 0, 0);
                        v159 = (void *)(v155 + 376);
                        *(uint8_t *)v159 = *(uint8_t *)v159 & 0xe4;
                        *(v256_u *)(v155 + 416) = v256(0, 0, 0, 0);
                        *(v256_u *)(v155 + 384) = v256(0, 0, 0, 0);
                        *(v256_u *)(v155 + 440) = v256(0, 0, 0, 0);
                        v160 = (void *)(v155 + 472);
                        *(uint8_t *)v160 = *(uint8_t *)v160 & 0xe4;
                        *(v256_u *)(v155 + 536) = v256(0, 0, 0, 0);
                        *(v256_u *)(v155 + 512) = v256(0, 0, 0, 0);
                        *(v256_u *)(v155 + 480) = v256(0, 0, 0, 0);
                        v161 = (void *)(v155 + 568);
                        *(uint8_t *)v161 = *(uint8_t *)v161 & 0xe4;
                        *(v256_u *)(v155 + 632) = v256(0, 0, 0, 0);
                        *(v256_u *)(v155 + 608) = v256(0, 0, 0, 0);
                        *(v256_u *)(v155 + 576) = v256(0, 0, 0, 0);
                        v162 = (void *)(v155 + 664);
                        *(uint8_t *)v162 = *(uint8_t *)v162 & 0xe4;
                        *(v256_u *)(v155 + 728) = v256(0, 0, 0, 0);
                        *(v256_u *)(v155 + 704) = v256(0, 0, 0, 0);
                        *(v256_u *)(v155 + 672) = v256(0, 0, 0, 0);
                        v163 = (void *)(v155 + 760);
                        *(uint8_t *)v163 = *(uint8_t *)v163 & 0xe4;
                        *(v256_u *)(v155 + 824) = v256(0, 0, 0, 0);
                        *(v256_u *)(v155 + 800) = v256(0, 0, 0, 0);
                        *(v256_u *)(v155 + 768) = v256(0, 0, 0, 0);
                        v164 = (void *)(v155 + 856);
                        *(uint8_t *)v164 = *(uint8_t *)v164 & 0xe4;
                        *(v256_u *)(v155 + 920) = v256(0, 0, 0, 0);
                        *(v256_u *)(v155 + 896) = v256(0, 0, 0, 0);
                        *(v256_u *)(v155 + 864) = v256(0, 0, 0, 0);
                        v165 = (void *)(v155 + 952);
                        *(uint8_t *)v165 = *(uint8_t *)v165 & 0xe4;
                        *(v256_u *)(v155 + 1016) = v256(0, 0, 0, 0);
                        *(v256_u *)(v155 + 992) = v256(0, 0, 0, 0);
                        *(v256_u *)(v155 + 960) = v256(0, 0, 0, 0);
                        v166 = (void *)(v155 + 1048);
                        *(uint8_t *)v166 = *(uint8_t *)v166 & 0xe4;
                        *(v256_u *)(v155 + 1112) = v256(0, 0, 0, 0);
                        *(v256_u *)(v155 + 1088) = v256(0, 0, 0, 0);
                        *(v256_u *)(v155 + 1056) = v256(0, 0, 0, 0);
                        v167 = (void *)(v155 + 1144);
                        *(uint8_t *)v167 = *(uint8_t *)v167 & 0xe4;
                        *(v256_u *)(v155 + 1208) = v256(0, 0, 0, 0);
                        *(v256_u *)(v155 + 1184) = v256(0, 0, 0, 0);
                        *(v256_u *)(v155 + 1152) = v256(0, 0, 0, 0);
                        v168 = (void *)(v155 + 1240);
                        *(uint8_t *)v168 = *(uint8_t *)v168 & 0xe4;
                        *(v256_u *)(v155 + 1304) = v256(0, 0, 0, 0);
                        *(v256_u *)(v155 + 1280) = v256(0, 0, 0, 0);
                        *(v256_u *)(v155 + 1248) = v256(0, 0, 0, 0);
                        v169 = (void *)(v155 + 1336);
                        *(uint8_t *)v169 = *(uint8_t *)v169 & 0xe4;
                        *(v256_u *)(v155 + 1400) = v256(0, 0, 0, 0);
                        *(v256_u *)(v155 + 1376) = v256(0, 0, 0, 0);
                        *(v256_u *)(v155 + 1344) = v256(0, 0, 0, 0);
                        v170 = (void *)(v155 + 1432);
                        *(uint8_t *)v170 = *(uint8_t *)v170 & 0xe4;
                        *(v256_u *)(v155 + 1496) = v256(0, 0, 0, 0);
                        *(v256_u *)(v155 + 1472) = v256(0, 0, 0, 0);
                        *(v256_u *)(v155 + 1440) = v256(0, 0, 0, 0);
                        v171 = (void *)(v155 + 1528);
                        *(uint8_t *)v171 = *(uint8_t *)v171 & 0xe4;
                        a1 = ((struct class_146522460 *)(*(ptr_u *)&local_f1c[44]));
                        if (v146 != NULL) {
                            sub_144d9c130(((uint64_t)(v146)));
                            v95 = __clobbered_r8;
                        }
                        a2 = ((struct s_140a9d040_1 *)(*(ptr_u *)&local_f1c[36]));
                        a2->f0xa_16 = v149;
                        a2->f0x0_64 = (uint64_t)v148;
                        v147 = a2->f0x8_16;
                        v97 = __clobbered_r9;
                        v7 = *(uint64_u *)&local_f1c[28];
                    }
                    v172 = *(uint8_t *)&local_f1c[1];
                    r12 = (v69 & 0xffffffffffffff00) | (uint8_t)((v109 << 2) | *(uint8_t *)&local_f1c[2]);
                    v95 = (v95 & 0xffffffffffffff00) | *(uint8_t *)&local_f1c[4];
                    v97 = (v97 & 0xffffffffffffff00) | *(uint8_t *)&local_f1c[12];
                    a2->f0x8_16 = v147 + 1;
                    v173 = ((char *)(v148)) + ((uint32_t)((uint64_t)(uint16_t)v147 * 3) << 5);
                    *(uint128_t *)v173 = v119;
                    *(uint128_t *)(((char *)(v173)) + 16) = v116;
                    *(uint128_t *)(((char *)(v173)) + 32) = v_fmul32x4(v_fadd32x4(v119, v116), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    *(uint128_t *)(((char *)(v173)) + 48) = v137;
                    *(uint128_t *)(((char *)(v173)) + 64) = v144;
                    *(uint32_u *)(((char *)(v173)) + 80) = v126;
                    *(uint32_u *)(((char *)(v173)) + 84) = v125;
                    *(uint8_t *)(((char *)(v173)) + 88) = v172;
                    v96 = *(uint32_u *)&local_f1c[24];
                }
            L_b27:
                *(uint64_u *)&local_f1c[4] = (uint32_t)v95;
                *(uint64_u *)&local_f1c[12] = (uint32_t)v97;
                v3 = v96;
            }
        }
        if (v8 == v7) break;
    }
L_b55:
    sub_143a35fa0(a1, a2);
    sub_143a36550(a1, a2);
    if ((uint8_t)sub_143a31160(*(uint32_u *)(a1->f0x828_64 + 156)) != 0) {
        sub_143a368c0(a1, a2); return;
    }
    v174 = ((char *)((void *)a1)) + 2768;
    v175 = *(uint128_t *)v174;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v175, 0)) & 7) != 0) {
        *(uint32_u *)&local_4b8[368] = 0;
        *(uint128_u *)&local_4b8[376] = 0;
        *(ptr_u *)&local_4b8[392] = local_328;
        *(uint32_u *)&local_4b8[384] = 6;
        *(uint64_u *)&local_328[48] = 128;
        *(uint32_u *)&local_328[568] = 0;
        sub_1451ae520(((struct s_14010a590_0 *)(local_e48)));
        if (*(uint8_t *)(*(uint64_u *)local_e48 + 30) != 3) {
            memcpy(local_958, local_e48, 1264);
            v176 = v3;
        } else {
            v177 = *(uint32_u *)&local_e48[36];
            *(v256_u *)local_958 = *(v256_u *)local_e48;
            *(uint64_u *)&local_958[32] = 256;
            if (v177 != 0) {
                v178 = (uint64_t)v177 << 2;
                if (v177 >= 257) {
                    *(uint32_u *)&local_958[32] = v177;
                }
                memcpy(local_930, local_e20, v178);
                *(uint32_u *)&local_958[36] = v177;
                v3 = v3;
            }
            v179 = *(v256_u *)&local_e20[1024];
            v180 = *(v256_u *)&local_e20[1101];
            v181 = *(v256_u *)&local_e20[1088];
            *(v256_u *)&local_930[1056] = *(v256_u *)&local_e20[1056];
            v182 = *(v256_u *)&local_e20[1144];
            *(v256_u *)&local_930[1101] = v180;
            *(v256_u *)&local_930[1088] = v181;
            *(v256_u *)&local_930[1024] = v179;
            v183 = *(v256_u *)&local_e20[1176];
            *(v256_u *)local_4b8 = v182;
            v184 = *(v256_u *)&local_e20[1192];
            *(v256_u *)&local_4b8[32] = v183;
            *(v256_u *)&local_4b8[48] = v184;
            v176 = v3;
        }
        v185 = *(uint128_t *)v174;
        *(ptr_u *)local_958 = local_4b8;
        v186 = v_fmuladd32x4(u128(0x40a0000040a00000, 0x40a0000040a00000), *(uint128_u *)(((char *)((void *)a1)) + 2736), v185);
        v187 = (void *)sub_144febb80(local_958);
        local_e68 = v185;
        local_e58 = v186;
        sub_1451ae4b0(v187, &local_e58, &local_e68);
        *(uint64_u *)&local_e48[16] = 0;
        *(uint64_u *)&local_930[1096] = 0x400000000;
        *(uint128_t *)local_e48 = 0;
        *(uint64_u *)&local_e48[24] = 0x20ffffffff;
        *(uint32_u *)&local_e48[32] = 0;
        *(uint8_t *)&local_e48[36] = 0;
        *(ptr_u *)&local_4b8[376] = local_e48;
        sub_144ec6720();
        v188 = *(uint16_u *)&local_e48[28];
        v189 = (uint32_t)v188 << 6;
        v190 = (struct s_143a31ec0_35 *)sub_144f97130(v189);
        if (__builtin_expect(!!(v188 != 0 && v190 != NULL), 1)) {
            v191 = ((char *)((void *)v190)) + v189;
            v192 = v190;
            do {
                *(v256_u *)(((char *)((void *)v192)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v192 = v256(0, 0, 0, 0);
                v192->f0x20_64 = 0xffffffff00000000;
                v192->f0x28_16 = 0xffff;
                v192 = ((struct s_1400dd220_37 *)(((char *)((void *)v192)) + 64));
            } while (v192 != v191);
        }
        *(ptr_u *)local_e48 = v190;
        sub_144ec6670();
        *(uint8_t *)&local_e48[36] = 1;
        sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_958)), ((void *)(*(uint64_u *)local_e48)), *(uint16_u *)&local_e48[28], 0);
        *(ptr_u *)(*(uint64_u *)local_958 + 16) = local_e48;
        if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_958)), 0) != 0) {
            if (sub_14540d1f0(*(uint32_u *)(*(uint64_u *)local_e48 + 32)) != 0) {
                if (*(uint8_t *)(sub_14540d1f0(*(uint32_u *)(*(uint64_u *)local_e48 + 32)) + 48) == 4) goto L_b74;
            }
            v193 = ((struct s_1400dd220_36 *)(*(ptr_u *)local_e48));
            if (*(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 784) == v193->f0x1c_16) {
                *(uint128_t *)(((char *)((void *)a1)) + 2784) = *(uint128_t *)v193;
            }
        }
    L_b74:
        sub_144e510e0(((struct class_1463708a0 *)(local_e48)));
        *(uint64_u *)&local_328[48] = 128;
        *(uint32_u *)&local_4b8[388] = 0;
        v194 = *(uint64_u *)&local_4b8[392];
        if (__builtin_expect(!!((uint64_t)local_328 != v194 && v194 != 0), 0)) {
            sub_144d9c130(v194);
        }
        *(uint32_u *)&local_4b8[384] = 6;
        *(uint64_u *)&local_4b8[392] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_958)));
        v3 = v176;
        v175 = *(uint128_t *)v174;
    }
    *(uint32_u *)local_e48 = 255;
    *(uint32_u *)local_958 = 255;
    v195 = a2->f0x8_16;
    v196 = (void *)a2->f0x0_64;
    local_e88 = *(uint128_t *)(((char *)((void *)a1)) + 2784);
    local_e78 = v175;
    v197 = sub_143a36960(&local_e78, &local_e88, v196, v195, ((uint64_t)(local_958)), ((uint64_t)(local_e48)));
    v198 = ((struct s_140057960_0 *)(*(ptr_u *)&local_f1c[68]));
    v199 = *(uint64_u *)&local_f1c[4];
    if ((((uint8_t)v197 | v199) & 1) != 0) {
        v200 = v198->f0x34_8;
        v198->f0x34_8 = v200 | 1;
        v201 = *(uint32_u *)local_958;
        if (v201 >= v3) {
            if ((v199 & 1) != 0) {
                v202 = v200 | 5;
                v198->f0x34_8 = v202;
            }
        } else {
            v203 = sub_143a36a40(a1, a2, (uint32_t)v201, *(uint32_u *)local_e48, ((uint64_t)(v198)));
            v204 = (v198->f0x34_8 & 0xfd) | ((uint8_t)v203 << 1);
            v198->f0x34_8 = v204;
        }
    }
    if ((*(uint8_t *)&local_f1c[12] & 1) != 0) {
        v205 = v198->f0x34_8;
        if ((v205 & 2) == 0) {
            v198->f0x34_8 = v205 | 8;
        }
    }
    return;
}

int8_t sub_143a330c0(struct class_146522460 *a1, struct s_143a330c0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    uint64_t r13;
    uint16_t v1;
    uint32_t v2, v13, v20;
    uint8_t v3;
    float v4, v17;
    void *v5, *v7, *v16;
    uint64_t v6, v18;
    uint128_t v8, v9, v10, v11, v12, v19;
    uint32_t v14, v15, v21;
    uint32_t local_130;
    uint32_t local_12c;
    uint8_t local_128[32];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = a2->f0x8_16;
    if (v1 != 0) {
        v2 = a6;
        if (v1 <= v2) {
            v3 = 0;
            return v3 & (uint8_t)r13;
        }
        v4 = as_f32(a7);
        v5 = (void *)a2->f0x0_64;
        *(uint64_u *)&local_128[16] = a3;
        *(uint64_u *)&local_128[24] = a4;
        v6 = (uint32_t)v2;
        for (;;) {
            v7 = ((char *)(v5)) + (uint64_t)(uint32_t)v6 * 96;
            if ((*(uint8_t *)(((char *)(v7)) + 88) & 0x10) != 0) {
                r13 = (uint64_t)local_128;
                break;
            }
            v8 = *(uint128_t *)(((char *)(v7)) + 48);
            v9 = v_shuffle32x4(v_fmul32x4(v8, *(uint128_u *)(((char *)((void *)a1)) + 2752)), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > 0.9f)) {
                *(uint128_t *)local_128 = v8;
                v11 = sub_143a353c0(a1, local_128);
                v12 = *(uint32_u *)(((char *)(v7)) + 84);
                v13 = v6 + 1;
                if ((((v13 >= v1) | ~(uint8_t)(v_fcmp_ugt32x4(v11, 0) & v_fcmp_ugt32x4(v12, 0))) & 1) != 0) {
                    v14 = v13;
                    goto continue_b16;
                }
                v15 = v13;
                do {
                    v16 = ((char *)(v5)) + (uint64_t)v15 * 96;
                    if ((*(uint8_t *)(((char *)(v16)) + 88) & 0x10) != 0) break;
                    v17 = as_f32((uint32_t)v12) + *(float_u *)(((char *)(v16)) + 84);
                    v12 = insert128(v12, as_u32(v17), 0, 32);
                    if (!(v17 > 0.5f)) goto continue_b14;
                    sub_143a33840(&local_d8, v5, (uint32_t)v6, v15);
                    local_f8 = local_d8;
                    if (!(as_f32((uint32_t)sub_143a353c0(a1, &local_f8)) > 0.4f)) goto continue_b14;
                    sub_143a33840(&local_e8, v5, 0, (uint32_t)v6);
                    local_108 = local_e8;
                    if (-0.4f > as_f32((uint32_t)sub_143a353c0(a1, &local_108))) {
                        v18 = __clobbered_rax;
                        r13 = 0;
                    } else {
                        v19 = sub_143a35680(a1, a2, 0, (uint32_t)v6, v1, ((uint64_t)(&local_12c)), ((uint64_t)(&local_130)));
                        v20 = local_130;
                        v5 = (void *)a2->f0x0_64;
                        if ((!(as_f32((uint32_t)v19) >= v4) | (v20 >= v1)) != 0 || (*(uint8_t *)(((char *)(v5)) + (uint64_t)(uint32_t)v20 * 96 + 88) & 8) != 0) goto continue_b14;
                        *(uint32_u *)*(uint64_u *)&local_128[16] = local_12c;
                        *(uint32_u *)*(uint64_u *)&local_128[24] = v20;
                        v18 = a5;
                        *(uint32_u *)v18 = v19;
                        r13 = 1;
                    }
                    v3 = 1;
                    return v3 & (uint8_t)r13;
                continue_b14:
                    v21 = v15 + 1;
                    v15 = v21;
                } while (v1 != v15);
                v14 = v13;
            } else {
                v14 = (uint32_t)v6 + 1;
            }
        continue_b16:
            if (v14 == v1) {
                r13 = (uint64_t)local_128;
                break;
            }
            v6 = v14;
        }
        v3 = 0;
        return v3 & (uint8_t)r13;
    }
    return 0;
}

int32_t sub_143a333c0(struct class_146522460 *a1, struct s_143a333c0_1 *a2, uint32_t a3, uint32_t a4)
{
    int32_t v1, v2;
    void *v3, *v7;
    uint32_t v4, v11;
    uint128_t v5, v9;
    int64_t v6;
    float v8, v10;
    uint32_t local_ec;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = a2->f0x8_16;
    v2 = a3 + 1;
    if (__builtin_expect(!!(v2 >= v1), 0)) {
        return (uint64_t)a4;
    }
    v3 = (void *)a2->f0x0_64;
    local_ec = a4;
    v4 = v2;
    v5 = 0;
    do {
        v6 = v4;
        v7 = ((char *)(v3)) + v6 * 96;
        local_d8 = *(uint128_t *)(((char *)(v7)) + 48);
        v8 = as_f32((uint32_t)sub_143a353c0(a1, &local_d8));
        if (0.5f >= v8) {
            v9 = *(uint32_u *)(((char *)(v7)) + 80);
        } else {
            if (!(0.7 >= (double)v8)) goto continue_b11;
            v10 = *(float_u *)(((char *)(v7)) + 80);
            if (!(0.3f >= v10)) goto continue_b11;
            v9 = (uint128_t)as_u32(v10);
        }
        v5 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)!(as_f32((uint32_t)v9) <= 0.3f), 0, 32), v5, insert128(v9, as_u32(as_f32((uint32_t)v9) + as_f32((uint32_t)v5)), 0, 32));
        if (!(as_f32((uint32_t)v9) > 0.3f) && !(as_f32((uint32_t)v5) > 0.3f)) goto continue_b11;
        if (!(0.25f >= v8)) {
            sub_143a33840(&local_c8, v3, (uint32_t)v2, v4);
            local_e8 = local_c8;
            if (!(as_f32((uint32_t)sub_143a353c0(a1, &local_e8)) - v8 > 0.05f)) goto continue_b11;
        }
        return v6;
    continue_b11:
        v11 = v4 + 1;
        v4 = v11;
    } while ((uint32_t)v1 != v4);
    return (uint64_t)local_ec;
}

float sub_143a33570(struct class_146522460 *a1, void *a2, int32_t a3, int32_t a4)
{
    uint128_t local_38;
    uint128_t local_28;

    sub_143a33840(&local_28, a2, (uint32_t)a3, (uint32_t)a4);
    local_38 = local_28;
    return as_f32((uint32_t)sub_143a353c0(a1, &local_38));
}

uint128_t sub_143a335b0(struct class_146522460 *a1, void *a2, uint16_t a3, int32_t a4, uint64_t a5)
{
    int32_t v1, v5;
    uint32_t v2, v10, v19;
    void *v3, *v11, *v18;
    uint128_t v4, v6, v7, v8, v13, v14, v16, v17, v20;
    float v9, v12, v15;
    uint32_t local_12c;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a3;
    v2 = (uint64_t)a3 - 1;
    *(uint32_u *)a5 = v2;
    if (v1 <= a4) {
        return 0;
    }
    local_12c = v2;
    v3 = ((char *)(a2)) + (uint64_t)(uint32_t)a4 * 96;
    sub_144f7ac60(&local_f8);
    v4 = *(uint128_t *)(((char *)(v3)) + 48);
    v5 = a4 + 1;
    v6 = v_shuffle32x4(v_fmul32x4(v4, local_f8), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = insert128(0x3f333333, (uint32_t)-(int32_t)(0.7f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)))), 0, 32) & (uint128_t)*(uint32_u *)(((char *)(v3)) + 80);
    if (__builtin_expect(!!(v5 < v1), 1)) {
        v9 = *(float_u *)(((char *)(v3)) + 8);
        v10 = v5;
        do {
            v11 = ((char *)(a2)) + (uint64_t)v10 * 96;
            v12 = *(float_u *)(((char *)(v11)) + 8) - v9;
            if (__builtin_expect(!!(!(f32_max_x86(as_f32(as_u32(v12) ^ 0x80000000), v12) > 0.4f) && (*(uint8_t *)(((char *)(v11)) + 88) & 0x10) == 0 && !(-2.0f > *(float_u *)(((char *)(v11)) + 84))), 0)) {
                v13 = *(uint128_t *)(((char *)(v11)) + 48);
                local_128 = v13;
                v14 = sub_143a353c0(a1, &local_128);
                v15 = *(float_u *)(((char *)(v11)) + 80);
                if ((!(-0.5f > as_f32((uint32_t)v14)) || !(v15 > 1.0f)) && ((v16 = v_shuffle32x4(v_fmul32x4(v13, v4), 0, 0, 1, 2, 7), v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)), !(0.7f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))))) || !(v15 > 0.33f))) goto continue_143a3375f;
            }
            v18 = (void *)a5;
            *(uint32_u *)v18 = v10;
            goto L_b13;
        continue_143a3375f:
            v8 = (uint128_t)as_u32(v15 + as_f32((uint32_t)v8));
            v19 = v10 + 1;
            v10 = v19;
        } while ((uint32_t)v1 != v10);
    }
    v10 = local_12c;
    v18 = (void *)a5;
L_b13:
    v20 = *(uint128_t *)v3;
    local_118 = *(uint128_t *)(((char *)(a2)) + (uint64_t)v10 * 96);
    local_108 = v20;
    if (as_f32((uint32_t)sub_143a35560(a1, &local_108, &local_118)) > 0.5f) {
        *(uint32_u *)v18 = a4;
        v8 = 0;
    }
    return v8;
}

void sub_143a33840(void *a1, void *a2, uint64_t a3, int32_t a4)
{
    uint128_t v1, v7, v8, v9, v10, v11;
    uint32_t v2, v3;
    void *v4;
    float v5, v6;

    if ((int32_t)a3 > a4) {
        v1 = 0;
    } else {
        v2 = a4 + 1;
        v1 = 0;
        do {
            v3 = (uint32_t)a3 + 1;
            v4 = ((char *)(a2)) + (uint64_t)(uint32_t)a3 * 96;
            v5 = *(float_u *)(((char *)(v4)) + 84);
            v6 = v5 + v5;
            v7 = (uint128_t)as_u32(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 < 0.0f), (uint128_t)as_u32(f32_fma(-v5, 2.0f, -0.0f)), (uint128_t)as_u32(v6))) + *(float_u *)(((char *)(v4)) + 80));
            v1 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)(((char *)(v4)) + 48), v1);
            a3 = v3;
        } while (v2 != v3);
    }
    *(uint128_t *)a1 = v1;
    v8 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v10) > 0.0f)) {
        sub_144f7ac60(a1); return;
    }
    v11 = rsqrtps(v10);
    *(uint128_t *)a1 = v_fcmp_olt32x4(0, v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v1);
    return;
}

int32_t sub_143a33910(struct class_146522460 *a1, void *a2, struct s_143a33910_2 *a3, void *a4, uint64_t a5)
{
    void *v1, *v4, *v5, *v27, *v28, *v29;
    uint64_t v2, v3, v26, v42;
    uint32_t v6, v8;
    struct s_143a33910_33 *v7;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24, v25, v30, v31,
        v34, v35, v36, v39, v40, v41;
    float v23, v32, v33, v37, v38;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[64];

    v1 = *(ptr_u *)a2;
    v2 = a3->f0x28_32;
    v3 = (uint64_t)a3->f0x24_32 * 96 + (uint64_t)v1;
    if ((a1->f0xb0c_8 & 1) == 0) {
        sub_144f7ac60(&local_c8);
        local_138 = v_fadd32x4(*(uint128_t *)v3, local_c8);
        sub_143a31100(a1, local_b8);
        sub_144f7ac60(&local_e8);
        local_d8 = v_fadd32x4(*(uint128_t *)&local_b8[48], local_e8);
        if ((uint8_t)sub_143a34aa0(&local_d8, &local_138) != 0) {
            return 0;
        }
    }
    v4 = (void *)a5;
    v5 = ((char *)(v1)) + v2 * 96;
    v6 = *(uint32_u *)(a1->f0x828_64 + 156);
    v7 = (struct s_143a33910_33 *)sub_144e63d10(v6);
    if (v7 == NULL) {
        v8 = 0;
    } else if (v7->f0x928_64 == 0) {
        v8 = 0;
    } else {
        v8 = *(uint32_u *)(*(uint64_u *)(sub_144e63d10(v6) + 2344) + 40);
    }
    v9 = v_shuffle32x4((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0);
    v10 = v_fmul32x4(v9, *(uint128_u *)v4);
    v11 = *(uint128_t *)v3;
    v12 = *(uint128_t *)v5;
    v13 = v_fmuladd32x4(v10, u128(0x3fa666663fa66666, 0x3fa666663fa66666), v11);
    v14 = v_fsub32x4(v12, v11);
    v15 = v_fmul32x4(v14, v14);
    if (!(!(0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)))))) {
        v17 = a3->f0x14_32;
        v16 = v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)a4, v13);
    } else {
        v16 = v_fadd32x4(v12, v10);
    }
    v18 = v_fsub32x4(v16, v13);
    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = rsqrtps(v21);
    v23 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v21) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v21));
    if (v23 > 2.5f) {
        v24 = v_shuffle32x4((uint128_t)as_u32(v23), (uint128_t)as_u32(v23), 0, 0, 0, 0);
        v25 = rcpps(v24);
        v16 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v25, v24, u128(0xbf800000bf800000, 0xbf800000bf800000)), v25, v_fneg32x4(v25)), v_fmul32x4(v18, u128(0xc0200000c0200000, 0xc0200000c0200000)), v13);
    }
    local_f8 = v16;
    local_108 = v13;
    if ((uint8_t)sub_143a34cf0(a1, &local_108, &local_f8, 0.7f, 0x3f333333, 1) != 0) {
        return 0;
    }
    v26 = a3->f0x20_32;
    v27 = *(ptr_u *)a2;
    v28 = ((char *)(v27)) + (uint64_t)a3->f0x24_32 * 96;
    v29 = ((char *)(v27)) + v26 * 96;
    if (!(*(float_u *)(((char *)(v28)) + 8) - *(float_u *)(((char *)(v29)) + 8) > 2.0f)) {
        return (v26 & 0xffffffffffffff00) | 1;
    }
    v30 = v_fsub32x4(*(uint128_t *)v3, *(uint128_u *)v27);
    v31 = v_fmul32x4(v30, v30);
    v32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
    v33 = as_f32(rsqrtss(as_u32(v32)));
    if (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v32) & as_u32(f32_fma(f32_fma(-0.5f, v33 * v33 * v32, 0.5f), v33, v33) * v32)) > 2.0f) {
        return 0;
    }
    v34 = *(uint128_t *)v29;
    v35 = v_fsub32x4(*(uint128_t *)v28, v34);
    v36 = v_fmul32x4(v35, v35);
    v37 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)));
    v38 = as_f32(rsqrtss(as_u32(v37)));
    v39 = v_fmuladd32x4(v_fmul32x4(v9, u128(0x3fa666663fa66666, 0x3fa666663fa66666)), *(uint128_u *)v4, v34);
    v40 = (uint128_t)as_u32(f32_max_x86(2.0f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v37) & as_u32(f32_fma(f32_fma(v38 * v38 * v37, -0.5f, 0.5f), v38, v38) * v37))));
    v41 = v_fmuladd32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), *(uint128_u *)a4, v39);
    local_128 = v39;
    local_118 = v41;
    v42 = sub_143a34cf0(a1, &local_128, &local_118, 0.7f, 0x3f333333, 1);
    return v42;
}

void sub_143a33c90(struct class_146522460 *a1, void *a2, void *a3, uint16_t a4, uint32_t a5)
{
    uint128_t v1, v2;

    sub_143a34980(a2, a3, a4, a5);
    v1 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)a2, *(uint128_u *)(((char *)((void *)a1)) + 2736)), 0, 0, 1, 2, 7);
    v2 = v_fadd32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7));
    if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7))) > 0.1f)), 0)) {
        return;
    }
    sub_144f7ac60(a2); return;
}

void sub_143a33cf0(struct class_146522460 *a1, struct s_143a33cf0_1 *a2, void *a3)
{
    void *v1, *v28, *v31, *v32, *v35, *v37, *v40, *v42;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v17, v30, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52;
    uint32_t v9, v19, v24, v26, v27, v36, v41;
    uint64_t v10, v20, v33, v34, v38, v39, v53;
    v256_t v11, v12, v13, v14, v15, v16;
    struct s_143a33cf0_33 *v18;
    struct s_1400d0320_1 *v21;
    struct s_143a33cf0_35 *v22;
    struct s_143a33cf0_36 *v23;
    struct s_143a33cf0_37 *v25;
    uint16_t v29;
    uint8_t local_e78[32];
    uint8_t local_e58[80];
    uint8_t local_e08[40];
    uint8_t local_de0[8];
    uint8_t local_dd8[1248];
    uint8_t local_8f8[40];
    uint8_t local_8d0[1133];
    uint8_t local_458[400];
    uint8_t local_2c8[572];

    v1 = ((char *)((void *)a1)) + 2736;
    v2 = *(uint128_u *)v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint32_u *)&local_458[368] = 0;
    *(uint128_u *)&local_458[376] = 0;
    *(ptr_u *)&local_458[392] = local_2c8;
    *(uint32_u *)&local_458[384] = 6;
    *(uint64_u *)&local_2c8[48] = 128;
    *(uint32_u *)&local_2c8[568] = 0;
    a2->f0x8_32 = 0;
    v3 = *(uint128_t *)a2;
    *(uint128_t *)a2 = v2;
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_fcmp_olt32x4(0, v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
    *(uint128_t *)a2 = v8;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_e08)));
    if (*(uint8_t *)(*(uint64_u *)local_e08 + 30) != 3) {
        memcpy(local_8f8, local_e08, 1296);
    } else {
        v9 = *(uint32_u *)&local_e08[36];
        *(v256_u *)local_8f8 = *(v256_u *)local_e08;
        *(uint64_u *)&local_8f8[32] = 256;
        if (v9 != 0) {
            v10 = (uint64_t)v9 << 2;
            if (v9 >= 257) {
                *(uint32_u *)&local_8f8[32] = v9;
            }
            memcpy(local_8d0, local_de0, v10);
            *(uint32_u *)&local_8f8[36] = v9;
        }
        v11 = *(v256_u *)&local_dd8[1048];
        v12 = *(v256_u *)&local_dd8[1080];
        v13 = *(v256_u *)&local_dd8[1016];
        *(v256_u *)&local_8d0[1101] = *(v256_u *)&local_dd8[1093];
        *(v256_u *)&local_8d0[1088] = v12;
        *(v256_u *)&local_8d0[1056] = v11;
        v14 = *(v256_u *)&local_dd8[1136];
        v15 = *(v256_u *)&local_dd8[1168];
        *(v256_u *)&local_8d0[1024] = v13;
        *(v256_u *)local_458 = v14;
        *(v256_u *)&local_458[32] = v15;
        v16 = *(v256_u *)&local_dd8[1216];
        *(v256_u *)&local_458[64] = *(v256_u *)&local_dd8[1200];
        *(v256_u *)&local_458[80] = v16;
    }
    v17 = *(uint128_t *)a3;
    *(ptr_u *)local_8f8 = local_458;
    v18 = (struct s_143a33cf0_33 *)sub_144febb80(local_8f8);
    *(uint128_t *)local_e08 = v_fmuladd32x4(v8, u128(0x4000000040000000, 0x4000000040000000), v17);
    *(uint128_t *)&local_e08[16] = v17;
    *(uint64_u *)local_e58 = 0x3f0000003f000000;
    *(uint64_u *)&local_e58[8] = 0x3f0000003f000000;
    sub_1453159b0(v18, local_e08, local_e58);
    v18->f0x60_8 = 1;
    *(uint64_u *)&local_8d0[1096] = 0x20400204c;
    *(uint64_u *)&local_8d0[1112] = 0x2008040600;
    *(ptr_u *)&local_458[376] = local_e08;
    *(ptr_u *)local_e08 = local_dd8;
    *(uint128_u *)&local_e08[8] = 0;
    *(uint64_u *)&local_e08[24] = 0x8ffffffff;
    *(uint32_u *)&local_e08[32] = 0;
    *(uint8_t *)&local_e08[36] = 0;
    *(v256_u *)&local_dd8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_dd8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_dd8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_dd8[40] = 0xffff;
    *(v256_u *)&local_dd8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_dd8[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_dd8[96] = 0xffffffff00000000;
    *(uint16_u *)&local_dd8[104] = 0xffff;
    *(v256_u *)&local_dd8[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_dd8[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_dd8[160] = 0xffffffff00000000;
    *(uint16_u *)&local_dd8[168] = 0xffff;
    *(v256_u *)&local_dd8[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_dd8[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_dd8[224] = 0xffffffff00000000;
    *(uint16_u *)&local_dd8[232] = 0xffff;
    *(v256_u *)&local_dd8[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_dd8[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_dd8[288] = 0xffffffff00000000;
    *(uint16_u *)&local_dd8[296] = 0xffff;
    *(v256_u *)&local_dd8[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_dd8[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_dd8[352] = 0xffffffff00000000;
    *(uint16_u *)&local_dd8[360] = 0xffff;
    *(v256_u *)&local_dd8[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_dd8[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_dd8[416] = 0xffffffff00000000;
    *(uint16_u *)&local_dd8[424] = 0xffff;
    *(v256_u *)&local_dd8[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_dd8[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_dd8[480] = 0xffffffff00000000;
    *(uint16_u *)&local_dd8[488] = 0xffff;
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8f8)), local_dd8, 8, 0);
    *(ptr_u *)(*(uint64_u *)local_8f8 + 16) = local_e08;
    *(v256_u *)&local_e58[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e58[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_e58 = v256(0, 0, 0, 0);
    v19 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_141aa8a80)(a1->f0x828_64, local_e58, 8);
    if (v19 != 0) {
        v20 = 0;
        do {
            v21 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_e78 + (v20 << 3) + 32)));
            if (v21 != NULL) {
                sub_1400d0320(((struct s_140095710_0 *)(local_8f8)), v21, 0);
            }
            v20 = v20 + 1;
        } while (v19 != v20);
    }
    v22 = (struct s_143a33cf0_35 *)a1->f0x828_64;
    if (v22 != NULL) {
        sub_1400d0320(((struct s_140095710_0 *)(local_8f8)), v22, 253);
        v23 = (struct s_143a33cf0_36 *)sub_144f03110(*(uint32_u *)(a1->f0x828_64 + 156));
        if (v23 != NULL) {
            v24 = v23->f0x50_32;
            if (v24 != 0x1ffff) {
                v25 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v26 = v24 & 0x1ffff;
                v27 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2));
                if ((~v27 & v25->f0x30_32) == 0) {
                    if ((v27 & 0x7fe0000) == (v24 & 0xfffe0000)) {
                        v28 = (void *)v25->f0x0_64;
                        if (v28 != NULL) {
                            sub_1400d0320(((struct s_140095710_0 *)(local_8f8)), ((struct s_1400016d0_33 *)(((char *)(v28)) + v26 * v25->f0x8_32)), 253);
                        }
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_8f8)), 0) != 0) {
        v29 = *(uint16_u *)&local_e08[30];
        if (v29 == 0) {
            v30 = 0;
        } else {
            v31 = *(ptr_u *)local_e08;
            v32 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            if (__builtin_expect(!!((a1->f0xb0c_8 & 4) != 0), 1)) {
                v33 = (uint32_t)v29 << 6;
                v34 = 0;
                v30 = 0;
                do {
                    v35 = ((char *)(v31)) + v34;
                    v36 = *(uint32_u *)(((char *)(v35)) + 32);
                    v37 = ((char *)(v32)) + ((uint32_t)(uint16_t)v36 << 4);
                    if (*(uint16_u *)(((char *)(v37)) + 8) != (uint16_t)(v36 >> 16)) goto continue_b32;
                    if (*(uint64_u *)v37 != 0) {
                        v30 = v_fadd32x4(v30, *(uint128_u *)(((char *)(v35)) + 16));
                    }
                continue_b32:
                    v34 = v34 + 64;
                } while (v33 != v34);
            } else {
                v38 = (uint32_t)v29 << 6;
                v39 = 0;
                v30 = 0;
                do {
                    v40 = ((char *)(v31)) + v39;
                    v41 = *(uint32_u *)(((char *)(v40)) + 32);
                    v42 = ((char *)(v32)) + ((uint32_t)(uint16_t)v41 << 4);
                    if (*(uint16_u *)(((char *)(v42)) + 8) != (uint16_t)(v41 >> 16)) goto continue_b26;
                    if (*(uint64_u *)v42 != 0) {
                        v43 = (uint128_t)as_u32(1.0f - as_f32(*(uint32_u *)(((char *)(v40)) + 24) & 0x7fffffff));
                        v30 = v_fmuladd32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), *(uint128_u *)(((char *)(v40)) + 16), v30);
                    }
                continue_b26:
                    v39 = v39 + 64;
                } while (v38 != v39);
            }
        }
        v44 = v_shuffle32x4(v30, 0, 0, 1, 6, 3);
        v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        v48 = rsqrtps(v47);
        v49 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48);
        if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v47)), 0, 32) & insert128(v49, as_u32(as_f32((uint32_t)v49) * as_f32((uint32_t)v47)), 0, 32))) > 0.0f) {
            v50 = v_fcmp_olt32x4(0, v47) & v_fmul32x4(v49, v44);
            v51 = v_shuffle32x4(v_fmul32x4(v50, *(uint128_u *)v1), 0, 0, 1, 2, 7);
            v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
            if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)))) {
                *(uint128_t *)a2 = v50;
            }
        }
    }
    sub_144e510e0(((struct class_1463708a0 *)(local_e08)));
    *(uint64_u *)&local_2c8[48] = 128;
    *(uint32_u *)&local_458[388] = 0;
    v53 = *(uint64_u *)&local_458[392];
    if (__builtin_expect(!!((uint64_t)local_2c8 != v53 && v53 != 0), 0)) {
        sub_144d9c130(v53);
    }
    *(uint32_u *)&local_458[384] = 6;
    *(uint64_u *)&local_458[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8f8)));
    return;
}

int32_t sub_143a34390(struct class_146522460 *a1, void *a2, struct s_143a34390_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    struct s_143a34390_32 *v1;
    void *v2, *v6, *v10, *v14, *v15, *v17, *v19;
    uint64_t v3, v4;
    uint8_t v5, v11, v12, v20, v21;
    uint128_t v7, v13, v16, v18;
    v256_t v8;
    float v9;
    uint32_t v22;
    uint8_t local_98[16];
    uint128_t local_88;
    uint8_t local_78[48];

    v1 = (struct s_143a34390_32 *)a1->f0x828_64;
    v2 = ((char *)(a2)) + (uint64_t)a3->f0x24_32 * 96;
    v3 = *(uint64_u *)(((char *)(v2)) + 8);
    v4 = *(uint64_u *)v2;
    if ((uint8_t)sub_143a31160(v1->f0x9c_32) != 0) {
        if (as_f32((uint32_t)sub_1405298a0(v1)) + -0.2f > as_f32((uint32_t)v3)) {
            return 0;
        }
    }
    v5 = a7;
    v6 = ((char *)((void *)a1)) + 16;
    sub_141c1b9c0(((struct s_1401e8e10_1 *)(v6)));
    v7 = *(uint128_t *)a4;
    *(uint64_u *)local_98 = v4;
    *(uint64_u *)&local_98[8] = v3;
    local_88 = v7;
    sub_145908090(((struct s_1400095e0_35 *)(local_78)), local_98, &local_88, 0);
    v8 = *(v256_u *)&local_78[16];
    *(v256_u *)(((char *)((void *)a1)) + 64) = *(v256_u *)local_78;
    *(v256_u *)(((char *)((void *)a1)) + 80) = v8;
    v9 = a3->f0x10_f32;
    if (v5 == 0) {
        v9 = f32_max_x86(0.5f, v9);
    }
    a1->f0x1d4_f32 = v9;
    v10 = (void *)a6;
    v11 = (v5 ^ 1) << 3;
    sub_145ef6e10(((struct s_1401e8e10_1 *)(v6)), a3->f0x18_32);
    v12 = ((a1->f0x490_8 & 0xe7) | v11) + 8;
    a1->f0x214_32 = a3->f0x14_32;
    a1->f0x490_8 = v12;
    a1->f0x330_32 = *(uint32_u *)&g_14abbef40;
    v13 = *(uint128_t *)(((char *)((void *)a1)) + 2736);
    v14 = ((char *)((void *)a1)) + 432;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v13, *(uint128_u *)v14)) & 7) != 0) {
        *(uint128_t *)v14 = v13;
    }
    a1->f0x304_32 = v3;
    a1->f0x308_32 = v3;
    v15 = (void *)a5;
    v16 = *(uint128_t *)v10;
    v17 = ((char *)((void *)a1)) + 336;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v16, *(uint128_u *)v17)) & 7) != 0) {
        *(uint128_t *)v17 = v16;
    }
    v18 = *(uint128_t *)v15;
    v19 = ((char *)((void *)a1)) + 368;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v18, *(uint128_u *)v19)) & 7) != 0) {
        *(uint128_t *)v19 = v18;
    }
    if (v5 == 0) {
        v20 = a1->f0xb0c_8;
        if ((v20 & 2) == 0 && (v20 & 1) == 0) {
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_143a345d0)(a1->f0x828_64, v6, 0, 0)   == 0) {
                return 0;
            }
            a3 = NULL;
        }
    } else {
        v21 = (a1->f0x491_8 & 0xf7) | ((a3->f0x34_8 << 2) & 8);
        a1->f0x491_8 = v21;
        a1->f0x491_8 = (v21 & 0xef) | ((a3->f0x34_8 << 2) & 0x10);
    }
    a1->f0x838_8 = a1->f0x838_8 | 1;
    v22 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
    if ((a1->f0xaaa_8 & 2) == 0) {
        return v22;
    }
    a1->f0x490_8 = a1->f0x490_8 | 0x20;
    return v22;
}

int8_t sub_143a345d0(struct s_143a345d0_0 *a1, struct s_143a345d0_1 *a2, void *a3)
{
    uint32_t v1, v4, v5, v14, v17, v18, v38;
    uint64_t v2, v15;
    struct s_143a345d0_32 *v3;
    void *v6, *v7;
    uint128_t v8, v9, v10, v13, v19, v20, v21, v22, v23, v24, v25, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v39, v40, v41, v42;
    struct s_143a345d0_33 *v11;
    float v12, v26;
    struct s_143a345d0_34 *v16;
    struct s_143a345d0_35 *v37;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if (a3 != NULL) {
        *(uint8_t *)a3 = 0;
    }
    if ((a2->f0x480_8 & 0x10) == 0) {
        return 0;
    }
    v1 = a2->f0x328_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
                        if (*(uint8_t *)(((char *)(v7)) + 48) == 2) {
                            return 0;
                        }
                        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(*(uint32_u *)(((char *)(v7)) + 156)))), &local_88);
                        v8 = local_88;
                        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > 0.0f) {
                            return 0;
                        }
                    }
                }
            }
        }
    }
    v11 = (struct s_143a345d0_33 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v11 == NULL) {
        return 0;
    }
    v12 = v11->f0x14a0_f32;
    v13 = *(uint128_t *)(((char *)((void *)a2)) + 416);
    v14 = a2->f0x328_32;
    v15 = (uint64_t)v14 & 0x1ffff;
    if (v15 == 0x1ffff) {
        local_98 = *(uint128_t *)(((char *)((void *)a2)) + 48);
    } else {
        v16 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
        if (v16 == NULL) {
            local_98 = *(uint128_t *)(((char *)((void *)a2)) + 48);
        } else {
            v17 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
            if (((v17 >> 17) & 0x3ff) != v14 >> 22) {
                local_98 = *(uint128_t *)(((char *)((void *)a2)) + 48);
            } else {
                v18 = v16->f0x30_32;
                if ((v17 & v18) != v18) {
                    local_98 = *(uint128_t *)(((char *)((void *)a2)) + 48);
                } else if (v16->f0x0_64 == 0) {
                    local_98 = *(uint128_t *)(((char *)((void *)a2)) + 48);
                } else {
                    local_88 = *(uint128_t *)(((char *)((void *)a2)) + 96);
                    sub_1417b1710(v14, a2->f0x330_64, ((struct s_140005a50_0 *)(&local_98)), &local_88);
                }
            }
        }
    }
    v19 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v21 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v20, v20, 1, 3)), 0x4200000042000000, v_fneg32x4(v19)), local_98), 0, 0, 1, 6, 3);
    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = rsqrtps(v24);
    v26 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v24) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v24));
    if (v26 == 0.0f) {
        return 0;
    }
    v27 = v_shuffle32x4((uint128_t)as_u32(v26), (uint128_t)as_u32(v26), 0, 0, 0, 0);
    v28 = rcpps(v27);
    v29 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v28, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))), v28, v28), v21);
    v30 = v_shuffle32x4(v13, 0, 0, 1, 6, 3);
    v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = rsqrtps(v33);
    v35 = v_shuffle32x4(v_fmul32x4(v29, v_fcmp_olt32x4(0, v33) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v30)), 0, 0, 1, 2, 7);
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    if (0.25f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)))) {
        return 0;
    }
    v37 = (struct s_143a345d0_35 *)sub_144ecfea0(v11);
    local_78 = *(uint128_t *)v37;
    v38 = v37->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_78, v38, 1,   &v39);
    v40 = cosf(v39);
    v41 = v_shuffle32x4(v_fmul32x4(v29, v_shuffle32x4(as_u128(sinf(v39)) ^ u128(0x8000000080000000, 0x8000000080000000), v40, 0, 4, -1, -1)), 0, 0, 1, 2, 7);
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    if (0.8f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)))) {
        return 0;
    }
    if (1.0f >= v12) {
        if (v26 > 3.5f) {
            return 0;
        }
    } else if (1.75f >= v12) {
        if (v26 > 6.5f) {
            return 0;
        }
    } else if (v26 > 8.0f) {
        return 0;
    }
    return 1;
}

void sub_143a34980(void *a1, void *a2, uint16_t a3, uint64_t a4)
{
    int32_t v1;
    uint128_t v2, v9, v10, v11, v12, v13;
    uint32_t v3;
    float v4, v6, v7, v8;
    void *v5;

    v1 = a3;
    if (v1 <= (int32_t)a4) {
        v2 = 0;
    } else {
        v3 = v1 - 1;
        v2 = 0;
        v4 = 0.0f;
        for (;;) {
            v5 = ((char *)(a2)) + (uint64_t)(uint32_t)a4 * 96;
            v6 = *(float_u *)(((char *)(v5)) + 84);
            v7 = *(float_u *)(((char *)(v5)) + 80);
            v8 = v6 + v6;
            v4 = v7 + v4;
            v9 = (uint128_t)as_u32(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v8 < 0.0f), (uint128_t)as_u32(f32_fma(-2.0f, v6, -0.0f)), (uint128_t)as_u32(v8))) + v7);
            v2 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)(((char *)(v5)) + 48), v2);
            if (v4 > 2.0f) break;
            if (v3 != (uint32_t)a4) {
                a4 = (uint32_t)(a4 + 1);
            } else {
                break;
            }
        }
    }
    *(uint128_t *)a1 = v2;
    v10 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v12) > 0.0f)) {
        sub_144f7ac60(a1); return;
    }
    v13 = rsqrtps(v12);
    *(uint128_t *)a1 = v_fcmp_olt32x4(0, v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v2);
    return;
}

int32_t sub_143a34aa0(void *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v12, v13;
    v256_t v3, v4, v5, v6, v7, v8;
    uint128_t v9, v10;
    void *v11;
    uint128_t local_dc8;
    uint8_t local_db8[40];
    uint8_t local_d90[1240];
    uint8_t local_8b8[40];
    uint8_t local_890[1133];
    uint8_t local_418[400];
    uint8_t local_288[572];

    *(uint32_u *)&local_418[368] = 0;
    *(uint128_u *)&local_418[376] = 0;
    *(ptr_u *)&local_418[392] = local_288;
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_288[568] = 0;
    sub_1405ca410(((struct s_14010a590_0 *)(local_db8)));
    if (*(uint8_t *)(*(uint64_u *)local_db8 + 30) != 3) {
        memcpy(local_8b8, local_db8, 1280);
    } else {
        v1 = *(uint32_u *)&local_db8[36];
        *(v256_u *)local_8b8 = *(v256_u *)local_db8;
        *(uint64_u *)&local_8b8[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_8b8[32] = v1;
            }
            memcpy(local_890, local_d90, v2);
            *(uint32_u *)&local_8b8[36] = v1;
        }
        v3 = *(v256_u *)&local_d90[1024];
        v4 = *(v256_u *)&local_d90[1101];
        v5 = *(v256_u *)&local_d90[1088];
        *(v256_u *)&local_890[1056] = *(v256_u *)&local_d90[1056];
        v6 = *(v256_u *)&local_d90[1144];
        *(v256_u *)&local_890[1101] = v4;
        *(v256_u *)&local_890[1088] = v5;
        *(v256_u *)&local_890[1024] = v3;
        v7 = *(v256_u *)&local_d90[1176];
        *(v256_u *)local_418 = v6;
        v8 = *(v256_u *)&local_d90[1208];
        *(v256_u *)&local_418[32] = v7;
        *(v256_u *)&local_418[64] = v8;
    }
    *(ptr_u *)local_8b8 = local_418;
    v10 = *(uint128_t *)a2;
    v9 = *(uint128_t *)a1;
    v11 = (void *)sub_144febb80(local_8b8);
    *(uint128_t *)local_db8 = v9;
    *(uint128_t *)&local_db8[16] = v10;
    local_dc8 = u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd);
    sub_1453159b0(v11, local_db8, &local_dc8);
    *(uint64_u *)&local_890[1104] = 0x800000;
    *(uint64_u *)&local_890[1096] = 12;
    v12 = sub_1400d0610(((struct s_140095710_0 *)(local_8b8)), 0);
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_418[388] = 0;
    v13 = *(uint64_u *)&local_418[392];
    if (__builtin_expect(!!((uint64_t)local_288 != v13 && v13 != 0), 0)) {
        sub_144d9c130(v13);
    }
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_418[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8b8)));
    return v12;
}

int32_t sub_143a34cf0(struct class_146522460 *a1, void *a2, void *a3, uint128_t a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1, v13, v18, v20, v21, v30;
    uint64_t v2, v14, v26, v27, v28, v33, v36, v37, v39, v40, v44;
    v256_t v3, v4, v5, v6, v7, v8;
    uint128_t v9, v10, v12;
    struct s_143a34cf0_34 *v11;
    struct s_1400d0320_1 *v15;
    struct s_143a34cf0_35 *v16;
    struct s_143a34cf0_36 *v17;
    struct s_143a34cf0_37 *v19;
    void *v22, *v29, *v31, *v32, *v34;
    struct s_143a34cf0_38 *v23, *v41;
    float v24;
    uint8_t v25;
    struct s_143a34cf0_39 *v35;
    uint16_t v38, v42;
    struct class_14651c7e0 *v43;
    uint8_t local_e78[32];
    uint128_t local_e58;
    uint8_t local_e48[80];
    uint8_t local_df8[40];
    uint8_t local_dd0[8];
    uint8_t local_dc8[1248];
    uint8_t local_8e8[40];
    uint8_t local_8c0[1133];
    uint8_t local_448[400];
    uint8_t local_2b8[572];

    *(uint32_u *)&local_448[368] = 0;
    *(uint128_u *)&local_448[376] = 0;
    *(ptr_u *)&local_448[392] = local_2b8;
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_2b8[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_df8)));
    if (*(uint8_t *)(*(uint64_u *)local_df8 + 30) != 3) {
        memcpy(local_8e8, local_df8, 1296);
    } else {
        v1 = *(uint32_u *)&local_df8[36];
        *(v256_u *)local_8e8 = *(v256_u *)local_df8;
        *(uint64_u *)&local_8e8[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_8e8[32] = v1;
            }
            memcpy(local_8c0, local_dd0, v2);
            *(uint32_u *)&local_8e8[36] = v1;
        }
        v3 = *(v256_u *)&local_dc8[1048];
        v4 = *(v256_u *)&local_dc8[1080];
        v5 = *(v256_u *)&local_dc8[1016];
        *(v256_u *)&local_8c0[1101] = *(v256_u *)&local_dc8[1093];
        *(v256_u *)&local_8c0[1088] = v4;
        *(v256_u *)&local_8c0[1056] = v3;
        v6 = *(v256_u *)&local_dc8[1136];
        v7 = *(v256_u *)&local_dc8[1168];
        *(v256_u *)&local_8c0[1024] = v5;
        *(v256_u *)local_448 = v6;
        *(v256_u *)&local_448[32] = v7;
        v8 = *(v256_u *)&local_dc8[1216];
        *(v256_u *)&local_448[64] = *(v256_u *)&local_dc8[1200];
        *(v256_u *)&local_448[80] = v8;
    }
    *(ptr_u *)local_df8 = local_dc8;
    *(uint128_u *)&local_df8[8] = 0;
    *(uint64_u *)&local_df8[24] = 0x8ffffffff;
    *(uint32_u *)&local_df8[32] = 0;
    *(uint8_t *)&local_df8[36] = 0;
    *(ptr_u *)local_8e8 = local_448;
    *(ptr_u *)&local_448[376] = local_df8;
    *(v256_u *)&local_dc8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_dc8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_dc8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_dc8[40] = 0xffff;
    *(v256_u *)&local_dc8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_dc8[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_dc8[96] = 0xffffffff00000000;
    *(uint16_u *)&local_dc8[104] = 0xffff;
    *(v256_u *)&local_dc8[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_dc8[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_dc8[160] = 0xffffffff00000000;
    *(uint16_u *)&local_dc8[168] = 0xffff;
    *(v256_u *)&local_dc8[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_dc8[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_dc8[224] = 0xffffffff00000000;
    *(uint16_u *)&local_dc8[232] = 0xffff;
    *(v256_u *)&local_dc8[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_dc8[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_dc8[288] = 0xffffffff00000000;
    *(uint16_u *)&local_dc8[296] = 0xffff;
    *(v256_u *)&local_dc8[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_dc8[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_dc8[352] = 0xffffffff00000000;
    *(uint16_u *)&local_dc8[360] = 0xffff;
    *(v256_u *)&local_dc8[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_dc8[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_dc8[416] = 0xffffffff00000000;
    *(uint16_u *)&local_dc8[424] = 0xffff;
    *(v256_u *)&local_dc8[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_dc8[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_dc8[480] = 0xffffffff00000000;
    *(uint16_u *)&local_dc8[488] = 0xffff;
    sub_144f65500(((struct class_146208640 *)(local_448)), local_dc8, 8, 0);
    *(ptr_u *)(*(uint64_u *)local_8e8 + 16) = local_df8;
    v9 = *(uint128_t *)a3;
    v10 = *(uint128_t *)a2;
    v11 = (struct s_143a34cf0_34 *)sub_144febb80(local_8e8);
    v12 = (uint32_t)a4;
    *(uint128_t *)local_e48 = v10;
    local_e58 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    *(uint128_t *)&local_e48[16] = v9;
    sub_1453159b0(v11, local_e48, &local_e58);
    v11->f0x60_8 = 1;
    *(uint64_u *)&local_8c0[1096] = 0x60400204c;
    *(v256_u *)&local_e48[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e48[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_e48 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8c0[1112] = 0x2008041e00;
    v13 = (uint32_t)sub_141aa8a80(((struct s_1400016d0_33 *)(a1->f0x828_64)), local_e48);
    if (v13 != 0) {
        v14 = 0;
        do {
            v15 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_e78 + (v14 << 3) + 48)));
            if (v15 != NULL) {
                sub_1400d0320(((struct s_140095710_0 *)(local_8e8)), v15, 0);
            }
            v14 = v14 + 1;
        } while (v13 != v14);
    }
    v16 = (struct s_143a34cf0_35 *)a1->f0x828_64;
    if (v16 != NULL) {
        sub_1400d0320(((struct s_140095710_0 *)(local_8e8)), v16, 253);
        v17 = (struct s_143a34cf0_36 *)sub_144f03110(*(uint32_u *)(a1->f0x828_64 + 156));
        if (v17 != NULL) {
            v18 = v17->f0x50_32;
            if (v18 != 0x1ffff) {
                v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v20 = v18 & 0x1ffff;
                v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
                if ((~v21 & v19->f0x30_32) == 0) {
                    if ((v21 & 0x7fe0000) == (v18 & 0xfffe0000)) {
                        v22 = (void *)v19->f0x0_64;
                        if (v22 != NULL) {
                            sub_1400d0320(((struct s_140095710_0 *)(local_8e8)), ((struct s_1400016d0_33 *)(((char *)(v22)) + v20 * v19->f0x8_32)), 253);
                        }
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_8e8)), 0) == 0) {
        v23 = NULL;
    } else if (*(uint16_u *)&local_df8[30] == 0) {
        v23 = NULL;
    } else {
        v24 = as_f32(a5);
        v25 = a6;
        v26 = 0;
        v23 = NULL;
        v27 = 0;
        for (;;) {
            v28 = *(uint64_u *)local_df8 + v26;
            v29 = (void *)(v28 + 32);
            v30 = *(uint32_u *)v29;
            v31 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v32 = ((char *)(v31)) + ((uint32_t)(uint16_t)v30 << 4);
            if (*(uint16_u *)(((char *)(v32)) + 8) != (uint16_t)(v30 >> 16)) goto continue_b44;
            if (*(uint64_u *)v32 == 0) goto continue_b44;
            if ((a1->f0xaaa_8 & 0x40) != 0 || (*(uint8_t *)(v28 + 13) & 1) == 0) {
                v33 = *(uint64_u *)v29;
                v34 = ((char *)(v31)) + ((uint32_t)(uint16_t)v33 << 4);
                if (__builtin_expect(!!(*(uint16_u *)(((char *)(v34)) + 8) == (uint16_t)(v33 >> 16)), 1)) {
                    v35 = ((struct s_143a34cf0_39 *)(*(ptr_u *)v34));
                    if (v35 != NULL) {
                        v23 = ((struct s_140651870_40 *)(*(ptr_u *)(v35->f0x8_64 + 32)));
                        if (__builtin_expect(!!(v23 != NULL), 1)) {
                            v36 = *(uint16_u *)(v28 + 28);
                            v37 = v33 >> 32;
                            if (__builtin_expect(!!((uint16_t)(v33 >> 32) != 0xfffe && v23->f0x10_8 == 6), 1)) {
                                v38 = (uint16_t)sub_1403dc2f0(v35, v37);
                                if (v38 == 0xffff || v38 >= v23->f0x9a_16 || *(uint64_u *)(v23->f0x70_64 + ((uint64_t)v38 << 3)) == 0) goto L_b43;
                                v39 = *(uint64_u *)(*(uint64_u *)local_df8 + v26 + 32);
                                v40 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v39 << 4);
                                if (*(uint16_u *)(v40 + 8) != (uint16_t)(v39 >> 16)) goto L_b43;
                                v35 = ((struct s_143a34cf0_39 *)(*(ptr_u *)v40));
                                if (v35 == NULL) goto L_b43;
                                v37 = v39 >> 32;
                            }
                            v23 = (struct s_143a34cf0_38 *)v35->f0xf8_64;
                            if (__builtin_expect(!!((uint16_t)v37 != 0xfffe), 1)) {
                                v41 = ((struct s_140651870_40 *)(*(ptr_u *)(v35->f0x8_64 + 32)));
                                if (v41->f0x10_8 == 6) {
                                    if (v41->f0x88_64 != 0) {
                                        v42 = (uint16_t)sub_1403dc2f0(v35, v37);
                                        if (v42 == 0xffff) goto L_b43;
                                        v23 = (struct s_143a34cf0_38 *)((uint64_t)v23 & *(uint64_u *)(v41->f0x88_64 + ((uint32_t)v42 << 4)));
                                    }
                                }
                            }
                            if (((uint64_t)v23 >> 34) & 1) {
                                v43 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                                v23 = (struct s_143a34cf0_38 *)(((uint64_t)v23 & 0xffffffffffffff00) | 1);
                                if (v43->f0x308_64 == v36 || v43->f0x2d8_64 == v36) break;
                                if ((a1->f0xb0c_8 & 4) != 0) goto continue_b44;
                                if (v43->f0x310_64 == v36) {
                                    if (v25 != 0) goto continue_b44;
                                    break;
                                }
                            }
                        }
                    }
                }
            L_b43:
                if (*(float_u *)(*(uint64_u *)local_df8 + v26 + 24) > v24) goto continue_b44;
            }
            v23 = (struct s_143a34cf0_38 *)(((uint64_t)v23 & 0xffffffffffffff00) | 1);
            break;
        continue_b44:
            v27 = v27 + 1;
            if (v27 >= *(uint16_u *)&local_df8[30]) {
                v23 = NULL;
                break;
            }
            v26 = v26 + 64;
        }
    }
    sub_144e510e0(((struct class_1463708a0 *)(local_df8)));
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_448[388] = 0;
    v44 = *(uint64_u *)&local_448[392];
    if (__builtin_expect(!!((uint64_t)local_2b8 != v44 && v44 != 0), 0)) {
        sub_144d9c130(v44);
    }
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_448[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8e8)));
    return (uint64_t)v23;
}

float sub_143a353c0(struct class_146522460 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15;
    float v11;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = *(uint128_t *)a2;
    sub_144f7ac60(&local_a8);
    v2 = local_a8;
    v3 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7)), v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_shuffle32x4(v1, v1, 2, 0, 5, 7)));
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (0.001f >= as_f32((uint32_t)v6)) {
        return 0.0f;
    }
    v7 = rsqrtps(v6);
    sub_144f7ac60(&local_b8);
    v8 = v_shuffle32x4(v_fmul32x4(v1, local_b8), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v10) > -1.0f)) {
        v11 = 3.1415927f;
    } else if (!(1.0f > as_f32((uint32_t)v10))) {
        v11 = 0.0f;
    } else {
        v11 = as_f32((uint32_t)as_u128(acosf(v10)));
    }
    sub_143a31100(a1, &local_98);
    v12 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v6), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3), 0x3f800000), local_98), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_select32x4(insert128(v14, (uint32_t)-(int32_t)(as_f32((uint32_t)v14) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v14, (uint32_t)-(int32_t)(as_f32((uint32_t)v14) == 0.0f), 0, 32) & 0x3f800000);
    return as_f32((uint32_t)v15) * v11;
}

float sub_143a35560(struct class_146522460 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint128_t local_68;
    uint128_t local_58;

    v1 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a2);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (__builtin_expect(!!(0.001f >= as_f32((uint32_t)v4)), 0)) {
        v5 = 0;
    } else {
        v6 = rsqrtps(v4);
        v7 = v_fcmp_olt32x4(0, v4) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v4), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v1);
        sub_144f7ac60(&local_58);
        v8 = local_58;
        v9 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
        v10 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
        v11 = v_fmuladd32x4(v_fneg32x4(v10), v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v9, v_shuffle32x4(v8, v8, 2, 0, 5, 7)));
        v12 = v_fmuladd32x4(v_fneg32x4(v9), v_shuffle32x4(v11, v11, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v11, v11, 1, 2, 4, 7), v10));
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = rsqrtps(v15);
        local_68 = v_fmul32x4(v12, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16));
        v5 = sub_143a353c0(a1, &local_68);
    }
    return as_f32((uint32_t)v5);
}

float sub_143a35680(struct class_146522460 *a1, void *a2, uint8_t a3, int32_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v3, *v5, *v9, *v17, *v22, *v28, *v36;
    int32_t v2, v23, v24;
    uint128_t v4, v10, v11, v18, v19, v29, v30, v37, v38;
    uint32_t v6, v7, v14, v15, v21, v27, v33, v40, v41;
    float v8, v12, v13, v16, v20, v26, v31, v32, v35, v39;
    uint64_t v25, v34;
    uint8_t local_d9;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (void *)a7;
    v2 = a5;
    *(uint32_u *)a6 = a4;
    *(uint32_u *)v1 = v2;
    if (a4 > v2) {
        return 0.0f;
    }
    v3 = ((char *)((void *)a1)) + 2752;
    v4 = *(uint128_t *)v3;
    v5 = *(ptr_u *)a2;
    v6 = v2 + 1;
    local_d9 = a3;
    if (a3 == 0) {
        v7 = a4;
        v8 = 0.0f;
        for (;;) {
            v9 = ((char *)(v5)) + (uint64_t)v7 * 96;
            v10 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)(((char *)(v9)) + 48)), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > 0.9f) goto continue_b12;
            v12 = *(float_u *)(((char *)(v9)) + 84);
            if (!(0.0f >= v12)) {
                sub_143a33840(&local_d8, v5, (uint32_t)a4, v7);
                local_b8 = local_d8;
                if (!(0.0f >= as_f32((uint32_t)sub_143a353c0(a1, &local_b8)))) {
                    v13 = v8;
                    v14 = as_u32(v12);
                    break;
                }
            }
        continue_b12:
            v15 = v7 + 1;
            if (__builtin_expect(!!(v6 == v15), 1)) {
                return 0.0f;
            }
            v7 = v15;
            v8 = v8 + *(float_u *)(((char *)(v9)) + 80);
        }
    } else {
        v7 = a4;
        v16 = 0.0f;
        for (;;) {
            v17 = ((char *)(v5)) + (uint64_t)v7 * 96;
            v18 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)(((char *)(v17)) + 48)), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) > 0.9f) goto continue_b6;
            v20 = *(float_u *)(((char *)(v17)) + 84);
            if (!(v20 >= 0.0f)) {
                sub_143a33840(&local_d8, v5, (uint32_t)a4, v7);
                local_c8 = local_d8;
                if (!(as_f32((uint32_t)sub_143a353c0(a1, &local_c8)) >= 0.0f)) {
                    v13 = v16;
                    v14 = as_u32(v20);
                    break;
                }
            }
        continue_b6:
            v21 = v7 + 1;
            if (v6 == v21) {
                return 0.0f;
            }
            v7 = v21;
            v16 = v16 + *(float_u *)(((char *)(v17)) + 80);
        }
    }
    v22 = (void *)a7;
    v23 = a5;
    if (__builtin_expect(!!(v13 > 1.0f), 1)) {
        return 0.0f;
    }
    *(uint32_u *)a6 = v7;
    v24 = v7 + 1;
    if (v24 >= v23) {
        return as_f32(v14);
    }
    if (local_d9 == 0) {
        v25 = (uint32_t)v24;
        v26 = 0.0f;
        v27 = v24;
        for (;;) {
            v28 = ((char *)(v5)) + (uint64_t)(uint32_t)v25 * 96;
            v29 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(((char *)(v28)) + 48), *(uint128_u *)v3), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))) > 0.9f)) {
                v31 = *(float_u *)(((char *)(v28)) + 84);
                if (!(0.0f >= v31)) {
                    if (v26 > 1.0f) {
                        v32 = v26;
                        break;
                    }
                    *(uint32_u *)v22 = v25;
                    v14 = as_u32(v31 + as_f32(v14));
                    v27 = v25 + 1;
                    goto continue_b32;
                }
            }
            v26 = v26 + *(float_u *)(((char *)(v28)) + 80);
        continue_b32:
            v33 = (uint32_t)v25 + 1;
            if ((uint32_t)v23 == v33) {
                v32 = v26;
                break;
            }
            v25 = v33;
        }
    } else {
        v34 = (uint32_t)v24;
        v35 = 0.0f;
        v27 = v24;
        for (;;) {
            v36 = ((char *)(v5)) + (uint64_t)(uint32_t)v34 * 96;
            v37 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(((char *)(v36)) + 48), *(uint128_u *)v3), 0, 0, 1, 2, 7);
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))) > 0.9f)) {
                v39 = *(float_u *)(((char *)(v36)) + 84);
                if (!(v39 >= 0.0f)) {
                    if (v35 > 1.0f) {
                        v32 = v35;
                        break;
                    }
                    v40 = v34 + 1;
                    *(uint32_u *)v22 = v40;
                    v14 = as_u32(v39 + as_f32(v14));
                    v27 = v40;
                    goto continue_b24;
                }
            }
            v35 = v35 + *(float_u *)(((char *)(v36)) + 80);
        continue_b24:
            v41 = (uint32_t)v34 + 1;
            if ((uint32_t)v23 == v41) {
                v32 = v35;
                break;
            }
            v34 = v41;
        }
    }
    if (v32 > 1.0f) {
        *(uint32_u *)v22 = v27;
    }
    return as_f32(v14);
}

uint64_t sub_143a359b0(void *a1, struct s_143a359b0_1 *a2, void *a3)
{
    void *rdi;
    struct s_143a359b0_32 *v1;
    uint32_t v2, v12, v16;
    uint128_t v3, v4, v5;
    uint64_t v6, v7, v17, v18, v23, v24, v25;
    struct s_143a359b0_35 *v8;
    struct s_143a359b0_34 *v9;
    struct s_143a359b0_36 *v10;
    uint8_t v11, v30, v31;
    struct s_143a359b0_37 *v13;
    struct s_143a359b0_38 *v14;
    struct s_143a359b0_39 *v15;
    struct s_143a359b0_41 *v19;
    struct s_143a359b0_43 *v20, *v26;
    uint16_t v21, v22, v27;
    struct s_143a359b0_46 *v28;
    void *v29;
    struct s_143a359b0_45 *v32, *v33;
    uint8_t local_59;

    *(uint8_t *)a3 = 0;
    v1 = (struct s_143a359b0_32 *)a2->f0x0_64;
    v2 = v1->f0x20_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return 4;
    }
    v3 = *(uint128_t *)(((char *)((void *)v1)) + 16);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (__builtin_expect(!!(1e-6f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))), 0)) {
        return 4;
    }
    if (__builtin_expect(!!(-0.95f > v1->f0x18_f32), 0)) {
        return 4;
    }
    if (__builtin_expect(!!((v3 >> 120) & 1), 0)) {
        return 6;
    }
    v6 = (uint16_t)(v3 >> 96);
    v7 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v2 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v7 + 8) != (uint16_t)(v2 >> 16)), 0)) {
        v8 = NULL;
    } else {
        v9 = ((struct s_143a359b0_34 *)(*(ptr_u *)v7));
        if (v9 == NULL) {
            v8 = NULL;
        } else if ((v9->f0x154_8 & 1) == 0) {
            v8 = NULL;
        } else {
            v8 = (struct s_143a359b0_35 *)v9->f0x48_64;
        }
    }
    v10 = ((struct s_140c60ff0_41 *)(*(ptr_u *)&g_14a9b33c0));
    if (v6 == v10->f0x188_64 || v6 == v10->f0x190_64 || v6 == v10->f0x198_64) {
        if (v8 != NULL && v8->f0x30_8 == 4) goto L_b17;
        if ((uint8_t)sub_143a36de0(v1, 0) != 0) {
            return 2;
        }
        rdi = a1;
    }
    if (v8 == NULL) {
        v11 = 1;
        goto L_b27;
    }
    if (v8->f0x30_8 != 4) {
        v11 = 0;
        goto L_b27;
    }
L_b17:
    if ((*(uint8_t *)(((char *)(a1)) + 2828) & 4) != 0) {
        return 6;
    }
    v12 = v8->f0x9c_32;
    v13 = (struct s_143a359b0_37 *)sub_144eb0080(v12);
    if (v13 != NULL && v13->f0x61_8 != 0) {
        return 6;
    }
    if ((*(uint8_t *)(((char *)(a1)) + 2730) & 0x40) == 0) {
        if ((v1->f0xd_8 & 1) != 0) {
            return 5;
        }
    }
    v14 = (struct s_143a359b0_38 *)sub_144fbbe70(v12);
    if (v14 == NULL) {
        v11 = 0;
    } else {
        v15 = (struct s_143a359b0_39 *)v14->f0x40_64;
        if (v15->f0x20_16 != 1) {
            v11 = 0;
        } else {
            v16 = v15->f0x34_32;
            if ((((v16 & 0x280000) == 0x80000) | (((uint8_t)v16 & 1) == 0)) != 0) {
                return 6;
            }
            v11 = 0;
        }
    }
L_b27:
    v17 = v1->f0x20_64;
    v18 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v17 << 4);
    if (*(uint16_u *)(v18 + 8) == (uint16_t)(v17 >> 16)) {
        v19 = ((struct s_143a359b0_41 *)(*(ptr_u *)v18));
        if (v19 != NULL) {
            v20 = ((struct s_140651870_40 *)(*(ptr_u *)(v19->f0x8_64 + 32)));
            if (v20 != NULL) {
                v21 = v17 >> 32;
                if ((uint16_t)(v17 >> 32) != 0xfffe && v20->f0x10_8 == 6) {
                    v22 = (uint16_t)sub_1403dc2f0(v19, (uint16_t)(uint32_t)(v17 >> 32));
                    if (v22 == 0xffff || v22 >= v20->f0x9a_16) goto L_b44;
                    if (*(uint64_u *)(v20->f0x70_64 + ((uint64_t)v22 << 3)) == 0) goto L_b44;
                    v23 = v1->f0x20_64;
                    v24 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v23 << 4);
                    if (*(uint16_u *)(v24 + 8) != (uint16_t)(v23 >> 16)) goto L_b44;
                    v19 = ((struct s_143a359b0_41 *)(*(ptr_u *)v24));
                    if (v19 == NULL) goto L_b44;
                    v21 = v23 >> 32;
                }
                v25 = v19->f0xf8_64;
                if (v21 != 0xfffe) {
                    v26 = ((struct s_140651870_40 *)(*(ptr_u *)(v19->f0x8_64 + 32)));
                    if (v26->f0x10_8 == 6) {
                        if (v26->f0x88_64 != 0) {
                            v27 = (uint16_t)sub_1403dc2f0(v19, v21);
                            if (v27 == 0xffff) goto L_b44;
                            v25 = v25 & *(uint64_u *)(v26->f0x88_64 + ((uint32_t)v27 << 4));
                        }
                    }
                }
                if ((v25 >> 34) & 1) {
                    v28 = ((struct s_142ca8830_35 *)(*(ptr_u *)&g_14a9b33c0));
                    if (v6 == v28->f0x308_64 || v6 == v28->f0x2d8_64) {
                        return 6;
                    }
                    if (v6 != v28->f0x310_64) {
                        if (v11 != 0) {
                            return 4;
                        }
                        v29 = ((char *)(a1)) + 2828;
                        if ((*(uint8_t *)v29 & 4) != 0) {
                            if ((uint8_t)sub_143a37640(a2, 10.0f) != 0) {
                                return 4;
                            }
                            v11 = (uint8_t)(uint64_t)a2;
                        }
                        if (__builtin_expect(!!((uint8_t)sub_143a37640(a2, 2.0f) != 0), 0)) {
                            return 4;
                        }
                        v30 = v8->f0x30_8;
                        if (v30 != 1) {
                            v31 = v30;
                            goto L_b48;
                        }
                        v32 = (struct s_143a359b0_45 *)v8->f0x20_64;
                        if (v32 == NULL) {
                            return 0;
                        }
                        if ((*(uint8_t *)v29 & 4) != 0) {
                            return 6;
                        }
                        return 2.0f > v32->f0x48_f32 - v32->f0x38_f32 ? (uint32_t)0 : 6;
                    }
                    if ((*(uint8_t *)(((char *)(a1)) + 2828) & 4) != 0) {
                        return 6;
                    }
                    *(uint8_t *)a3 = 1;
                    if (__builtin_expect(!!(v11 == 0), 0)) {
                        if (__builtin_expect(!!(v8->f0x30_8 == 4), 0)) {
                            return 0;
                        }
                        if ((uint8_t)sub_143a36de0(((struct s_143a359b0_32 *)(a2->f0x0_64)), &local_59) != 0) {
                            return 2;
                        }
                        if (v8->f0x30_8 == 1) {
                            if (*(float_u *)(a2->f0x0_64 + 24) > 0.95f) {
                                return 0;
                            }
                            if ((uint8_t)sub_143a37640(a2, 1.6f) != 0) {
                                return 0;
                            }
                        }
                    } else if ((uint8_t)sub_143a36de0(((struct s_143a359b0_32 *)(a2->f0x0_64)), &local_59) != 0) {
                        return 2;
                    }
                    return (uint64_t)local_59 * 5 + 1;
                }
            }
        }
    }
L_b44:
    if (v11 == 0) {
        v31 = v8->f0x30_8;
    L_b48:
        if (v31 == 3) {
            return 6;
        }
        if (sub_144de6230(v8->f0x9c_32) != 0) {
            return 6;
        }
        v33 = (struct s_143a359b0_45 *)v8->f0x20_64;
        if ((uint8_t)sub_143a37df0(v33) != 0) {
            return 6;
        }
        if ((uint8_t)sub_143a37e50(v33) != 0) {
            return 4;
        }
        if (__builtin_expect(!!(v31 != 1), 0)) {
            return 0;
        }
    }
    if ((uint8_t)sub_143a37640(a2, 2.0f) != 0) {
        return 4;
    }
    return 0;
}

void sub_143a35ed0(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    uint128_t local_38;

    v1 = *(uint128_t *)a2;
    sub_144f7ac60(&local_38);
    v2 = local_38;
    v3 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v4 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v5 = v_fmuladd32x4(v_fneg32x4(v4), v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7), v3));
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if (1e-6f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)))) {
        v8 = 0;
    } else {
        v9 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v5, v5, 1, 2, 4, 7)), v4, v_fmul32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7), v3));
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = rsqrtps(v12);
        v8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9);
    }
    *(uint128_t *)a1 = v8;
    return;
}

void sub_143a35fa0(void *a1, struct s_143a35fa0_1 *a2)
{
    uint64_t rbp;
    uint16_t v1, v23, v73;
    void *v2, *v7, *v16, *v17, *v21, *v22, *v28, *v31, *v72, *v77, *v78, *v81, *v84, *v85, *v86, *v88,
        *v89, *v92, *v95;
    uint64_t v3, v4, v5, v13, v14, v15, v20, v26, v27, v29, v30, v66, v68, v69, v74, v75, v76, v79, v80,
        v87, v90, v91;
    uint32_t v6, v11, v12, v25, v46, v96;
    uint128_t v8, v9, v10, v32, v33, v34, v35, v36, v37, v40, v41, v42, v44, v45, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v64;
    v256_t v18, v19, v70, v71, v82, v83, v93, v94;
    int64_t v24, v67;
    uint8_t v38, v39, v43, v63, v65;

    v1 = a2->f0x8_16;
    if (v1 < 2) {
        return;
    }
    v2 = (void *)a2->f0x0_64;
    v3 = (uint32_t)((uint64_t)v1 - 1);
    v4 = (v3 << 5) + (v3 << 6);
    v5 = 0;
    v6 = 0;
    do {
        v7 = ((char *)(v2)) + v5;
        v8 = v_fsub32x4(*(uint128_t *)(((char *)(v7)) + 16), *(uint128_u *)(((char *)(v7)) + 96));
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v5 = v5 + 96;
        v11 = v6 + (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > 0.010000001f);
        v6 = v11;
    } while (v4 != v5);
    if (v11 == 0) {
        return;
    }
    v12 = v11 + a2->f0xa_16;
    v13 = sub_144d9c140(16, ((uint64_t)v12 << 5) + ((uint64_t)v12 << 6));
    v14 = (uint64_t)((uint32_t)v1 << 5) * 3;
    v15 = 0;
    do {
        v16 = (void *)(v13 + v15);
        if (v16 != NULL) {
            v17 = ((char *)(v2)) + v15;
            v18 = *(v256_u *)v17;
            v19 = *(v256_u *)(((char *)(v17)) + 32);
            *(v256_u *)(((char *)(v16)) + 64) = *(v256_u *)(((char *)(v17)) + 64);
            *(v256_u *)(((char *)(v16)) + 32) = v19;
            *(v256_u *)v16 = v18;
        }
        v15 = v15 + 96;
    } while (v14 != v15);
    if (v12 != v1) {
        v20 = (uint64_t)v12 * 96 + v13;
        v21 = (void *)(((uint32_t)((uint64_t)v1 * 3) << 5) + v13);
        do {
            *(v256_u *)(((char *)(v21)) + 56) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v21)) + 32) = v256(0, 0, 0, 0);
            *(v256_u *)v21 = v256(0, 0, 0, 0);
            v22 = ((char *)(v21)) + 88;
            *(uint8_t *)v22 = *(uint8_t *)v22 & 0xe4;
            v21 = ((char *)(v21)) + 96;
        } while ((uint64_t)v21 != v20);
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a2->f0xa_16 = v12;
    a2->f0x0_64 = v13;
    v23 = a2->f0x8_16;
    if (v23 < 2) {
        return;
    }
    v24 = 0;
    v25 = v23;
    v26 = 96;
    v27 = 0;
    do {
        v28 = (void *)a2->f0x0_64;
        v29 = v24 + 1;
        v30 = v24 * 96;
        v31 = ((char *)(v28)) + v30;
        v32 = *(uint128_t *)(((char *)(v31)) + 16);
        v33 = *(uint128_t *)(((char *)(v31)) + 96);
        v34 = v_fsub32x4(v32, v33);
        v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7))) > 0.010000001f)) goto continue_b41;
        v37 = v_fsub32x4(v33, v32);
        v38 = *(uint8_t *)(((char *)(v31)) + 184);
        v39 = *(uint8_t *)(((char *)(v31)) + 88);
        v40 = v_shuffle64x2(v37, v37, 1, 2);
        v41 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v43 = (v39 & 1) != 0 ? 1 : (uint32_t)(v38 & 1);
        v44 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v45 = rsqrtps(v44);
        v46 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v44) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v44);
        v47 = v_shuffle32x4((uint128_t)v46, (uint128_t)v46, 0, 0, 0, 0);
        v48 = rcpps(v47);
        v49 = *(uint128_t *)(((char *)(a1)) + 2752);
        v50 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v48, v47, u128(0xbf800000bf800000, 0xbf800000bf800000))), v48, v48), v37);
        v51 = v_shuffle32x4(v50, v50, 1, 2, 4, 7);
        v52 = v_shuffle32x4(v50, v50, 2, 0, 5, 7);
        v53 = v_fmuladd32x4(v_fneg32x4(v52), v_shuffle32x4(v49, v49, 1, 2, 4, 7), v_fmul32x4(v51, v_shuffle32x4(v49, v49, 2, 0, 5, 7)));
        v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
        v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
        if (0.1f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7)))) {
            v56 = (uint32_t)v_select32x4(insert128(v40, (uint32_t)-(int32_t)(as_f32((uint32_t)v40) < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), v_select32x4(insert128(v40, (uint32_t)-(int32_t)(as_f32((uint32_t)v40) == 0.0f), 0, 32), u128(0x8000000080000000, 0x8000000080000000), u128(0xbf800000bf800000, 0xbf800000bf800000)));
            v57 = v_fmul32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), *(uint128_u *)(((char *)(a1)) + 2736));
        } else {
            v58 = v_fmuladd32x4(v_fneg32x4(v51), v_shuffle32x4(v53, v53, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v53, v53, 1, 2, 4, 7), v52));
            v59 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
            v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
            v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
            v62 = rsqrtps(v61);
            v57 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v62, v62), v61), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62), v58);
        }
        v63 = ((v39 | v38) & 2) | (v43 | ((uint8_t)rbp & 0xe4));
        v64 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v32, v33));
        v65 = v63 | 8;
        rbp = ((uint64_t)(uint32_t)((v30 & 0xffffffffffffff00) | v63) & 0xffffffffffffff00) | v65;
        if ((uint16_t)v25 != a2->f0xa_16) {
            v66 = (uint16_t)v25;
            if (__builtin_expect(!!(v29 >= v66), 0)) {
                v67 = v29;
            } else {
                v67 = (int32_t)v29;
                v68 = (uint64_t)((uint32_t)(uint16_t)v25 << 5) * 3;
                do {
                    v66 = v66 - 1;
                    v69 = a2->f0x0_64 + v68;
                    v70 = *(v256_u *)(v69 - 96);
                    v71 = *(v256_u *)(v69 - 64);
                    *(v256_u *)(v69 + 64) = *(v256_u *)(v69 - 32);
                    *(v256_u *)(v69 + 32) = v71;
                    *(v256_u *)v69 = v70;
                    v68 = v68 - 96;
                } while ((int64_t)v66 > v67);
                v25 = a2->f0x8_16;
                v28 = (void *)a2->f0x0_64;
            }
            a2->f0x8_16 = v25 + 1;
            v72 = ((char *)(v28)) + v67 * 96;
            *(uint128_t *)v72 = v32;
            *(uint128_t *)(((char *)(v72)) + 16) = v33;
            *(uint128_t *)(((char *)(v72)) + 32) = v64;
            *(uint128_t *)(((char *)(v72)) + 48) = v57;
            *(uint128_t *)(((char *)(v72)) + 64) = 0;
            *(uint32_u *)(((char *)(v72)) + 80) = v46;
            *(uint32_u *)(((char *)(v72)) + 84) = v40;
            *(uint8_t *)(((char *)(v72)) + 88) = v65;
            v25 = a2->f0x8_16;
        } else {
            v73 = (uint16_t)v25 + 16;
            a2->f0xa_16 = v73;
            if ((uint16_t)v25 == 0xfff0) {
                v74 = 0;
            } else {
                v75 = (uint64_t)((uint32_t)v73 << 5) * 3;
                v74 = sub_144d9c140(16, v75);
                v76 = 0;
                do {
                    v77 = (void *)(v74 + v76);
                    if (v77 != NULL) {
                        *(v256_u *)(((char *)(v77)) + 56) = v256(0, 0, 0, 0);
                        *(v256_u *)(((char *)(v77)) + 32) = v256(0, 0, 0, 0);
                        *(v256_u *)v77 = v256(0, 0, 0, 0);
                        v78 = ((char *)(v77)) + 88;
                        *(uint8_t *)v78 = *(uint8_t *)v78 & 0xe4;
                    }
                    v76 = v76 + 96;
                } while (v75 != v76);
                v28 = (void *)a2->f0x0_64;
            }
            v79 = (int32_t)v29;
            v80 = 0;
            do {
                v81 = ((char *)(v28)) + v80;
                v82 = *(v256_u *)v81;
                v83 = *(v256_u *)(((char *)(v81)) + 32);
                v84 = (void *)(v74 + v80);
                *(v256_u *)(((char *)(v84)) + 64) = *(v256_u *)(((char *)(v81)) + 64);
                *(v256_u *)(((char *)(v84)) + 32) = v83;
                *(v256_u *)v84 = v82;
                v80 = v80 + 96;
            } while (v26 != v80);
            v85 = (void *)(v74 + v79 * 96);
            *(uint128_t *)v85 = v32;
            *(uint128_t *)(((char *)(v85)) + 16) = v33;
            *(uint128_t *)(((char *)(v85)) + 32) = v64;
            *(uint128_t *)(((char *)(v85)) + 48) = v57;
            *(uint128_t *)(((char *)(v85)) + 64) = 0;
            *(uint32_u *)(((char *)(v85)) + 80) = v46;
            *(uint32_u *)(((char *)(v85)) + 84) = v40;
            *(uint8_t *)(((char *)(v85)) + 88) = v65;
            v86 = (void *)a2->f0x0_64;
            v87 = a2->f0x8_16;
            if (__builtin_expect(!!(v79 != v87), 1)) {
                v88 = (void *)(v74 + 192);
                v89 = ((char *)(v86)) + 96;
                v90 = (uint64_t)((uint32_t)(v87 * 3) << 5) - 96;
                v91 = v27;
                do {
                    v92 = ((char *)(v89)) + v91;
                    v93 = *(v256_u *)v92;
                    v94 = *(v256_u *)(((char *)(v92)) + 32);
                    v95 = ((char *)(v88)) + v91;
                    *(v256_u *)(((char *)(v95)) + 64) = *(v256_u *)(((char *)(v92)) + 64);
                    *(v256_u *)(((char *)(v95)) + 32) = v94;
                    *(v256_u *)v95 = v93;
                    v91 = v91 + 96;
                } while (v90 != v91);
                v86 = (void *)a2->f0x0_64;
            }
            if (v86 != NULL) {
                sub_144d9c130(((uint64_t)(v86)));
            }
            a2->f0x0_64 = v74;
            v96 = a2->f0x8_32 + 1;
            a2->f0x8_16 = v96;
            v25 = v96;
        }
    continue_b41:
        v24 = v29;
        v26 = v26 + 96;
        v27 = v27 + 96;
    } while (v24 < (int64_t)((uint64_t)(uint16_t)v25 - 1));
    return;
}

void sub_143a36550(void *a1, struct s_143a36550_1 *a2)
{
    uint16_t v1, v5;
    int64_t v2;
    uint32_t v3, v26;
    uint64_t v4, v6, v45, v47;
    void *v7, *v9, *v15, *v20;
    uint128_t v8, v10, v11, v12, v13, v16, v17, v18, v22, v23, v24, v25, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42;
    float v14;
    uint8_t v19, v21;
    int32_t v43, v44, v46, v50;
    v256_t v48, v49;

    v1 = a2->f0x8_16;
    if (v1 < 3) {
        return;
    }
    v2 = 0;
    v3 = 1;
    v4 = 192;
    v5 = v1;
    do {
        v6 = a2->f0x0_64 + v2 * 96;
        v7 = (void *)(v6 + 84);
        if (!(0.0f > *(float_u *)v7)) goto continue_b12;
        v8 = *(uint128_t *)v6;
        v9 = (void *)(v6 + 192);
        v10 = *(uint128_t *)v9;
        v11 = v_fsub32x4(v10, v8);
        v12 = v_fmul32x4(v11, v11);
        if (!(0.16000001f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)))) || (v13 = v_fsub32x4(v8, v10), v14 = as_f32((uint32_t)v_shuffle64x2(v13, v13, 1, 2)), !(0.3f > f32_max_x86(as_f32(as_u32(v14) ^ 0x80000000), v14)))) goto continue_b12;
        v15 = (void *)(v6 + 16);
        *(uint128_t *)v15 = *(uint128_t *)v9;
        v16 = *(uint128_t *)v15;
        v17 = v_fsub32x4(v16, v8);
        v18 = v_shuffle64x2(v17, v17, 1, 2);
        *(uint128_t *)(v6 + 32) = v_fmul32x4(v_fadd32x4(v16, v8), u128(0x3f0000003f000000, 0x3f0000003f000000));
        *(uint32_u *)v7 = v18;
        v19 = *(uint8_t *)(v6 + 280);
        v20 = (void *)(v6 + 88);
        v21 = *(uint8_t *)v20;
        v22 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        *(uint8_t *)v20 = ((v21 | v19) & 2) | ((v21 & 0xfc) | (uint8_t)((v21 & 1) != 0 ? 1 : (uint32_t)(v19 & 1)));
        v25 = rsqrtps(v24);
        v26 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v24) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v24);
        *(uint32_u *)(v6 + 80) = v26;
        v27 = v_shuffle32x4((uint128_t)v26, (uint128_t)v26, 0, 0, 0, 0);
        v28 = rcpps(v27);
        v29 = *(uint128_t *)(((char *)(a1)) + 2752);
        v30 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v28, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))), v28, v28), v17);
        v31 = v_shuffle32x4(v30, v30, 1, 2, 4, 7);
        v32 = v_shuffle32x4(v30, v30, 2, 0, 5, 7);
        v33 = v_fmuladd32x4(v_fneg32x4(v32), v_shuffle32x4(v29, v29, 1, 2, 4, 7), v_fmul32x4(v31, v_shuffle32x4(v29, v29, 2, 0, 5, 7)));
        v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        if (0.1f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)))) {
            v36 = (uint32_t)v_select32x4(insert128(v18, (uint32_t)-(int32_t)(as_f32((uint32_t)v18) < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), v_select32x4(insert128(v18, (uint32_t)-(int32_t)(as_f32((uint32_t)v18) == 0.0f), 0, 32), u128(0x8000000080000000, 0x8000000080000000), u128(0xbf800000bf800000, 0xbf800000bf800000)));
            v37 = v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), *(uint128_u *)(((char *)(a1)) + 2736));
        } else {
            v38 = v_fmuladd32x4(v_fneg32x4(v31), v_shuffle32x4(v33, v33, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v33, v33, 1, 2, 4, 7), v32));
            v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v42 = rsqrtps(v41);
            v37 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v38);
        }
        *(uint128_t *)(v6 + 48) = v37;
        v43 = (uint32_t)a2->f0x8_16 - 1;
        if (v43 <= (uint16_t)(v2 + 1)) {
            v5 = v43;
        } else {
            v44 = v3;
            v45 = v4;
            do {
                v46 = v44 + 1;
                v47 = a2->f0x0_64 + v45;
                v48 = *(v256_u *)v47;
                v49 = *(v256_u *)(v47 + 32);
                *(v256_u *)(v47 - 32) = *(v256_u *)(v47 + 64);
                *(v256_u *)(v47 - 64) = v49;
                *(v256_u *)(v47 - 96) = v48;
                v50 = (uint32_t)a2->f0x8_16 - 1;
                v44 = v46;
                v45 = v45 + 96;
            } while (v50 > v44);
            v5 = v50;
        }
        a2->f0x8_16 = v5;
    continue_b12:
        v2 = v2 + 1;
        v3 = v3 + 1;
        v4 = v4 + 96;
    } while (v2 < (int64_t)((uint64_t)v5 - 2));
    return;
}

void sub_143a368c0(struct s_143a368c0_0 *a1, struct s_143a368c0_1 *a2)
{
    struct s_1405288e0_0 *v1;
    uint128_t v2, v3;
    uint16_t v4;
    float v5, v6;
    void *v7, *v10, *v11, *v12;
    uint64_t v8, v9;

    v1 = (struct s_1405288e0_0 *)a1->f0x828_64;
    v2 = sub_140faa580(v1);
    if (as_f32((uint32_t)sub_1405288e0(v1)) > as_f32((uint32_t)v2)) {
        return;
    }
    v3 = sub_1405298a0(((struct class_1462e6510 *)(a1->f0x828_64)));
    v4 = a2->f0x8_16;
    if (v4 == 0) {
        return;
    }
    v5 = as_f32((uint32_t)v3) + -0.2f;
    v6 = as_f32((uint32_t)v3) + -1.2f;
    v7 = (void *)a2->f0x0_64;
    v8 = (uint64_t)((uint32_t)v4 << 5) * 3;
    v9 = 0;
    do {
        v10 = ((char *)(v7)) + v9;
        v11 = ((char *)(v10)) + 8;
        if (v5 > *(float_u *)v11) {
            *(float_u *)v11 = v6;
        }
        v12 = ((char *)(v10)) + 24;
        if (v5 > *(float_u *)v12) {
            *(float_u *)v12 = v6;
        }
        v9 = v9 + 96;
    } while (v8 != v9);
    return;
}

int32_t sub_143a36960(void *a1, void *a2, void *a3, uint16_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint32_t v3, v7, v9;
    uint128_t v4, v5, v6, v10, v11, v12, v13, v14, v15, v16;
    uint64_t v8;
    int32_t v17, v18;

    v1 = (void *)a5;
    v2 = (void *)a6;
    if (a4 == 0) {
        v3 = 0;
    } else {
        v4 = *(uint128_t *)a2;
        v5 = *(uint128_t *)a1;
        v6 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v7 = 0xffffffff;
        v8 = 0;
        v9 = 0xffffffff;
        do {
            v10 = *(uint128_t *)a3;
            v11 = v_fsub32x4(v10, v5);
            v12 = v_fsub32x4(v10, v4);
            v13 = v_fmul32x4(v11, v11);
            v14 = v_fmul32x4(v12, v12);
            v15 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), 0, 4, -1, -1);
            v16 = v_fcmp_olt32x4(v15, v6) & v_fcmp_olt32x4(v15, u128(0x3db851ec3db851ec, 0x3db851ec3db851ec));
            v17 = ((uint8_t)(v16 >> 32) & 1) != 0 ? (uint32_t)v8 : v7;
            v18 = ((uint8_t)v16 & 1) != 0 ? (uint32_t)v8 : v9;
            v8 = v8 + 1;
            a3 = ((char *)(a3)) + 96;
            v6 = v_select32x4(v16, v15, v6);
            v7 = v17;
            v9 = v18;
        } while (a4 != v8);
        if (v17 == -1 || v18 == -1 || v17 >= v18) {
            v3 = 0;
        } else {
            *(uint32_u *)v1 = v17;
            *(uint32_u *)v2 = v18;
            v3 = 1;
        }
    }
    return v3;
}

int8_t sub_143a36a40(void *a1, struct s_143a36a40_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_143a36a40_32 *v1;
    void *v2, *v7, *v9, *v10, *v14, *v15, *v46;
    int32_t v3, v43;
    uint64_t v4, v5, v13, v16, v17, v18, v19, v44;
    float v6, v8, v35;
    uint32_t v11, v12, v45, v47;
    uint128_t v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v36, v37, v38,
        v39, v40, v41, v42;
    uint8_t v48;

    v1 = (struct s_143a36a40_32 *)a5;
    if ((int32_t)a3 >= (int32_t)a4) {
        return 0;
    }
    v2 = (void *)a2->f0x0_64;
    v3 = a3 + 1;
    v4 = -(uint32_t)a4;
    v5 = (uint32_t)v3;
    v6 = -3.4028235e38f;
    for (;;) {
        v7 = ((char *)(v2)) + (uint64_t)(uint32_t)v5 * 96;
        v6 = f32_max_x86(f32_max_x86(*(float_u *)(((char *)(v7)) + 8), *(float_u *)(((char *)(v7)) + 24)), v6);
        if ((uint32_t)(v4 + v5 + 1) != 1) {
            v5 = (uint32_t)v5 + 1;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v6 == -3.4028235e38f), 0)) {
        return 0;
    }
    v8 = v6 + 0.25f;
    v9 = ((char *)(v2)) + (uint64_t)(uint32_t)a3 * 96;
    v1->f0x10_f32 = f32_max_x86(0.5f, v8 - *(float_u *)(((char *)(v9)) + 8));
    *(float_u *)(((char *)(v9)) + 24) = v8;
    v10 = ((char *)(v9)) + 88;
    *(uint8_t *)v10 = *(uint8_t *)v10 | 2;
    if (v3 < (int32_t)a4) {
        v11 = v3;
        do {
            v12 = v11 + 1;
            v13 = a2->f0x0_64 + (uint64_t)v11 * 96;
            *(float_u *)(v13 + 8) = v8;
            *(float_u *)(v13 + 24) = v8;
            v14 = (void *)(v13 + 88);
            *(uint8_t *)v14 = *(uint8_t *)v14 | 2;
            v11 = v12;
        } while ((uint32_t)a4 != v11);
    }
    v15 = (void *)a2->f0x0_64;
    *(uint32_u *)(((char *)(v15)) + (uint64_t)(uint32_t)(a4 - 1) * 96 + 24) = *(uint32_u *)(((char *)(v15)) + (uint64_t)(uint32_t)a4 * 96 + 8);
    if (a2->f0x8_16 == 0) {
        v16 = 0;
    } else {
        v17 = 88;
        v18 = 0;
        do {
            v19 = a2->f0x0_64 + v17;
            *(uint8_t *)v19 = *(uint8_t *)v19 | 1;
            v20 = *(uint128_t *)(v19 - 88);
            v21 = *(uint128_t *)(v19 - 72);
            v22 = *(uint128_t *)(((char *)(a1)) + 2752);
            v23 = v_fsub32x4(v21, v20);
            v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = rsqrtps(v26);
            v28 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27);
            v29 = v_fmul32x4(v28, v23);
            v30 = v_shuffle32x4(v29, v29, 1, 2, 4, 7);
            v31 = v_shuffle32x4(v29, v29, 2, 0, 5, 7);
            v32 = v_fmuladd32x4(v_fneg32x4(v31), v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_fmul32x4(v30, v_shuffle32x4(v22, v22, 2, 0, 5, 7)));
            v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            if (0.1f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)))) {
                v35 = *(float_u *)(v19 - 4);
                v36 = (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v35 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), v_select32x4((uint128_t)(uint32_t)-(int32_t)(v35 == 0.0f), u128(0x8000000080000000, 0x8000000080000000), u128(0xbf800000bf800000, 0xbf800000bf800000)));
                v37 = v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), *(uint128_u *)(((char *)(a1)) + 2736));
            } else {
                v38 = v_fmuladd32x4(v_fneg32x4(v30), v_shuffle32x4(v32, v32, 2, 0, 5, 7), v_fmul32x4(v31, v_shuffle32x4(v32, v32, 1, 2, 4, 7)));
                v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
                v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                v42 = rsqrtps(v41);
                v37 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v38);
            }
            *(uint128_t *)(v19 - 40) = v37;
            v18 = v18 + 1;
            *(uint128_t *)(v19 - 56) = v_fmul32x4(v_fadd32x4(v21, v20), u128(0x3f0000003f000000, 0x3f0000003f000000));
            *(uint32_u *)(v19 - 8) = (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v26)) & as_u32(as_f32((uint32_t)v28) * as_f32((uint32_t)v26));
            *(uint32_u *)(v19 - 4) = (uint32_t)(v23 >> 64);
            v16 = a2->f0x8_16;
            v17 = v17 + 96;
        } while (v18 < v16);
    }
    v1->f0x20_32 = a3;
    v1->f0x24_32 = v3;
    v1->f0x2c_32 = a4;
    v43 = (uint32_t)a4 + 1;
    if (v43 >= (int32_t)v16) {
        v44 = (uint32_t)v3;
    } else {
        v44 = a2->f0x0_64;
        v45 = v43;
        do {
            v46 = (void *)(v44 + (uint64_t)v45 * 96);
            if (*(float_u *)(((char *)(v46)) + 56) > 0.7f && *(float_u *)(((char *)(v46)) + 80) > 0.3f) {
                v1->f0x30_32 = v45;
                goto L_b24;
            }
            v47 = v45 + 1;
            v45 = v47;
        } while ((uint32_t)v16 != v45);
    }
L_b24:
    v48 = 1;
    if (v1->f0x30_32 != -1) {
        return v48;
    }
    v1->f0x30_32 = ((int32_t)v16 < 1 ? (uint32_t)v16 : 1) - 1;
    return v48;
}

int32_t sub_143a36de0(struct s_143a36de0_0 *a1, void *a2)
{
    bool v1;
    uint64_t v2, v3, v8, v9, v10, v13, v14, v21, v22, v33, v35, v43;
    struct s_143a36de0_33 *v4;
    struct s_143a36de0_35 *v5, *v11;
    uint16_t v6, v7, v12, v20, v34;
    struct s_143a36de0_38 *v15;
    struct s_143a36de0_39 *v16;
    struct s_143a36de0_40 *v17;
    uint8_t v18, v19, v66;
    uint128_t v23, v24, v25, v26, v29, v30, v31, v32, v36, v37, v38, v39, v40, v41, v42, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85,
        v86, v87, v88, v89, v90, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104,
        v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116;
    struct s_143a36de0_42 *v27;
    struct s_143a36de0_44 *v28;
    float v91;
    uint8_t local_228[60];
    uint128_t local_1e8;
    uint8_t local_1d8[12];
    uint8_t local_1c8[12];
    uint8_t local_1b8[80];

    v1 = a2 == NULL;
    if (!v1) {
        *(uint8_t *)a2 = 0;
    }
    v2 = a1->f0x20_64;
    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v2 << 4);
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(v2 >> 16)) {
        return 0;
    }
    v4 = ((struct s_143a36de0_33 *)(*(ptr_u *)v3));
    if (v4 == NULL) {
        return 0;
    }
    v5 = ((struct s_140651870_40 *)(*(ptr_u *)(v4->f0x8_64 + 32)));
    if (v5 == NULL) {
        return 0;
    }
    v6 = v2 >> 32;
    if ((uint16_t)(v2 >> 32) != 0xfffe && v5->f0x10_8 == 6) {
        v7 = (uint16_t)sub_1403dc2f0(v4, (uint16_t)(uint32_t)(v2 >> 32));
        if (v7 == 0xffff || v7 >= v5->f0x9a_16 || *(uint64_u *)(v5->f0x70_64 + ((uint64_t)v7 << 3)) == 0) {
            return 0;
        }
        v8 = a1->f0x20_64;
        v9 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v8 << 4);
        if (*(uint16_u *)(v9 + 8) != (uint16_t)(v8 >> 16)) {
            return 0;
        }
        v4 = ((struct s_143a36de0_33 *)(*(ptr_u *)v9));
        if (v4 == NULL) {
            return 0;
        }
        v6 = v8 >> 32;
    }
    v10 = v4->f0xf8_64;
    if (v6 != 0xfffe) {
        v11 = ((struct s_140651870_40 *)(*(ptr_u *)(v4->f0x8_64 + 32)));
        if (v11->f0x10_8 == 6) {
            if (v11->f0x88_64 != 0) {
                v12 = (uint16_t)sub_1403dc2f0(v4, v6);
                if (v12 == 0xffff) {
                    return 0;
                }
                v10 = v10 & *(uint64_u *)(v11->f0x88_64 + ((uint32_t)v12 << 4));
            }
        }
    }
    if (v10 != 0x400000000) {
        return 0;
    }
    v13 = a1->f0x20_64;
    if ((uint32_t)(v13 >> 48) > 0xfffe) {
        return 0;
    }
    v14 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v13 << 4);
    if (*(uint16_u *)(v14 + 8) != (uint16_t)(v13 >> 16)) {
        return 0;
    }
    v15 = ((struct s_143a36de0_38 *)(*(ptr_u *)v14));
    if (v15 == NULL) {
        return 0;
    }
    v16 = (struct s_143a36de0_39 *)v15->f0x8_64;
    v17 = (struct s_143a36de0_40 *)v16->f0x20_64;
    if (v17 == NULL) {
        return 0;
    }
    v18 = v17->f0x10_8;
    v19 = v18;
    if ((uint16_t)(v13 >> 32) != 0xfffe && v18 == 6) {
        v20 = (uint16_t)sub_1403dc2f0(v15, (uint16_t)(uint32_t)(v13 >> 32));
        if (v20 == 0xffff || v20 >= v17->f0x9a_16) {
            return 0;
        }
        v17 = ((struct class_14667b160 *)(*(ptr_u *)(v17->f0x70_64 + ((uint64_t)v20 << 3))));
        if (v17 == NULL) {
            return 0;
        }
        v19 = v17->f0x10_8;
    }
    if (v19 != 5) {
        return 0;
    }
    sub_14010e720(v17, ((struct s_14010e720_1 *)(((uint32_t)a1->f0x26_16 << 4) + v17->f0x88_64)), ((struct class_14667b090 *)(local_1b8)), local_228);
    v21 = a1->f0x20_64;
    v22 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v21 << 4);
    if (*(uint16_u *)(v22 + 8) != (uint16_t)(v21 >> 16)) {
        v23 = 0;
        v24 = 0x3f800000;
        v25 = 0x3f80000000000000;
        v26 = u128(0x3f800000, 0x0);
    } else {
        v27 = ((struct s_143a36de0_42 *)(*(ptr_u *)v22));
        if (__builtin_expect(!!(v27 == NULL), 1)) {
            v23 = 0;
            v24 = 0x3f800000;
            v25 = 0x3f80000000000000;
            v26 = u128(0x3f800000, 0x0);
        } else {
            v28 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v27->f0x8_64 + 32)));
            if (v28 == NULL) {
                v29 = 0x3f800000;
                v30 = 0x3f80000000000000;
                v31 = u128(0x3f800000, 0x0);
                v32 = 0;
            } else {
                v33 = v21 >> 32;
                if (__builtin_expect(!!((uint16_t)(v21 >> 32) == 0xfffe), 0)) {
                    v29 = 0x3f800000;
                    v30 = 0x3f80000000000000;
                    v31 = u128(0x3f800000, 0x0);
                    v32 = 0;
                } else if (v28->f0x10_8 != 6) {
                    v29 = 0x3f800000;
                    v30 = 0x3f80000000000000;
                    v31 = u128(0x3f800000, 0x0);
                    v32 = 0;
                } else {
                    v34 = (uint16_t)sub_1403dc2f0(v27, v33);
                    if (__builtin_expect(!!(v34 == 0xffff), 0)) {
                        v29 = 0x3f800000;
                        v30 = 0x3f80000000000000;
                        v31 = u128(0x3f800000, 0x0);
                        v32 = 0;
                    } else if (v34 >= v28->f0x9a_16) {
                        v29 = 0x3f800000;
                        v30 = 0x3f80000000000000;
                        v31 = u128(0x3f800000, 0x0);
                        v32 = 0;
                    } else {
                        v35 = v28->f0x78_64 + ((uint32_t)v34 << 6);
                        v29 = *(uint128_t *)v35;
                        v30 = *(uint128_t *)(v35 + 16);
                        v31 = *(uint128_t *)(v35 + 32);
                        v32 = *(uint128_t *)(v35 + 48);
                    }
                }
            }
            v36 = *(uint128_t *)(((char *)((void *)v27)) + 128);
            v37 = *(uint128_t *)(((char *)((void *)v27)) + 80);
            v38 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v36, v36, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v39 = v_fmuladd32x4(v_shuffle64x2(v38, v38, 1, 3), 0x4200000042000000, v36);
            v40 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v41 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v40), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v40, v40);
            v42 = v_fround_rtz32x4(v_fmul32x4(v39, v41));
            v43 = v_truncsats32to16x4(v_ftosi_rtz32x4(v42));
            v44 = ((uint128_t)v43 << 64) | v43;
            v45 = v_shuffle32x4(v_shuffle32x4(v39, v_fmuladd32x4(v_fneg32x4(v42), u128(0x4200000042000000, 0x4200000042000000), v39), 4, 5, 2, 3), v44, 0, 1, 2, 4);
            v46 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            v49 = rsqrtps(v48);
            v50 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v27)) + 96), 4, 5, 6, 3);
            v51 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v48) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v48);
            v52 = rcpps(v51);
            v53 = v_select32x4(v_fcmp_oeq32x4(v51, v51 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v51, v52, u128(0xbf800000bf800000, 0xbf800000bf800000))), v52, v52));
            v54 = v_fmul32x4(v29, v53);
            v55 = v_fmul32x4(v30, v53);
            v56 = v_fmul32x4(v53, v31);
            v57 = (uint32_t)v54;
            v58 = (uint32_t)v55;
            v59 = (uint32_t)v56;
            v60 = (uint32_t)v32;
            v61 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v27)) + 112), 4, 5, 6, 3);
            v62 = v_fmuladd32x4(v61, v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_fmuladd32x4(v50, v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_fmuladd32x4(v37, v_shuffle32x4(v60, v60, 0, 0, 0, 0), v45)));
            v63 = v_shuffle32x4(v62, v44, 0, 1, 2, 4);
            v64 = v_fround_rtz32x4(v_fmul32x4(v63, v41));
            v65 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v64));
            v23 = v_shuffle32x4(v_shuffle32x4(v62, v_fmuladd32x4(v_fneg32x4(v64), u128(0x4200000042000000, 0x4200000042000000), v63), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v45), 0, 1, 2, 7);
            v24 = v_fmuladd32x4(v61, v_shuffle32x4(v54, v54, 2, 2, 6, 6), v_fmuladd32x4(v50, v_shuffle32x4(v54, v54, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v37)));
            v25 = v_shuffle32x4(v_fmuladd32x4(v61, v_shuffle32x4(v55, v55, 2, 2, 6, 6), v_fmuladd32x4(v50, v_shuffle32x4(v55, v55, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v37))), 0, 0, 1, 2, 7);
            v26 = v_shuffle32x4(v_fmuladd32x4(v61, v_shuffle32x4(v56, v56, 2, 2, 6, 6), v_fmuladd32x4(v50, v_shuffle32x4(v56, v56, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v37))), 0, 0, 1, 2, 7);
        }
    }
    v66 = *(uint8_t *)&local_1b8[16];
    if ((v66 & 0xf7) != 1) {
        return 0;
    }
    v67 = *(uint32_u *)&local_228[20];
    v69 = *(uint32_u *)&local_228[36];
    v68 = *(uint32_u *)&local_228[48];
    v70 = *(uint32_u *)&local_228[52];
    v71 = *(uint32_u *)&local_228[8];
    v72 = *(uint32_u *)&local_228[24];
    v73 = *(uint32_u *)&local_228[40];
    v74 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v75 = *(uint32_u *)local_228;
    v76 = *(uint32_u *)&local_228[4];
    v77 = *(uint32_u *)&local_228[16];
    v78 = *(uint32_u *)&local_228[32];
    v79 = *(uint32_u *)&local_228[56];
    if (!v1) {
        *(uint8_t *)a2 = 1;
    }
    v80 = v_fmuladd32x4(v26, v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4(v76, v76, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), v24)));
    v81 = v_fmuladd32x4(v26, v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v24)));
    v82 = v_fmuladd32x4(v26, v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v24)));
    v83 = v_fmuladd32x4(v26, v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v74, v74, 1, 3), 0x4200000042000000, v23))));
    if (!(v66 == 9)) {
        if (v66 != 1) {
            v92 = 0;
            v93 = 0;
            goto L_b49;
        }
        sub_1405d7b80(((struct class_14667b290 *)(local_1b8)), local_1c8);
        v94 = *(uint32_u *)local_1c8;
        v95 = *(uint32_u *)&local_1c8[4];
        v96 = *(uint32_u *)&local_1c8[8];
        sub_1405d7bb0(((struct class_14667b290 *)(local_1b8)), local_1d8);
        v97 = *(uint32_u *)local_1d8;
        v98 = *(uint32_u *)&local_1d8[4];
        v99 = *(uint32_u *)&local_1d8[8];
        v91 = *(float_u *)&local_1b8[44];
        v92 = v_fmuladd32x4(v82, v_shuffle32x4(v99, v99, 0, 0, 0, 0), v_fmuladd32x4(v81, v_shuffle32x4(v98, v98, 0, 0, 0, 0), v_fmuladd32x4(v80, v_shuffle32x4(v97, v97, 0, 0, 0, 0), v83)));
        v93 = v_fmuladd32x4(v82, v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_fmuladd32x4(v81, v_shuffle32x4(v95, v95, 0, 0, 0, 0), v_fmuladd32x4(v80, v_shuffle32x4(v94, v94, 0, 0, 0, 0), v83)));
    } else {
        v84 = *(uint128_t *)&local_1b8[64];
        v85 = v_fsub32x4(*(uint128_t *)&local_1b8[32], v84);
        v86 = v_shuffle32x4(v85, v85, 1, 1, 5, 5);
        v87 = v_fmuladd32x4(v_fneg32x4(v86), u128(0x8000000080000000, 0xbf80000080000000), v84);
        v88 = v_fmuladd32x4(v86, u128(0x8000000080000000, 0xbf80000080000000), v84);
        v89 = (uint32_t)v87;
        v90 = (uint32_t)v88;
        v91 = as_f32((uint32_t)v85);
        v92 = v_fmuladd32x4(v82, v_shuffle32x4(v88, v88, 2, 2, 6, 6), v_fmuladd32x4(v81, v_shuffle32x4(v88, v88, 1, 1, 5, 5), v_fmuladd32x4(v80, v_shuffle32x4(v90, v90, 0, 0, 0, 0), v83)));
        v93 = v_fmuladd32x4(v82, v_shuffle32x4(v87, v87, 2, 2, 6, 6), v_fmuladd32x4(v81, v_shuffle32x4(v87, v87, 1, 1, 5, 5), v_fmuladd32x4(v80, v_shuffle32x4(v89, v89, 0, 0, 0, 0), v83)));
    }
    if (v91 > 1.5f) {
        return 0;
    }
L_b49:
    v100 = v_fsub32x4(v92, v93);
    v101 = v_fmul32x4(v100, v100);
    if (__builtin_expect(!!(!(0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7))))), 0)) {
        v102 = v_shuffle32x4(v101, 0, 0, 1, 2, 7);
        v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
        v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
        v105 = rsqrtps(v104);
        v106 = v_fcmp_olt32x4(0, v104) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v105, v105), v104), u128(0x3f0000003f000000, 0x3f0000003f000000)), v105, v105), v100);
        sub_144f7ac60(&local_1e8);
        v107 = local_1e8;
        v108 = v_shuffle32x4(v106, v106, 1, 2, 4, 7);
        v109 = v_shuffle32x4(v106, v106, 2, 0, 5, 7);
        v110 = v_fmuladd32x4(v_fneg32x4(v109), v_shuffle32x4(v107, v107, 1, 2, 4, 7), v_fmul32x4(v108, v_shuffle32x4(v107, v107, 2, 0, 5, 7)));
        v111 = v_fmuladd32x4(v_fneg32x4(v108), v_shuffle32x4(v110, v110, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v110, v110, 1, 2, 4, 7), v109));
        v112 = v_shuffle32x4(v_fmul32x4(v111, v111), 0, 0, 1, 2, 7);
        v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
        v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
        v115 = rsqrtps(v114);
        v116 = v_fmul32x4(v111, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v115, v115), v114), u128(0x3f0000003f000000, 0x3f0000003f000000)), v115, v115));
        return (uint32_t)!(0.85f > as_f32((uint32_t)v_shuffle64x2(v116, v116, 1, 2)));
    }
    return 0;
}

int8_t sub_143a37640(struct s_143a37640_0 *a1, float a2)
{
    struct s_143a37640_32 *v1, *v71;
    uint64_t v2, v3, v6, v8, v9, v10, v13, v14, v20, v22, v23, v34, v36, v44;
    struct s_143a37640_34 *v4;
    struct s_143a37640_36 *v5, *v11;
    uint16_t v7, v12, v21, v35, v105;
    struct s_143a37640_39 *v15;
    struct s_143a37640_40 *v16;
    struct s_143a37640_41 *v17;
    uint8_t v18, v19, v109;
    uint128_t v24, v25, v26, v27, v30, v31, v32, v33, v37, v38, v39, v40, v41, v42, v43, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87,
        v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v107,
        v108, v110, v111, v112, v113, v114;
    struct s_143a37640_43 *v28;
    struct s_143a37640_45 *v29;
    void *v72;
    float v106;
    uint8_t local_208[60];
    uint8_t local_1c8[156];

    v1 = (struct s_143a37640_32 *)a1->f0x0_64;
    v2 = v1->f0x20_64;
    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v2 << 4);
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(v2 >> 16)) {
        return 0;
    }
    v4 = ((struct s_143a37640_34 *)(*(ptr_u *)v3));
    if (v4 == NULL) {
        return 0;
    }
    v5 = ((struct s_140651870_40 *)(*(ptr_u *)(v4->f0x8_64 + 32)));
    if (v5 == NULL) {
        return 0;
    }
    v6 = v2 >> 32;
    if ((uint16_t)(v2 >> 32) != 0xfffe && v5->f0x10_8 == 6) {
        v7 = (uint16_t)sub_1403dc2f0(v4, v6);
        if (v7 == 0xffff || v7 >= v5->f0x9a_16 || *(uint64_u *)(v5->f0x70_64 + ((uint64_t)v7 << 3)) == 0) {
            return 0;
        }
        v8 = v1->f0x20_64;
        v9 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v8 << 4);
        if (*(uint16_u *)(v9 + 8) != (uint16_t)(v8 >> 16)) {
            return 0;
        }
        v4 = ((struct s_143a37640_34 *)(*(ptr_u *)v9));
        if (v4 == NULL) {
            return 0;
        }
        v6 = v8 >> 32;
    }
    v10 = v4->f0xf8_64;
    if (__builtin_expect(!!((uint16_t)v6 != 0xfffe), 0)) {
        v11 = ((struct s_140651870_40 *)(*(ptr_u *)(v4->f0x8_64 + 32)));
        if (v11->f0x10_8 == 6) {
            if (v11->f0x88_64 != 0) {
                v12 = (uint16_t)sub_1403dc2f0(v4, v6);
                if (v12 == 0xffff) {
                    return 0;
                }
                v10 = v10 & *(uint64_u *)(v11->f0x88_64 + ((uint32_t)v12 << 4));
            }
        }
    }
    if (v10 != 0x400000000) {
        return 0;
    }
    v13 = v1->f0x20_64;
    if ((uint32_t)(v13 >> 48) > 0xfffe) {
        return 0;
    }
    v14 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v13 << 4);
    if (*(uint16_u *)(v14 + 8) != (uint16_t)(v13 >> 16)) {
        return 0;
    }
    v15 = ((struct s_143a37640_39 *)(*(ptr_u *)v14));
    if (v15 == NULL) {
        return 0;
    }
    v16 = (struct s_143a37640_40 *)v15->f0x8_64;
    v17 = (struct s_143a37640_41 *)v16->f0x20_64;
    if (v17 == NULL) {
        return 0;
    }
    v18 = v17->f0x10_8;
    v19 = v18;
    v20 = v13 >> 32;
    if ((uint16_t)(v13 >> 32) != 0xfffe && v18 == 6) {
        v21 = (uint16_t)sub_1403dc2f0(v15, v20);
        if (v21 == 0xffff || v21 >= v17->f0x9a_16) {
            return 0;
        }
        v17 = ((struct class_14667b160 *)(*(ptr_u *)(v17->f0x70_64 + ((uint64_t)v21 << 3))));
        if (v17 == NULL) {
            return 0;
        }
        v19 = v17->f0x10_8;
    }
    if (v19 != 5) {
        return 0;
    }
    sub_14010e720(v17, ((struct s_14010e720_1 *)(((uint32_t)v1->f0x26_16 << 4) + v17->f0x88_64)), ((struct class_14667b090 *)(local_1c8)), local_208);
    if (*(uint8_t *)&local_1c8[16] != 7) {
        return 0;
    }
    v22 = v1->f0x20_64;
    v23 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v22 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v23 + 8) != (uint16_t)(v22 >> 16)), 0)) {
        v24 = 0;
        v25 = 0x3f800000;
        v26 = 0x3f80000000000000;
        v27 = u128(0x3f800000, 0x0);
    } else {
        v28 = ((struct s_143a37640_43 *)(*(ptr_u *)v23));
        if (v28 == NULL) {
            v24 = 0;
            v25 = 0x3f800000;
            v26 = 0x3f80000000000000;
            v27 = u128(0x3f800000, 0x0);
        } else {
            v29 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v28->f0x8_64 + 32)));
            if (v29 == NULL) {
                v30 = 0x3f800000;
                v31 = 0x3f80000000000000;
                v32 = u128(0x3f800000, 0x0);
                v33 = 0;
            } else {
                v34 = v22 >> 32;
                if (__builtin_expect(!!((uint16_t)(v22 >> 32) == 0xfffe), 0)) {
                    v30 = 0x3f800000;
                    v31 = 0x3f80000000000000;
                    v32 = u128(0x3f800000, 0x0);
                    v33 = 0;
                } else if (v29->f0x10_8 != 6) {
                    v30 = 0x3f800000;
                    v31 = 0x3f80000000000000;
                    v32 = u128(0x3f800000, 0x0);
                    v33 = 0;
                } else {
                    v35 = (uint16_t)sub_1403dc2f0(v28, v34);
                    if (v35 == 0xffff) {
                        v30 = 0x3f800000;
                        v31 = 0x3f80000000000000;
                        v32 = u128(0x3f800000, 0x0);
                        v33 = 0;
                    } else if (v35 >= v29->f0x9a_16) {
                        v30 = 0x3f800000;
                        v31 = 0x3f80000000000000;
                        v32 = u128(0x3f800000, 0x0);
                        v33 = 0;
                    } else {
                        v36 = v29->f0x78_64 + ((uint32_t)v35 << 6);
                        v30 = *(uint128_t *)v36;
                        v31 = *(uint128_t *)(v36 + 16);
                        v32 = *(uint128_t *)(v36 + 32);
                        v33 = *(uint128_t *)(v36 + 48);
                    }
                }
            }
            v37 = *(uint128_t *)(((char *)((void *)v28)) + 128);
            v38 = *(uint128_t *)(((char *)((void *)v28)) + 80);
            v39 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v37, v37, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v40 = v_fmuladd32x4(v_shuffle64x2(v39, v39, 1, 3), 0x4200000042000000, v37);
            v41 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v42 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v41), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v41, v41);
            v43 = v_fround_rtz32x4(v_fmul32x4(v40, v42));
            v44 = v_truncsats32to16x4(v_ftosi_rtz32x4(v43));
            v45 = ((uint128_t)v44 << 64) | v44;
            v46 = v_shuffle32x4(v_shuffle32x4(v40, v_fmuladd32x4(v_fneg32x4(v43), u128(0x4200000042000000, 0x4200000042000000), v40), 4, 5, 2, 3), v45, 0, 1, 2, 4);
            v47 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            v50 = rsqrtps(v49);
            v51 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v28)) + 96), 4, 5, 6, 3);
            v52 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v49) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), v49);
            v53 = rcpps(v52);
            v54 = v_select32x4(v_fcmp_oeq32x4(v52, v52 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v52, v53, u128(0xbf800000bf800000, 0xbf800000bf800000))), v53, v53));
            v55 = v_fmul32x4(v30, v54);
            v56 = v_fmul32x4(v31, v54);
            v57 = v_fmul32x4(v54, v32);
            v58 = (uint32_t)v55;
            v59 = (uint32_t)v56;
            v60 = (uint32_t)v57;
            v61 = (uint32_t)v33;
            v62 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v28)) + 112), 4, 5, 6, 3);
            v63 = v_fmuladd32x4(v62, v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v51, v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmuladd32x4(v38, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v46)));
            v64 = v_shuffle32x4(v63, v45, 0, 1, 2, 4);
            v65 = v_fround_rtz32x4(v_fmul32x4(v64, v42));
            v66 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v65));
            v24 = v_shuffle32x4(v_shuffle32x4(v63, v_fmuladd32x4(v_fneg32x4(v65), u128(0x4200000042000000, 0x4200000042000000), v64), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v46), 0, 1, 2, 7);
            v25 = v_fmuladd32x4(v62, v_shuffle32x4(v55, v55, 2, 2, 6, 6), v_fmuladd32x4(v51, v_shuffle32x4(v55, v55, 1, 1, 5, 5), v_fmul32x4(v38, v_shuffle32x4(v58, v58, 0, 0, 0, 0))));
            v26 = v_shuffle32x4(v_fmuladd32x4(v62, v_shuffle32x4(v56, v56, 2, 2, 6, 6), v_fmuladd32x4(v51, v_shuffle32x4(v56, v56, 1, 1, 5, 5), v_fmul32x4(v38, v_shuffle32x4(v59, v59, 0, 0, 0, 0)))), 0, 0, 1, 2, 7);
            v27 = v_shuffle32x4(v_fmuladd32x4(v62, v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_fmuladd32x4(v51, v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v38))), 0, 0, 1, 2, 7);
        }
    }
    v67 = *(uint32_u *)&local_208[8];
    v68 = *(uint32_u *)&local_208[24];
    v69 = *(uint32_u *)&local_208[40];
    v70 = *(uint32_u *)&local_208[56];
    v71 = (struct s_143a37640_32 *)a1->f0x0_64;
    v72 = (void *)a1->f0x8_64;
    v73 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v74 = *(uint32_u *)local_208;
    v75 = *(uint32_u *)&local_208[4];
    v76 = *(uint32_u *)&local_208[16];
    v77 = v_fmuladd32x4(v27, v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_fmuladd32x4(v26, v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v25)));
    v78 = *(uint32_u *)&local_208[20];
    v79 = *(uint32_u *)&local_208[32];
    v80 = v_fmuladd32x4(v27, v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_fmuladd32x4(v26, v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), v25)));
    v81 = *(uint32_u *)&local_208[36];
    v82 = *(uint32_u *)&local_208[48];
    v83 = v_fmuladd32x4(v27, v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_fmuladd32x4(v26, v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), v25)));
    v84 = *(uint32_u *)&local_208[52];
    v85 = *(uint32_u *)&local_1c8[112];
    v86 = *(uint32_u *)&local_1c8[136];
    v87 = *(uint32_u *)&local_1c8[120];
    v88 = *(uint32_u *)&local_1c8[152];
    v89 = v_fmuladd32x4(v27, v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_fmuladd32x4(v26, v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4(v82, v82, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v73, v73, 1, 3), 0x4200000042000000, v24))));
    v90 = *(uint32_u *)&local_1c8[116];
    v91 = *(uint32_u *)&local_1c8[128];
    v92 = v_fmuladd32x4(v83, v_shuffle32x4(v87, v87, 0, 0, 0, 0), v_fmuladd32x4(v80, v_shuffle32x4(v90, v90, 0, 0, 0, 0), v_fmuladd32x4(v77, v_shuffle32x4(v85, v85, 0, 0, 0, 0), v89)));
    v93 = *(uint32_u *)&local_1c8[132];
    v94 = *(uint32_u *)&local_1c8[144];
    v95 = v_fmuladd32x4(v83, v_shuffle32x4(v86, v86, 0, 0, 0, 0), v_fmuladd32x4(v80, v_shuffle32x4(v93, v93, 0, 0, 0, 0), v_fmuladd32x4(v77, v_shuffle32x4(v91, v91, 0, 0, 0, 0), v89)));
    v96 = *(uint32_u *)&local_1c8[148];
    v97 = *(uint128_t *)(((char *)(v72)) + 64);
    v98 = v71->f0x38_32;
    v99 = v71->f0x30_32;
    v100 = *(uint128_t *)(((char *)(v72)) + 80);
    v101 = v_fmuladd32x4(v83, v_shuffle32x4(v88, v88, 0, 0, 0, 0), v_fmuladd32x4(v80, v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_fmuladd32x4(v77, v_shuffle32x4(v94, v94, 0, 0, 0, 0), v89)));
    v102 = *(uint128_t *)(((char *)(v72)) + 96);
    v103 = v71->f0x34_32;
    v104 = *(uint128_t *)(((char *)(v72)) + 48);
    v105 = v71->f0x3c_16;
    v106 = f32_max_x86(as_f32((uint32_t)v_shuffle64x2(v92, v92, 1, 2)), f32_max_x86(as_f32((uint32_t)v_shuffle64x2(v95, v95, 1, 2)), as_f32((uint32_t)v_shuffle64x2(v101, v101, 1, 2))));
    __unknown("unlifted vcvtph2ps",   v71->f0x3e_16,   &v107);
    v108 = v71->f0x2c_32;
    v109 = 1;
    v110 = (uint32_t)v107;
    v111 = v_fmuladd32x4(v100, v_shuffle32x4(v110, v110, 0, 0, 0, 0), v_fmuladd32x4(v97, v_shuffle32x4(v98, v98, 0, 0, 0, 0), v_fmuladd32x4(v104, v_shuffle32x4(v99, v99, 0, 0, 0, 0), v102)));
    __unknown("unlifted vcvtph2ps",   v105,   &v112);
    v113 = (uint32_t)v112;
    v114 = v_fmuladd32x4(v100, v_shuffle32x4(v113, v113, 0, 0, 0, 0), v_fmuladd32x4(v97, v_shuffle32x4(v103, v103, 0, 0, 0, 0), v_fmuladd32x4(v104, v_shuffle32x4(v108, v108, 0, 0, 0, 0), v102)));
    if (a2 >= v106 - f32_min_x86(as_f32((uint32_t)v_shuffle64x2(v114, v114, 1, 2)), as_f32((uint32_t)v_shuffle64x2(v111, v111, 1, 2)))) {
        return v109;
    }
    return 0;
}

int8_t sub_143a37df0(void *a1)
{
    uint128_t v1, v3;
    uint8_t v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = v_fsub32x4(*(uint128_t *)(((char *)(a1)) + 64), *(uint128_u *)(((char *)(a1)) + 48));
    if (as_f32((uint32_t)v_shuffle64x2(v1, v1, 1, 2)) > 0.5f) {
        v2 = 1;
        if (as_f32((uint32_t)v1) > 2.0f) {
            return v2;
        }
        v3 = v_shuffle32x4(v1, v1, 1, 1, 3, 3);
        if (((uint8_t)(v_fcmp_olt32x4(0x3f2e147b, v1) & v_fcmp_olt32x4(0x3f2e147b, v3)) & 1) != 0 || as_f32((uint32_t)v3) > 2.0f) {
            return v2;
        }
    }
    return 0;
}

uint64_t sub_143a37e50(void *a1)
{
    uint64_t v1;
    uint128_t v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = v_fsub32x4(*(uint128_t *)(((char *)(a1)) + 64), *(uint128_u *)(((char *)(a1)) + 48));
        v1 = (uint32_t)(v_fcmp_olt32x4(v2, 0x3f000000) & v_fcmp_olt32x4(v_shuffle32x4(v2, v2, 1, 1, 3, 3), 0x3f000000));
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int8_t sub_143a37e90(struct class_146522460 *a1, struct s_143a37e90_1 *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v4, v19;
    void *v2, *v5, *v16;
    uint64_t v3, v10, v12, v14;
    uint128_t v6, v7, v8, v9;
    float v11, v13, v15, v17;
    struct s_143a37e90_32 *v18;
    int32_t v20;
    uint32_t local_128;
    uint8_t local_124[28];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = a2->f0x8_16;
    if ((((int32_t)v1 <= (int32_t)a3) | (v1 <= (uint32_t)a3)) != 0) {
        return 0;
    }
    v2 = (void *)a2->f0x0_64;
    *(uint64_u *)&local_124[4] = a4;
    *(ptr_u *)&local_124[12] = a2;
    *(uint64_u *)&local_124[20] = a3;
    v3 = (uint32_t)a3;
    v4 = a3 + 1;
    do {
        v5 = ((char *)(v2)) + v3 * 96;
        v6 = *(uint128_t *)(((char *)(v5)) + 48);
        v7 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)(((char *)((void *)a1)) + 2752)), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        if (!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > 0.9f))) {
            v3 = v3 + 1;
            v10 = (uint32_t)v3;
        } else {
            local_108 = v6;
            v9 = sub_143a353c0(a1, &local_108);
            v10 = v3 + 1;
            if (!(as_f32((uint32_t)v9) >= 0.0f)) {
                v11 = *(float_u *)(((char *)(v5)) + 84);
                if (!(v11 >= 0.0f) && (int32_t)v10 < (int32_t)v1) {
                    v12 = v4;
                    v13 = v11;
                    v14 = v12 * 96 + 84;
                    do {
                        v15 = v13 + *(float_u *)(((char *)(v2)) + v14);
                        v13 = v15;
                        if (!(-0.5f > v15)) goto continue_b13;
                        sub_143a33840(&local_c8, v2, (uint32_t)v3, (uint32_t)v12);
                        local_e8 = local_c8;
                        if (!(-0.3f > as_f32((uint32_t)sub_143a353c0(a1, &local_e8)))) goto continue_b13;
                        sub_143a33840(&local_d8, v2, *(uint64_u *)&local_124[20], (uint32_t)v3);
                        local_f8 = local_d8;
                        if (as_f32((uint32_t)sub_143a353c0(a1, &local_f8)) > 0.4f) {
                            return 0;
                        }
                        v16 = *(ptr_u *)&local_124[12];
                        v17 = as_f32((uint32_t)sub_143a35680(a1, v16, 1, (uint32_t)v3, (uint32_t)v12, ((uint64_t)(local_124)), ((uint64_t)(&local_128))));
                        if (-0.5f >= v17) {
                            v18 = ((struct s_143a37e90_32 *)(*(ptr_u *)&local_124[4]));
                            v18->f0x2c_32 = *(uint32_u *)local_124;
                            v19 = local_128;
                            v18->f0x30_32 = v19;
                            v18->f0x18_f32 = v17;
                            return 1;
                        }
                        v2 = *(ptr_u *)v16;
                    continue_b13:
                        v20 = (uint32_t)v12 + 1;
                        v14 = v14 + 96;
                        v12 = (uint32_t)v20;
                    } while (v20 < (int32_t)v1);
                    v3 = v10;
                    goto continue_b16;
                }
            }
            v3 = v10;
        }
    continue_b16:
        v4 = v4 + 1;
    } while ((int32_t)v10 < (int32_t)v1);
    return 0;
}

float sub_143a38130(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint32_t v9;

    v1 = v_shuffle32x4(*(uint128_u *)a1 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 0, 1, 6, 3);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v4) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1), *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v8) > -1.0f)) {
        v9 = 0x40490fdb;
    } else {
        if (__builtin_expect(!!(1.0f > as_f32((uint32_t)v8)), 1)) {
            return acosf(v8);
        }
        v9 = 0;
    }
    return as_f32(v9);
}

int8_t sub_143a381d0(struct class_146522460 *a1, struct s_143a381d0_1 *a2, struct s_143a381d0_2 *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2, v13, v14, v15;
    uint32_t v3, v5;
    struct s_143a381d0_33 *v4;
    uint128_t v6, v7, v8, v9, v10, v11, v12;
    uint32_t local_108;
    uint8_t local_100;
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (void *)a5;
    v2 = (uint64_t)a3->f0x24_32 * 96 + a2->f0x0_64;
    v3 = *(uint32_u *)(a1->f0x828_64 + 156);
    v4 = (struct s_143a381d0_33 *)sub_144e63d10(v3);
    if (v4 == NULL) {
        v5 = 0;
    } else if (v4->f0x928_64 == 0) {
        v5 = 0;
    } else {
        v5 = *(uint32_u *)(*(uint64_u *)(sub_144e63d10(v3) + 2344) + 40);
    }
    v6 = v_shuffle32x4((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0);
    v7 = v_fmuladd32x4(v6, *(uint128_t *)v1, *(uint128_u *)v2);
    v8 = v_fadd32x4(v7, *(uint128_u *)a4);
    local_78 = v7;
    local_68 = v8;
    if (__builtin_expect(!!((uint8_t)sub_143a34cf0(a1, &local_78, &local_68, 0.75f, 0x3f333333, 1) != 0), 0)) {
        return 0;
    }
    sub_143a38730(a1, &local_88, ((void *)(a2->f0x0_64)), a2->f0x8_16, a3->f0x30_32);
    v9 = v_fmuladd32x4(u128(0x4040000040400000, 0x4040000040400000), local_88, v8);
    local_a8 = v8;
    local_98 = v9;
    if ((uint8_t)sub_143a34cf0(a1, &local_a8, &local_98, 0.75f, 0x3f333333, 1) != 0) {
        return 0;
    }
    if ((a3->f0x34_8 & 2) != 0) {
        v10 = *(uint128_t *)(((char *)((void *)a1)) + 2784);
        v11 = v_fmuladd32x4(v6, *(uint128_u *)v1, v_shuffle32x4(v_shuffle32x4(v10, (uint128_t)*(uint32_u *)(v2 + 8), 0, 1, 4, 3), v10, 0, 1, 2, 4));
        v12 = v_fmuladd32x4(u128(0x40a0000040a00000, 0x40a0000040a00000), *(uint128_u *)a4, v11);
        local_100 = 1;
        local_108 = 0x3f333333;
        v13 = (uint64_t)local_c8;
        v14 = (uint64_t)local_b8;
    } else {
        if ((uint8_t)sub_143a388e0(a1) == 0) {
            if ((uint8_t)sub_143a38970(a1) == 0) {
                v15 = 0;
                return (uint8_t)v15 ^ 1;
            }
        }
        v11 = v_fmuladd32x4(*(uint128_t *)v1, v6, *(uint128_u *)v2);
        sub_144f7ac60(&local_d8);
        v12 = v_fadd32x4(v11, local_d8);
        local_100 = 0;
        local_108 = 0x3f800000;
        v13 = (uint64_t)local_f8;
        v14 = (uint64_t)local_e8;
    }
    *(uint128_t *)v13 = v11;
    *(uint128_t *)v14 = v12;
    v15 = sub_143a34cf0(a1, ((void *)(v13)), ((void *)(v14)), 0.75f, local_108, local_100);
    return (uint8_t)v15 ^ 1;
}

void sub_143a383f0(void *a1, uint16_t a2, struct s_143a383f0_2 *a3)
{
    int32_t v1, v4, v7, v9;
    float v2, v6, v13, v15, v18, v19, v20;
    void *v3, *v11, *v14;
    uint8_t v5, v12;
    uint64_t v8, v10;
    uint128_t v16, v17;

    v1 = a3->f0x30_32;
    v2 = *(float_u *)(((char *)(a1)) + (uint64_t)a3->f0x24_32 * 96 + 8);
    v3 = ((char *)(a1)) + (uint64_t)v1 * 96;
    a3->f0x28_32 = v1;
    v4 = v1 + 1;
    v5 = 1;
    v6 = -3.4028235e38f;
    v7 = v1;
    v8 = 0;
    v9 = 0;
    do {
        if ((int32_t)v4 >= a2) break;
        v10 = v4;
        v11 = ((char *)(a1)) + v10 * 96;
        v12 = v5 & !(*(float_u *)(((char *)(v11)) + 84) > 1.0f);
        v5 = v12;
        if (v12 == 1) {
            a3->f0x28_32 = v4;
            v7 = v10;
        }
        v13 = *(float_u *)(((char *)(v11)) + 8);
        v14 = ((char *)(v11)) + ((uint32_t)!(v13 > *(float_u *)(((char *)(v11)) + 24)) << 4);
        v15 = *(float_u *)(((char *)(v14)) + 8);
        if (v15 > v6) {
            v6 = v15;
            v8 = *(uint64_u *)v14;
            v9 = *(uint32_u *)(((char *)(v14)) + 12);
        }
        if (v6 > v2) break;
        v4 = v4 + 1;
    } while (!(-2.0f > v13 - *(float_u *)(((char *)(v3)) + 24)));
    v16 = v_fsub32x4(*(uint128_t *)(((char *)(a1)) + (uint64_t)v7 * 96 + 16), *(uint128_u *)v3);
    v17 = v_fmul32x4(v16, v16);
    v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
    v19 = as_f32(rsqrtss(as_u32(v18)));
    v20 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v18) & as_u32(f32_fma(f32_fma(v19 * v19 * v18, -0.5f, 0.5f), v19, v19) * v18));
    if ((a3->f0x34_8 & 4) != 0) {
        v20 = f32_min_x86(2.0f, v20);
    }
    a3->f0x1c_f32 = v20;
    a3->f0x0_64 = v8;
    a3->f0x8_f32 = v6;
    a3->f0xc_32 = v9;
    return;
}

int8_t sub_143a38550(struct class_146522460 *a1, void *a2, uint16_t a3, struct s_143a38550_3 *a4)
{
    uint32_t v1, v12, v16;
    uint128_t v2, v5, v7, v8, v9, v18, v19;
    float v3, v6, v10, v11, v20, v21, v22;
    void *v4, *v15, *v17;
    uint32_t v13, v14;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a4->f0x24_32;
    v2 = *(uint128_t *)a4;
    v3 = a4->f0x8_f32;
    v4 = ((char *)(a2)) + (uint64_t)v1 * 96;
    v5 = *(uint128_t *)v4;
    v6 = *(float_u *)(((char *)(v4)) + 8);
    local_88 = v2;
    local_78 = v5;
    v7 = sub_143a35560(a1, &local_78, &local_88);
    if (__builtin_expect(!!(v6 >= v3 + -0.1f), 1)) {
        return 1;
    }
    if (as_f32((uint32_t)v7) >= 0.5f) {
        return 0;
    }
    if ((a4->f0x34_8 & 6) != 0) {
        return 0;
    }
    v8 = v_fsub32x4(v2, v5);
    v9 = v_fmul32x4(v8, v8);
    v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    v11 = as_f32(rsqrtss(as_u32(v10)));
    if (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v10) & as_u32(f32_fma(f32_fma(-0.5f, v11 * v11 * v10, 0.5f), v11, v11) * v10)) > 2.0f) {
        return 1;
    }
    v12 = v1 + 2;
    for (;;) {
        v13 = v12 - 1;
        v14 = a3;
        if (v13 >= v14) {
            return 1;
        }
        v15 = ((char *)(a2)) + (uint64_t)(uint32_t)v13 * 96;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, *(uint128_u *)v15)) & 7) == 0) break;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, *(uint128_u *)(((char *)(v15)) + 16))) & 7) != 0) {
            v12 = v12 + 1;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v12 == 0 || (*(uint8_t *)(((char *)(v15)) + 88) & 1) == 0), 0)) {
        return 1;
    }
    v16 = v12;
    do {
        if ((int32_t)v16 >= v14) {
            return 1;
        }
        v17 = ((char *)(a2)) + (uint64_t)v16 * 96;
        v16 = v16 + 1;
    } while (!(v3 > *(float_u *)(((char *)(v17)) + 8)));
    v18 = v_fsub32x4(*(uint128_t *)v17, v5);
    v19 = v_fmul32x4(v18, v18);
    v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
    v21 = as_f32(rsqrtss(as_u32(v20)));
    v22 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v20), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v21 * v21 * v20, -0.5f, 0.5f), v21, v21) * v20), 0, 32)));
    if (2.0f > v22) {
        a4->f0x14_f32 = f32_max_x86(a4->f0x14_f32, v22);
    }
    return 1;
}

void sub_143a38730(struct class_146522460 *a1, void *a2, void *a3, uint16_t a4, uint32_t a5)
{
    uint32_t v1, v3;
    uint128_t v2, v4, v8, v9, v12, v13, v14, v15;
    void *v5;
    float v6, v10;
    int32_t v7, v11;
    uint128_t local_e8;
    uint8_t local_d8[32];

    v1 = a5;
    if ((int32_t)v1 < 0) {
        sub_143a31100(a1, local_d8);
        v2 = *(uint128_t *)&local_d8[16];
    } else {
        v3 = a4;
        if (v3 <= v1) {
            v4 = 0;
        } else {
            v5 = ((char *)(a3)) + (uint64_t)v1 * 96;
            v6 = 0.0f;
            v4 = 0;
            v7 = v1;
            do {
                sub_144f7ac60(&local_e8);
                v8 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(((char *)(v5)) + 48), local_e8), 0, 0, 1, 2, 7);
                v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > 0.8f) {
                    v10 = v6 + *(float_u *)(((char *)(v5)) + 80);
                    v4 = v_fadd32x4(v_fsub32x4(*(uint128_t *)(((char *)(v5)) + 16), *(uint128_u *)v5), v4);
                    if (v10 > 3.0f) break;
                    v6 = v10;
                }
                v11 = v7 + 1;
                v5 = ((char *)(v5)) + 96;
                v7 = v11;
            } while (v7 < (int32_t)v3);
        }
        v12 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v14) > 0.0f)) {
            sub_143a31100(a1, local_d8);
            v2 = *(uint128_t *)&local_d8[16];
        } else {
            v15 = rsqrtps(v14);
            v2 = v_fcmp_olt32x4(0, v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v4);
        }
    }
    *(uint128_t *)a2 = v2;
    return;
}

int8_t sub_143a388e0(struct class_146522460 *a1)
{
    uint32_t v1;
    uint128_t v2, v3;
    uint64_t v4;
    uint128_t local_18;

    v1 = *(uint32_u *)&g_14abbef40;
    if (v1 - a1->f0xb08_32 > 399) {
        a1->f0xb08_32 = v1;
        v2 = *(uint128_t *)(a1->f0x828_64 + 112);
        v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_18 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
        v4 = sub_140a28be0(&local_18, 101);
        a1->f0xb0c_8 = (a1->f0xb0c_8 & 0xdf) | ((uint8_t)v4 << 5);
    } else {
        v4 = ((uint64_t)v1 & 0xffffffffffffff00) | ((a1->f0xb0c_8 & 0x20) >> 5);
    }
    return v4;
}

int8_t sub_143a38970(struct class_146522460 *a1)
{
    uint32_t v1;
    uint128_t v2, v3;
    uint64_t v4;
    uint128_t local_18;

    v1 = *(uint32_u *)&g_14abbef40;
    if (v1 - a1->f0xb04_32 > 499) {
        a1->f0xb04_32 = v1;
        v2 = *(uint128_t *)(a1->f0x828_64 + 112);
        v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_18 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
        v4 = sub_140a28be0(&local_18, 41);
        a1->f0xb0c_8 = (a1->f0xb0c_8 & 0xef) | ((uint8_t)v4 << 4);
    } else {
        v4 = ((uint64_t)v1 & 0xffffffffffffff00) | ((a1->f0xb0c_8 & 0x10) >> 4);
    }
    return v4;
}

void class_146522460::ctor_2()
{
    this->vt = ((struct class_146522460_vtbl *)((void *)&g_146522460));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2448)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2112)));
    ((struct class_146522400 *)((struct class_146522400 *)this))->ctor(); return;
}
