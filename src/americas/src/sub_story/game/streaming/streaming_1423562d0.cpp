#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1423562d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400546e0.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/control/control_14006e5d0.h"
#include "americas/src/sub_story/game/control/control_14006e640.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/scene/scene_1400fce80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100f40.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/task/ai_14014c9a0.h"
#include "americas/src/sub_story/game/physics/physics_14017eb10.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/peds/peds_140250010.h"
#include "americas/src/sub_story/game/streaming/streaming_140313280.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f7c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f880.h"
#include "americas/src/sub_story/game/audio/audio_140323760.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e80.h"
#include "americas/src/sub_story/game/audio/audio_140450730.h"
#include "americas/src/sub_story/game/audio/audio_140450900.h"
#include "americas/src/sub_story/game/task/ai_1404c2e80.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/scene/scene_140638570.h"
#include "americas/src/sub_story/game/control/control_1406affb0.h"
#include "americas/src/sub_story/game/system/system_140763780.h"
#include "americas/src/sub_story/game/animation/animation_1407ccb90.h"
#include "americas/src/sub_story/game/streaming/streaming_1408e9070.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"
#include "americas/src/sub_story/game/audio/audio_140ade020.h"
#include "americas/src/sub_story/game/camera/camera_140b2cb00.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/streaming/streaming_141b16440.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbc0f0.h"
#include "americas/src/sub_story/game/task/ai_141e27080.h"
#include "americas/src/sub_story/game/script/script_142226040.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fd1e0.h"
#include "americas/src/sub_story/game/frontend/frontend_142350850.h"
#include "americas/src/sub_story/game/task/ai_14235f710.h"
#include "americas/src/sub_story/game/scene/scene_1423ad230.h"
#include "americas/src/sub_story/game/scene/scene_1423ad2d0.h"
#include "americas/src/sub_story/game/scene/scene_1423ad2e0.h"
#include "americas/src/sub_story/game/scene/scene_1423ad2f0.h"
#include "americas/src/sub_story/game/scene/scene_1423ad300.h"
#include "americas/src/sub_story/game/scene/scene_1423ad310.h"
#include "americas/src/sub_story/game/scene/scene_1423ad320.h"
#include "americas/src/sub_story/game/scene/scene_1423ad330.h"
#include "americas/src/sub_story/game/scene/scene_1423ad340.h"
#include "americas/src/sub_story/game/scene/scene_1423ad350.h"
#include "americas/src/sub_story/game/control/control_1423ad360.h"
#include "americas/src/sub_story/game/control/control_1423ad370.h"
#include "americas/src/sub_story/game/control/control_1423ad380.h"
#include "americas/src/sub_story/game/control/control_1423ad390.h"
#include "americas/src/sub_story/game/control/control_1427e58c0.h"
#include "americas/src/sub_story/game/audio/audio_14290e690.h"
#include "americas/src/sub_story/game/script/script_142a1dfc0.h"
#include "americas/src/sub_story/game/network/network_1436cddd0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a13c80.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b50.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fbd310.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc790.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/network/network_1452295f0.h"
#include "americas/src/sub_story/game/network/network_145229600.h"
#include "americas/src/sub_story/game/task/ai_1452459f0.h"
#include "americas/src/sub_story/game/camera/camera_1452d2920.h"
#include "americas/src/sub_story/game/network/network_1458621d0.h"
#include "americas/src/sub_story/game/network/network_145862350.h"
#include "americas/src/sub_story/game/script/script_1459a31d0.h"
#include "americas/src/sub_story/game/frontend/frontend_145ea99f0.h"

