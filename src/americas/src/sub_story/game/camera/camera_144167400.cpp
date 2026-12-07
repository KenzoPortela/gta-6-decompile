#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144167400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051ee0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/weapons/weapons_14006f6c0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_14014c9a0.h"
#include "americas/src/sub_story/game/task/ai_14014ca00.h"
#include "americas/src/sub_story/game/renderer/renderer_140187c20.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ac0.h"
#include "americas/src/sub_story/game/audio/audio_1401a1b00.h"
#include "americas/src/sub_story/game/camera/camera_1401a1f00.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/peds/peds_14031ec80.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403568b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e80.h"
#include "americas/src/sub_story/game/camera/camera_14042acc0.h"
#include "americas/src/sub_story/game/stats/stats_14044f270.h"
#include "americas/src/sub_story/game/stats/stats_14044f2b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14050f7f0.h"
#include "americas/src/sub_story/game/system/system_140512ae0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/scene/scene_140737800.h"
#include "americas/src/sub_story/game/script/script_14074ccf0.h"
#include "americas/src/sub_story/game/system/system_140763780.h"
#include "americas/src/sub_story/game/camera/camera_1407c32b0.h"
#include "americas/src/sub_story/game/peds/peds_1407c7bb0.h"
#include "americas/src/sub_story/game/camera/camera_140808f30.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/camera/camera_140b2cb00.h"
#include "americas/src/sub_story/game/camera/camera_140b793c0.h"
#include "americas/src/sub_story/game/control/control_140c19170.h"
#include "americas/src/sub_story/game/camera/camera_140ddd0c0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4dbe0.h"
#include "americas/src/sub_story/game/camera/camera_140e77500.h"
#include "americas/src/sub_story/game/frontend/frontend_141063fe0.h"
#include "americas/src/sub_story/game/control/control_141826590.h"
#include "americas/src/sub_story/game/frontend/frontend_1418edfa0.h"
#include "americas/src/sub_story/game/network/network_1419e4b80.h"
#include "americas/src/sub_story/game/camera/camera_141aaff20.h"
#include "americas/src/sub_story/game/text/text_141b11e00.h"
#include "americas/src/sub_story/game/text/text_141b12140.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/camera/camera_141b9a270.h"
#include "americas/src/sub_story/game/camera/camera_1420b52d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1420b5470.h"
#include "americas/src/sub_story/game/vfx/vfx_1420b54b0.h"
#include "americas/src/sub_story/game/camera/camera_144164f20.h"
#include "americas/src/sub_story/game/camera/camera_144166ca0.h"
#include "americas/src/sub_story/game/audio/audio_14420f200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/camera/camera_144e74830.h"
#include "americas/src/sub_story/game/camera/camera_144e74860.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/camera/camera_144ed39d0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/physics/physics_144fbd2b0.h"
#include "americas/src/sub_story/game/camera/camera_144fca290.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450021f0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae700.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_1452d2920.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd690.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_145406d30.h"
#include "americas/src/sub_story/game/streaming/streaming_1454167c0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d93e0.h"
#include "americas/src/sub_story/game/network/network_14571d090.h"

int8_t class_1465adf70__vf41(void)
{
    return sub_144167a20();
}

int8_t class_1465adf70__vf42(void)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_144e74830()));
    return sub_144e6be10(((void *)(v1)));
}

int8_t class_1465adf70__vf43(void)
{
    uint64_t v1;
    uint8_t v2, v3;

    v1 = ((uint64_t)(sub_144e74830()));
    v2 = *(uint8_t *)(v1 + 793);
    if (((((v2 & 0x42) != 0) | *(uint8_t *)(v1 + 792)) & 1) == 0) {
        v3 = 0;
    } else {
        v3 = (v2 & 8) == 0;
    }
    return v3;
}

int8_t class_1465adf70__vf44(void)
{
    uint64_t v1;
    uint8_t v2, v3;

    v1 = ((uint64_t)(sub_144e74830()));
    v2 = *(uint8_t *)(v1 + 793);
    if (__builtin_expect(!!((*(uint8_t *)(v1 + 792) & 2) != 0 || (((v2 & 0x20) == 0) & (v2 ^ 1)) == 0), 1)) {
        v3 = (v2 & 4) == 0;
    } else {
        v3 = 0;
    }
    return v3;
}

int32_t class_1465adf70__vf45(void)
{
    struct s_1441674a0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1441674a0_32 *)sub_144e74830();
    v2 = v1->f0x319_8;
    if ((((v2 & 8) == 0) & (((v2 & 0x42) != 0) | v1->f0x318_8)) != 1) {
        return 0;
    }
    return sub_14044f2b0(((struct class_1465ae260 *)(v1)));
}

int32_t sub_1441674e0(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)(((char *)(sub_144e74830())) + 764);
    return v1;
}

struct s_141826590_38 *class_1465adf70::vf48(uint8_t a2)
{
    struct s_144167500_16 *v1;

    v1 = (struct s_144167500_16 *)sub_144e74830();
    v1->f0x318_8 = (a2 << 6) | (v1->f0x318_8 & 0x9f) | 0x20;
    return v1;
}

struct s_144167530_16 *class_1465adf70__vf49(void)
{
    struct s_144167530_16 *v1;

    v1 = (struct s_144167530_16 *)sub_144e74830();
    v1->f0x319_8 = v1->f0x319_8 | 0x10;
    return v1;
}

int32_t class_1465adf70::vf50(uint32_t a2)
{
    return sub_1441679b0(((struct s_1441679b0_0 *)(sub_144e74830())), a2);
}

void class_1465adf70::vf52(uint32_t a2)
{
    sub_141b9a270(((struct class_1465adee0 *)(sub_144e74830())), a2); return;
}

int8_t class_1465adf70::vf53(uint128_t a2)
{
    struct s_144167590_32 *v1;

    v1 = (struct s_144167590_32 *)sub_144e74830();
    return sub_144166cd0(v1->f0x244_32, ((void *)(v1->f0x248_64)), a2);
}

int8_t class_1465adf70__vf54(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)(((char *)(sub_144e74830())) + 580);
    return sub_140006170(v1);
}

uint64_t class_1465adf70__vf55(void)
{
    return *(uint64_u *)(((char *)(sub_144e74830())) + 568);
}

int32_t class_1465adf70::vf56(uint8_t a2)
{
    return sub_144167940(((struct class_1465ae260 *)(sub_144e74830())), a2);
}

uint64_t sub_144167630(void)
{
    return sub_1441678f0(((struct class_1465ae260 *)(sub_144e74830())));
}

int32_t class_1465adf70__vf63(void)
{
    return sub_1441678b0(((struct class_1465ae260 *)(sub_144e74830())));
}

void *class_1465adf70::vf64(void *a2)
{
    sub_144167850(sub_144e74830(), a2);
    return a2;
}

void *class_1465adf70::vf65(void *a2)
{
    sub_144167810(sub_144e74830(), a2);
    return a2;
}

int8_t class_1465adf70__vf66(void)
{
    uint8_t v1;

    v1 = (*(uint8_t *)(((char *)(sub_144e74830())) + 792) & 0x10) >> 4;
    return v1;
}

uint64_t class_1465adf70__vf69(void)
{
    return ((uint64_t)(((char *)(sub_144e74830())) + 32));
}

int8_t class_1465adf70__vf70(void)
{
    struct s_1441677f0_0 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_1441677f0_0 *)sub_144e74860(((struct class_1465ae260 *)(sub_144e74830())));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = ((uint64_t)(sub_1441677f0(v1)));
        v2 = v3 != 0;
    }
    return v2;
}

int8_t class_1465adf70__vf71(void)
{
    uint8_t v1;

    v1 = (*(uint8_t *)(((char *)(sub_144e74830())) + 794) & 2) >> 1;
    return v1;
}

int32_t class_1465adf70__vf72(uint64_t a1)
{
    struct s_144167760_32 *v1;

    v1 = (struct s_144167760_32 *)sub_144e74830();
    return (a1 & 0xffffffffffffff00) | (~v1->f0x25e_8 & ((v1->f0x258_32 & 0xfffffffd) == 0));
}

uint64_t class_1465adf70__vf73(void)
{
    return sub_145406d30(((struct class_1465add40 *)(sub_144e74830())));
}

struct s_1441677b0_16 *class_1465adf70::vf75(uint32_t a2, uint32_t a3, uint8_t a4)
{
    struct s_1441677b0_16 *v1;
    uint8_t v2;

    v1 = (struct s_1441677b0_16 *)sub_144e74830();
    v2 = v1->f0x31b_8;
    v1->f0x2f4_32 = a2;
    v1->f0x2f8_32 = a3;
    v1->f0x31b_8 = (v2 & 0xf9) | (a4 << 2) | 2;
    return v1;
}

void *sub_1441677f0(struct s_1441677f0_0 *a1)
{
    uint32_t v1;
    void *v2;

    v1 = a1->f0x4c_32;
    if (v1 < 0 || v1 >= (int32_t)a1->f0x1c_32) {
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)(a1->f0x20_64 + ((int64_t)v1 << 3));
    }
    return v2;
}

void sub_144167810(void *a1, void *a2)
{
    void *v1;

    v1 = ((char *)(a1)) + 704;
    *(uint128_t *)a2 = *(uint128_t *)((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0x3f80000000000000, *(uint128_u *)v1)) & 7) != 0 ? (uint64_t)v1 : (uint64_t)&g_14a02cf50);
    return;
}

void sub_144167850(void *a1, void *a2)
{
    void *v1;
    uint128_t v2, v3;

    v1 = ((char *)(a1)) + 688;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x4880000046a8c000, 0x4880000048800000), *(uint128_u *)v1)) & 7) != 0) {
        *(uint128_t *)a2 = *(uint128_t *)v1;
        return;
    }
    v2 = *(uint128_t *)&g_14a02cf70;
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    return;
}

int32_t sub_1441678b0(struct s_1441678b0_0 *a1)
{
    uint32_t v1;

    if ((uint8_t)sub_1441678f0(a1) == 0) {
        v1 = 0xffffffff;
    } else {
        v1 = *(uint32_u *)(((char *)(sub_1441677f0(((struct class_1465afa30 *)(*(uint64_u *)(a1->f0x278_64 + ((uint64_t)a1->f0x2f0_32 << 3))))))) + 96);
    }
    return v1;
}