int8_t class_1461b2670__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142356f20)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461b2890__vf1(((uint64_t)((struct class_1461b2890 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b2670__vf2(uint64_t a1, void *a2)
{
    sub_142356f20(a2);
    return a2;
}

int8_t class_1461b2670::vf9()
{
    uint64_t v1, v2, v7, v8, v11;
    struct s_142356330_32 *v3;
    uint8_t v4, v9, v10, v12;
    uint32_t v5, v6;
    uint32_t local_48;
    uint32_t local_44;

    v1 = ((struct class_1461a9480 *)((struct class_1461a9480 *)this))->vf9();
    v2 = sub_142356570(this);
    v3 = ((struct s_14012ac20_32 *)(*(ptr_u *)&g_14999abd8));
    v4 = this->f0x22_8;
    sub_1406affb0(((struct s_1400262f0_0 *)(v3->f0x20_64)), v3->f0x28_16, &local_44, 0xb16658e1);
    v5 = local_44;
    sub_1406affb0(((struct s_1400262f0_0 *)(v3->f0x20_64)), v3->f0x28_16, &local_48, 0xb16658e1);
    v6 = local_48;
    v7 = sub_14006e5d0(((struct s_1400262f0_0 *)(v3->f0x20_64)), v3->f0x28_16, 0x72417e17);
    if ((uint8_t)sub_1452295f0(this->f0x20_16) == 0) {
        v8 = sub_1408e90b0(this);
        v9 = (uint8_t)v8 ^ 1;
    } else {
        v9 = 0;
    }
    if ((((uint8_t)v2 ^ 1) | (v5 == 0x33d83cc)) != 0) {
        v10 = 0;
    } else {
        v10 = ((uint8_t)v7 ^ 1) & (v6 != 0x6467ebea);
    }
    v11 = sub_145229600(v4);
    v12 = this->f0xcd_8;
    this->f0xcd_8 = 0;
    return (uint8_t)v11 & ((v9 | ((uint8_t)v1 | v10)) & (v12 ^ 1));
}

void class_1461b2670::vf12()
{
    ((struct class_1461a9480 *)((struct class_1461a9480 *)this))->vf12();
    this->sub_142356ab0();
    this->sub_142356e50(); return;
}

int32_t class_1461b2670::vf13(struct s_140003730_35 *a2, uint32_t a3)
{
    uint32_t v1;

    if ((uint8_t)sub_145229600(this->f0x22_8) != 0) {
        v1 = 0;
    } else if ((uint8_t)((struct class_1461a9480 *)(this))->sub_141dbc0f0(a2->f0x18_32, a3) == 0) {
        v1 = 3;
    } else {
        this->sub_142356b70();
        this->sub_142356950();
        v1 = 0;
    }
    return v1;
}

void class_1461b2670::vf14(uint32_t a2)
{
    ((struct class_1461a9480 *)((struct class_1461a9480 *)this))->vf14(a2);
    this->sub_142356ab0(); return;
}

int8_t class_1461b2670::vf15()
{
    uint8_t v1;

    v1 = (uint8_t)sub_1450bc790(this->f0x22_8) ^ 1;
    return v1;
}

uint64_t class_1461b2670::vf16()
{
    ((struct class_1461a9480 *)((struct class_1461a9480 *)this))->vf16();
    return this->sub_142356950();
}

uint64_t class_1461b2670::vf20()
{
    return ((struct class_1461a9480 *)((struct class_1461a9480 *)this))->sub_1422fefe0();
}

void *class_1461b2670__vf30(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x770f1a11;
    return a2;
}

uint64_t class_1461b2600__vf11(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a6d4 : 0;
}

int8_t sub_142356570(struct class_1461b2670 *a1)
{
    struct s_142356570_33 *v1;
    struct s_145224ba0_1 *v2;
    struct s_142356570_34 *v3;
    uint64_t v4, v14;
    uint8_t v5, v6, v8, v9, v11, v13;
    uint32_t v7, v12, v15, v17;
    struct s_142356570_35 *v10;
    struct s_142356570_36 *v16;
    void *v18;
    uint64_t local_90;
    uint8_t local_88[16];
    uint8_t local_78[64];

    if ((uint8_t)sub_1404c2e80() == 0) {
        return 0;
    }
    sub_144ec8b40();
    if (*(uint8_t *)(((char *)(sub_1418ba5f0())) + 129) != 0) {
        return 0;
    }
    v1 = (struct s_142356570_33 *)sub_144fbd310(1);
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v2 == NULL) {
        return 0;
    }
    sub_145224aa0(((struct s_1400ff690_0 *)(local_78)), v2);
    v3 = (struct s_142356570_34 *)sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xf64c9087, ((struct s_1404e9720_34 *)(local_78)));
    sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x553cb098, ((struct s_1404e9720_34 *)(local_78)));
    v4 = sub_145229600(a1->f0x22_8);
    v5 = v4;
    if (v3 == NULL) {
        v6 = v5;
    } else {
        if ((uint8_t)sub_144f9fed0(v3) == 0) {
            v7 = v3->f0x70_32;
            v8 = (v7 != 14) & (v7 != 2);
        } else {
            v8 = 0;
        }
        v9 = (uint8_t)v4 | v8;
        v10 = (struct s_142356570_35 *)v3->f0x1f0_64;
        if (v10 == NULL) {
            v11 = v9;
            v6 = v11;
        } else {
            v6 = v9 | (v10->f0xbd8_32 != 0);
        }
    }
    if (v6 != 0) {
        sub_144da3570(((struct class_14670d520 *)(local_88)));
        if ((uint8_t)sub_144da3550(*(uint64_u *)&local_88[8]) == 0) {
            sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_90, v1->f0x3078_16, v1->f0x307a_8);
            v12 = *(uint32_u *)&g_14a9b3f50;
            v13 = (uint8_t)sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_90))))), 0, 0.5f, v12);
            sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_90, v1->f0x307c_16, v1->f0x307e_8);
            v14 = sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_90))))), 0, 0.5f, v12);
        } else {
            sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_90, v1->f0x3078_16, v1->f0x307a_8);
            v15 = *(uint32_u *)&g_14a9b3f50;
            v13 = (uint8_t)sub_140763780(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_90))))), 0, 0.5f, v15);
            sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_90, v1->f0x307c_16, v1->f0x307e_8);
            v14 = sub_140763780(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_90))))), 0, 0.5f, v15);
        }
    } else {
        v16 = ((struct s_1400016d0_32 *)(*(ptr_u *)&g_14a9b3e18));
        v17 = v16->f0xe94_32;
        v18 = (void *)v16->f0xe98_64;
        v13 = (uint8_t)sub_14014c9a0(v17, v18, 0xf64c9087);
        v14 = sub_14014c9a0(v17, v18, 0x553cb098);
    }
    return (uint8_t)v14 | v13;
}