uint64_t sub_1441678f0(struct s_1441678f0_0 *a1)
{
    int32_t v1;
    void *v2;

    v1 = a1->f0x2f0_32;
    if (v1 >= 0 && v1 < (int32_t)a1->f0x274_32) {
        v2 = (void *)sub_1441677f0(((struct class_1465afa30 *)(*(uint64_u *)(a1->f0x278_64 + ((int64_t)v1 << 3)))));
        if (v2 != NULL) {
            return VCALL(v2, 1)(v2, 0xaee4c59a);
        }
    }
    return 0;
}

int32_t sub_144167940(struct s_144167940_0 *a1, uint8_t a2)
{
    uint32_t v1;
    void *v2;
    uint32_t v3;
    uint32_t local_1c;

    v1 = a1->f0x2f0_32;
    if (__builtin_expect(!!(v1 < 0 || v1 >= (int32_t)a1->f0x274_32), 1)) {
        return 0;
    }
    v2 = *(ptr_u *)(a1->f0x278_64 + ((int64_t)v1 << 3));
    VCALL(v2, 2)(v2, &local_1c);
    v3 = ((uint64_t)&local_1c & 0xffffffffffffff00) | 1;
    if (local_1c != 0x534c62b) {
        if (a2 != 0) {
            if ((uint8_t)sub_144fca290(a1) != 0) {
                return v3;
            }
        }
        v3 = 0;
    }
    return v3;
}

int32_t sub_1441679b0(struct s_1441679b0_0 *a1, uint64_t a2)
{
    uint8_t v1, v3;
    uint32_t v2, v4;

    v1 = a1->f0x318_8;
    v2 = (a2 & 0xffffffffffffff00) | v1;
    if ((v1 & 0x20) != 0) {
        return 41;
    }
    v3 = a1->f0x319_8;
    if ((v3 & 0xa) != 0) {
        return 41;
    }
    if ((uint8_t)sub_14050f8e0(v2) != 0) {
        return 41;
    }
    if ((a1->f0x31b_8 & 1) != 0) {
        v4 = 438;
    } else if ((v3 & 0x40) != 0) {
        v4 = 439;
    } else if ((uint8_t)sub_144167940(((struct class_1465ae260 *)(a1)), 1) != 0) {
        v4 = 215;
    } else {
        v4 = a1->f0x314_32;
    }
    return v4;
}

int8_t sub_144167a20(void)
{
    struct s_144167a20_32 *v1;

    v1 = ((struct s_1400016d0_32 *)(*(ptr_u *)&g_14a9b3e18));
    if (sub_1407c33d0(((struct s_140040480_0 *)(v1)), 0xd03133cb) == 0) {
        return sub_14014c9a0(v1->f0xe94_32, ((void *)(v1->f0xe98_64)), 0xd03133cb);
    }
    return 1;
}

struct class_1465ae1d0 *class_1465ae1d0::deleting_dtor(uint32_t a2)
{
    sub_144168330(this);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 0);
    }
    return this;
}

int8_t class_1465ae1d0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0xfe7349f3) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x3c6946aa) | (a2 == 0x6bfb7fb2);
    }
    return v1;
}

void *class_1465ae1d0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xfe7349f3;
    return a2;
}

int8_t class_1465ae1d0::vf6()
{
    uint8_t v1, v2;

    this->f0x3f7_8 = this->f0x3f7_8 & 0xfb;
    v1 = this->f0x3f6_8;
    v2 = (v1 & 0x5f) | (((v1 & 0x60) != 0) << 7);
    this->f0x3f6_8 = v2;
    return v2;
}

int8_t class_1465ae1d0::vf11()
{
    uint64_t rbp;
    uint8_t v1, v2, v6, v7, v8, v12, v13, v17, v19, v21, v23, v25, v27, v29, v30, v31, v33, v34, v36,
        v39, v40, v42, v43, v46;
    struct s_144167af0_32 *v3;
    bool v4, v10, v15;
    uint32_t v5, v32;
    void *v9, *v11, *v16, *v18, *v20, *v22, *v24, *v26, *v28, *v37, *v38;
    int8_t v14;
    uint64_t v35, v41;
    struct s_144167af0_34 *v44, *v45;
    uint32_t local_3c;

    if (*(uint8_t *)&g_1499fd464 == 0) {
        this->f0x3f7_8 = (this->f0x3f7_8 & 0x3f) | (this->f0x3f8_8 << 6);
        this->f0x3d0_32 = this->f0x3d4_32;
        sub_141b11e00(this);
        sub_140c19170(this);
        v1 = this->f0x3f8_8;
        v2 = (v1 & 0xdf) | ((v1 >> 1) & 0x20);
        this->f0x3f8_8 = v2;
        v3 = (struct s_144167af0_32 *)this->f0x230_64;
        v4 = v3 == NULL;
        if (v4) {
            v5 = (rbp & 0xffffffffffffff00) | (v2 & 0xbf);
            v6 = 0;
        } else {
            v7 = v3->f0x29c_8 & 1;
            v5 = (rbp & 0xffffffffffffff00) | (uint8_t)((v2 & 0xbf) | (v7 << 6));
            if (__builtin_expect(!!(v7 == 0), 0)) {
                v6 = 0;
            } else {
                v6 = ((uint64_t)v3 != this->f0x2b0_64) << 4;
            }
        }
        v8 = ((uint8_t)v5 & 0xef) | v6;
        this->f0x3f8_8 = v8;
        v9 = (void *)this->f0x298_64;
        v10 = ((uint8_t)v5 & 0x40) != 0;
        if (v10) {
            v11 = *(ptr_u *)v9;
            sub_140019da0(*(uint32_u *)v11, &local_3c);
            v12 = (local_3c == 0x6279e2b7) << 7;
        } else {
            v12 = 0;
        }
        v13 = (v8 & 0x7f) | v12;
        this->f0x3f8_8 = v13;
        v14 = this->f0x3f9_8;
        v15 = v14 < 0;
        if (v15) {
            v16 = *(ptr_u *)v9;
            sub_140019da0(*(uint32_u *)v16, &local_3c);
            v17 = local_3c == 0x6279e2b7;
        } else {
            v17 = 0;
        }
        this->f0x3f9_8 = (v14 & 0xfe) | v17;
        if (v10) {
            v18 = *(ptr_u *)v9;
            sub_140019da0(*(uint32_u *)v18, &local_3c);
            v19 = local_3c == 0xbaee1cd8;
        } else {
            v19 = 0;
        }
        this->f0x3f0_8 = v19;
        if (v15) {
            v20 = *(ptr_u *)v9;
            sub_140019da0(*(uint32_u *)v20, &local_3c);
            v21 = local_3c == 0xbaee1cd8;
        } else {
            v21 = 0;
        }
        this->f0x3f3_8 = v21;
        if (v10) {
            v22 = *(ptr_u *)v9;
            sub_140019da0(*(uint32_u *)v22, &local_3c);
            v23 = local_3c == 0x8edaeadb;
        } else {
            v23 = 0;
        }
        this->f0x3f1_8 = v23;
        if (v15) {
            v24 = *(ptr_u *)v9;
            sub_140019da0(*(uint32_u *)v24, &local_3c);
            v25 = local_3c == 0x8edaeadb;
        } else {
            v25 = 0;
        }
        this->f0x3f4_8 = v25;
        if (v10) {
            v26 = *(ptr_u *)v9;
            sub_140019da0(*(uint32_u *)v26, &local_3c);
            v27 = local_3c == 0xce4830cb;
        } else {
            v27 = 0;
        }
        this->f0x3f2_8 = v27;
        if (v15) {
            v28 = *(ptr_u *)v9;
            sub_140019da0(*(uint32_u *)v28, &local_3c);
            v29 = local_3c == 0xce4830cb;
        } else {
            v29 = 0;
        }
        this->f0x3f5_8 = v29;
        if (__builtin_expect(!!(v4), 0)) {
            v30 = v13 & 0xfe;
            this->f0x3d4_32 = 0;
            v31 = v30 & 0xfd;
        } else {
            VCALL(v3, 2)(v3, &local_3c);
            v32 = local_3c;
            v33 = (this->f0x3f8_8 & 0xfe) | (v32 == 0xcc1f659d);
            this->f0x3f8_8 = v33;
            if (!(v32 != 0xcc1f659d)) {
                v35 = *(uint32_u *)(*(uint64_u *)(this->f0x230_64 + 720) + 64) == 3;
                this->f0x3d4_32 = *(uint32_u *)(((char *)((void *)this)) + (v35 << 2) + 968);
                v31 = (v33 & 0xfd) | (uint8_t)(v35 << 1);
            } else {
                v34 = v33;
                this->f0x3d4_32 = 0;
                v31 = v34 & 0xfd;
            }
        }
        v36 = this->f0x3f7_8;
        this->f0x3f8_8 = (v31 & 0xf7) | ((v36 >> 4) & (~v31 << 2) & 8);
        v37 = (void *)((void * (*)(FD_ANYARGS))sub_144167e80)(this, __noarg);
        v38 = (void *)sub_144167ec0(this);
        if (v37 == NULL) {
            v39 = 0;
        } else {
            v39 = ((uint8_t (*)(FD_ANYARGS))VCALL(v37, 37))(v37);
        }
        v40 = v31 >> 1;
        if (v38 == NULL) {
            v41 = 0;
        } else {
            v41 = VCALL(v38, 37)(v38);
        }
        v42 = v40 & 1;
        v43 = v36 >> 7;
        if (__builtin_expect(!!(v37 != v38), 0)) {
            if ((v39 | (uint8_t)v41) != 0) {
                v44 = (struct s_144167af0_34 *)this->f0x270_64;
                sub_144167f00(v44->f0x70_32, v44->f0x74_32);
                goto L_b46;
            }
        }
        if (v42 != v43) {
            v45 = (struct s_144167af0_34 *)this->f0x270_64;
            sub_144167f00(v45->f0x70_32, v45->f0x74_32);
        }
    L_b46:
        sub_144167f30(this);
        sub_1407c32b0(this);
        sub_1420b52d0(this);
        sub_144168040(this);
        v46 = ((this->f0x3f8_8 & 0x40) >> 6) & this->f0x3f6_8;
    } else {
        v46 = 0;
    }
    return v46;
}

void *sub_144167e80(struct class_1465ae1d0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x2b0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0xd7082681)   != 0) {
            return (void *)a1->f0x2b0_64;
        }
    }
    return NULL;
}

void *sub_144167ec0(struct class_1465ae1d0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x230_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0xd7082681)   != 0) {
            return (void *)a1->f0x230_64;
        }
    }
    return NULL;
}

void sub_144167f00(uint32_t a1, uint32_t a2)
{
    sub_140b2cb00(a1, 17, a2, 1.0f, 0);
    return;
}

void sub_144167f30(struct class_1465ae1d0 *a1)
{
    uint8_t v1, v2, v4, v5, v6, v7, v9;
    uint64_t v3, v8;
    uint8_t local_48[64];

    sub_145224aa0(((struct s_1400ff690_0 *)(local_48)), ((struct s_1400016d0_33 *)(*(uint64_u *)&g_14ab56e38)));
    v1 = a1->f0x3f6_8;
    if ((v1 & 0x60) == 0) {
        if ((int8_t)v1 <= -1) {
            a1->f0x3f6_8 = (v1 & 0x9b) | ((a1->f0x3f7_8 << 1) & 4);
        }
        sub_1420b5470(((struct s_1404e9720_34 *)(local_48)));
        v2 = a1->f0x3f7_8;
        if ((v2 & 8) != 0) {
            sub_1420b54b0(a1);
            if ((a1->f0x3f6_8 & 4) != 0) {
                v3 = sub_144168210(((struct s_1401a1b00_34 *)(a1->f0x270_64)));
                v4 = a1->f0x3f7_8;
                v5 = (v4 & 0xfb) | (uint8_t)((uint8_t)v3 == 0 ? (uint32_t)(v4 & 4) : 4);
                a1->f0x3f7_8 = v5;
                v6 = v5;
            } else {
                v6 = a1->f0x3f7_8;
            }
            if ((v6 & 0x14) != 0) {
                a1->f0x3f6_8 = a1->f0x3f6_8 ^ 4;
            }
        } else {
            a1->f0x3f6_8 = a1->f0x3f6_8 & 0xfb;
            a1->f0x3f7_8 = v2 & 0xe7;
        }
    } else {
        v7 = a1->f0x3f7_8;
        if ((int8_t)v1 < 0) {
            v8 = ((uint64_t)local_48 & 0xffffffffffffff00) | v7;
        } else {
            v9 = (v7 & 0xfd) | ((v1 >> 1) & 2);
            a1->f0x3f7_8 = v9;
            v8 = ((uint64_t)local_48 & 0xffffffffffffff00) | v9;
        }
        a1->f0x3f6_8 = (v1 & 0xfb) | ((uint8_t)(v8 << 2) & 4);
        if (((uint8_t)v8 & 1) != 0) {
            sub_1420b5470(((struct s_1404e9720_34 *)(local_48)));
        }
    }
    return;
}

void sub_144168040(struct class_1465ae1d0 *a1)
{
    uint64_t r9;
    int32_t v1, v2, v9;
    uint64_t v3;
    struct class_1466c83d0 *v4, *v6;
    uint8_t v5, v7, v8, v10;

    v1 = a1->f0x258_32;
    a1->f0x3e8_32 = v1;
    if ((v1 & 0xfffffffd) == 0) {
        v2 = v1;
    } else {
        a1->f0x258_32 = 3;
        v2 = 3;
    }
    v3 = a1->f0x230_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        a1->f0x258_32 = 1;
        if (v1 - 3 < 2 || a1->f0x2b0_64 == v3) {
            v2 = 1;
            goto L_b5;
        }
        v4 = (struct class_1466c83d0 *)a1->f0x250_64;
        if (v4 == NULL) {
            v2 = 1;
            goto L_b5;
        }
        v4->vt->vf0(v4, 1);
        a1->f0x250_64 = 0;
        v2 = a1->f0x258_32;
        r9 = __clobbered_r9;
    }
    if (__builtin_expect(!!(a1->f0x25e_8 == 0 && (v2 & 0xfffffffd) == 0), 0)) {
        v5 = 8;
        goto L_b7;
    }
L_b5:
    v6 = (struct class_1466c83d0 *)a1->f0x250_64;
    if (v6 != NULL) {
        v5 = (v6->f0x1c8_8 << 2) & 8;
    } else {
        v5 = 0;
    }
L_b7:
    v7 = a1->f0x3f9_8;
    v8 = v7 & 0xf7;
    a1->f0x3f9_8 = v8 | v5;
    if (__builtin_expect(!!((((v7 & 0x10) == 0) | (v5 != 0)) != 0), 1)) {
        return;
    }
    v9 = a1->f0x3e8_32;
    if (v9 == v2) {
        return;
    }
    if (v9 != 3 || a1->f0x230_64 == 0) {
        if ((v9 & 0xfffffffd) == 0) {
            return;
        }
        v10 = (v7 & 0x20) != 0 ? 0 : (uint32_t)(uint8_t)((a1->f0x3e4_32 != 0) << 3);
    } else {
        v10 = (a1->f0x3e0_32 != 0) << 3;
    }
    a1->f0x3f9_8 = v10 | v8;
    return;
}

void sub_1441681a0(void)
{
    struct s_1441681a0_32 *v1;
    struct s_1441681a0_33 *v2;
    struct s_144fbd2b0_0 *v3;

    v1 = ((struct s_1400016d0_32 *)(*(ptr_u *)&g_14a9b3e18));
    v2 = (struct s_1441681a0_33 *)sub_1407c33d0(((struct s_140040480_0 *)(v1)), 0xd03133cb);
    if (v2 == NULL) {
        if ((uint8_t)sub_14014c9a0(v1->f0xe94_32, ((void *)(v1->f0xe98_64)), 0xd03133cb) != 0) {
            return;
        }
    } else {
        v3 = (struct s_144fbd2b0_0 *)v2->f0x1f0_64;
        if (v3 != NULL) {
            ((void * (*)(FD_ANYARGS))sub_144fbd2b0)(v3, 203);
            return;
        }
    }
    return;
}

int32_t sub_144168210(struct s_144168210_0 *a1)
{
    struct s_144168210_32 *v1;
    uint16_t v2;
    void *v3, *v7;
    uint32_t v4;
    uint64_t v5, v6, v8;
    uint64_t local_50;

    v1 = (struct s_144168210_32 *)sub_140512ae0();
    if (v1 == NULL) {
        return 0;
    }
    v2 = a1->f0x80_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)a1->f0x78_64;
    v4 = *(uint32_u *)&g_14a9b3f50;
    v5 = ((uint64_t)v2 << 2) - 4;
    v6 = 0;
    for (;;) {
        v7 = ((char *)((void *)v1)) + ((int64_t)*(int32_u *)(((char *)(v3)) + v6) << 2);
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_50, *(uint16_u *)(((char *)(v7)) + 0x2a50), *(uint8_t *)(((char *)(v7)) + 0x2a52));
        v8 = sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_50))))), 0, 0.5f, v4);
        if ((uint8_t)v8 != 0) {
            return v8;
        }
        if (v5 != v6) {
            v6 = v6 + 4;
        } else {
            break;
        }
    }
    return v8;
}

int8_t sub_1441682e0(struct s_1441682e0_0 *a1)
{
    uint64_t v1, v3;
    uint32_t v2;

    v1 = VCALL(a1, 16)(a1);
    if ((uint8_t)v1 == 0) {
        return 0;
    }
    if (a1->f0x18_64 == 0) {
        return 1;
    }
    if (a1->f0x30_8 == 1) {
        v2 = (uint32_t)sub_14014ca00(a1);
        ((void (*)(FD_ANYARGS))sub_1419e4b80)(1,   &v3);
        return v2 - (uint32_t)v3 <= a1->f0x24_32;
    }
    return 0;
}

void sub_144168330(struct class_1465ae1d0 *a1)
{
    uint32_t v1, v10;
    void *v2, *v6, *v7, *v9, *v13, *v14;
    uint64_t v3, v4, v8, v11, v12, v15, v18;
    struct s_144168610_0 *v5;
    struct s_1450cb0e0_0 *v16;
    struct s_1450cb0e0_0 *v17;

    sub_1456d93e0(0, 0, -1.0f, 0, 0);
    v1 = a1->f0x27c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x280_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = ((struct s_144168610_0 *)(*(ptr_u *)(((char *)(v2)) + v4)));
            if (v5 != NULL) {
                sub_144168610(v5);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 56);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v6 = (void *)a1->f0x2a8_64;
    if (v6 != NULL) {
        VCALL(v6, 0)(v6, 1);
        a1->f0x2a8_64 = 0;
    }
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)a1)) + 704)), 2);
    v7 = ((char *)((void *)a1)) + 720;
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(v7)), 2);
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)a1)) + 736)), 2);
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)a1)) + 752)), 2);
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)a1)) + 768)), 2);
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)a1)) + 784)), 2);
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)a1)) + 800)), 2);
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)a1)) + 816)), 2);
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)a1)) + 832)), 2);
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)a1)) + 848)), 2);
    a1->f0x38c_32 = 0;
    v8 = a1->f0x390_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x388_32 = 0;
    a1->f0x390_64 = 0;
    v9 = (void *)a1->f0x380_64;
    v10 = a1->f0x37c_32;
    if (v10 != 0) {
        v11 = (uint64_t)v10 << 4;
        v12 = 0;
        do {
            v13 = ((char *)(v9)) + v12;
            *(uint32_u *)(((char *)(v13)) + 4) = 0;
            v14 = ((char *)(v13)) + 8;
            v15 = *(uint64_u *)v14;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            *(uint32_u *)v13 = 0;
            *(uint64_u *)v14 = 0;
            v12 = v12 + 16;
        } while (v11 != v12);
        v9 = (void *)a1->f0x380_64;
    }
    a1->f0x37c_32 = 0;
    if (v9 != NULL) {
        sub_144d9c130(((uint64_t)(v9)));
    }
    a1->f0x378_32 = 0;
    a1->f0x380_64 = 0;
    a1->f0x360_64 = 4;
    v16 = (struct s_1450cb0e0_0 *)a1->f0x2b8_64;
    if (v16 != NULL) {
        sub_1450cb0e0(v16, ((char *)((void *)a1)) + 696);
    }
    a1->f0x2b8_64 = 0;
    v17 = (struct s_1450cb0e0_0 *)a1->f0x2b0_64;
    if (v17 != NULL) {
        sub_1450cb0e0(v17, ((char *)((void *)a1)) + 688);
    }
    a1->f0x2b0_64 = 0;
    a1->f0x27c_32 = 0;
    v18 = a1->f0x280_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    a1->f0x278_32 = 0;
    a1->f0x280_64 = 0;
    ((struct class_1465adee0 *)((struct class_1465adee0 *)a1))->dtor(__noarg); return;
}