void class_1461b2670::sub_142356800()
{
    struct s_142356800_32 *v1;
    uint64_t v2, v5, v8, v13, v15;
    bool v3;
    uint8_t v4, v6, v9, v11, v12;
    struct s_142356800_34 *v7;
    void *v10;
    struct s_142356800_35 *v14;
    uint32_t local_2c;

    v1 = ((struct s_140450750_33 *)(*(ptr_u *)&g_14a02d008));
    v2 = sub_140450900(((struct s_140005030_32 *)(v1->f0x8_64)), v1->f0x10_16, 6);
    ((void (*)(FD_ANYARGS))sub_140019da0)(*(uint32_u *)(*(uint64_u *)&g_14aae3b70 + 64), &local_2c, 6);
    v3 = local_2c != 0x5b5eeffe;
    if (v3) {
        v4 = 1;
    } else {
        v5 = ((int32_t (*)(FD_ANYARGS))sub_1409d3e70)(0xcd232b8f, 0, 6);
        v4 = (uint8_t)v5 ^ 1;
    }
    if (this->f0x89_8 != 1) {
        v6 = 0;
    } else {
        v7 = ((struct s_140450750_33 *)(*(ptr_u *)&g_14a02d008));
        v8 = sub_140450900(((struct s_140005030_32 *)(v7->f0x8_64)), v7->f0x10_16, 0xe3eeeb5e);
        v6 = (uint8_t)v8 ^ 1;
    }
    v9 = (uint8_t)v2 ^ 1;
    v10 = ((char *)((void *)this)) + 128;
    v11 = v4 & v9;
    v12 = v9 & v3;
    v13 = ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | v12;
    v14 = ((struct s_140450750_33 *)(*(ptr_u *)&g_14a02d008));
    v15 = sub_140450900(((struct s_140005030_32 *)(v14->f0x8_64)), v14->f0x10_16, 0xa9fee6fc);
    ((void (*)(FD_ANYARGS))sub_1423ad2e0)(v10, v12, 252);
    sub_1423ad2f0(v10, v12);
    sub_1423ad300(v10, v12);
    sub_1423ad310(v10, v11);
    sub_1423ad350(v10, v6);
    sub_1423ad320(v10, (uint8_t)v15); return;
}