void sub_144168610(struct s_144168610_0 *a1)
{
    uint32_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v7;
    struct s_1441686c0_0 *v5;

    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = ((struct s_141064960_0 *)(*(ptr_u *)(((char *)(v2)) + v4)));
            if (v5 != NULL) {
                sub_1441686c0(v5);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 64);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v6 = (void *)a1->f0x18_64;
    if (v6 != NULL) {
        VCALL(v6, 0)(v6, 1);
    }
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)a1)) + 32)), 2);
    a1->f0xc_32 = 0;
    v7 = a1->f0x10_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    return;
}

void sub_1441686c0(struct s_1441686c0_0 *a1)
{
    uint32_t v1, v6;
    void *v2, *v5, *v7;
    uint64_t v3, v4, v8, v9, v10, v11, v12;

    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v6 = a1->f0x1c_32;
    if (v6 != 0) {
        v7 = (void *)a1->f0x20_64;
        v8 = (uint64_t)v6 << 3;
        v9 = 0;
        do {
            v10 = *(uint64_u *)(((char *)(v7)) + v9);
            if (v10 != 0) {
                sub_1441686c0(((struct s_141064960_0 *)(v10)));
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 64);
            }
            v9 = v9 + 8;
        } while (v8 != v9);
    }
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)a1)) + 40)), 2);
    a1->f0x1c_32 = 0;
    v11 = a1->f0x20_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    a1->f0xc_32 = 0;
    v12 = a1->f0x10_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    return;
}

void sub_1441687a0(void *a1, uint8_t a2)
{
    void *v1, *v2, *v3;

    v1 = ((char *)(a1)) + 1014;
    *(uint8_t *)v1 = *(uint8_t *)v1 & 0x9f;
    v2 = ((char *)(a1)) + 1017;
    *(uint8_t *)v2 = *(uint8_t *)v2 & 0xfd;
    if (__builtin_expect(!!(a2 == 0), 1)) {
        v3 = ((char *)(a1)) + 1015;
        *(uint8_t *)v3 = *(uint8_t *)v3 & 0xfd;
    }
    return;
}

int32_t sub_1441687c0(struct s_1441687c0_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4)
{
    struct s_1441687c0_32 *v1;
    uint8_t v2, v4;
    uint64_t v3;
    uint32_t local_34;

    v1 = (struct s_1441687c0_32 *)a1->f0x298_64;
    if (v1 == NULL) {
        return 0;
    }
    sub_140019da0(*(uint32_u *)v1->f0x0_64, &local_34);
    if (local_34 != a2 || a4 == 0) {
        return 0;
    }
    v2 = v1->f0x34_8;
    v3 = ((uint64_t)&local_34 & 0xffffffffffffff00) | v2;
    if ((v2 & 1) != 0) {
        if (sub_140e77500(((void *)(v1->f0x18_64)), v3) != 0 && (v4 = a1->f0x3f6_8, (((v4 & 4) == 0) & (v4 ^ 1)) == 0)) {
            return sub_144168860(((struct s_1441687c0_32 *)(a1->f0x298_64)), a3, a4);
        }
    }
    return 0;
}

int8_t sub_144168860(struct s_144168860_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1, v4;
    uint8_t v2;
    void *v3;

    v1 = sub_1441688b0(a1->f0xc_32, ((void *)(a1->f0x10_64)), a2, a3);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x18_64;
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v4 = VCALL(v3, 16)(v3);
        }
        v2 = v4 == v1;
    }
    return v2;
}

uint64_t sub_1441688b0(uint32_t a1, void *a2, uint32_t a3, uint64_t a4)
{
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_40[24];
    uint8_t local_28[32];

    local_54 = a3;
    local_48 = a4;
    local_50 = 0;
    *(ptr_u *)local_40 = &local_54;
    *(ptr_u *)&local_40[8] = &local_50;
    *(ptr_u *)&local_40[16] = &local_48;
    *(ptr_u *)local_28 = local_40;
    *(ptr_u *)&local_28[8] = (void *)sub_144168920;
    *(ptr_u *)&local_28[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_144ed39d0(a1, a2, ((struct s_140045f20_0 *)(local_28)), 1);
    return local_50;
}

int8_t sub_144168920(struct s_144168920_0 *a1, struct s_144168920_1 *a2)
{
    uint32_t v1, v2;
    uint64_t v3;
    uint32_t local_24;

    sub_140019da0(*(uint32_u *)a2->f0x0_64, &local_24);
    v1 = local_24;
    v2 = *(uint32_u *)a1->f0x0_64;
    if (v1 == v2) {
        v3 = ((uint64_t)(sub_144168970(((struct s_14004cb50_0 *)(a2)), *(uint64_u *)a1->f0x10_64)));
        *(uint64_u *)a1->f0x8_64 = v3;
    }
    return v1 == v2;
}

void *sub_144168970(struct s_144168970_0 *a1, uint64_t a2)
{
    void *v1, *v4, *v6, *v7, *v8;
    uint32_t v2;
    uint64_t v3, v5;
    uint64_t local_38;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0xc_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0;
        v4 = v1;
    } else {
        v5 = (uint64_t)v2 << 3;
        v6 = ((char *)(v1)) + v5;
        for (;;) {
            v7 = *(ptr_u *)v1;
            VCALL(v7, 7)(v7, &local_38);
            if (local_38 == a2) break;
            if (v5 == 8) {
                v1 = v6;
                break;
            }
            v1 = ((char *)(v1)) + 8;
            v5 = v5 - 8;
        }
        v3 = a1->f0xc_32;
        v4 = v1;
        v1 = (void *)a1->f0x10_64;
    }
    if ((uint64_t)v4 == (uint64_t)v1 + (v3 << 3)) {
        v8 = NULL;
    } else {
        v8 = *(ptr_u *)v4;
    }
    return v8;
}

int32_t sub_1441689f0(struct s_1441689f0_0 *a1, uint64_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if (a1 != NULL) {
        v1 = a1->f0x34_8;
        v2 = (a2 & 0xffffffffffffff00) | v1;
        if ((v1 & 1) != 0) {
            return sub_144168a10(((void *)(a1->f0x18_64)), v2);
        }
    }
    return 0;
}

int8_t sub_144168a10(void *a1, uint64_t a2)
{
    uint8_t v1;
    struct s_144168a10_32 *v2;
    uint64_t v3;

    v1 = (a1 != NULL) & (((uint8_t)a2 >> 1) | (uint8_t)a2);
    if (__builtin_expect(!!(v1 == 1), 1)) {
        v2 = (struct s_144168a10_32 *)VCALL(a1, 15)(a1, v1);
        if (v2 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2, 0x542af26a)   != 0) {
                v3 = sub_144168a70(((struct s_144168a70_0 *)(v2->f0x50_64)), ((struct s_14080a080_33 *)(v2->f0x58_64)));
                if ((uint8_t)v3 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

int8_t sub_144168a70(struct s_144168a70_0 *a1, struct s_14080a100_0 *a2)
{
    uint8_t v1, v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v1 = *(uint8_t *)(a1->f0x30_64 + 15);
    }
    v2 = ((uint8_t)sub_14080a100(a2) | v1) & 1;
    return v2;
}

void sub_144168aa0(struct s_144168aa0_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint8_t a5)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v6;
    struct s_144168aa0_32 *v5;
    int32_t v7;
    uint8_t local_4c[12];

    v1 = a1->f0x27c_32;
    *(uint64_u *)&local_4c[4] = a4;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x280_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    for (;;) {
        v5 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v2)) + v4)));
        sub_140019da0(*(uint32_u *)v5->f0x0_64, local_4c);
        if (*(uint32_u *)local_4c == a2) break;
        v4 = v4 + 8;
        if (v3 == v4) {
            return;
        }
    }
    v6 = sub_144168b40(((struct s_14004cb50_0 *)(v5)), a3, *(uint64_u *)&local_4c[4]);
    if (((uint8_t)v6 & a5) == 1) {
        v7 = a1->f0x3c0_32;
        a1->f0x3c0_32 = v7 > 0 ? v7 - 1 : 0;
    }
    return;
}

int8_t sub_144168b40(struct s_144168b40_0 *a1, uint32_t a2, uint64_t a3)
{
    uint8_t local_55;
    uint32_t local_54;
    uint64_t local_50;
    uint8_t local_48[32];
    uint8_t local_28[32];

    local_54 = a2;
    local_50 = a3;
    *(ptr_u *)local_48 = &local_54;
    *(ptr_u *)&local_48[16] = &local_50;
    *(ptr_u *)&local_48[8] = a1;
    local_55 = 0;
    *(ptr_u *)&local_48[24] = &local_55;
    *(ptr_u *)local_28 = local_48;
    *(ptr_u *)&local_28[8] = (void *)sub_144168bc0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    *(ptr_u *)&local_28[16] = (void *)sub_1403a85f0;
    sub_141b12140(a1->f0xc_32, ((void *)(a1->f0x10_64)), ((struct s_140007b80_0 *)(local_28)), 1);
    return local_55;
}

int32_t sub_144168bc0(struct s_144168bc0_0 *a1, struct s_144168bc0_1 *a2)
{
    struct s_144168bc0_32 *v1;
    void *v2;
    uint32_t local_24;

    v1 = (struct s_144168bc0_32 *)a1->f0x8_64;
    sub_140019da0(*(uint32_u *)a2->f0x0_64, &local_24);
    if (local_24 != *(uint32_u *)a1->f0x0_64) {
        return 0;
    }
    v2 = (void *)v1->f0x18_64;
    if (v2 != NULL) {
        VCALL(v2, 5)(v2, *(uint64_u *)a1->f0x10_64);
    }
    if ((uint8_t)sub_144168c30(((struct s_144168c30_0 *)(a2)), *(uint64_u *)a1->f0x10_64) != 0) {
        *(uint8_t *)a1->f0x18_64 = 1;
    }
    return 0;
}