void class_1461b2670::sub_142356910(uint8_t a2)
{
    if (this->f0xce_8 == a2) {
        sub_144ec8b40();
        sub_1427e5980(((struct s_1427e5980_0 *)(sub_1452459f0())), a2, 4);
        this->f0xce_8 = a2 ^ 1;
    }
    return;
}

uint64_t class_1461b2670::sub_142356950()
{
    void *v1;
    struct s_142356950_32 *v2;
    struct s_142356950_33 *v3;
    uint64_t v4, v5;
    uint8_t local_1c[4];
    uint64_t local_18;

    if ((uint32_t)sub_143a1b7f0() != 0) {
        sub_143a1a160();
    }
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            this->f0xcc_8 = 1;
            this->sub_142356a40();
        }
    }
    v1 = ((char *)((void *)this)) + 128;
    sub_1423ad370(v1, 1);
    this->sub_142356a70();
    sub_142a20210(local_1c, 0xca276e8, 0);
    v2 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v2 != NULL) {
        sub_145862350(((struct s_140983c40_0 *)(*(uint64_u *)(((char *)(sub_144da6540(v2->f0x9c_32))) + 4224))), 1024);
    }
    v3 = ((struct s_14002dec0_2 *)(*(ptr_u *)&g_14aad4500));
    if (v3 == NULL || v3->f0x20_8 != 1) {
        v4 = 0;
    } else {
        v4 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_140638570(((struct s_1406385c0_0 *)(v3)), 1202) == 0);
    }
    sub_1423ad390(v1, v4);
    QueryPerformanceCounter(&local_18);
    v5 = local_18;
    this->f0xc0_64 = v5;
    return v5;
}

void class_1461b2670::sub_142356a40()
{
    if (this->f0xb8_64 == 0) {
        this->f0xb8_64 = ((uint64_t)(sub_1422269b0(1)));
    }
    return;
}

void class_1461b2670::sub_142356a70()
{
    if (this->f0xc8_32 == 0) {
        this->f0xc8_32 = 0xf4089660;
        sub_140b2cb00(0xf4089660, 0, 0, 1.0f, 0);
    }
    return;
}

void class_1461b2670::sub_142356ab0()
{
    struct s_142356ab0_32 *v1;
    struct s_142356ab0_33 *v2;
    struct s_145862320_0 *v3;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 != NULL) {
        v2 = (struct s_142356ab0_33 *)sub_144da6540(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_145862320_0 *)v2->f0x1080_64;
            if (v3 != NULL) {
                sub_145862320(v3, 1024);
            }
        }
    }
    if (this->f0xcc_8 == 1) {
        if ((uint8_t)sub_140006170(*(uint32_u *)*(uint64_u *)&g_14a02d000) != 0) {
            sub_142361910();
            this->sub_142356b40();
        }
    }
    sub_1423ad370(((char *)((void *)this)) + 128, 0);
    this->sub_142356910(1);
    this->f0xcd_8 = 0;
    return;
}