int8_t sub_144168c30(struct s_144168c30_0 *a1, uint64_t a2)
{
    void *v1, *v4, *v6, *v7, *v8;
    uint32_t v2;
    uint64_t v3, v5;
    uint64_t local_38;

    v2 = a1->f0xc_32;
    v1 = (void *)a1->f0x10_64;
    if (v2 == 0) {
        v3 = 0;
        v4 = v1;
    } else {
        v5 = (uint64_t)v2 << 3;
        v6 = ((char *)(v1)) + v5;
        for (;;) {
            v7 = *(ptr_u *)v1;
            VCALL(v7, 7)(v7, &local_38);
            if (local_38 == a2) break;
            if (__builtin_expect(!!(v5 == 8), 0)) {
                v1 = v6;
                break;
            }
            v1 = ((char *)(v1)) + 8;
            v5 = v5 - 8;
        }
        v3 = a1->f0xc_32;
        v4 = v1;
        v1 = (void *)a1->f0x10_64;
    }
    v8 = ((char *)(v1)) + (v3 << 3);
    if (v4 != v8) {
        sub_144168cc0(a1, v4);
    }
    return v4 != v8;
}

void sub_144168cc0(struct s_144168cc0_0 *a1, void *a2)
{
    void *v1, *v2, *v3;

    v1 = *(ptr_u *)a2;
    v2 = ((char *)(a2)) + 8;
    memmove(a2, v2, ((uint64_t)a1->f0xc_32 << 3) + a1->f0x10_64 - (uint64_t)v2);
    a1->f0xc_32 = a1->f0xc_32 - 1;
    v3 = (void *)VCALL(v1, 4)(v1);
    VCALL(v1, 0)(v1, 1);
    VCALL(v3, 0)(v3, 1);
    a1->f0x38_8 = 1;
    return;
}

void sub_144168d20(uint32_t a1, void *a2, uint32_t a3, void *a4)
{
    uint64_t v1, v2;
    struct s_144168d20_32 *v3;
    uint32_t local_5c;
    uint8_t local_58[32];

    if (a1 == 0) {
        return;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    for (;;) {
        v3 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(a2)) + v2)));
        sub_140019da0(*(uint32_u *)v3->f0x0_64, &local_5c);
        if (local_5c == a3) break;
        v2 = v2 + 8;
        if (v1 == v2) {
            return;
        }
    }
    *(v256_u *)local_58 = *(v256_u *)a4;
    sub_144168da0(((struct s_14004cb50_0 *)(v3)), ((uint64_t)(local_58)));
    return;
}

void sub_144168da0(struct s_144168da0_0 *a1, uint64_t a2)
{
    uint8_t local_4d;
    uint32_t local_4c;
    uint8_t local_48[32];
    uint8_t local_28[32];

    *(ptr_u *)local_48 = &local_4c;
    local_4c = 0x3ae2eb4c;
    *(ptr_u *)&local_48[8] = a1;
    *(uint64_u *)&local_48[16] = a2;
    *(ptr_u *)local_28 = local_48;
    *(ptr_u *)&local_28[8] = (void *)sub_144168e10;
    *(ptr_u *)&local_48[24] = &local_4d;
    local_4d = 0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    *(ptr_u *)&local_28[16] = (void *)sub_1403a85f0;
    sub_141b12140(a1->f0xc_32, ((void *)(a1->f0x10_64)), ((struct s_140007b80_0 *)(local_28)), 1);
    return;
}

int8_t sub_144168e10(struct s_144168e10_0 *a1, struct s_144168e10_1 *a2)
{
    struct s_144168e10_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint8_t local_68[32];
    uint8_t local_48[32];

    v1 = (struct s_144168e10_32 *)a1->f0x8_64;
    sub_140019da0(*(uint32_u *)a2->f0x0_64, local_68);
    v2 = *(uint32_u *)local_68;
    v3 = *(uint32_u *)a1->f0x0_64;
    if (v2 == v3) {
        v4 = (void *)v1->f0x18_64;
        if (v4 != NULL) {
            *(v256_u *)local_68 = *(v256_u *)a1->f0x10_64;
            VCALL(v4, 7)(v4, local_68);
        }
        *(v256_u *)local_48 = *(v256_u *)a1->f0x10_64;
        sub_144168ea0(((struct s_144168c30_0 *)(a2)), ((struct s_140007b80_0 *)(local_48)));
        *(uint8_t *)a1->f0x18_64 = 1;
    }
    return v2 == v3;
}

void sub_144168ea0(struct s_144168ea0_0 *a1, struct s_144168ea0_1 *a2)
{
    uint32_t v1, v10;
    uint64_t v2, v3, v4, v5, v6;
    void *v7, *v8, *v9;

    if (a1->f0xc_32 == 0) {
        a1->f0x38_8 = 1;
        return;
    }
    v1 = 0;
    do {
        v2 = a2->f0x0_64;
        v3 = (uint64_t)v1 << 3;
        v4 = *(uint64_u *)(a1->f0x10_64 + v3);
        v5 = a2->f0x8_64;
        if (v2 == 0) {
            v6 = ((fn_t)v5)(v4);
        } else {
            v6 = ((fn_t)v5)(v2, v4);
        }
        if ((uint8_t)v6 != 0) {
            v7 = (void *)a1->f0x10_64;
            v8 = ((char *)(v7)) + v3;
            v9 = ((char *)(v8)) + 8;
            memmove(v8, v9, ((uint64_t)(((char *)(v7)) + ((uint64_t)a1->f0xc_32 << 3) - (uint64_t)v9)));
            a1->f0xc_32 = a1->f0xc_32 - 1;
            v1 = v1 - 1;
        }
        v10 = v1 + 1;
        v1 = v10;
    } while (v1 < a1->f0xc_32);
    a1->f0x38_8 = 1;
    return;
}

uint64_t sub_144168f20(uint32_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2;
    struct s_144168f20_32 *v3;
    uint32_t local_3c;

    if (a1 == 0) {
        return 0;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    do {
        v3 = ((struct s_140187c20_33 *)(*(ptr_u *)(((char *)(a2)) + v2)));
        if (v3 == NULL) goto continue_144168f68;
        sub_140019da0(*(uint32_u *)v3->f0x0_64, &local_3c);
        if (__builtin_expect(!!(local_3c == a3), 0)) {
            return sub_144168fb0(v3->f0xc_32, ((void *)(v3->f0x10_64)), a4);
        }
    continue_144168f68:
        v2 = v2 + 8;
    } while (v1 != v2);
    return 0;
}

uint64_t sub_144168fb0(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint8_t local_40[24];
    uint8_t local_28[32];

    local_4c = a3;
    *(ptr_u *)local_40 = &local_4c;
    *(ptr_u *)&local_40[8] = &local_48;
    local_50 = 0x2a878484;
    *(ptr_u *)&local_40[16] = &local_50;
    local_48 = 0;
    *(ptr_u *)local_28 = local_40;
    *(ptr_u *)&local_28[8] = (void *)sub_144169020;
    *(ptr_u *)&local_28[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_144ed39d0(a1, a2, ((struct s_140045f20_0 *)(local_28)), 1);
    return local_48;
}

int8_t sub_144169020(struct s_144169020_0 *a1, struct s_144169020_1 *a2)
{
    uint32_t v1, v2;
    uint64_t v3;
    uint32_t local_24;

    sub_140019da0(*(uint32_u *)a2->f0x0_64, &local_24);
    v1 = local_24;
    v2 = *(uint32_u *)a1->f0x0_64;
    if (v1 == v2) {
        v3 = ((uint64_t)(sub_144169070(((struct s_14004cb50_0 *)(a2)), *(uint32_u *)a1->f0x10_64)));
        *(uint64_u *)a1->f0x8_64 = v3;
    }
    return v1 == v2;
}

void *sub_144169070(struct s_144169070_0 *a1, uint32_t a2)
{
    void *v1, *v4, *v6, *v7, *v8;
    uint32_t v2;
    uint64_t v3, v5;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0xc_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0;
        v4 = v1;
    } else {
        v5 = (uint64_t)v2 << 3;
        v6 = ((char *)(v1)) + v5;
        for (;;) {
            v7 = *(ptr_u *)v1;
            if (*(uint32_u *)(VCALL(v7, 4)(v7)   + 8) == a2) break;
            if (v5 == 8) {
                v1 = v6;
                break;
            }
            v1 = ((char *)(v1)) + 8;
            v5 = v5 - 8;
        }
        v3 = a1->f0xc_32;
        v4 = v1;
        v1 = (void *)a1->f0x10_64;
    }
    if ((uint64_t)v4 == (uint64_t)v1 + (v3 << 3)) {
        v8 = NULL;
    } else {
        v8 = *(ptr_u *)v4;
    }
    return v8;
}

struct class_1465ae260 *class_1465ae260::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

int8_t class_1465ae260__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0xd9b9a56e) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x3c6946aa) | (a2 == 0x6bfb7fb2);
    }
    return v1;
}

void *class_1465ae260__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xd9b9a56e;
    return a2;
}

void sub_144169140(struct class_1465ae260 *a1)
{
    uint64_t rbp;
    uint64_t v1, v2, v5, v7, v18, v30, v36;
    uint8_t v3, v4, v6, v8, v10, v12, v13, v15, v16, v19, v20, v21, v22, v23;
    uint32_t v9, v11, v14, v17;
    struct s_144169140_32 *v24;
    struct s_144169140_34 *v25, *v29;
    int32_t v26, v33, v35;
    void *v27, *v28, *v31, *v32, *v37;
    int64_t v34;

    if ((uint8_t)sub_140b79480(0) == 0) {
        v1 = 0;
    } else {
        v1 = (uint32_t)sub_14042acc0();
    }
    v2 = ((uint64_t)(sub_145073c10()));
    if (*(uint8_t *)(v2 + 3055) != 0) {
        v3 = 1;
    } else {
        v2 = ((uint64_t)(sub_145073c10()));
        v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 | *(uint8_t *)(v2 + 3054));
        v3 = v1;
    }
    v4 = a1->f0x319_8;
    v5 = (v2 & 0xffffffffffffff00) | v4;
    v6 = a1->f0x318_8;
    if (__builtin_expect(!!(((((v4 & 0x42) != 0) | v6) & 1) == 0), 1)) {
        v7 = 0;
    } else {
        v7 = (v1 & 0xffffffffffffff00) | (uint8_t)((v4 & 8) == 0);
    }
    v8 = v6 >> 1;
    a1->f0x318_8 = (v6 & 0xfe) | (v8 & 1);
    if (!(v3 == 0)) {
        if (((v8 ^ v6) & 1) != 0) {
            a1->f0x318_8 = v6;
        }
        v11 = (((v4 >> 1) ^ v4) & 1) == 0 ? (uint32_t)((v4 & 0xfd) | ((uint8_t)(v5 << 1) & 2)) : (uint32_t)v4;
        v12 = v11 << 1;
        a1->f0x319_8 = (v12 & 0x48) | ((uint8_t)v11 & 0xb7);
        if (((((uint8_t)v11 >> 5) ^ ((uint8_t)v11 >> 6)) & 1) != 0) {
            v13 = ((uint8_t)v11 & 0xf7) | (v12 & 8);
            a1->f0x319_8 = v13;
        }
    } else {
        v9 = v5 << 1;
        v10 = ((uint8_t)v9 & 0x4a) | (v4 & 0xb5);
        a1->f0x319_8 = v10;
    }
    v14 = (uint32_t)sub_1441697b0(a1);
    a1->f0x314_32 = v14;
    v15 = a1->f0x318_8;
    v16 = a1->f0x319_8;
    v17 = (rbp & 0xffffffffffffff00) | v16;
    a1->f0x318_8 = (v15 & 0xf7) | ((v14 != 1) << 3);
    if (__builtin_expect(!!((v15 & 1) != 0 || (v16 & 0x42) != 0), 0)) {
        v18 = v17;
        v19 = v16 & 8;
        v20 = v19 == 0;
        v21 = (uint8_t)v7 ^ 1;
        v7 = (v18 & 0xffffffffffffff00) | ((v19 >> 3) & (uint8_t)v7);
        v22 = v20;
        v23 = v21 & v20;
    } else {
        v22 = 0;
        v23 = 0;
    }
    if ((uint8_t)v7 != 0 || v22 != 0) {
        v24 = (struct s_144169140_32 *)sub_1451ae700();
        if (v24 != NULL) {
            v24->f0xb8_8 = v24->f0xb8_8 + (((((v16 & 8) == 0) & (v15 | ((v16 & 0x42) != 0))) - 1) | 1);
        }
    }
    if ((uint8_t)v7 != 0) {
        a1->f0x300_32 = *(uint32_u *)&g_14abbef40;
    }
    if (v23 != 0) {
        a1->f0x2fc_32 = *(uint32_u *)&g_14abbef40;
    }
    if (__builtin_expect(!!(a1->f0x230_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v25 = (struct s_144169140_34 *)a1->f0x230_64;
        if (v25 != NULL) {
            sub_1452dfd90(((struct s_1400016d0_33 *)(v25)), ((char *)((void *)a1)) + 560);
        }
        a1->f0x230_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    sub_1441699a0(a1);
    sub_1441699e0(a1);
    v26 = a1->f0x2f0_32;
    if (v26 >= 0 && v26 < (int32_t)a1->f0x274_32) {
        if ((uint8_t)sub_144169a60(a1) != 0) goto L_b41;
        v27 = *(ptr_u *)(a1->f0x278_64 + ((int64_t)(int32_t)a1->f0x2f0_32 << 3));
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v27, 4))(v27, 1)   != 0) {
            if ((uint32_t)sub_144169b80(((struct s_144169b80_0 *)(*(uint64_u *)(a1->f0x278_64 + ((int64_t)(int32_t)a1->f0x2f0_32 << 3))))) != 1) {
                v28 = *(ptr_u *)(a1->f0x278_64 + ((int64_t)(int32_t)a1->f0x2f0_32 << 3));
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v28, 9))(v28)   == 0) goto L_b32;
                if ((uint8_t)sub_144169c20(((struct s_144169c20_0 *)(*(uint64_u *)(a1->f0x278_64 + ((int64_t)(int32_t)a1->f0x2f0_32 << 3))))) != 0) goto L_b41;
                sub_14546b690(((char *)((void *)a1)) + 560, ((struct s_1400016d0_33 *)(sub_144169c60(((struct s_144169b80_0 *)(*(uint64_u *)(a1->f0x278_64 + ((int64_t)(int32_t)a1->f0x2f0_32 << 3))))))));
                v29 = (struct s_144169140_34 *)a1->f0x230_64;
                if (v29 == NULL) goto L_b32;
                if ((v29->f0x29c_8 & 1) == 0) {
                    v30 = sub_1441667a0(v29, ((struct class_1465ad8c0 *)(((char *)((void *)a1)) + 32)));
                } else {
                    v31 = (void *)sub_144169c80(a1);
                    if (v31 == NULL) goto L_b31;
                    v30 = VCALL(v31, 36)(v31);
                }
                if ((uint8_t)v30 != 0) goto L_b41;
            }
        }
    L_b31:
        v32 = *(ptr_u *)(a1->f0x278_64 + ((int64_t)(int32_t)a1->f0x2f0_32 << 3));
        VCALL(v32, 11)(v32);
        a1->f0x31b_8 = (a1->f0x31b_8 & 0xfe) | *(uint8_t *)(*(uint64_u *)(a1->f0x278_64 + ((int64_t)(int32_t)a1->f0x2f0_32 << 3)) + 82);
        a1->f0x2f0_32 = 0xffffffff;
    }
L_b32:
    v33 = a1->f0x274_32;
    if (v33 >= 1) {
        v34 = 0;
        v35 = v33;
        do {
            v36 = v34 << 3;
            v37 = *(ptr_u *)(a1->f0x278_64 + v36);
            if (v37 == NULL) goto continue_b37;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v37, 9))(v37)   != 0) {
                a1->f0x2f0_32 = v34;
                a1->f0x31b_8 = a1->f0x31b_8 & 0xfe;
                sub_14546b690(((char *)((void *)a1)) + 560, ((struct s_1400016d0_33 *)(sub_144169c60(((struct s_144169b80_0 *)(*(uint64_u *)(a1->f0x278_64 + v36)))))));
                goto L_b41;
            }
            v35 = a1->f0x274_32;
        continue_b37:
            v34 = v34 + 1;
        } while (v34 < v35);
    }
L_b41:
    sub_144169cc0(a1);
    sub_144169de0(a1);
    a1->f0x318_8 = a1->f0x318_8 & 0x8f;
    a1->f0x319_8 = a1->f0x319_8 & 0xef;
    return;
}

void sub_144169530(struct class_1465ae260 *a1)
{
    struct s_144169530_32 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (struct s_144169530_32 *)a1->f0x230_64;
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x2f96ebcd)   != 0) {
            v2 = sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)(a1->f0x230_64 + 720) + 268));
            v3 = (uint8_t)v2 << 2;
            a1->f0x31a_8 = (a1->f0x31a_8 & 0xfb) | v3;
            return;
        }
    }
    v3 = 0;
    a1->f0x31a_8 = (a1->f0x31a_8 & 0xfb) | v3;
    return;
}

uint64_t sub_144169590(struct class_1465ae260 *a1)
{
    uint8_t v1, v2, v4, v9, v10, v12;
    int32_t v3, v6;
    uint64_t v5;
    void *v7;
    uint128_t v8, v14;
    float v11, v15, v16, v17;
    struct s_140356ce0_0 *v13;

    v1 = a1->f0x31a_8;
    v2 = v1 & 0xfd;
    a1->f0x31a_8 = v2;
    v3 = a1->f0x2f0_32;
    if (__builtin_expect(!!((((v1 & 8) == 0) & ((v3 < (int32_t)a1->f0x274_32) & (v3 > -1))) != 1), 0)) {
        v4 = v2;
        v5 = (uint32_t)v3;
    } else {
        if (a1->f0x230_64 != 0) {
            v6 = v3;
        } else {
            v5 = sub_1441678f0(a1);
            if ((uint8_t)v5 == 0) {
                v4 = a1->f0x31a_8;
                goto L_b8;
            }
            v6 = a1->f0x2f0_32;
        }
        v7 = *(ptr_u *)(a1->f0x278_64 + ((int64_t)v6 << 3));
        v5 = VCALL(v7, 5)(v7,   &v8);
        v9 = a1->f0x31a_8;
        v4 = v9;
        if (as_f32((uint32_t)v8) >= 1e-6f) {
            if (1.0f >= as_f32((uint32_t)v8)) {
                v10 = v9 | 2;
                a1->f0x30c_32 = v8;
                a1->f0x31a_8 = v10;
                v4 = v10;
            }
        }
    }
L_b8:
    if ((v4 & 0x10) != 0) {
        v11 = a1->f0x310_f32;
        if (v11 >= 1e-6f) {
            if (1.0f >= v11) {
                v12 = v4 | 2;
                a1->f0x30c_f32 = v11;
                a1->f0x31a_8 = v12;
                v4 = v12;
            }
        }
    }
    v13 = (struct s_140356ce0_0 *)a1->f0x288_64;
    if (__builtin_expect(!!(v13 != NULL), 0)) {
        sub_14571d310(v13, (v4 & 2) >> 1);
        v14 = ((float (*)(FD_ANYARGS))sub_140356ce0)(a1->f0x288_64,   &v5);
        v15 = as_f32((uint32_t)v14);
    } else if ((v4 & 2) == 0) {
        v15 = 0.0f;
    } else {
        v15 = 1.0f;
    }
    v16 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v15 < 0.0f) & as_u32(f32_min_x86(1.0f, v15))), a1->f0x30c_f32 + -1.0f, 1.0f);
    a1->f0x308_f32 = v16;
    v17 = v16 * a1->f0x7c_f32;
    a1->f0x7c_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v17), (uint128_t)as_u32(v17), u128(0x3f8000003f800000, 0x3f8000003f800000));
    return v5;
}