void class_1461b2670::sub_142356b40()
{
    uint32_t v1;

    v1 = this->f0xc8_32;
    if (v1 != 0) {
        sub_142910600(v1, 0);
    }
    this->f0xc8_32 = 0;
    return;
}

void class_1461b2670::sub_142356b70()
{
    struct class_146194cc0 *v1;
    struct s_142356b70_32 *v2;
    uint64_t v3, v4, v6, v7, v9, v12, v14, v19, v20, v22;
    struct s_142356b70_33 *v5;
    struct s_142356b70_34 *v8;
    void *v10;
    struct s_142356b70_35 *v11;
    struct s_142356b70_36 *v13;
    uint32_t v15;
    bool v16;
    uint8_t v17, v23;
    struct s_142356b70_38 *v18;
    struct s_142356b70_39 *v21;
    uint32_t local_2c;

    this->f0x98_64 = 0;
    sub_142356d70(this, ((char *)((void *)this)) + 152);
    this->f0x90_64 = (uint64_t)this;
    v1 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
    v1->vt->vf27(v1, ((char *)((void *)this)) + 144);
    v2 = ((struct s_140450750_33 *)(*(ptr_u *)&g_14a02d008));
    v3 = sub_140450900(((struct s_140005030_32 *)(v2->f0x8_64)), v2->f0x10_16, 0x85fe15e5);
    v4 = (uint32_t)v3;
    v5 = ((struct s_140450750_33 *)(*(ptr_u *)&g_14a02d008));
    v6 = sub_140450900(((struct s_140005030_32 *)(v5->f0x8_64)), v5->f0x10_16, 6);
    v7 = sub_142356d80();
    sub_142356da0(this, (uint8_t)v7);
    sub_142233910(((struct s_140539020_0 *)(&g_14ab778d0)), 500, *(uint32_u *)&g_14a9b3f54);
    v8 = ((struct s_140450750_33 *)(*(ptr_u *)&g_14a02d008));
    v9 = sub_140450900(((struct s_140005030_32 *)(v8->f0x8_64)), v8->f0x10_16, 0xa9fee6fc);
    v10 = ((char *)((void *)this)) + 128;
    ((void (*)(FD_ANYARGS))sub_1423ad320)(v10, (uint8_t)v9, 252);
    v11 = ((struct s_140450750_33 *)(*(ptr_u *)&g_14a02d008));
    v12 = sub_140450900(((struct s_140005030_32 *)(v11->f0x8_64)), v11->f0x10_16, 0xdb437ac6);
    ((void (*)(FD_ANYARGS))sub_1423ad330)(v10, (uint8_t)v12, 198);
    v13 = ((struct s_140450750_33 *)(*(ptr_u *)&g_14a02d008));
    v14 = sub_140450900(((struct s_140005030_32 *)(v13->f0x8_64)), v13->f0x10_16, 0x3e48d700);
    ((void (*)(FD_ANYARGS))sub_1423ad340)(v10, (uint8_t)v14, 0);
    sub_140019da0(*(uint32_u *)(*(uint64_u *)&g_14aae3b70 + 64), &local_2c);
    v15 = local_2c;
    v16 = v15 != 0x5b5eeffe;
    v17 = ~(uint8_t)v3 & (v15 == 0x5b5eeffe);
    sub_1423ad360(v10, v17);
    sub_1423ad380(v10, v16);
    sub_144ec8b40();
    v18 = (struct s_142356b70_38 *)sub_144ec8b50();
    v19 = sub_14006e640(((struct s_1400262f0_0 *)(v18->f0x20_64)), v18->f0x28_16, 0x232632eb);
    if (v17 != 1) {
        v20 = 0;
    } else {
        v21 = ((struct s_142356b70_39 *)(*(ptr_u *)&g_14a02d008));
        if (((uint8_t)v19 | (uint8_t)sub_140450900(((struct s_140005030_32 *)(v21->f0x8_64)), v21->f0x10_16, 0xe3eeeb5e)) == 0) {
            v22 = sub_140313300(0xb3bb5c45);
            v20 = ((uint64_t)(uint32_t)v22 & 0xffffffffffffff00) | ((uint8_t)v22 ^ 1);
        } else {
            v20 = 0;
        }
    }
    sub_1423ad350(v10, v20);
    v23 = ((uint8_t)v3 | (uint8_t)v6) ^ 1;
    sub_1423ad2d0(v10, v23);
    sub_1436d4cb0(((struct s_1436d4cb0_0 *)(*(uint64_u *)&g_14a9b3e18))); return;
}