void sub_144169700(struct class_1465ae260 *a1)
{
    uint8_t v1;
    uint32_t v2;

    v1 = a1->f0x31b_8;
    if (__builtin_expect(!!((v1 & 2) == 0), 1)) {
        return;
    }
    v2 = a1->f0x304_32;
    if (v2 == a1->f0x258_32) {
        return;
    }
    a1->f0x258_32 = v2;
    if (v2 == 3) {
        if (a1->f0x230_64 != 0) {
            a1->vt->vf4(a1, a1->f0x2f4_32, 0);
            a1->f0x31b_8 = a1->f0x31b_8 & 0xfd;
            return;
        }
    }
    if ((v2 & 0xfffffffd) != 0) {
        if ((v1 & 4) != 0) {
            sub_14420f200(((struct s_14420f200_0 *)(sub_145073c10())), ((struct class_1465ad8c0 *)(((char *)((void *)a1)) + 32)), 0.0f, 0xffffffff, 0, 1);
            a1->f0x31b_8 = a1->f0x31b_8 & 0xfd;
            return;
        }
        a1->vt->vf5(a1, a1->f0x2f8_32, 0);
        a1->f0x31b_8 = a1->f0x31b_8 & 0xfd;
    }
    return;
}

int32_t sub_1441697b0(struct class_1465ae260 *a1)
{
    uint64_t v1;
    struct s_1441697b0_32 *v2;
    uint32_t v3, v5, v15;
    uint32_t v4, v13;
    struct s_1441697b0_37 *v6;
    struct s_1441697b0_38 *v7;
    struct s_1441697b0_39 *v8;
    uint8_t v9;
    struct s_1441697b0_40 *v10;
    bool v11;
    struct s_1441697b0_33 *v12;
    struct s_1441697b0_34 *v14;

    v1 = sub_1401a1f00();
    if (__builtin_expect(!!((uint32_t)v1 != 1), 1)) {
        return v1;
    }
    v2 = (struct s_1441697b0_32 *)sub_14520d610();
    if (v2 == NULL) {
        v1 = 33;
    } else {
        sub_144169fe0(a1);
        if ((uint8_t)sub_1407c8560() == 0) {
            sub_14416a010(a1);
            if ((~v2->f0xa4_32 & 0x7ffe) != 0) {
                v3 = v2->f0xa0_32;
                if ((uint8_t)sub_144d9d7a0((uint16_t)v3, v3 >> 16) != 0) {
                    v4 = a1->f0x2f0_32;
                    if (v4 < 0 || v4 >= (int32_t)a1->f0x274_32) {
                        return 440;
                    }
                    if ((uint8_t)sub_140005970(((uint64_t)v4 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(a1->f0x278_64 + ((int64_t)v4 << 3)) + 96) + 78)) == 0) {
                        return 440;
                    }
                }
            }
            v5 = v2->f0x9c_32;
            v6 = (struct s_1441697b0_37 *)sub_144da10f0(v5);
            if (__builtin_expect(!!(v6 == NULL), 1)) {
                return 1;
            }
            if (sub_1452dd690(((struct class_146628a10 *)(v6->f0x650_64))) != 0) {
                return 122;
            }
            v7 = (struct s_1441697b0_38 *)sub_144e63d10(v5);
            v8 = (struct s_1441697b0_39 *)sub_144dd7540(v5);
            if (v8 == NULL) {
                v9 = 0;
            } else {
                v10 = (struct s_1441697b0_40 *)v8->f0x898_64;
                if (v10 == NULL) {
                    v9 = 0;
                } else if ((uint8_t)(v10->f0xfa_8 - 13) > 1) {
                    v9 = 0;
                } else {
                    v9 = sub_144eb3750(v10->f0x9c_32) == (uint64_t)v2;
                }
            }
            if (v7 != NULL) {
                v11 = sub_1450021f0(v7->f0x234_32, v7->f0xb30_32) == 0;
                if ((v9 | (uint8_t)sub_14416a020() | v11) == 0) {
                    return 441;
                }
            }
        } else {
            v12 = ((struct s_1441697b0_33 *)(*(ptr_u *)&g_149a62df0));
            v13 = v12->f0x40_32;
            v14 = (struct s_1441697b0_34 *)v12->f0x28_64;
            if (((v14 != NULL) & (v13 > 0)) != 1) {
                v14 = (struct s_1441697b0_34 *)v12->f0x38_64;
                if (((((uint32_t)v13 & 0xfffffffe) == 2) & (v14 != NULL)) != 1) {
                    return 1;
                }
            }
            if ((~v14->f0xa4_32 & 0x7ffe) != 0) {
                v15 = v14->f0xa0_32;
                if ((uint8_t)sub_144d9d7a0((uint16_t)v15, v15 >> 16) != 0) {
                    return 424;
                }
            }
        }
        v1 = 1;
    }
    return v1;
}

void sub_1441699a0(struct class_1465ae260 *a1)
{
    int64_t v1;
    void *v2;

    if ((int32_t)a1->f0x274_32 >= 1) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(a1->f0x278_64 + (v1 << 3));
            VCALL(v2, 10)(v2);
            v1 = v1 + 1;
        } while (v1 < (int32_t)a1->f0x274_32);
    }
    return;
}

void sub_1441699e0(struct class_1465ae260 *a1)
{
    struct s_1441699e0_32 *v1;
    uint32_t v2;
    uint64_t local_20;

    v1 = (struct s_1441699e0_32 *)sub_140512ae0();
    if (v1 != NULL) {
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_20, v1->f0x2c84_16, v1->f0x2c86_8);
        v2 = *(uint32_u *)&g_14a9b3f50;
        if ((uint8_t)sub_140763780(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_20))))), 0, 0.5f, v2) != 0) {
            a1->f0x318_8 = a1->f0x318_8 | 0x10;
        }
    }
    return;
}

int8_t sub_144169a60(struct s_144169a60_0 *a1)
{
    int32_t v1;
    int64_t v2, v4;
    struct s_144169a60_0 *v3;
    void *v5, *v7, *v9, *v10, *v12, *v13;
    uint64_t v6, v8;
    uint128_t v11;

    v1 = a1->f0x2f0_32;
    if (__builtin_expect(!!(v1 < 1 || v1 >= (int32_t)a1->f0x274_32), 1)) {
        return 0;
    }
    v2 = 0;
    v3 = a1;
    v4 = (uint32_t)v1;
    do {
        v5 = (void *)a1->f0x278_64;
        v6 = v2 << 3;
        v3 = (struct s_144169a60_0 *)(((uint64_t)v3 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(((char *)(v5)) + v6) + 96) + 41));
        if ((uint8_t)sub_140005970(((uint8_t)(v3))) == 0) goto continue_b10;
        v7 = *(ptr_u *)(((char *)(v5)) + ((int64_t)(int32_t)v4 << 3));
        v8 = VCALL(v7, 16)(v7);
        v9 = (void *)a1->f0x278_64;
        v10 = (void *)sub_1441677f0(((struct class_1465afa30 *)(*(uint64_u *)(((char *)(v9)) + ((int64_t)(int32_t)a1->f0x2f0_32 << 3)))));
        if (v10 == NULL) {
            v3 = ((struct class_1465ae260 *)(*(ptr_u *)(((char *)(v9)) + v6)));
        } else {
            v11 = VCALL(v10, 6)(v10);
            v3 = ((struct class_1465ae260 *)(*(ptr_u *)(a1->f0x278_64 + v6)));
            if ((uint32_t)v8 <= (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v11) * *(float_u *)(v3->f0x60_64 + 48))) goto continue_b10;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 9))(v3)   == 0) {
            v3 = (struct s_144169a60_0 *)__clobbered_rcx;
            goto continue_b10;
        }
        v12 = (void *)a1->f0x278_64;
        v3 = ((struct class_1465ae260 *)(*(ptr_u *)(((char *)(v12)) + v6)));
        if (sub_144169c60(((struct s_144169b80_0 *)(v3))) != 0) {
            v13 = *(ptr_u *)(((char *)(v12)) + ((int64_t)(int32_t)a1->f0x2f0_32 << 3));
            VCALL(v13, 11)(v13);
            a1->f0x2f0_32 = v2;
            sub_14546b690(((char *)((void *)a1)) + 560, ((struct s_1400016d0_33 *)(sub_144169c60(((struct s_144169b80_0 *)(*(uint64_u *)(a1->f0x278_64 + v6)))))));
            return 1;
        }
    continue_b10:
        v4 = (int32_t)a1->f0x2f0_32;
        v2 = v2 + 1;
    } while (v2 < v4);
    return 0;
}

int32_t sub_144169b80(struct s_144169b80_0 *a1)
{
    int32_t v1;
    uint8_t v2, v4;
    void *v3, *v5, *v8;
    uint64_t v6;
    uint32_t v7;

    v1 = a1->f0x4c_32;
    v2 = (v1 >= (int32_t)a1->f0x1c_32) | (v1 < 0);
    if (v2 == 0) {
        v3 = *(ptr_u *)(a1->f0x20_64 + ((uint64_t)(uint32_t)v1 << 3));
        v4 = ((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0xaee4c59a);
        v5 = *(ptr_u *)(a1->f0x20_64 + ((int64_t)(int32_t)a1->f0x4c_32 << 3));
        v6 = VCALL(v5, 1)(v5, 0xfd770e1c);
    } else {
        v6 = 0;
        v4 = 0;
    }
    if ((uint8_t)v6 != 0 || v4 != 0 || (a1->f0x58_8 & 1) != 0) {
        v7 = 2;
    } else {
        if ((v2 | (sub_144169c60(a1) == 0)) == 0) {
            v8 = *(ptr_u *)(a1->f0x20_64 + ((int64_t)(int32_t)a1->f0x4c_32 << 3));
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v8, 5))(v8)   != 0), 1)) {
                return 2;
            }
        }
        v7 = 1;
    }
    return v7;
}

int8_t sub_144169c20(struct s_144169c20_0 *a1)
{
    int32_t v1;
    uint8_t v2;
    void *v3;
    uint64_t v4;

    v1 = a1->f0x4c_32;
    if (v1 == -1) {
        v2 = v1;
    } else {
        v3 = *(ptr_u *)(a1->f0x20_64 + ((int64_t)v1 << 3));
        v4 = VCALL(v3, 1)(v3, 0xaee4c59a);
        v2 = 1;
        if ((uint8_t)v4 != 0) {
            return v2 & 1;
        }
    }
    return a1->f0x58_8 & 1;
}

void *sub_144169c60(struct s_144169c60_0 *a1)
{
    uint32_t v1;
    void *v2;

    v1 = a1->f0x4c_32;
    if (__builtin_expect(!!(v1 < 0 || v1 >= (int32_t)a1->f0x1c_32), 1)) {
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x20_64 + ((int64_t)v1 << 3)) + 32);
    }
    return v2;
}