void sub_142356d50(void *a1, struct s_142356d50_1 *a2, struct s_142356d50_2 *a3)
{
    uint32_t v1;

    v1 = a3->f0x278_32;
    if (v1 != a2->f0x278_32) {
        sub_142356da0(a1, v1 == 0); return;
    }
    return;
}

struct class_1461b2670 *sub_142356d70(struct class_1461b2670 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_142356d50;
    return a1;
}

int8_t sub_142356d80(void)
{
    struct class_146195790 *v1;
    bool v2;

    v1 = ((struct class_146195790 *)(*(ptr_u *)&g_14aad3ce0));
    v2 = *(uint32_u *)(v1->vt->vf9(v1)   + 632) == 0;
    return v2;
}

void sub_142356da0(void *a1, uint8_t a2)
{
    struct s_142356da0_32 *v1;
    uint64_t v2, v3, v6;
    uint8_t v4, v7;
    struct s_14501bc50_0 *v5;
    uint64_t local_30;

    v1 = ((struct s_140450750_33 *)(*(ptr_u *)&g_14a02d008));
    v2 = sub_140450900(((struct s_140005030_32 *)(v1->f0x8_64)), v1->f0x10_16, 0x85fe15e5);
    v3 = sub_1400fce80(0x42ee1da9);
    if (a2 == 0) {
        v4 = 1;
    } else {
        sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, &local_30, *(uint16_u *)&g_14ab7a8c8, *(uint8_t *)&g_14ab7a8ca);
        v5 = (struct s_14501bc50_0 *)local_30;
        v6 = sub_14501bc50(v5);
        v4 = (*(uint8_t *)(v6 + 70) ^ 1) & *(uint8_t *)(v6 + 69);
    }
    if ((uint8_t)v2 == 0) {
        v7 = ((uint8_t)v3 ^ 1) & v4;
    } else {
        v7 = 0;
    }
    sub_1423ad230(((char *)(a1)) + 128, v7); return;
}

void class_1461b2670::sub_142356e50()
{
    void *v1, *v3;
    struct s_142356e50_32 *v2;
    struct class_146194cc0 *v4;

    v1 = ((char *)((void *)this)) + 128;
    sub_1423ad320(v1, 0);
    sub_1423ad330(v1, 0);
    sub_1423ad340(v1, 0);
    sub_1436d4da0(((struct s_1436d4cb0_0 *)(*(uint64_u *)&g_14a9b3e18)));
    if (this->f0xcc_8 == 1) {
        v2 = (struct s_142356e50_32 *)sub_145ea99f0();
        if ((uint8_t)sub_14006e5d0(((struct s_1400262f0_0 *)(v2->f0x20_64)), v2->f0x28_16, 0x171652) == 0) {
            if (this->f0xb8_64 != 0) {
                sub_1459a31d0(((char *)((void *)this)) + 184);
            }
        }
    }
    this->sub_142356b40();
    sub_140ade020(0xca276e8, 0);
    if (this->f0x98_64 != 0) {
        v3 = ((char *)((void *)this)) + 144;
        v4 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
        v4->vt->vf28(v4, v3);
        *(uint128_u *)v3 = 0;
    }
    return;
}

void sub_142356f20(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146860b70;
    return;
}