void *sub_144169c80(struct class_1465ae260 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x230_64;
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0xd7082681)   != 0) {
            return (void *)a1->f0x230_64;
        }
    }
    return NULL;
}

void sub_144169cc0(struct class_1465ae260 *a1)
{
    struct s_144169cc0_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v6;
    uint8_t v5, v7, v8, v9;
    uint8_t local_68[72];

    sub_144169f40(a1);
    sub_145224aa0(((struct s_1400ff690_0 *)(local_68)), ((struct s_1400016d0_33 *)(*(uint64_u *)&g_14ab56e38)));
    sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xfcfe5d14, ((struct s_1404e9720_34 *)(local_68)));
    sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xd03133cb, ((struct s_1404e9720_34 *)(local_68)));
    v1 = ((struct s_1400016d0_32 *)(*(ptr_u *)&g_14a9b3e18));
    v2 = v1->f0xe94_32;
    v3 = v1->f0xe98_64;
    v4 = sub_14014c9a0(v2, ((void *)(v3)), 0xfcfe5d14);
    v5 = a1->f0x318_8;
    if ((uint8_t)v4 == 0) {
        if ((v5 & 4) != 0) {
            if ((uint8_t)sub_14014c9a0(v2, ((void *)(v3)), 0xd03133cb) != 0 || (a1->f0x319_8 & 0x10) != 0) {
                v6 = (v3 & 0xffffffffffffff00) | (uint8_t)((v5 & 2) == 0);
                sub_144169fc0(a1, v6);
                return;
            }
        }
    } else if ((v5 & 4) != 0) {
        v6 = (v3 & 0xffffffffffffff00) | (uint8_t)((v5 & 2) == 0);
        sub_144169fc0(a1, v6);
        return;
    }
    v7 = v5 & 0x60;
    v8 = a1->f0x2f0_32 == -1;
    if (v7 == 96) {
        v6 = (v3 & 0xffffffffffffff00) | 1;
        sub_144169fc0(a1, v6);
        return;
    }
    v9 = (a1->f0x31b_8 ^ 1) & v5 & v8;
    if ((v5 & 8) != 0) {
        if ((((a1->f0x319_8 & 0x42) == 0) | (v7 == 32) | v9) == 0) {
            return;
        }
    } else if (((v7 == 32) | v9) == 0) {
        return;
    }
    v6 = 0;
    sub_144169fc0(a1, v6);
    return;
}

void sub_144169de0(struct class_1465ae260 *a1)
{
    struct s_144169de0_32 *v1, *v20;
    uint8_t v2, v9, v12, v13, v15, v16;
    uint64_t v3, v4, v5, v8, v19;
    uint128_t v6, v10;
    uint32_t v7, v11;
    uint32_t v14, v17, v18;
    uint8_t local_28;

    v1 = (struct s_144169de0_32 *)a1->f0x280_64;
    if ((uint8_t)sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0x70_8) == 0) {
        v2 = a1->f0x31b_8;
        if ((v2 & 8) == 0) {
            return;
        }
        a1->f0x31b_8 = v2 & 0xf7;
        v3 = 0;
        v4 = 0;
        v5 = v1->f0x7c_32;
        v6 = v1->f0x88_32;
    } else {
        if ((uint8_t)sub_144167a20() == 0) {
            v7 = a1->f0x2f0_32;
            v8 = (uint32_t)v7;
            v9 = (v7 < (int32_t)a1->f0x274_32) & (v7 > -1);
        } else {
            ((void (*)(FD_ANYARGS))sub_1441681a0)(  &v10);
            v11 = a1->f0x2f0_32;
            v12 = v11 > -1;
            v13 = v11 < (int32_t)a1->f0x274_32;
            v8 = ((uint64_t)(uint32_t)v11 & 0xffffffffffffff00) | v13;
            if (as_f32((uint32_t)v10) >= v1->f0x74_f32) {
                v14 = ((uint64_t)(uint32_t)v11 & 0xffffffffffffff00) | a1->f0x31b_8;
                goto L_b13;
            }
            v9 = v12 & v13;
        }
        v15 = a1->f0x319_8;
        if (((((v15 & 0x42) != 0) | a1->f0x318_8) & 1) == 0) {
            v14 = (v8 & 0xffffffffffffff00) | a1->f0x31b_8;
        } else {
            v14 = (v8 & 0xffffffffffffff00) | a1->f0x31b_8;
            if (((v9 ^ 1) | ((v15 & 8) >> 3)) == 0) goto L_b13;
        }
        v16 = v14;
        goto L_b15;
    L_b13:
        if (((uint8_t)v14 & 8) == 0) {
            a1->f0x31b_8 = (uint8_t)v14 | 8;
            v17 = v1->f0x88_32;
            v18 = v1->f0x7c_32;
            if (((uint8_t)v14 & 1) == 0) {
                v4 = v1->f0x78_32;
                local_28 = 0;
                v3 = ((uint64_t)v14 & 0xffffffffffffff00) | 1;
                v5 = v18;
                v6 = v17;
                sub_1456d93e0(v3, v4, v6, v5, local_28);
                return;
            }
            v16 = 1;
            ((int8_t (*)(FD_ANYARGS))sub_1456d93e0)(1, 0, v17, v18, 0,   &v19);
            v14 = (v19 & 0xffffffffffffff00) | a1->f0x31b_8;
        } else {
            if (((uint8_t)v14 & 1) == 0) {
                return;
            }
            v16 = 1;
        }
    L_b15:
        if (((uint8_t)v14 & 8) == 0) {
            return;
        }
        a1->f0x31b_8 = (uint8_t)v14 & 0xf7;
        v20 = (struct s_144169de0_32 *)a1->f0x280_64;
        v6 = v20->f0x88_32;
        v5 = v20->f0x84_32;
        if ((v16 & 1) != 0) {
            v4 = 0;
        } else {
            v4 = v20->f0x80_32;
        }
        v3 = 0;
    }
    local_28 = 0;
    sub_1456d93e0(v3, v4, v6, v5, local_28);
    return;
}

void sub_144169f40(struct class_1465ae260 *a1)
{
    int64_t v1;
    uint64_t v2;
    void *v3, *v4;

    a1->f0x318_8 = (a1->f0x318_8 & 0xfb) | ((a1->f0x319_8 >> 2) & 4);
    if ((int32_t)a1->f0x274_32 < 1) {
        return;
    }
    v1 = 0;
    do {
        v2 = v1 << 3;
        v3 = *(ptr_u *)(a1->f0x278_64 + v2);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 15))(v3)   == 0) goto continue_b4;
        v4 = *(ptr_u *)(a1->f0x278_64 + v2);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 4))(v4, 0)   != 0) {
            a1->f0x318_8 = a1->f0x318_8 | 4;
            return;
        }
    continue_b4:
        v1 = v1 + 1;
    } while (v1 < (int32_t)a1->f0x274_32);
    return;
}

void sub_144169fc0(struct class_1465ae260 *a1, uint8_t a2)
{
    a1->f0x318_8 = (a1->f0x318_8 & 0xfd) | (a2 << 1);
    return;
}

uint64_t sub_144169fe0(struct s_144e74860_0 *a1)
{
    void *v1;

    v1 = (void *)sub_144e74860(a1);
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 1)(v1, 0x2dbb9991);
}

void sub_14416a010(struct class_1465ae260 *a1)
{
    sub_14416a0b0(a1, 0x3e3615a2); return;
}

int8_t sub_14416a020(void)
{
    struct s_14416a020_32 *v1;
    struct s_14416a020_33 *v2;
    struct s_14416a020_34 *v3;
    uint32_t v4, v5;
    uint64_t v6;

    v1 = (struct s_14416a020_32 *)sub_14520d610();
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14416a020_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14416a020_34 *)sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), 114);
    if (v3 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((v3->f0x599_8 & 1) != 0), 1)) {
        v4 = v3->f0xd0_32;
    } else {
        v5 = v3->f0xd0_32;
        if ((int32_t)(v5 << 7) > 201326591) {
            v4 = v5;
        } else {
            if ((uint8_t)sub_140e23980(((struct s_1400016d0_33 *)(v3->f0x10_64)), v5) == 0) {
                return 0;
            }
            v4 = v5;
        }
    }
    v6 = sub_1454167c0(v4, v3->f0x6a0_32, 0);
    return (uint8_t)v6 ^ 1;
}

void sub_14416a0b0(struct class_1465ae260 *a1, uint32_t a2)
{
    int64_t v1;
    void *v2;
    uint32_t local_24;

    if ((int32_t)a1->f0x274_32 >= 1) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(a1->f0x278_64 + (v1 << 3));
            VCALL(v2, 2)(v2, &local_24);
            if (local_24 == a2) break;
            v1 = v1 + 1;
        } while (v1 < (int32_t)a1->f0x274_32);
    }
    return;
}

void class_1465ae260::dtor()
{
    int32_t v1, v3;
    int64_t v2;
    void *v4, *v6;
    uint64_t v5, v8, v9;
    struct s_14416a110_32 *v7;

    this->vt = ((struct class_1465ae260_vtbl *)((void *)&g_1465ae260));
    sub_14416a220(this);
    v1 = this->f0x274_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(this->f0x278_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x274_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    this->f0x274_32 = 0;
    v5 = this->f0x278_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x278_64 = 0;
    this->f0x270_32 = 0;
    v6 = (void *)this->f0x288_64;
    if (v6 != NULL) {
        VCALL(v6, 0)(v6, 1);
        this->f0x288_64 = 0;
    }
    if (__builtin_expect(!!((this->f0x31b_8 & 8) != 0), 0)) {
        v7 = (struct s_14416a110_32 *)this->f0x280_64;
        sub_1456d93e0(0, 0, v7->f0x88_32, v7->f0x84_32, 0);
        v8 = 0;
    } else {
        v8 = __clobbered_rdx;
    }
    this->f0x274_32 = 0;
    v9 = this->f0x278_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
        v8 = __clobbered_rdx;
    }
    this->f0x270_32 = 0;
    this->f0x278_64 = 0;
    ((struct class_1465adee0 *)((struct class_1465adee0 *)this))->dtor(v8); return;
}

void sub_14416a220(struct class_1465ae260 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x230_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    a1->f0x308_32 = 0x3f800000;
    return;
}
