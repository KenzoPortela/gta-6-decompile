#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1429d1620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140014c50.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140040510.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/physics/physics_140065fd0.h"
#include "americas/src/sub_story/game/physics/physics_140066080.h"
#include "americas/src/sub_story/game/physics/physics_140066170.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_1400f25f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/camera/camera_140117760.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/scene/scene_140576380.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/audio/audio_14076b190.h"
#include "americas/src/sub_story/game/renderer/renderer_14087f680.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/frontend/frontend_140a31520.h"
#include "americas/src/sub_story/game/audio/audio_140ade020.h"
#include "americas/src/sub_story/game/script/script_140aec2a0.h"
#include "americas/src/sub_story/game/script/script_140aec460.h"
#include "americas/src/sub_story/game/renderer/renderer_140b7b6b0.h"
#include "americas/src/sub_story/game/control/control_140bb7980.h"
#include "americas/src/sub_story/game/task/ai_140bccb60.h"
#include "americas/src/sub_story/game/renderer/renderer_140bec8d0.h"
#include "americas/src/sub_story/game/peds/peds_140c18c80.h"
#include "americas/src/sub_story/game/script/script_140c99be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/physics/physics_140de89e0.h"
#include "americas/src/sub_story/game/network/network_140e1df90.h"
#include "americas/src/sub_story/game/system/system_1410a3130.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c99c0.h"
#include "americas/src/sub_story/game/script/script_1412660d0.h"
#include "americas/src/sub_story/game/frontend/frontend_141296c40.h"
#include "americas/src/sub_story/game/network/network_1412d8790.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/control/control_14139b230.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a4c00.h"
#include "americas/src/sub_story/game/streaming/streaming_141426cf0.h"
#include "americas/src/sub_story/game/script/script_14154b810.h"
#include "americas/src/sub_story/game/animation/animation_1415a8310.h"
#include "americas/src/sub_story/game/peds/peds_14170eca0.h"
#include "americas/src/sub_story/game/streaming/streaming_1417472a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417873f0.h"
#include "americas/src/sub_story/game/network/network_1417caca0.h"
#include "americas/src/sub_story/game/network/network_1417f9670.h"
#include "americas/src/sub_story/game/text/text_1418963d0.h"
#include "americas/src/sub_story/game/animation/animation_1418e8870.h"
#include "americas/src/sub_story/game/scene/scene_1418fa4d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141907680.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ce10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac6b80.h"
#include "americas/src/sub_story/game/script/script_141ae21a0.h"
#include "americas/src/sub_story/game/network/network_141b22760.h"
#include "americas/src/sub_story/game/peds/peds_141bac370.h"
#include "americas/src/sub_story/game/streaming/streaming_141c9ae40.h"
#include "americas/src/sub_story/game/audio/audio_141cc36e0.h"
#include "americas/src/sub_story/game/task/ai_141e32e70.h"
#include "americas/src/sub_story/game/task/ai_141f66e30.h"
#include "americas/src/sub_story/game/scene/scene_141f8bad0.h"
#include "americas/src/sub_story/game/audio/audio_141fbb000.h"
#include "americas/src/sub_story/game/audio/audio_141fbb600.h"
#include "americas/src/sub_story/game/audio/audio_141fbb710.h"
#include "americas/src/sub_story/game/animation/animation_141fd5df0.h"
#include "americas/src/sub_story/game/text/text_142004a10.h"
#include "americas/src/sub_story/game/peds/peds_14208e170.h"
#include "americas/src/sub_story/game/network/network_1420999e0.h"
#include "americas/src/sub_story/game/task/ai_1420f3870.h"
#include "americas/src/sub_story/game/audio/audio_1420f6b70.h"
#include "americas/src/sub_story/game/peds/peds_1422230f0.h"
#include "americas/src/sub_story/game/system/system_142228210.h"
#include "americas/src/sub_story/game/renderer/renderer_14223fe70.h"
#include "americas/src/sub_story/game/peds/peds_1428412b0.h"
#include "americas/src/sub_story/game/peds/peds_142848550.h"
#include "americas/src/sub_story/game/streaming/streaming_14298b0e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142991dd0.h"
#include "americas/src/sub_story/game/streaming/streaming_142994b10.h"
#include "americas/src/sub_story/game/script/script_142b1d330.h"
#include "americas/src/sub_story/game/streaming/streaming_142b3fe10.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/animation/animation_143159130.h"
#include "americas/src/sub_story/game/renderer/renderer_1433458f0.h"
#include "americas/src/sub_story/game/renderer/renderer_143345c10.h"
#include "americas/src/sub_story/game/text/text_14375adf0.h"
#include "americas/src/sub_story/game/camera/camera_1437cfbc0.h"
#include "americas/src/sub_story/game/peds/peds_1437ff930.h"
#include "americas/src/sub_story/game/system/system_143b26130.h"
#include "americas/src/sub_story/game/task/ai_143c39810.h"
#include "americas/src/sub_story/game/task/ai_143c60840.h"
#include "americas/src/sub_story/game/system/system_143cec510.h"
#include "americas/src/sub_story/game/network/network_143de05b0.h"
#include "americas/src/sub_story/game/network/network_143debbd0.h"
#include "americas/src/sub_story/game/text/text_1444fb080.h"
#include "americas/src/sub_story/game/frontend/frontend_1444fb180.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/system/system_1451fb610.h"
#include "americas/src/sub_story/game/scene/scene_14546c0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5ec0.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_1457684c0.h"
#include "americas/src/sub_story/game/physics/physics_145ba5e10.h"
#include "americas/src/sub_story/game/renderer/renderer_145bf5b40.h"
#include "americas/src/sub_story/game/stats/stats_145ebfb60.h"

struct class_146308290 *class_146308290::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 120);
    }
    return this;
}

int32_t class_146308290::vf2()
{
    struct s_1429d1650_33 *v1;
    struct s_1429d1650_34 *v2;
    void *v3, *v5, *v8;
    uint32_t v4, v6, v7;
    uint64_t v9;
    uint8_t local_78[15];
    uint8_t local_69[89];

    if (this->f0x378_64 != 0) {
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_14aad5eb0 + 128))(&g_14aad5eb0, this);
    }
    v1 = (struct s_1429d1650_33 *)this->f0x270_64;
    v2 = (struct s_1429d1650_34 *)this->f0x2a8_64;
    this->f0x2a8_64 = 0;
    if (!(v1->f0x14_32 > 2)) {
        v9 = (uint64_t)local_69 & 0xfffffffffffffff0;
        if (v9 != 0) {
            *(ptr_u *)v9 = v2;
            v1 = (struct s_1429d1650_33 *)this->f0x270_64;
        }
        *(ptr_u *)&local_69[65] = (void *)sub_1429d5a40;
        *(ptr_u *)&local_69[73] = (void *)sub_1401167b0;
        *(ptr_u *)&local_69[81] = (void *)sub_140004380;
        sub_141ac6b80(v1->f0x10_32, ((struct s_14006be10_32 *)(local_78)));
    } else {
        if (v2 == NULL) {
            return sub_1417caed0(((struct s_1417caed0_0 *)(this)));
        }
        sub_1420999e0(v2);
        v3 = (void *)v2->f0x28_64;
        v4 = v2->f0x24_32;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            v5 = v3;
            v6 = v4;
            for (;;) {
                if (*(uint64_u *)v5 != 0) {
                    v7 = v6 - 1;
                    *(uint64_u *)v5 = 0;
                    v2->f0x24_32 = v7;
                    v6 = v7;
                }
                v5 = ((char *)(v5)) + 16;
                if (v6 == 0) break;
            }
        }
        if (__builtin_expect(!!((uint64_t)v2 + 48 != (uint64_t)v3 && v3 != NULL), 1)) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        v2->f0x20_32 = 512;
        v2->f0x28_64 = 0;
        v2->f0x4_32 = 0;
        v8 = (void *)v2->f0x8_64;
        if (__builtin_expect(!!((uint64_t)v2 + 16 != (uint64_t)v8 && v8 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v8)));
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 88);
    }
    return sub_1417caed0(((struct s_1417caed0_0 *)(this)));
}

void class_146308290::vf3(uint32_t a2)
{
    uint8_t v1, v3;
    uint64_t v2;

    if (this->f0x39d_8 != 0) {
        return;
    }
    v1 = (uint8_t)a2 & this->f0x39e_8;
    v2 = ((uint64_t)a2 & 0xffffffffffffff00) | v1;
    v3 = v2 << 2;
    this->f0x3b0_8 = (this->f0x3b0_8 & 0xfb) | v3;
    ((void (*)(FD_ANYARGS))sub_1429d52b0)(v3);
    sub_1429d52c0(this);
    sub_1444fb080();
    sub_14375e6a0();
    sub_14546c0c0(((struct s_141fbae20_0 *)(((char *)((void *)this)) + 1208)));
    if (v1 == 0) {
        sub_1433458f0(((struct s_1418268c0_0 *)(((char *)((void *)this)) + 1064)));
    }
    ((struct class_14654fca0 *)((struct class_14654fca0 *)this))->vf3(v2);
    if (this->f0x344_8 == 4 || this->f0x344_8 == 5 || this->f0x344_8 == 6) {
        sub_1418fa4d0(this->f0x348_32);
    }
    sub_1422230f0();
    sub_143c39810();
    this->f0x3b0_8 = this->f0x3b0_8 & 0xfb;
    return;
}

uint64_t class_146308290::vf4()
{
    void *v1, *v2;

    v1 = (void *)this->f0x378_64;
    if (v1 == NULL) {
        v2 = ((char *)((void *)this)) + 912;
    } else {
        v2 = (void *)(VCALL(v1, 5)(v1)   + 24);
    }
    return *(uint64_u *)v2;
}

uint64_t class_146308290::vf7()
{
    return this->f0x378_64;
}

int8_t class_146308290::vf8()
{
    return (this->f0x3b0_8 & 4) >> 2;
}

uint64_t class_14654fca0::vf9(uint64_t a2)
{
    return a2 - this->f0x2c0_64;
}

void sub_1429d18b0(struct class_146308290 *a1)
{
    uint64_t v1, v2, v4, v7, v10, v13;
    void *v3, *v5, *v6, *v9;
    uint32_t v8, v11;
    struct s_140d95680_0 *v12;
    uint32_t local_2c;

    sub_141296c40(a1->f0x348_32);
    sub_143cec510(a1->f0x348_32);
    sub_141fd5df0(a1);
    sub_142edda60(a1);
    sub_14154b810(((struct s_14154b810_0 *)(*(uint64_u *)&g_14ab5cdf8)), a1);
    sub_1420f6b70(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228)), a1);
    sub_14170eca0(((struct s_14098f600_0 *)(*(uint64_u *)&g_14ab739c0)), a1);
    sub_1418963d0(((struct s_140003340_34 *)(a1->f0x270_64)));
    sub_14223fe70(a1->f0x348_32);
    sub_1437d35e0(a1->f0x348_32);
    sub_143159130(a1->f0x348_32);
    sub_142004a10(a1);
    sub_14131c000(a1);
    sub_1428511c0(a1->f0x348_32);
    sub_142b1d330(((struct s_142b1d330_0 *)(*(uint64_u *)&g_14a9ec928)), a1->f0x348_32);
    sub_143c61850(a1->f0x348_32);
    sub_1417472a0(a1);
    sub_141fbb000(a1->f0x348_32);
    sub_140bec8d0(a1->f0x348_32);
    sub_1429d1bc0(((struct s_140003fc0_0 *)(*(uint64_u *)&g_1492e0450)), a1->f0x348_32);
    sub_1417f9670(a1);
    sub_1429d1e10(a1->f0x348_32);
    sub_1412660d0(a1->f0x348_32);
    sub_1417873f0(a1);
    sub_1420f3870(a1);
    sub_1437ff930(a1->f0x348_32);
    sub_1410c99c0(a1->f0x348_32);
    sub_143b26d60(a1->f0x348_32);
    sub_141fbb600(a1->f0x348_32);
    sub_14208e170(a1->f0x348_32);
    local_2c = a1->f0x348_32;
    sub_1418e8870(&local_2c);
    sub_142b41420(a1->f0x348_32);
    sub_141f66e30(a1->f0x348_32);
    sub_141e32e70(((struct s_140026830_32 *)(*(uint64_u *)&g_14a922f78)), a1->f0x348_32);
    sub_1444fb180(a1->f0x348_32);
    sub_14375e760(a1->f0x348_32);
    sub_1418fa4d0(a1->f0x348_32);
    if (a1->f0x3cc_32 != 0) {
        v1 = 8;
        v2 = 0;
        do {
            sub_1412d8790(((struct s_1412d8790_0 *)(*(uint64_u *)(a1->f0x3d0_64 + v1 + 8))));
            v3 = (void *)a1->f0x3d0_64;
            v4 = a1->f0x3cc_32 - 1;
            if (v2 != v4) {
                v5 = ((char *)(v3)) + v1;
                v6 = ((char *)(v3)) + v4 * 24;
                *(uint64_u *)(((char *)(v5)) - 8) = *(uint64_u *)v6;
                sub_144fefc00(v5, ((char *)(v6)) + 8);
                *(uint64_u *)(((char *)(v5)) + 8) = *(uint64_u *)(((char *)(v6)) + 16);
                v4 = a1->f0x3cc_32 - 1;
                v7 = v4;
                v3 = (void *)a1->f0x3d0_64;
            } else {
                v7 = v2;
            }
            a1->f0x3cc_32 = v4;
            sub_144fefc30(((char *)(v3)) + v7 * 24 + 8);
            v8 = a1->f0x3cc_32;
            v2 = v2 + 1;
            v1 = v1 + 24;
        } while (v2 < v8);
        if (v8 != 0) {
            v9 = (void *)(a1->f0x3d0_64 + 8);
            v10 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4);
            do {
                sub_144fefc30(v9);
                v9 = ((char *)(v9)) + 24;
                v10 = v10 - 24;
            } while (v10 != 0);
        }
    }
    a1->f0x3cc_32 = 0;
    v11 = a1->f0x3bc_32;
    if (v11 != 0) {
        v12 = (struct s_140d95680_0 *)a1->f0x3c0_64;
        v13 = ((uint64_t)v11 << 3) + ((uint64_t)v11 << 5);
        do {
            sub_144fefc30(((char *)((void *)v12)) + 32);
            sub_140d95680(v12);
            v12 = ((struct s_140d95680_0 *)(((char *)((void *)v12)) + 40));
            v13 = v13 - 40;
        } while (v13 != 0);
    }
    a1->f0x3bc_32 = 0;
    while (a1->f0x3e4_32 != 0) {
        sub_14139b230(((struct s_14139b230_0 *)(*(uint64_u *)a1->f0x3e8_64)));
    }
    sub_14222cfe0(a1->f0x348_32);
    sub_1429d3400(a1); return;
}

void sub_1429d1bc0(struct s_1429d1bc0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v10, v13, v14, v15, v16, v18, v25, v29;
    void *v6, *v11, *v20, *v21, *v26, *v27;
    uint128_t v7, v12;
    uint64_t v17, v19, v22, v24, v28;
    struct s_1429d1bc0_33 *v23;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = v1 - 1;
    v3 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = (void *)a1->f0x8_64;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    v9 = a2;
    for (;;) {
        v10 = v8 & v2;
        v11 = ((char *)(v6)) + (uint64_t)v10 * 528;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            for (;;) {
                v15 = ctz32(v14);
                if (*(uint32_u *)(((char *)(v11)) + (v15 << 5) + 16) == v9) {
                    v16 = (v10 << 4) | v15;
                    if (v16 == -1) {
                        return;
                    }
                    v17 = ((v15 & 0xf) << 5) + ((uint64_t)(v16 >> 4) * 528 + (uint64_t)v6);
                    v18 = *(uint32_u *)(v17 + 28);
                    if (v18 == 0) {
                        v19 = v1;
                    } else {
                        v20 = *(ptr_u *)(v17 + 32);
                        v21 = (void *)*(uint64_t __seg_gs *)0x58;
                        v22 = (uint64_t)v18 << 2;
                        local_48 = (uint64_t)v20;
                        v23 = ((struct s_140aec460_34 *)(*(ptr_u *)v21));
                        local_50 = (uint64_t)&v23->f0x1458_32;
                        v24 = 0;
                        do {
                            v25 = *(uint32_u *)(((char *)(v20)) + v24);
                            if (v25 == 0) goto continue_b21;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v26 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)(int32_t)v23->f0x1458_32 << 3)) + 136);
                            sub_140004b40(((struct s_140004b40_0 *)(v26)));
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                v27 = (void *)v23->f0x1470_64;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                            } else {
                                v27 = (void *)v23->f0x1470_64;
                            }
                            sub_140c18c80(((struct s_140c18c80_0 *)(((char *)(v27)) + 5512)), v25, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)(int32_t)v23->f0x1458_32 << 3)) + 129) & 1);
                            sub_144d9dab0(((struct s_140004b40_0 *)(v26)));
                        continue_b21:
                            v24 = v24 + 4;
                        } while (v22 != v24);
                        v19 = a1->f0x0_32;
                        v6 = (void *)a1->f0x8_64;
                    }
                    v28 = sub_145768900(v19, v6, v9);
                    if ((uint32_t)v28 == -1) {
                        return;
                    }
                    sub_1429d4a20(a1, (uint32_t)v28); return;
                }
                v29 = (v14 - 1) & v14;
                v9 = v9;
                if (v29 == 0) break;
                v14 = v29;
            }
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v8 = v10 + 1;
    }
    return;
}

void sub_1429d1e10(uint32_t a1)
{
    uint32_t v1, v3, v4, v5, v9, v11, v12, v13, v14, v17, v18, v21, v22, v23, v27, v29, v33, v34, v39,
        v40, v41, v42, v45, v50, v51, v53, v54, v56, v59, v60, v62, v64, v65, v66, v68, v69, v70, v73,
        v74, v75, v77, v79, v80, v81, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v99, v100,
        v101, v105, v107, v108, v110, v111, v114, v115, v118, v120, v121, v122, v125, v127, v128, v129,
        v132, v134, v135, v139, v140, v145, v146, v147, v148, v151, v156, v157, v159, v160, v162, v165,
        v166, v168, v170, v171, v172, v173, v176, v179, v184, v185, v187, v189, v190, v193, v195, v196,
        v197, v200, v201, v202, v206, v207, v210, v211, v212, v213, v214, v215, v216, v222, v223, v224,
        v227, v232, v233, v235, v237, v238, v239, v242, v244, v245, v248, v250, v251, v252, v253, v254,
        v256, v257, v258, v260, v261, v264, v266, v267, v268, v270, v271, v272, v275, v278, v279, v280,
        v281, v286, v287, v288, v289, v292, v302, v303, v308, v309, v318, v320, v330, v331;
    void *v2, *v20, *v30, *v37, *v48, *v63, *v76, *v78, *v82, *v98, *v109, *v116, *v119, *v123, *v126,
        *v136, *v143, *v154, *v169, *v177, *v178, *v180, *v181, *v182, *v186, *v191, *v194, *v199, *v203,
        *v204, *v208, *v220, *v230, *v236, *v241, *v246, *v249, *v255, *v262, *v265, *v284, *v296, *v297,
        *v298, *v299, *v301, *v304, *v311, *v312, *v313, *v314, *v316, *v317, *v319, *v321, *v324, *v327,
        *v328;
    uint64_t v6, v7, v10, v15, v16, v24, v25, v28, v31, v32, v35, v36, v43, v44, v46, v47, v52, v55, v57,
        v58, v67, v96, v97, v102, v103, v106, v130, v131, v133, v137, v138, v141, v142, v149, v150, v152,
        v153, v158, v161, v163, v164, v174, v183, v198, v217, v218, v219, v225, v226, v228, v229, v234,
        v240, v274, v276, v277, v282, v283, v291, v293, v294, v295, v300, v305, v306, v310, v315, v322,
        v323, v325, v326, v329, v332;
    struct s_1429d1e10_32 *v8;
    bool v19, v61, v95, v167, v269, v273;
    struct s_1429d1e10_33 *v26;
    uint128_t v38, v49, v71, v83, v112, v113, v117, v124, v144, v155, v188, v192, v205, v209, v221, v231,
        v243, v247, v259, v263, v285, v307;
    struct s_1429d1e10_34 *v72;
    struct s_1429d1e10_35 *v104;
    struct s_1429d1e10_36 *v175;
    struct s_1429d1e10_37 *v290;
    uint32_t local_88;
    uint8_t local_80[8];

    v1 = *(uint32_u *)&g_147bc5d40;
    v2 = *(ptr_u *)&g_147bc5d48;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 != v6) {
        v8 = ((struct s_140001550_33 *)(((char *)(v2)) + (v7 + 16)));
        v9 = v3;
        v10 = v6 + 16 + (uint64_t)v2;
        for (;;) {
            if (v8->f0x4_32 == a1) {
                if (v4 == v9) {
                    v4 = v9;
                } else {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
                        v11 = v4 + 1;
                        if (v9 == v11) {
                            v4 = v9;
                            break;
                        }
                        v4 = v11;
                    }
                }
                sub_1429d3680(v4);
                v12 = *(uint32_u *)&g_147bc5d40;
                v2 = *(ptr_u *)&g_147bc5d48;
                v13 = v12 << 4;
                if (v4 != v13) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
                        v14 = v4 + 1;
                        if (v13 == v14) {
                            v4 = v13;
                            break;
                        }
                        v4 = v14;
                    }
                }
                v15 = (uint64_t)(v12 & 0xfffffff) * 272;
                v16 = (uint8_t)(v4 << 4) + (uint64_t)(v4 >> 4) * 272;
                if (v16 == v15) break;
                v8 = ((struct s_140001550_33 *)(((char *)(v2)) + v16 + 16));
                v9 = v13;
                v10 = v15 + (uint64_t)v2 + 16;
            } else {
                v17 = v9;
                if (v4 != v9) {
                    v18 = v4 + 1;
                    for (;;) {
                        v19 = v18 == v9;
                        if (v18 >= v9) {
                            if (v19) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v18 >> 4) * 272 + (v18 & 0xf)))) {
                            v17 = v18;
                            goto L_b22;
                        }
                        v18 = v18 + 1;
                    }
                }
            L_b22:
                v8 = ((struct s_140001550_33 *)(((char *)(v2)) + (uint64_t)(v17 >> 4) * 272 + ((v17 & 0xf) << 4) + 16));
                if ((uint64_t)v8 == v10) goto L_b7;
                v4 = v17;
            }
        }
    }
L_b7:
    v20 = *(ptr_u *)&g_147bc5d08;
    v21 = *(uint32_u *)&g_147bc5d00 << 4;
    if (v21 == 0) {
        v22 = 0;
    } else {
        v22 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v20)) + (uint64_t)(v22 >> 4) * 144 + (v22 & 0xf)))) break;
            v23 = v22 + 1;
            if (v21 == v23) {
                v22 = v21;
                break;
            }
            v22 = v23;
        }
    }
    v24 = (uint64_t)v21 * 9;
    v25 = (uint64_t)(v22 >> 4) * 144 + ((uint64_t)(v22 & 0xf) << 3);
    if (v25 != v24) {
        v26 = ((struct s_140005030_32 *)(((char *)(v20)) + (v25 + 16)));
        v27 = v21;
        v28 = v24 + 16 + (uint64_t)v20;
        for (;;) {
            if (v26->f0x4_32 == a1) {
                sub_1429d3a60(v26->f0x0_32, 0);
                if (__builtin_expect(!!(v22 == v27), 1)) {
                    v22 = v27;
                } else {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v20)) + (uint64_t)(v22 >> 4) * 144 + (v22 & 0xf)))) break;
                        v29 = v22 + 1;
                        if (v27 == v29) {
                            v22 = v27;
                            break;
                        }
                        v22 = v29;
                    }
                }
                v30 = *(ptr_u *)&g_147bc5d08;
                v31 = v22 >> 4;
                v32 = v22 & 0xf;
                *(uint64_u *)local_80 = v32;
                v33 = v31;
                v34 = v31;
                for (;;) {
                    v35 = v33;
                    v36 = v35 * 144;
                    v37 = ((char *)(v30)) + v36;
                    v38 = *(uint128_t *)v37;
                    v39 = movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0));
                    v40 = v39 == 0 ? 16 : ctz32(v39);
                    if (v33 != v34) {
                        if (v40 == 0) break;
                        v41 = *(uint32_u *)&g_147bc5d00;
                        v42 = v41 + 0x1ffffff;
                        v43 = 0;
                        for (;;) {
                            v44 = (uint64_t)v37 + (v43 << 3) + 16;
                            v45 = (*(uint32_u *)v44 >> 7) & v42;
                            if (v34 - v45 + (v34 < v45 ? v41 : 0) <= v33 - v45 + (v33 < v45 ? v41 : 0)) break;
                            v43 = v43 + 1;
                            if (v40 == v43) {
                                v46 = v40;
                                goto L_b70;
                            }
                        }
                        v47 = (uint32_t)v32;
                        v48 = ((char *)(v30)) + (uint64_t)v34 * 144;
                        *(uint8_t *)(((char *)(v48)) + v47) = *(uint8_t *)(((char *)(v37)) + v43);
                        *(uint64_u *)(((char *)(v48)) + (v47 << 3) + 16) = *(uint64_u *)v44;
                        v30 = *(ptr_u *)&g_147bc5d08;
                        v37 = ((char *)(v30)) + v36;
                        v49 = *(uint128_t *)v37;
                        v50 = movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0));
                        v46 = v50 == 0 ? 16 : ctz32(v50);
                    } else {
                        v46 = v40;
                        v43 = (uint32_t)v32;
                    }
                    v51 = v46 - 1;
                    if (v51 != (uint32_t)v43) {
                        v52 = (uint32_t)v43;
                        *(uint8_t *)(((char *)(v37)) + v52) = *(uint8_t *)(((char *)(v37)) + v51);
                        *(uint64_u *)(((char *)(v37)) + (v52 << 3) + 16) = *(uint64_u *)(((char *)(v37)) + ((uint64_t)v51 << 3) + 16);
                        v30 = *(ptr_u *)&g_147bc5d08;
                        v34 = v35;
                        v32 = v51;
                    } else {
                        v34 = v35;
                        v32 = (uint32_t)v43;
                    }
                L_b70:
                    if ((uint32_t)v46 != 16) break;
                    v33 = (v33 + 1) & (*(uint32_u *)&g_147bc5d00 - 1);
                }
                *(uint8_t *)(((char *)(v30)) + (uint64_t)v34 * 144 + (uint32_t)v32) = 128;
                *(uint32_u *)&g_147bc5d04 = *(uint32_u *)&g_147bc5d04 - 1;
                v53 = *(uint32_u *)&g_147bc5d00;
                v20 = *(ptr_u *)&g_147bc5d08;
                v54 = v53 << 4;
                if (v22 != v54) {
                    for (;;) {
                        v31 = v22 >> 4;
                        v55 = v22 & 0xf;
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v20)) + v31 * 144 + v55))) break;
                        v56 = v22 + 1;
                        if (v54 == v56) {
                            v31 = v53 & 0xfffffff;
                            v55 = 0;
                            v22 = v54;
                            break;
                        }
                        v22 = v56;
                    }
                } else {
                    v55 = *(uint64_u *)local_80;
                }
                v57 = (uint64_t)v54 * 9;
                v58 = (uint64_t)(uint32_t)v31 * 144 + ((uint64_t)(uint32_t)v55 << 3);
                if (v58 == v57) break;
                v26 = ((struct s_140005030_32 *)(((char *)(v20)) + v58 + 16));
                v27 = v54;
                v28 = (uint64_t)v20 + v57 + 16;
            } else {
                v59 = v27;
                if (v22 != v27) {
                    v60 = v22 + 1;
                    for (;;) {
                        v61 = v60 == v27;
                        if (v60 >= v27) {
                            if (v61) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v20)) + (uint64_t)(v60 >> 4) * 144 + (v60 & 0xf)))) {
                            v59 = v60;
                            goto L_b51;
                        }
                        v60 = v60 + 1;
                    }
                }
            L_b51:
                v26 = ((struct s_140005030_32 *)(((char *)(v20)) + (uint64_t)(v59 >> 4) * 144 + ((uint64_t)(v59 & 0xf) << 3) + 16));
                if ((uint64_t)v26 == v28) goto L_b36;
                v22 = v59;
            }
        }
    }
L_b36:
    v62 = *(uint32_u *)&g_147bc5d10;
    v63 = *(ptr_u *)&g_147bc5d18;
    v64 = v62 << 4;
    if (v64 == 0) {
        v65 = 0;
    } else {
        v65 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v63)) + (uint64_t)(v65 >> 4) * 400 + (v65 & 0xf)))) break;
            v66 = v65 + 1;
            if (v64 == v66) {
                v65 = v64;
                break;
            }
            v65 = v66;
        }
    }
    v67 = (uint64_t)(v65 >> 4) * 400 + (v65 & 0xf) * 24;
    if (__builtin_expect(!!(v67 != (uint64_t)(v62 & 0xfffffff) * 400), 1)) {
        v68 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v69 = ((v68 >> 13) ^ v68) * 0xc2b2ae35;
        v70 = (v69 >> 16) ^ v69;
        v71 = (uint8_t)v70 & 0x7f;
        v72 = ((struct s_14076b190_32 *)(((char *)(v63)) + (v67 + 16)));
        v73 = v70 >> 7;
        v74 = v64;
        v75 = v62;
        do {
            v76 = v63;
            for (;;) {
                v77 = v72->f0x8_32;
                if (__builtin_expect(!!(v77 != 0), 1)) {
                    v78 = (void *)v72->f0x10_64;
                    v79 = v77 - 1;
                    v80 = v73;
                    for (;;) {
                        v81 = v80 & v79;
                        v82 = ((char *)(v78)) + (uint64_t)v81 * 80;
                        v83 = *(uint128_t *)v82;
                        v84 = movemask8x16(v_eq8x16(v83, v_shuffle8x16(v71, v71, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v84 != 0) {
                            v85 = (uint16_t)v84;
                            for (;;) {
                                *(uint32_u *)local_80 = v73;
                                v86 = ctz32(v85);
                                if (*(uint32_u *)(((char *)(v82)) + ((uint64_t)v86 << 2) + 16) == a1) {
                                    v73 = *(uint32_u *)local_80;
                                    v87 = v86 | (v81 << 4);
                                    if (v87 == -1) goto break_b89;
                                    sub_145ebfb60(((struct s_140003fc0_0 *)(((char *)((void *)v72)) + 8)), v87);
                                    if (__builtin_expect(!!(v72->f0xc_32 != 0), 0)) {
                                        v75 = *(uint32_u *)&g_147bc5d10;
                                        v76 = *(ptr_u *)&g_147bc5d18;
                                        goto break_b89;
                                    }
                                    sub_1429d3a60(v72->f0x0_32, 0);
                                    if (v65 == v74) {
                                        v65 = v74;
                                    } else {
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v63)) + (uint64_t)(v65 >> 4) * 400 + (v65 & 0xf)))) break;
                                            v88 = v65 + 1;
                                            if (v74 == v88) {
                                                v65 = v74;
                                                break;
                                            }
                                            v65 = v88;
                                        }
                                    }
                                    sub_1429d3fd0(v65);
                                    v89 = *(uint32_u *)&g_147bc5d10;
                                    v63 = *(ptr_u *)&g_147bc5d18;
                                    v90 = v89 << 4;
                                    if (v65 == v90) goto break_b118;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v63)) + (uint64_t)(v65 >> 4) * 400 + (v65 & 0xf)))) goto break_b118;
                                        v91 = v65 + 1;
                                        if (v90 == v91) {
                                            v65 = v90;
                                            goto break_b118;
                                        }
                                        v65 = v91;
                                    }
                                }
                                v92 = (v85 - 1) & v85;
                                v73 = *(uint32_u *)local_80;
                                if (v92 == 0) break;
                                v85 = v92;
                            }
                        }
                        if (movemask8x16(v_select8x16(v83, v_neg8x16(v83), v83) & v_ne8x16(v83, 0)) != 0) break;
                        v80 = v81 + 1;
                    }
                }
            break_b89:
                v93 = v74;
                if (v65 == v74) goto continue_b97;
                v94 = v65 + 1;
                for (;;) {
                    v95 = v94 == v74;
                    if (v94 >= v74) {
                        if (v95) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v63)) + (uint64_t)(v94 >> 4) * 400 + (v94 & 0xf)))) {
                        v93 = v94;
                        goto continue_b97;
                    }
                    v94 = v94 + 1;
                }
            continue_b97:
                v96 = (uint64_t)(v93 >> 4) * 400 + (uint64_t)v63 + (uint64_t)(v93 & 0xf) * 24;
                if (v96 == (uint64_t)(v75 & 0xfffffff) * 400 + (uint64_t)v76) goto L_b81;
                v72 = (struct s_1429d1e10_34 *)(v96 + 16);
                v65 = v93;
            }
        break_b118:
            v97 = (v65 & 0xf) * 24 + (uint64_t)(v65 >> 4) * 400;
            v72 = ((struct s_14076b190_32 *)(((char *)(v63)) + v97 + 16));
            v74 = v90;
            v75 = v89;
        } while (v97 != (uint64_t)(v75 & 0xfffffff) * 400);
    }
L_b81:
    v98 = *(ptr_u *)&g_147bc5d28;
    v99 = *(uint32_u *)&g_147bc5d20 << 4;
    if (v99 == 0) {
        v100 = 0;
    } else {
        v100 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v98)) + (uint64_t)(v100 >> 4) * 144 + (v100 & 0xf)))) break;
            v101 = v100 + 1;
            if (v99 == v101) {
                v100 = v99;
                break;
            }
            v100 = v101;
        }
    }
    v102 = (uint64_t)v99 * 9;
    v103 = (uint64_t)(v100 >> 4) * 144 + ((uint64_t)(v100 & 0xf) << 3);
    if (v103 != v102) {
        v104 = ((struct s_140005030_32 *)(((char *)(v98)) + (v103 + 16)));
        v105 = v99;
        v106 = v102 + 16 + (uint64_t)v98;
        for (;;) {
            if (__builtin_expect(!!(v104->f0x4_32 == a1), 1)) {
                v107 = *(uint32_u *)&g_147bc5d10;
                if (v107 != 0) {
                    v108 = v104->f0x0_32;
                    v109 = *(ptr_u *)&g_147bc5d18;
                    v110 = v107 - 1;
                    v111 = v108 >> 7;
                    v112 = (uint8_t)v108 & 0x7f;
                    v113 = v_shuffle8x16(v112, v112, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                    v114 = v111;
                    for (;;) {
                        v115 = v114 & v110;
                        v116 = ((char *)(v109)) + (uint64_t)v115 * 400;
                        v117 = *(uint128_t *)v116;
                        v118 = movemask8x16(v_eq8x16(v117, v113));
                        if (v118 != 0) {
                            v119 = ((char *)(v116)) + 16;
                            v120 = (uint16_t)v118;
                            do {
                                v121 = ctz32(v120);
                                if (*(uint32_u *)(((char *)(v119)) + (uint64_t)v121 * 24) != v108) goto continue_1429d272f;
                                if ((v121 | (v115 << 4)) == -1) goto break_b157;
                                for (;;) {
                                    v122 = v111 & v110;
                                    v123 = ((char *)(v109)) + (uint64_t)v122 * 400;
                                    v124 = *(uint128_t *)v123;
                                    v125 = movemask8x16(v_eq8x16(v124, v113));
                                    if (v125 != 0) {
                                        v126 = ((char *)(v123)) + 16;
                                        v127 = (uint16_t)v125;
                                        do {
                                            v128 = ctz32(v127);
                                            if (*(uint32_u *)(((char *)(v126)) + (uint64_t)v128 * 24) != v108) goto continue_1429d2788;
                                            v129 = v128 | (v122 << 4);
                                            if (v129 == -1) {
                                                v130 = v108;
                                                sub_1429d3a60(v130, 0);
                                                goto break_b157;
                                            }
                                            sub_1429d3fd0(v129);
                                            v131 = v104->f0x0_32;
                                            sub_1429d3a60(v131, 0);
                                            goto break_b157;
                                        continue_1429d2788:
                                            v132 = (v127 - 1) & v127;
                                            v127 = v132;
                                        } while (v127 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v124, v_neg8x16(v124), v124) & v_ne8x16(v124, 0)) != 0) {
                                        v133 = v108;
                                        break;
                                    }
                                    v111 = v122 + 1;
                                }
                                sub_1429d3a60(v133, 0);
                                goto break_b157;
                            continue_1429d272f:
                                v134 = (v120 - 1) & v120;
                                v120 = v134;
                            } while (v120 != 0);
                        }
                        if (movemask8x16(v_select8x16(v117, v_neg8x16(v117), v117) & v_ne8x16(v117, 0)) != 0) break;
                        v114 = v115 + 1;
                    }
                }
            break_b157:
                if (v100 == v105) {
                    v100 = v105;
                } else {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v98)) + (uint64_t)(v100 >> 4) * 144 + (v100 & 0xf)))) break;
                        v135 = v100 + 1;
                        if (v105 == v135) {
                            v100 = v105;
                            break;
                        }
                        v100 = v135;
                    }
                }
                v136 = *(ptr_u *)&g_147bc5d28;
                v137 = v100 >> 4;
                v138 = v100 & 0xf;
                *(uint64_u *)local_80 = v138;
                v139 = v137;
                v140 = v137;
                for (;;) {
                    v141 = v139;
                    v142 = v141 * 144;
                    v143 = ((char *)(v136)) + v142;
                    v144 = *(uint128_t *)v143;
                    v145 = movemask8x16(v_select8x16(v144, v_neg8x16(v144), v144) & v_ne8x16(v144, 0));
                    v146 = v145 == 0 ? 16 : ctz32(v145);
                    if (v139 != v140) {
                        if (v146 == 0) break;
                        v147 = *(uint32_u *)&g_147bc5d20;
                        v148 = v147 + 0x1ffffff;
                        v149 = 0;
                        for (;;) {
                            v150 = (uint64_t)v143 + (v149 << 3) + 16;
                            v151 = (*(uint32_u *)v150 >> 7) & v148;
                            if (v140 - v151 + (v140 < v151 ? v147 : 0) <= v139 - v151 + (v139 < v151 ? v147 : 0)) break;
                            v149 = v149 + 1;
                            if (v146 == v149) {
                                v152 = v146;
                                goto L_b174;
                            }
                        }
                        v153 = (uint32_t)v138;
                        v154 = ((char *)(v136)) + (uint64_t)v140 * 144;
                        *(uint8_t *)(((char *)(v154)) + v153) = *(uint8_t *)(((char *)(v143)) + v149);
                        *(uint64_u *)(((char *)(v154)) + (v153 << 3) + 16) = *(uint64_u *)v150;
                        v136 = *(ptr_u *)&g_147bc5d28;
                        v143 = ((char *)(v136)) + v142;
                        v155 = *(uint128_t *)v143;
                        v156 = movemask8x16(v_select8x16(v155, v_neg8x16(v155), v155) & v_ne8x16(v155, 0));
                        v152 = v156 == 0 ? 16 : ctz32(v156);
                    } else {
                        v152 = v146;
                        v149 = (uint32_t)v138;
                    }
                    v157 = v152 - 1;
                    if (v157 != (uint32_t)v149) {
                        v158 = (uint32_t)v149;
                        *(uint8_t *)(((char *)(v143)) + v158) = *(uint8_t *)(((char *)(v143)) + v157);
                        *(uint64_u *)(((char *)(v143)) + (v158 << 3) + 16) = *(uint64_u *)(((char *)(v143)) + ((uint64_t)v157 << 3) + 16);
                        v136 = *(ptr_u *)&g_147bc5d28;
                        v140 = v141;
                        v138 = v157;
                    } else {
                        v140 = v141;
                        v138 = (uint32_t)v149;
                    }
                L_b174:
                    if ((uint32_t)v152 != 16) break;
                    v139 = (v139 + 1) & (*(uint32_u *)&g_147bc5d20 - 1);
                }
                *(uint8_t *)(((char *)(v136)) + (uint64_t)v140 * 144 + (uint32_t)v138) = 128;
                *(uint32_u *)&g_147bc5d24 = *(uint32_u *)&g_147bc5d24 - 1;
                v159 = *(uint32_u *)&g_147bc5d20;
                v98 = *(ptr_u *)&g_147bc5d28;
                v160 = v159 << 4;
                if (v100 != v160) {
                    for (;;) {
                        v137 = v100 >> 4;
                        v161 = v100 & 0xf;
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v98)) + v137 * 144 + v161))) break;
                        v162 = v100 + 1;
                        if (v160 == v162) {
                            v137 = v159 & 0xfffffff;
                            v161 = 0;
                            v100 = v160;
                            break;
                        }
                        v100 = v162;
                    }
                } else {
                    v161 = *(uint64_u *)local_80;
                }
                v163 = (uint64_t)v160 * 9;
                v164 = (uint64_t)(uint32_t)v137 * 144 + ((uint64_t)(uint32_t)v161 << 3);
                if (v164 == v163) break;
                v104 = ((struct s_140005030_32 *)(((char *)(v98)) + v164 + 16));
                v105 = v160;
                v106 = (uint64_t)v98 + v163 + 16;
            } else {
                v165 = v105;
                if (v100 != v105) {
                    v166 = v100 + 1;
                    for (;;) {
                        v167 = v166 == v105;
                        if (v166 >= v105) {
                            if (v167) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v98)) + (uint64_t)(v166 >> 4) * 144 + (v166 & 0xf)))) {
                            v165 = v166;
                            goto L_b137;
                        }
                        v166 = v166 + 1;
                    }
                }
            L_b137:
                v104 = ((struct s_140005030_32 *)(((char *)(v98)) + (uint64_t)(v165 >> 4) * 144 + ((uint64_t)(v165 & 0xf) << 3) + 16));
                if ((uint64_t)v104 == v106) goto L_b122;
                v100 = v165;
            }
        }
    }
L_b122:
    v168 = *(uint32_u *)&g_147bc5d30;
    v169 = *(ptr_u *)&g_147bc5d38;
    v170 = v168 << 4;
    local_88 = v170;
    if (v170 == 0) {
        v171 = 0;
        v172 = a1;
    } else {
        v172 = a1;
        v171 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v169)) + (uint64_t)(v171 >> 4) * 400 + (v171 & 0xf)))) break;
            v173 = v171 + 1;
            if (__builtin_expect(!!(v170 == v173), 0)) {
                v171 = v170;
                break;
            }
            v171 = v173;
        }
    }
    v174 = (uint64_t)(v171 >> 4) * 400 + (v171 & 0xf) * 24;
    if (v174 == (uint64_t)(v168 & 0xfffffff) * 400) {
        return;
    }
    v175 = ((struct s_1401808c0_33 *)(((char *)(v169)) + (v174 + 16)));
    for (;;) {
        v176 = v175->f0xc_32;
        if (__builtin_expect(!!(v176 != 0), 1)) {
            v177 = (void *)v175->f0x10_64;
            v178 = ((char *)(v177)) + (uint64_t)v176 * 12;
            v179 = v176;
            v180 = v177;
            for (;;) {
                v181 = ((char *)(v177)) + 12;
                v182 = ((char *)(v177)) + 8;
                if (*(uint32_u *)v182 != v172) {
                    v183 = v179;
                } else {
                    do {
                        memmove(v177, v181, ((uint64_t)(((char *)(v178)) - (uint64_t)v181)));
                        v175->f0xc_32 = v175->f0xc_32 - 1;
                        v184 = *(uint32_u *)&g_147bc5d50;
                        if (v184 != 0) {
                            v185 = *(uint32_u *)v177;
                            v186 = *(ptr_u *)&g_147bc5d58;
                            v187 = v184 - 1;
                            v188 = (uint8_t)v185 & 0x7f;
                            v189 = v185 >> 7;
                            for (;;) {
                                v190 = v189 & v187;
                                v191 = ((char *)(v186)) + (uint64_t)v190 * 528;
                                v192 = *(uint128_t *)v191;
                                v193 = movemask8x16(v_eq8x16(v192, v_shuffle8x16(v188, v188, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v193 != 0) {
                                    v194 = ((char *)(v191)) + 16;
                                    v195 = (uint16_t)v193;
                                    do {
                                        v196 = ctz32(v195);
                                        if (*(uint32_u *)(((char *)(v194)) + (v196 << 5)) != v185) goto continue_1429d2ad9;
                                        v197 = (v190 << 4) | v196;
                                        if (v197 == -1) goto break_b243;
                                        v198 = ((v196 & 0xf) << 5) + ((uint64_t)v186 + (uint64_t)(v197 >> 4) * 528);
                                        v199 = (void *)(v198 + 32);
                                        v200 = *(uint32_u *)v199;
                                        if (v200 == 0) goto break_b243;
                                        v201 = v175->f0x0_32;
                                        v202 = v200 - 1;
                                        v203 = (void *)(v198 + 40);
                                        v204 = *(ptr_u *)v203;
                                        v205 = (uint8_t)v201 & 0x7f;
                                        v206 = v201 >> 7;
                                        for (;;) {
                                            v207 = v206 & v202;
                                            v208 = ((char *)(v204)) + (uint64_t)v207 * 80;
                                            v209 = *(uint128_t *)v208;
                                            v210 = movemask8x16(v_eq8x16(v209, v_shuffle8x16(v205, v205, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                            if (v210 != 0) {
                                                v211 = (uint16_t)v210;
                                                do {
                                                    v212 = ctz32(v211);
                                                    if (*(uint32_u *)(((char *)(v208)) + ((uint64_t)v212 << 2) + 16) != v201) goto continue_1429d2b7f;
                                                    v172 = a1;
                                                    v213 = (v207 << 4) | v212;
                                                    if (v213 == -1) goto break_b243;
                                                    v214 = v213 >> 4;
                                                    *(ptr_u *)local_80 = v175;
                                                    v215 = v214;
                                                    v216 = v212 & 0xf;
                                                    v217 = v200;
                                                    for (;;) {
                                                        v218 = v214;
                                                        v219 = v218 * 80;
                                                        v220 = ((char *)(v204)) + v219;
                                                        v221 = *(uint128_t *)v220;
                                                        v222 = movemask8x16(v_select8x16(v221, v_neg8x16(v221), v221) & v_ne8x16(v221, 0));
                                                        v223 = v222 == 0 ? 16 : ctz32(v222);
                                                        if (v214 != v215) {
                                                            if (v223 == 0) break;
                                                            v224 = v217 + 0x1ffffff;
                                                            v225 = 0;
                                                            for (;;) {
                                                                v226 = (uint64_t)v220 + (v225 << 2) + 16;
                                                                v227 = (*(uint32_u *)v226 >> 7) & v224;
                                                                if (v215 - v227 + (v215 < v227 ? (uint32_t)v217 : 0) <= (v214 < v227 ? (uint32_t)v217 : 0) + (v214 - v227)) break;
                                                                v225 = v225 + 1;
                                                                if (v223 == v225) {
                                                                    v228 = v223;
                                                                    v175 = ((struct s_1401808c0_33 *)(*(ptr_u *)local_80));
                                                                    goto L_b220;
                                                                }
                                                            }
                                                            v229 = v216;
                                                            v175 = ((struct s_1401808c0_33 *)(*(ptr_u *)local_80));
                                                            v230 = ((char *)(v204)) + (uint64_t)v215 * 80;
                                                            *(uint8_t *)(((char *)(v230)) + v229) = *(uint8_t *)(((char *)(v220)) + v225);
                                                            *(uint32_u *)(((char *)(v230)) + (v229 << 2) + 16) = *(uint32_u *)v226;
                                                            v204 = *(ptr_u *)v203;
                                                            v220 = ((char *)(v204)) + v219;
                                                            v231 = *(uint128_t *)v220;
                                                            v232 = movemask8x16(v_select8x16(v231, v_neg8x16(v231), v231) & v_ne8x16(v231, 0));
                                                            v228 = v232 == 0 ? 16 : ctz32(v232);
                                                        } else {
                                                            v228 = v223;
                                                            v225 = v216;
                                                        }
                                                        v233 = v228 - 1;
                                                        if (v233 != (uint32_t)v225) {
                                                            v234 = (uint32_t)v225;
                                                            *(uint8_t *)(((char *)(v220)) + v234) = *(uint8_t *)(((char *)(v220)) + v233);
                                                            *(uint32_u *)(((char *)(v220)) + (v234 << 2) + 16) = *(uint32_u *)(((char *)(v220)) + ((uint64_t)v233 << 2) + 16);
                                                            v204 = *(ptr_u *)v203;
                                                            v215 = v218;
                                                            v216 = v233;
                                                        } else {
                                                            v215 = v218;
                                                            v216 = v225;
                                                        }
                                                    L_b220:
                                                        if ((uint32_t)v228 != 16) break;
                                                        v235 = *(uint32_u *)v199;
                                                        v214 = (v214 + 1) & (v235 - 1);
                                                        v217 = v235;
                                                    }
                                                    *(uint8_t *)(((char *)(v204)) + (uint64_t)v215 * 80 + v216) = 128;
                                                    v236 = (void *)(v198 + 36);
                                                    v237 = *(uint32_u *)v236;
                                                    *(uint32_u *)v236 = v237 - 1;
                                                    if (v237 != 1) goto break_b243;
                                                    v238 = *(uint32_u *)&g_147bc5d50;
                                                    v239 = *(uint32_u *)v177;
                                                    if (v238 == 0) {
                                                        v240 = v239;
                                                    } else {
                                                        v241 = *(ptr_u *)&g_147bc5d58;
                                                        v242 = v238 - 1;
                                                        v243 = (uint8_t)v239 & 0x7f;
                                                        v244 = v239 >> 7;
                                                        for (;;) {
                                                            v245 = v244 & v242;
                                                            v246 = ((char *)(v241)) + (uint64_t)v245 * 528;
                                                            v247 = *(uint128_t *)v246;
                                                            v248 = movemask8x16(v_eq8x16(v247, v_shuffle8x16(v243, v243, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                            if (v248 != 0) {
                                                                v249 = ((char *)(v246)) + 16;
                                                                v250 = (uint16_t)v248;
                                                                do {
                                                                    v251 = ctz32(v250);
                                                                    if (*(uint32_u *)(((char *)(v249)) + (v251 << 5)) != v239) goto continue_1429d2d8c;
                                                                    v252 = v251 | (v245 << 4);
                                                                    if (v252 == -1) {
                                                                        v240 = v239;
                                                                        goto break_b233;
                                                                    }
                                                                    sub_1429d41a0(v252);
                                                                    v240 = *(uint32_u *)v177;
                                                                    goto break_b233;
                                                                continue_1429d2d8c:
                                                                    v253 = (v250 - 1) & v250;
                                                                    v250 = v253;
                                                                } while (v250 != 0);
                                                            }
                                                            if (movemask8x16(v_select8x16(v247, v_neg8x16(v247), v247) & v_ne8x16(v247, 0)) != 0) {
                                                                v240 = v239;
                                                                break;
                                                            }
                                                            v244 = v245 + 1;
                                                        }
                                                    }
                                                break_b233:
                                                    sub_1429d4380(v240);
                                                    v254 = *(uint32_u *)&g_147bc5d40;
                                                    v255 = *(ptr_u *)&g_147bc5d48;
                                                    if (v254 == 0) {
                                                        v256 = 0xffffffff;
                                                    } else {
                                                        v257 = *(uint32_u *)v177;
                                                        v258 = v254 - 1;
                                                        v259 = (uint8_t)v257 & 0x7f;
                                                        v260 = v257 >> 7;
                                                        for (;;) {
                                                            v261 = v260 & v258;
                                                            v262 = ((char *)(v255)) + (uint64_t)v261 * 272;
                                                            v263 = *(uint128_t *)v262;
                                                            v264 = movemask8x16(v_eq8x16(v263, v_shuffle8x16(v259, v259, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                            if (v264 != 0) {
                                                                v265 = ((char *)(v262)) + 16;
                                                                v266 = (uint16_t)v264;
                                                                do {
                                                                    v267 = ctz32(v266);
                                                                    if (*(uint32_u *)(((char *)(v265)) + (v267 << 4)) == v257) {
                                                                        v256 = v267 | (v261 << 4);
                                                                        goto break_b242;
                                                                    }
                                                                    v268 = (v266 - 1) & v266;
                                                                    v266 = v268;
                                                                } while (v266 != 0);
                                                            }
                                                            if (movemask8x16(v_select8x16(v263, v_neg8x16(v263), v263) & v_ne8x16(v263, 0)) != 0) {
                                                                v256 = 0xffffffff;
                                                                break;
                                                            }
                                                            v260 = v261 + 1;
                                                        }
                                                    }
                                                break_b242:
                                                    v269 = v256 == -1;
                                                    sub_1429d43d0(((struct s_140026270_2 *)(v269 ? 0 : (v269 ? 0 : ((v256 & 0xf) << 4) + ((uint64_t)v255 + (uint64_t)(v256 >> 4) * 272) + 16) + 4)), 0);
                                                    goto break_b243;
                                                continue_1429d2b7f:
                                                    v270 = (v211 - 1) & v211;
                                                    v211 = v270;
                                                } while (v211 != 0);
                                            }
                                            if (movemask8x16(v_select8x16(v209, v_neg8x16(v209), v209) & v_ne8x16(v209, 0)) != 0) {
                                                v172 = a1;
                                                goto break_b243;
                                            }
                                            v206 = v207 + 1;
                                        }
                                    continue_1429d2ad9:
                                        v271 = (v195 - 1) & v195;
                                        v195 = v271;
                                    } while (v195 != 0);
                                }
                                if (movemask8x16(v_select8x16(v192, v_neg8x16(v192), v192) & v_ne8x16(v192, 0)) != 0) break;
                                v189 = v190 + 1;
                            }
                        }
                    break_b243:
                        v183 = v175->f0xc_32;
                        v180 = (void *)v175->f0x10_64;
                        v178 = ((char *)(v180)) + v183 * 12;
                        if (v177 == v178) {
                            v179 = v183;
                            goto break_b250;
                        }
                    } while (*(uint32_u *)v182 == v172);
                    v179 = v183;
                }
                v178 = ((char *)(v180)) + v183 * 12;
                if (v181 == v178) break;
                v177 = v181;
            }
        break_b250:
            if (v179 != 0) {
                if (v171 == v170) {
                    v272 = v170;
                } else {
                    v272 = v171 + 1;
                    for (;;) {
                        v273 = v272 == v170;
                        if (v272 >= v170) {
                            if (v273) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v169)) + (uint64_t)(v272 >> 4) * 400 + (v272 & 0xf)))) goto L_b259;
                        v272 = v272 + 1;
                    }
                    v272 = v170;
                }
            L_b259:
                v274 = (uint64_t)(v272 >> 4) * 400 + (uint64_t)v169 + (uint64_t)(v272 & 0xf) * 24;
                if (v274 != (uint64_t)(*(uint32_u *)&g_147bc5d30 & 0xfffffff) * 400 + *(uint64_u *)&g_147bc5d38) {
                    v175 = (struct s_1429d1e10_36 *)(v274 + 16);
                    v171 = v272;
                    continue;
                }
                break;
            }
            v171 = v171;
        }
        if (v171 == v170) {
            v171 = v170;
        } else {
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v169)) + (uint64_t)(v171 >> 4) * 400 + (v171 & 0xf)))) break;
                v275 = v171 + 1;
                if (v170 == v275) {
                    v171 = v170;
                    break;
                }
                v171 = v275;
            }
        }
        v276 = v171 & 0xf;
        v277 = v171 >> 4;
        v278 = v277;
        v279 = v277;
        v280 = v276;
        v281 = v171;
        for (;;) {
            v282 = v278;
            v169 = *(ptr_u *)&g_147bc5d38;
            v283 = v282 * 400;
            v284 = ((char *)(v169)) + v283;
            v285 = *(uint128_t *)v284;
            v286 = movemask8x16(v_select8x16(v285, v_neg8x16(v285), v285) & v_ne8x16(v285, 0));
            v287 = v286 == 0 ? 16 : ctz32(v286);
            if (__builtin_expect(!!(v278 != v279), 0)) {
                if (v287 == 0) break;
                v288 = *(uint32_u *)&g_147bc5d30;
                *(uint32_u *)local_80 = v280;
                v289 = v288 + 0x1ffffff;
                v290 = ((struct s_140576380_34 *)(((char *)(v284)) + 16));
                v291 = 0;
                for (;;) {
                    v292 = (v290->f0x0_32 >> 7) & v289;
                    if (v279 - v292 + (v279 < v292 ? v288 : 0) <= (v278 < v292 ? v288 : 0) + (v278 - v292)) break;
                    v291 = v291 + 1;
                    if (v287 == v291) {
                        v293 = v287;
                        v280 = *(uint32_u *)local_80;
                        v281 = v171;
                        goto L_b287;
                    }
                    v290 = ((struct s_140576380_34 *)(((char *)((void *)v290)) + 24));
                }
                v294 = *(uint32_u *)local_80;
                v295 = (uint64_t)v279 * 400 + (uint64_t)v169;
                *(uint8_t *)(v294 + v295) = *(uint8_t *)(((char *)(v284)) + v291);
                v296 = (void *)(v295 + v294 * 24);
                v297 = ((char *)(v296)) + 16;
                *(uint32_u *)v297 = v290->f0x0_32;
                if (v290 != v297) {
                    v298 = ((char *)(v296)) + 28;
                    *(uint32_u *)v298 = 0;
                    v299 = ((char *)(v296)) + 32;
                    v300 = *(uint64_u *)v299;
                    if (v300 != 0) {
                        sub_144d9c130(v300);
                    }
                    *(uint64_u *)v299 = 0;
                    v301 = ((char *)(v296)) + 24;
                    *(uint32_u *)v301 = 0;
                    v302 = v290->f0xc_32;
                    v303 = v290->f0x8_32;
                    if (((v303 != 0) | (v302 == 0)) != 1) {
                        v304 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(4, ((uint64_t)v302 << 2) + ((uint64_t)v302 << 3), 0);
                        *(ptr_u *)v299 = v304;
                        if (v304 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v301 = v302;
                        v305 = v290->f0xc_32;
                        memcpy(v304, ((void *)(v290->f0x10_64)), (v305 << 2) + (v305 << 3));
                        v306 = *(uint64_u *)v299;
                        *(uint64_u *)v301 = v290->f0x8_64;
                        v290->f0x8_64 = 0;
                        if (v306 != 0) {
                            sub_144d9c130(v306);
                        }
                    } else {
                        *(uint32_u *)v301 = v303;
                        *(uint32_u *)v298 = v302;
                        v290->f0xc_32 = 0;
                    }
                    *(uint64_u *)v299 = 0;
                    *(uint64_u *)v299 = v290->f0x10_64;
                    v290->f0x10_64 = 0;
                    v290->f0x8_32 = 0;
                    v169 = *(ptr_u *)&g_147bc5d38;
                }
                v284 = ((char *)(v169)) + v283;
                v307 = *(uint128_t *)v284;
                v308 = movemask8x16(v_select8x16(v307, v_neg8x16(v307), v307) & v_ne8x16(v307, 0));
                v293 = v308 == 0 ? 16 : ctz32(v308);
                v281 = v171;
            } else {
                v293 = v287;
                v291 = v280;
            }
            v309 = v293 - 1;
            if (v309 != (uint32_t)v291) {
                v310 = (uint32_t)v291;
                *(uint8_t *)(((char *)(v284)) + v310) = *(uint8_t *)(((char *)(v284)) + v309);
                v311 = ((char *)(v284)) + (uint64_t)v309 * 24;
                v312 = ((char *)(v284)) + v310 * 24;
                *(uint32_u *)(((char *)(v312)) + 16) = *(uint32_u *)(((char *)(v311)) + 16);
                v313 = ((char *)(v312)) + 28;
                *(uint32_u *)v313 = 0;
                v314 = ((char *)(v312)) + 32;
                v315 = *(uint64_u *)v314;
                if (v315 != 0) {
                    sub_144d9c130(v315);
                }
                *(uint64_u *)v314 = 0;
                v316 = ((char *)(v312)) + 24;
                *(uint32_u *)v316 = 0;
                v317 = ((char *)(v311)) + 28;
                v318 = *(uint32_u *)v317;
                v319 = ((char *)(v311)) + 24;
                v320 = *(uint32_u *)v319;
                if (__builtin_expect(!!(((v320 != 0) | (v318 == 0)) != 1), 0)) {
                    v321 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(4, ((uint64_t)v318 << 2) + ((uint64_t)v318 << 3), 0);
                    *(ptr_u *)v314 = v321;
                    if (v321 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v316 = v318;
                    v322 = *(uint32_u *)v317;
                    memcpy(v321, ((void *)(*(uint64_u *)(((char *)(v311)) + 32))), (v322 << 2) + (v322 << 3));
                    v323 = *(uint64_u *)v314;
                    *(uint64_u *)v316 = *(uint64_u *)v319;
                    *(uint64_u *)v319 = 0;
                    if (v323 != 0) {
                        sub_144d9c130(v323);
                    }
                } else {
                    *(uint32_u *)v316 = v320;
                    *(uint32_u *)v313 = v318;
                    *(uint32_u *)v317 = 0;
                }
                *(uint64_u *)v314 = 0;
                v324 = ((char *)(v311)) + 32;
                *(uint64_u *)v314 = *(uint64_u *)v324;
                *(uint64_u *)v324 = 0;
                *(uint32_u *)v319 = 0;
                v279 = v282;
                v280 = v309;
                v281 = v171;
            } else {
                v279 = v282;
                v280 = v291;
            }
        L_b287:
            if ((uint32_t)v293 != 16) {
                v169 = *(ptr_u *)&g_147bc5d38;
                break;
            }
            v278 = (v278 + 1) & (*(uint32_u *)&g_147bc5d30 - 1);
        }
        v325 = v280;
        v326 = (uint64_t)v279 * 400 + (uint64_t)v169;
        *(uint8_t *)(v325 + v326) = 128;
        v327 = (void *)(v326 + v325 * 24);
        *(uint32_u *)(((char *)(v327)) + 28) = 0;
        v328 = ((char *)(v327)) + 32;
        v329 = *(uint64_u *)v328;
        if (v329 != 0) {
            sub_144d9c130(v329);
            v169 = *(ptr_u *)&g_147bc5d38;
        }
        *(uint32_u *)(((char *)(v327)) + 24) = 0;
        *(uint64_u *)v328 = 0;
        *(uint32_u *)&g_147bc5d34 = *(uint32_u *)&g_147bc5d34 - 1;
        v330 = *(uint32_u *)&g_147bc5d30;
        v170 = v330 << 4;
        local_88 = v170;
        if (v281 != v170) {
            for (;;) {
                v277 = v281 >> 4;
                v276 = v281 & 0xf;
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v169)) + v277 * 400 + v276))) {
                    v171 = v281;
                    break;
                }
                v331 = v281 + 1;
                if (v170 == v331) {
                    v277 = v330 & 0xfffffff;
                    v276 = 0;
                    v171 = v170;
                    break;
                }
                v281 = v331;
            }
        } else {
            v171 = v281;
        }
        v332 = (uint32_t)v276 * 24 + (uint64_t)(uint32_t)v277 * 400;
        if (v332 == (uint64_t)(v330 & 0xfffffff) * 400) break;
        v175 = ((struct s_1401808c0_33 *)(((char *)(v169)) + v332 + 16));
        v172 = a1;
    }
    return;
}

void sub_1429d3400(struct class_146308290 *a1)
{
    uint8_t v1;
    uint32_t v2;

    v1 = a1->f0x3b1_8;
    if (v1 != 0) {
        v2 = a1->f0x3b2_8;
        *(uint32_u *)&g_14a9ec590 = *(uint32_u *)&g_14a9ec590 - v1;
        *(uint32_u *)&g_14a9ec594 = *(uint32_u *)&g_14a9ec594 - v2;
    }
    sub_1417caf80(a1, 0);
    sub_1417cafa0(a1, 0);
    a1->f0x3b4_32 = 0;
    return;
}

void sub_1429d3450(struct s_1429d3450_0 *a1, struct s_1429d3450_1 *a2)
{
    uint32_t v1, v4, v6, v7, v8;
    struct s_1429d3450_32 *v2;
    void *v3, *v11;
    uint64_t v5, v9;
    struct s_1429d3450_33 *v10;

    v1 = a2->f0x0_32;
    if (v1 != 0) {
        v2 = (struct s_1429d3450_32 *)a2->f0x8_64;
        v3 = ((char *)((void *)v2)) + (uint64_t)v1 * 24;
        do {
            v4 = v2->f0x0_32;
            if (v4 == 0) goto continue_1429d350d;
            v5 = a1->f0x8_64;
            v6 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
            v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
            v8 = a1->f0x0_32 - 1;
            v9 = ((v7 >> 16) ^ v7) & v8;
            v10 = (struct s_1429d3450_33 *)(v5 + v9 * 24);
            if (v10->f0x0_32 != 0) {
                v11 = (void *)(v5 + 24);
                do {
                    v9 = ((uint32_t)(((uint64_t)v11 + v9 * 24 - v5) >> 3) * 0xaaaaaaab) & v8;
                    v10 = (struct s_1429d3450_33 *)(v5 + v9 * 24);
                } while (v10->f0x0_32 != 0);
            }
            v10->f0x0_32 = v4;
            v10->f0x8_64 = v2->f0x8_64;
            v10->f0x10_64 = v2->f0x10_64;
            v2->f0x0_32 = 0;
            *(uint128_u *)&v2->f0x8_64 = 0;
        continue_1429d350d:
            v2 = ((struct s_1400f25f0_32 *)(((char *)((void *)v2)) + 24));
        } while (v2 != v3);
    }
    a1->f0x4_32 = a2->f0x4_32;
    a2->f0x4_32 = 0;
    return;
}

void sub_1429d3530(uint32_t a1)
{
    struct s_1429d3530_32 *v1, *v7;
    uint32_t v2, v3, v5, v9, v10;
    void *v4, *v8, *v12;
    uint64_t v6, v11;
    uint64_t local_48;

    v1 = ((struct s_14007c4d0_32 *)(*(ptr_u *)&g_147bc47c0));
    v2 = *(uint32_u *)&g_147bc47b8;
    v3 = a1 > 32 ? a1 : 32;
    v4 = (void *)sub_144d9c140(4, (uint64_t)v3 << 5);
    *(ptr_u *)&g_147bc47c0 = v4;
    *(uint32_u *)&g_147bc47b8 = v3;
    v5 = v3;
    do {
        *(uint128_u *)v4 = 0;
        v4 = ((char *)(v4)) + 32;
        v5 = v5 - 1;
    } while (v5 != 0);
    if (__builtin_expect(!!(v2 == 0), 0)) {
        if (__builtin_expect(!!(((v1 == NULL) | ((void *)v1 == &g_147bc47c8)) == 0), 1)) {
            sub_144d9c130(((uint64_t)(v1))); return;
        }
        return;
    }
    v6 = ((uint64_t)v2 << 5) + (uint64_t)v1;
    v7 = v1;
    do {
        if (v7->f0x0_32 == 0 && v7->f0x4_32 == 0 && v7->f0x8_32 == 0 && v7->f0xc_32 == 0) goto continue_b15;
        v8 = *(ptr_u *)&g_147bc47c0;
        sub_140e1e360(((struct s_140e1e360_0 *)(v7)), 4, ((struct s_140007b80_0 *)(&local_48)));
        v10 = local_48;
        v9 = *(uint32_u *)&g_147bc47b8 - 1;
        for (;;) {
            v11 = (uint64_t)(v10 & v9) << 5;
            v12 = ((char *)(v8)) + v11;
            if (*(uint32_u *)v12 == 0 && *(uint32_u *)(((char *)(v12)) + 4) == 0 && *(uint32_u *)(((char *)(v12)) + 8) == 0 && *(uint32_u *)(((char *)(v12)) + 12) == 0) break;
            v10 = (v11 + 32) >> 5;
        }
        *(uint128_u *)v12 = *(uint128_u *)v7;
        *(uint128_u *)(((char *)(v12)) + 16) = *(uint128_u *)(((char *)((void *)v7)) + 16);
        *(uint128_u *)v7 = 0;
    continue_b15:
        v7 = ((struct s_14007c4d0_32 *)(((char *)((void *)v7)) + 32));
    } while ((uint64_t)v7 != v6);
    if (((v1 == NULL) | ((void *)v1 == &g_147bc47c8)) == 0) {
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    return;
}

void sub_1429d3680(uint32_t a1)
{
    void *v1, *v8, *v19, *v21, *v23, *v24, *v25, *v27, *v29, *v30, *v31, *v36, *v37;
    uint32_t v2, v4, v5, v10, v11, v12, v13, v16, v22, v28, v33, v34;
    struct s_1429d3680_33 *v3;
    uint64_t v6, v7, v15, v17, v18, v20, v35, v38, v39, v40;
    uint128_t v9, v32;
    struct s_1429d3680_34 *v14;
    uint8_t v26;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = *(ptr_u *)&g_147bc5d48;
    v2 = a1 >> 4;
    v3 = ((struct s_140aec460_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    local_58 = (uint64_t)&v3->f0x1470_64;
    local_50 = (uint64_t)&v3->f0x1458_32;
    v4 = v2;
    v5 = a1 & 0xf;
    for (;;) {
        v6 = v2;
        v7 = v6 * 272;
        v8 = ((char *)(v1)) + v7;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0));
        v11 = v10 == 0 ? 16 : ctz32(v10);
        if (__builtin_expect(!!(v2 != v4), 1)) {
            if (v11 == 0) break;
            v12 = *(uint32_u *)&g_147bc5d40;
            v13 = v12 + 0x1ffffff;
            v14 = ((struct s_1429d3680_34 *)(((char *)(v8)) + 16));
            v15 = 0;
            for (;;) {
                v16 = (v14->f0x0_32 >> 7) & v13;
                if (v4 - v16 + (v4 < v16 ? v12 : 0) <= (v2 < v16 ? v12 : 0) + (v2 - v16)) break;
                v15 = v15 + 1;
                if (__builtin_expect(!!(v11 == v15), 1)) {
                    v17 = v11;
                    goto L_b18;
                }
                v14 = ((struct s_1429d3680_34 *)(((char *)((void *)v14)) + 16));
            }
            v18 = v5;
            v19 = ((char *)(v1)) + (uint64_t)v4 * 272;
            *(uint8_t *)(((char *)(v19)) + v18) = *(uint8_t *)(((char *)(v8)) + v15);
            v20 = (v18 << 4) + (uint64_t)v19;
            *(uint64_u *)(v20 + 16) = v14->f0x0_64;
            v21 = (void *)(v20 + 24);
            v22 = *(uint32_u *)v21;
            v23 = (void *)*(uint64_t __seg_gs *)0x58;
            local_5c = v22;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(((char *)(v23)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            v24 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)(int32_t)v3->f0x1458_32 << 3)) + 136);
            sub_140004b40(((struct s_140004b40_0 *)(v24)));
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v25 = (void *)v3->f0x1470_64;
                v26 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                local_48 = (uint64_t)v25;
                if (v26 == 0) {
                    sub_1455db994();
                }
            } else {
                v25 = (void *)v3->f0x1470_64;
            }
            sub_140c18c80(((struct s_140c18c80_0 *)(((char *)(v25)) + 5512)), v22, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)(int32_t)v3->f0x1458_32 << 3)) + 129) & 1);
            sub_144d9dab0(((struct s_140004b40_0 *)(v24)));
            *(uint32_u *)v21 = v14->f0x8_32;
            v14->f0x8_32 = 0;
            v27 = (void *)(v20 + 28);
            v28 = *(uint32_u *)v27;
            v29 = (void *)*(uint64_t __seg_gs *)0x58;
            local_5c = v28;
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v29)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v30 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)(int32_t)v3->f0x1458_32 << 3)) + 136);
            sub_140004b40(((struct s_140004b40_0 *)(v30)));
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v31 = (void *)v3->f0x1470_64;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v31 = (void *)v3->f0x1470_64;
            }
            sub_140c18c80(((struct s_140c18c80_0 *)(((char *)(v31)) + 5512)), v28, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)(int32_t)v3->f0x1458_32 << 3)) + 129) & 1);
            sub_144d9dab0(((struct s_140004b40_0 *)(v30)));
            *(uint32_u *)v27 = v14->f0xc_32;
            v1 = *(ptr_u *)&g_147bc5d48;
            v14->f0xc_32 = 0;
            v8 = ((char *)(v1)) + v7;
            v32 = *(uint128_t *)v8;
            v33 = movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0));
            v17 = v33 == 0 ? 16 : ctz32(v33);
        } else {
            v17 = v11;
            v15 = v5;
        }
        v34 = v17 - 1;
        if (v34 != (uint32_t)v15) {
            v35 = (uint32_t)v15;
            v36 = ((char *)(v8)) + ((uint64_t)v34 << 4);
            *(uint8_t *)(((char *)(v8)) + v35) = *(uint8_t *)(((char *)(v8)) + v34);
            v37 = ((char *)(v8)) + (v35 << 4);
            *(uint64_u *)(((char *)(v37)) + 16) = *(uint64_u *)(((char *)(v36)) + 16);
            sub_141b22760(((char *)(v37)) + 24, ((char *)(v36)) + 24);
            sub_141b22760(((char *)(v37)) + 28, ((char *)(v36)) + 28);
            v1 = *(ptr_u *)&g_147bc5d48;
            v4 = v6;
            v5 = v34;
        } else {
            v4 = v6;
            v5 = v15;
        }
    L_b18:
        if ((uint32_t)v17 != 16) break;
        v2 = (v2 + 1) & (*(uint32_u *)&g_147bc5d40 - 1);
    }
    v38 = v5;
    v39 = (uint64_t)v4 * 272 + (uint64_t)v1;
    *(uint8_t *)(v38 + v39) = 128;
    v40 = (v38 << 4) + v39;
    sub_14131d9d0(((void *)(v40 + 28)));
    sub_14131d9d0(((void *)(v40 + 24)));
    *(uint32_u *)&g_147bc5d44 = *(uint32_u *)&g_147bc5d44 - 1;
    return;
}

void sub_1429d3a60(uint32_t a1, uint8_t a2)
{
    uint32_t v1, v3, v4, v7, v8, v11, v13, v14, v15, v19, v20, v21, v23, v25, v27, v31, v32, v35, v37,
        v38, v39, v42, v44, v45, v46, v49, v50, v51, v52, v53, v54, v55, v61, v62, v63, v66, v71, v72,
        v74, v75, v76, v78, v79, v80, v81, v84, v86, v87, v88, v90, v92, v93, v96, v98, v99, v100, v101,
        v102, v103;
    void *v2, *v9, *v12, *v17, *v18, *v22, *v24, *v26, *v33, *v36, *v43, *v47, *v59, *v77, *v82, *v85,
        *v91, *v94, *v97;
    uint128_t v5, v6, v10, v29, v30, v34, v48, v60, v70, v83, v95;
    uint64_t v16, v28, v40, v56, v57, v58, v64, v65, v67, v68, v69, v73;
    struct s_1429d3a60_32 *v41;
    bool v89;
    uint8_t local_9d;
    uint32_t local_9c;
    uint64_t local_98;
    uint32_t local_8c;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[8];

    v1 = *(uint32_u *)&g_147bc5d30;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        sub_1429d4970(a1, 0); return;
    }
    v2 = *(ptr_u *)&g_147bc5d38;
    v3 = v1 - 1;
    v4 = a1 >> 7;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v7 = v4;
    for (;;) {
        v8 = v7 & v3;
        v9 = ((char *)(v2)) + (uint64_t)v8 * 400;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v6));
        if (__builtin_expect(!!(v11 != 0), 0)) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v12)) + (uint64_t)v14 * 24) != a1) goto continue_1429d3ae0;
                local_9d = a2;
                local_9c = a1;
                v15 = (v8 << 4) | v14;
                sub_1429d4970(a1, 0);
                if (__builtin_expect(!!(v15 == -1), 0)) {
                    return;
                }
                v16 = v14 & 0xf;
                v17 = ((char *)(v2)) + (uint64_t)(v15 >> 4) * 400;
                sub_140644b10(((struct s_140005030_32 *)(local_70)), 2);
                v18 = ((char *)(v17)) + v16 * 24;
                v19 = *(uint32_u *)(((char *)(v18)) + 28);
                v20 = *(uint32_u *)&g_147bc5d50;
                v21 = local_9c;
                if (((v20 == 0) | (v19 == 0)) != 0) {
                    sub_140644920(((struct s_140005030_32 *)(local_70)));
                    return;
                }
                v22 = *(ptr_u *)(((char *)(v18)) + 32);
                v23 = v20;
                v24 = ((char *)(v22)) + (uint64_t)v19 * 12;
                for (;;) {
                    if (__builtin_expect(!!(v23 != 0), 1)) {
                        v25 = *(uint32_u *)v22;
                        v26 = *(ptr_u *)&g_147bc5d58;
                        v27 = v23 - 1;
                        v28 = v25 >> 7;
                        v29 = (uint8_t)v25 & 0x7f;
                        v30 = v_shuffle8x16(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                        v31 = v28;
                        for (;;) {
                            v32 = v31 & v27;
                            v33 = ((char *)(v26)) + (uint64_t)v32 * 528;
                            v34 = *(uint128_t *)v33;
                            v35 = movemask8x16(v_eq8x16(v34, v30));
                            if (v35 != 0) {
                                v36 = ((char *)(v33)) + 16;
                                v37 = (uint16_t)v35;
                                do {
                                    v38 = ctz32(v37);
                                    if (*(uint32_u *)(((char *)(v36)) + (v38 << 5)) != v25) goto continue_1429d3c19;
                                    v39 = (v32 << 4) | v38;
                                    if (v39 == -1) goto break_b48;
                                    v40 = ((v38 & 0xf) << 5) + ((uint64_t)v26 + (uint64_t)(v39 >> 4) * 528);
                                    v41 = (struct s_1429d3a60_32 *)(v40 + 32);
                                    v42 = v41->f0x0_32;
                                    if (__builtin_expect(!!(v42 != 0), 1)) {
                                        v43 = *(ptr_u *)(v40 + 40);
                                        v44 = v42 - 1;
                                        v45 = v4;
                                        for (;;) {
                                            v46 = v45 & v44;
                                            v47 = ((char *)(v43)) + (uint64_t)v46 * 80;
                                            v48 = *(uint128_t *)v47;
                                            v49 = movemask8x16(v_eq8x16(v48, v6));
                                            if (v49 != 0) {
                                                v50 = (uint16_t)v49;
                                                do {
                                                    v51 = ctz32(v50);
                                                    if (*(uint32_u *)(((char *)(v47)) + ((uint64_t)v51 << 2) + 16) != v21) goto continue_1429d3ca9;
                                                    v52 = (v46 << 4) | v51;
                                                    if (v52 == -1) goto break_b47;
                                                    v53 = v52 >> 4;
                                                    local_80 = v28;
                                                    local_78 = (uint64_t)v24;
                                                    local_8c = v4;
                                                    local_98 = (uint64_t)v41;
                                                    v54 = v53;
                                                    v55 = v51 & 0xf;
                                                    v56 = v42;
                                                    for (;;) {
                                                        v57 = v53;
                                                        v58 = v57 * 80;
                                                        v59 = ((char *)(v43)) + v58;
                                                        v60 = *(uint128_t *)v59;
                                                        v61 = movemask8x16(v_select8x16(v60, v_neg8x16(v60), v60) & v_ne8x16(v60, 0));
                                                        v62 = v61 == 0 ? 16 : ctz32(v61);
                                                        if (v53 != v54) {
                                                            if (v62 == 0) break;
                                                            v63 = v56 + 0x1ffffff;
                                                            local_88 = (uint64_t)v43;
                                                            v64 = 0;
                                                            for (;;) {
                                                                v65 = (uint64_t)v59 + (v64 << 2) + 16;
                                                                v66 = (*(uint32_u *)v65 >> 7) & v63;
                                                                if ((v54 < v66 ? (uint32_t)v56 : 0) + (v54 - v66) <= (v53 < v66 ? (uint32_t)v56 : 0) + (v53 - v66)) break;
                                                                v64 = v64 + 1;
                                                                if (__builtin_expect(!!(v62 == v64), 0)) {
                                                                    v67 = v62;
                                                                    v41 = (struct s_1429d3a60_32 *)local_98;
                                                                    v43 = (void *)local_88;
                                                                    goto L_b44;
                                                                }
                                                            }
                                                            v68 = v55;
                                                            v69 = local_88 + (uint64_t)v54 * 80;
                                                            *(uint8_t *)(v68 + v69) = *(uint8_t *)(((char *)(v59)) + v64);
                                                            *(uint32_u *)(v69 + (v68 << 2) + 16) = *(uint32_u *)v65;
                                                            v41 = (struct s_1429d3a60_32 *)local_98;
                                                            v43 = (void *)v41->f0x8_64;
                                                            v59 = ((char *)(v43)) + v58;
                                                            v70 = *(uint128_t *)v59;
                                                            v71 = movemask8x16(v_select8x16(v70, v_neg8x16(v70), v70) & v_ne8x16(v70, 0));
                                                            v67 = v71 == 0 ? 16 : ctz32(v71);
                                                        } else {
                                                            v67 = v62;
                                                            v64 = v55;
                                                        }
                                                        v72 = v67 - 1;
                                                        if (v72 != (uint32_t)v64) {
                                                            v73 = (uint32_t)v64;
                                                            *(uint8_t *)(((char *)(v59)) + v73) = *(uint8_t *)(((char *)(v59)) + v72);
                                                            *(uint32_u *)(((char *)(v59)) + (v73 << 2) + 16) = *(uint32_u *)(((char *)(v59)) + ((uint64_t)v72 << 2) + 16);
                                                            v41 = (struct s_1429d3a60_32 *)local_98;
                                                            v43 = (void *)v41->f0x8_64;
                                                            v54 = v57;
                                                            v55 = v72;
                                                        } else {
                                                            v54 = v57;
                                                            v55 = v64;
                                                        }
                                                    L_b44:
                                                        if ((uint32_t)v67 != 16) break;
                                                        v74 = v41->f0x0_32;
                                                        v53 = (v53 + 1) & (v74 - 1);
                                                        v56 = v74;
                                                    }
                                                    v4 = local_8c;
                                                    v24 = (void *)local_78;
                                                    v28 = local_80;
                                                    v21 = local_9c;
                                                    *(uint8_t *)(((char *)(v43)) + (uint64_t)v54 * 80 + v55) = 128;
                                                    v41->f0x4_32 = v41->f0x4_32 - 1;
                                                    goto break_b47;
                                                continue_1429d3ca9:
                                                    v75 = (v50 - 1) & v50;
                                                    v50 = v75;
                                                } while (v50 != 0);
                                            }
                                            if (movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0)) != 0) break;
                                            v45 = v46 + 1;
                                        }
                                    }
                                break_b47:
                                    if (v41->f0x4_32 != 0) goto break_b48;
                                    sub_1429d4380(v25);
                                    v76 = *(uint32_u *)&g_147bc5d40;
                                    v77 = *(ptr_u *)&g_147bc5d48;
                                    if (v76 == 0) {
                                        v78 = 0xffffffff;
                                        v41 = (struct s_1429d3a60_32 *)(((uint64_t)v41 & 0xffffffffffffff00) | local_9d);
                                    } else {
                                        v79 = v76 - 1;
                                        v80 = v28;
                                        for (;;) {
                                            v81 = v80 & v79;
                                            v41 = (struct s_1429d3a60_32 *)(((uint64_t)v41 & 0xffffffffffffff00) | local_9d);
                                            v82 = ((char *)(v77)) + (uint64_t)v81 * 272;
                                            v83 = *(uint128_t *)v82;
                                            v84 = movemask8x16(v_eq8x16(v83, v30));
                                            if (v84 != 0) {
                                                v85 = ((char *)(v82)) + 16;
                                                v86 = (uint16_t)v84;
                                                do {
                                                    v87 = ctz32(v86);
                                                    if (*(uint32_u *)(((char *)(v85)) + (v87 << 4)) == v25) {
                                                        v78 = v87 | (v81 << 4);
                                                        goto break_b60;
                                                    }
                                                    v88 = (v86 - 1) & v86;
                                                    v86 = v88;
                                                } while (v86 != 0);
                                            }
                                            if (movemask8x16(v_select8x16(v83, v_neg8x16(v83), v83) & v_ne8x16(v83, 0)) != 0) {
                                                v78 = 0xffffffff;
                                                break;
                                            }
                                            v80 = v81 + 1;
                                        }
                                    break_b60:;
                                    }
                                    v89 = v78 == -1;
                                    sub_1429d43d0(((struct s_140026270_2 *)(v89 ? 0 : (v89 ? 0 : ((v78 & 0xf) << 4) + ((uint64_t)v77 + (uint64_t)(v78 >> 4) * 272) + 16) + 4)), ((uint8_t)(v41)));
                                    v90 = *(uint32_u *)&g_147bc5d50;
                                    v21 = local_9c;
                                    if (v90 == 0) goto break_b48;
                                    v91 = *(ptr_u *)&g_147bc5d58;
                                    v92 = v90 - 1;
                                    for (;;) {
                                        v93 = (uint32_t)v28 & v92;
                                        v94 = ((char *)(v91)) + (uint64_t)v93 * 528;
                                        v95 = *(uint128_t *)v94;
                                        v96 = movemask8x16(v_eq8x16(v95, v30));
                                        if (v96 != 0) {
                                            v97 = ((char *)(v94)) + 16;
                                            v98 = (uint16_t)v96;
                                            do {
                                                v99 = ctz32(v98);
                                                if (*(uint32_u *)(((char *)(v97)) + (v99 << 5)) != v25) goto continue_1429d3f94;
                                                v100 = v99 | (v93 << 4);
                                                if (v100 == -1) goto break_b48;
                                                sub_1429d41a0(v100);
                                                v21 = local_9c;
                                                goto break_b48;
                                            continue_1429d3f94:
                                                v101 = (v98 - 1) & v98;
                                                v98 = v101;
                                            } while (v98 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v95, v_neg8x16(v95), v95) & v_ne8x16(v95, 0)) != 0) goto break_b48;
                                        v28 = v93 + 1;
                                    }
                                continue_1429d3c19:
                                    v102 = (v37 - 1) & v37;
                                    v37 = v102;
                                } while (v37 != 0);
                            }
                            if (movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0) break;
                            v31 = v32 + 1;
                        }
                    }
                break_b48:
                    v22 = ((char *)(v22)) + 12;
                    if (v22 == v24) break;
                    v23 = *(uint32_u *)&g_147bc5d50;
                }
                sub_140644920(((struct s_140005030_32 *)(local_70)));
                return;
            continue_1429d3ae0:
                v103 = (v13 - 1) & v13;
                v13 = v103;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    sub_1429d4970(a1, 0); return;
}

void sub_1429d3fd0(uint32_t a1)
{
    uint32_t v1, v3, v4, v9, v10, v11, v12, v15, v21, v23, v24;
    void *v2, *v7, *v13, *v19, *v20, *v26, *v27, *v30, *v31;
    uint64_t v5, v6, v14, v16, v18, v25, v28, v29, v32;
    uint128_t v8, v22;
    uint8_t v17;

    v1 = a1 >> 4;
    v2 = *(ptr_u *)&g_147bc5d18;
    v3 = v1;
    v4 = a1 & 0xf;
    for (;;) {
        v5 = v1;
        v6 = v5 * 400;
        v7 = ((char *)(v2)) + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v1 != v3), 1)) {
            if (v10 == 0) break;
            v11 = *(uint32_u *)&g_147bc5d10;
            v12 = v11 + 0x1ffffff;
            v13 = ((char *)(v7)) + 16;
            v14 = 0;
            while ((v15 = (*(uint32_u *)v13 >> 7) & v12, (v3 < v15 ? v11 : 0) + (v3 - v15) > (v1 < v15 ? v11 : 0) + (v1 - v15))) {
                v14 = v14 + 1;
                if (v10 == v14) {
                    v16 = v10;
                    goto L_b12;
                }
                v13 = ((char *)(v13)) + 24;
            }
            v17 = *(uint8_t *)(((char *)(v7)) + v14);
            v18 = v4;
            v19 = ((char *)(v2)) + (uint64_t)v3 * 400;
            *(uint8_t *)(((char *)(v19)) + v18) = v17;
            v20 = ((char *)(v19)) + v18 * 24;
            v21 = *(uint32_u *)v13;
            *(uint32_u *)(((char *)(v20)) + 16) = v21;
            ((struct s_1429d4730_0 * (*)(FD_ANYARGS))sub_1429d4730)(((char *)(v20)) + 24, ((char *)(v13)) + 8, v21, ((uint64_t)v11 & 0xffffffffffffff00) | v17);
            v2 = *(ptr_u *)&g_147bc5d18;
            v7 = ((char *)(v2)) + v6;
            v22 = *(uint128_t *)v7;
            v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
            v16 = v23 == 0 ? 16 : ctz32(v23);
        } else {
            v16 = v10;
            v14 = v4;
        }
        v24 = v16 - 1;
        if (__builtin_expect(!!(v24 != (uint32_t)v14), 1)) {
            v25 = (uint32_t)v14;
            *(uint8_t *)(((char *)(v7)) + v25) = *(uint8_t *)(((char *)(v7)) + v24);
            v26 = ((char *)(v7)) + (uint64_t)v24 * 24;
            v27 = ((char *)(v7)) + v25 * 24;
            *(uint32_u *)(((char *)(v27)) + 16) = *(uint32_u *)(((char *)(v26)) + 16);
            sub_1429d4730(((struct s_140003fc0_0 *)(((char *)(v27)) + 24)), ((struct s_140003fc0_0 *)(((char *)(v26)) + 24)));
            v2 = *(ptr_u *)&g_147bc5d18;
            v3 = v5;
            v4 = v24;
        } else {
            v3 = v5;
            v4 = v14;
        }
    L_b12:
        if ((uint32_t)v16 != 16) break;
        v1 = (v1 + 1) & (*(uint32_u *)&g_147bc5d10 - 1);
    }
    v28 = (uint64_t)v3 * 400 + (uint64_t)v2;
    v29 = v4;
    *(uint8_t *)(v29 + v28) = 128;
    v30 = (void *)(v28 + v29 * 24);
    sub_145ba5e10(((struct s_140003fc0_0 *)(((char *)(v30)) + 24)));
    v31 = ((char *)(v30)) + 32;
    v32 = *(uint64_u *)v31;
    if (v32 != 0) {
        sub_144d9c130(v32);
    }
    *(uint64_u *)v31 = 0;
    *(uint32_u *)&g_147bc5d14 = *(uint32_u *)&g_147bc5d14 - 1;
    return;
}

void sub_1429d41a0(uint32_t a1)
{
    int32_t v1, v3, v4, v9, v10, v11, v12, v15, v21, v22;
    void *v2, *v7, *v13, *v18, *v24, *v25, *v29;
    uint64_t v5, v6, v14, v16, v17, v19, v23, v26, v27, v28, v30;
    uint128_t v8, v20;

    v1 = a1 >> 4;
    v2 = *(ptr_u *)&g_147bc5d58;
    v3 = v1;
    v4 = a1 & 0xf;
    for (;;) {
        v5 = v1;
        v6 = v5 * 528;
        v7 = ((char *)(v2)) + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v1 != v3), 1)) {
            if (v10 == 0) break;
            v11 = *(uint32_u *)&g_147bc5d50;
            v12 = v11 + 0x1ffffff;
            v13 = ((char *)(v7)) + 16;
            v14 = 0;
            while ((v15 = (*(uint32_u *)v13 >> 7) & v12, (v3 < v15 ? v11 : 0) + (v3 - v15) > (v1 < v15 ? v11 : 0) + (v1 - v15))) {
                v14 = v14 + 1;
                if (v10 == v14) {
                    v16 = v10;
                    goto L_b12;
                }
                v13 = ((char *)(v13)) + 32;
            }
            v17 = v4;
            v18 = ((char *)(v2)) + (uint64_t)v3 * 528;
            *(uint8_t *)(((char *)(v18)) + v17) = *(uint8_t *)(((char *)(v7)) + v14);
            v19 = (v17 << 5) + (uint64_t)v18;
            *(uint32_u *)(v19 + 16) = *(uint32_u *)v13;
            *(uint32_u *)(v19 + 24) = *(uint32_u *)(((char *)(v13)) + 8);
            sub_141c9ae40(((struct s_14016dd30_0 *)(v19 + 32)), ((struct s_140003fc0_0 *)(((char *)(v13)) + 16)));
            v2 = *(ptr_u *)&g_147bc5d58;
            v7 = ((char *)(v2)) + v6;
            v20 = *(uint128_t *)v7;
            v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
            v16 = v21 == 0 ? 16 : ctz32(v21);
        } else {
            v16 = v10;
            v14 = v4;
        }
        v22 = v16 - 1;
        if (v22 != (uint32_t)v14) {
            v23 = (uint32_t)v14;
            v24 = ((char *)(v7)) + ((uint64_t)v22 << 5);
            *(uint8_t *)(((char *)(v7)) + v23) = *(uint8_t *)(((char *)(v7)) + v22);
            v25 = ((char *)(v7)) + (v23 << 5);
            *(uint32_u *)(((char *)(v25)) + 16) = *(uint32_u *)(((char *)(v24)) + 16);
            *(uint32_u *)(((char *)(v25)) + 24) = *(uint32_u *)(((char *)(v24)) + 24);
            sub_141c9ae40(((struct s_14016dd30_0 *)(((char *)(v25)) + 32)), ((struct s_140003fc0_0 *)(((char *)(v24)) + 32)));
            v2 = *(ptr_u *)&g_147bc5d58;
            v3 = v5;
            v4 = v22;
        } else {
            v3 = v5;
            v4 = v14;
        }
    L_b12:
        if ((uint32_t)v16 != 16) break;
        v1 = (v1 + 1) & (*(uint32_u *)&g_147bc5d50 - 1);
    }
    v26 = (uint64_t)v3 * 528 + (uint64_t)v2;
    v27 = v4;
    *(uint8_t *)(v27 + v26) = 128;
    v28 = (v27 << 5) + v26;
    sub_140c99be0(((struct s_14016dd30_0 *)(v28 + 32)));
    v29 = (void *)(v28 + 40);
    v30 = *(uint64_u *)v29;
    if (v30 != 0) {
        sub_144d9c130(v30);
    }
    *(uint64_u *)v29 = 0;
    *(uint32_u *)&g_147bc5d54 = *(uint32_u *)&g_147bc5d54 - 1;
    return;
}

void sub_1429d4380(uint32_t a1)
{
    struct s_1429d4380_32 *v1;
    struct s_1429d4380_33 *v2;

    if (__builtin_expect(!!(a1 == 0x4458b172), 1)) {
        v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
        if (v1 != NULL) {
            v2 = (struct s_1429d4380_33 *)sub_144da6540(v1->f0x9c_32);
            if (v2 != NULL) {
                v2->f0x29e0_64 = 0xbf800000bf800000;
            }
        }
    } else if (a1 == 0x7eac8271) {
        *(uint8_t *)&g_146d318a4 = 1;
    }
    return;
}

void sub_1429d43d0(struct s_1429d43d0_0 *a1, uint8_t a2)
{
    uint32_t v1, v3, v6, v11, v18;
    struct s_1429d43d0_33 *v2;
    void *v4;
    struct s_140aec460_0 *v5;
    uint64_t v7, v8, v9, v10, v12, v13, v14, v15, v16, v19, v20, v21;
    bool v17;
    uint32_t local_1dc;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint8_t local_1c8[8];
    uint64_t local_1c0;
    uint8_t local_1b1[89];
    uint8_t local_158[104];
    uint8_t local_f0[15];
    uint8_t local_e1[89];
    uint8_t local_88[97];

    if (a1 == NULL) {
        return;
    }
    sub_1454bfed0(&local_1dc, a1->f0x0_32);
    v1 = local_1dc;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1429d43d0_33 *)sub_144f61f30(v1);
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x344_8 == 7) {
        return;
    }
    v3 = local_1dc;
    v4 = (void *)sub_144f61f30(v3);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(uint16_u *)&local_88[32] = 0;
    *(v256_u *)&local_88[40] = v256(0, 0, 0, 0);
    *(v256_u *)&local_88[64] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_88[96] = 1;
    sub_140066080(v4, 0, ((struct s_140066080_2 *)(local_88)), 1, 0);
    if (a2 == 0) {
        v5 = (struct s_140aec460_0 *)sub_144f61f30(v3);
        *(uint64_u *)&local_e1[81] = 0;
        *(uint128_u *)&local_e1[65] = 0;
        *(uint64_u *)&local_1b1[81] = 0;
        *(uint128_u *)&local_1b1[65] = 0;
        v6 = a1->f0x8_32;
        sub_144f61f00(local_158);
        v7 = *(uint64_u *)&local_1b1[73];
        if (v7 != 0) {
            ((fn_t)v7)((uint64_t)&local_158[15] & 0xfffffffffffffff0, (uint64_t)local_1b1 & 0xfffffffffffffff0);
        }
        v8 = *(uint64_u *)&local_1b1[81];
        *(uint64_u *)&local_158[80] = *(uint64_u *)&local_1b1[65];
        *(uint64_u *)&local_158[88] = v7;
        *(uint64_u *)&local_158[96] = v8;
        sub_140aec460(v5, v6, local_1c8, 0, 4, ((uint64_t)(local_158)));
        v9 = *(uint64_u *)&local_1b1[81];
        if (v9 != 0) {
            ((fn_t)v9)((uint64_t)local_1b1 & 0xfffffffffffffff0);
        }
        v10 = *(uint64_u *)&local_e1[81];
        if (v10 != 0) {
            ((fn_t)v10)((uint64_t)local_e1 & 0xfffffffffffffff0);
        }
    } else {
        v11 = a1->f0x8_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (__builtin_expect(!!((int32_t)v11 > -1), 0)) {
            v12 = 0;
        } else {
            v13 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232) + ((v11 & 0xf) << 6);
            v12 = *(uint64_u *)(*(uint64_u *)(v13 + 5520) + ((v11 >> 4) & 0xffff) * *(uint32_u *)(v13 + 5532)) & 0xffffffffffffff;
        }
        v14 = *(uint64_u *)&g_14abce178;
        local_1d0 = v12;
        if (__builtin_expect(!!(((v14 + 0x1fffff >= v12) & (v14 <= v12)) == 1), 0)) {
            v15 = *(uint64_u *)&g_14abce1e8;
            v16 = (uint64_t)&local_1d0 - v15;
            if (((v16 > 0xffffff) | ((uint64_t)&local_1d0 < v15)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v16 >> 9)) = 1;
                v12 = local_1d0;
            }
        }
        v17 = v12 == 0;
        if (v17) {
            v18 = 0xffffffff;
        } else {
            v18 = (uint32_t)sub_145171ec0(v12);
        }
        v19 = *(uint64_u *)&g_14abce178;
        local_1d8 = v12;
        if (((v19 + 0x1fffff >= v12) & (v19 <= v12)) == 1) {
            v20 = *(uint64_u *)&g_14abce1e8;
            v21 = (uint64_t)&local_1d8 - v20;
            if (((v21 > 0xffffff) | ((uint64_t)&local_1d8 < v20)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v21 >> 9)) = 1;
                v12 = local_1d8;
            }
        }
        local_1c0 = v12;
        *(ptr_u *)local_158 = &local_1c0;
        *(uint64_u *)&local_158[16] = 0x100000001;
        *(ptr_u *)&local_158[8] = local_f0;
        sub_140b7b6b0(((struct s_1400634d0_0 *)(local_158)));
        if (!v17) {
            sub_145171ef0(v18);
        }
    }
    if (*(uint8_t *)&local_88[96] == 1) {
        sub_140065fd0(((struct s_140065fd0_0 *)(local_88)), ((void *)(__noarg)));
    }
    return;
}

struct s_1429d4730_0 *sub_1429d4730(struct s_1429d4730_0 *a1, struct s_1429d4730_1 *a2)
{
    uint32_t v1, v2, v4, v11, v18, v24, v25, v26, v27, v28, v30, v35;
    uint64_t v3, v5, v6, v7, v8, v9, v10, v12, v13, v14, v16, v17, v20, v21, v23, v31, v32, v36;
    void *v15, *v19, *v22, *v29, *v33;
    uint128_t v34;

    if ((void *)a2 == a1) {
        return a1;
    }
    sub_145ba5e10(a1);
    v2 = a2->f0x0_32;
    v1 = a2->f0x4_32;
    if (__builtin_expect(!!((((v2 & 0xfffffff) == 0) & (v1 != 0)) != 1), 0)) {
        a1->f0x0_32 = v2;
        a2->f0x0_32 = 0;
        a1->f0x4_32 = v1;
        a2->f0x4_32 = 0;
        v3 = a1->f0x8_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        a1->f0x8_64 = 0;
        a1->f0x8_64 = a2->f0x8_64;
        a2->f0x8_64 = 0;
    } else {
        if (v1 < 14) {
            v4 = 1;
        } else {
            v5 = mulhi_u64((uint64_t)v1 * 100 + 86, 0x2f149902f149903) - 1;
            v6 = (v5 >> 1) | v5;
            v7 = (v6 >> 2) | v6;
            v8 = (v7 >> 4) | v7;
            v9 = (v8 >> 8) | v8;
            v10 = (v9 >> 16) | v9;
            v4 = (((v10 >> 32) | v10) + 1) >> 4;
        }
        v11 = a1->f0x0_32;
        if (v11 >= v4) {
            v12 = v11;
        } else {
            v13 = a1->f0x8_64;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            v12 = v4;
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v14 = sub_144d9c140(16, (v12 << 4) + (v12 << 6));
            a1->f0x8_64 = v14;
            if (v14 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v4;
        }
        v15 = (void *)a1->f0x8_64;
        v16 = (v12 << 4) + (v12 << 6);
        v17 = 0;
        do {
            *(uint64_u *)(((char *)(v15)) + v17) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v15)) + v17 + 8) = 0x8080808080808080;
            v17 = v17 + 80;
        } while (v16 != v17);
        v18 = a2->f0x0_32;
        if (v18 != 0) {
            v19 = (void *)a2->f0x8_64;
            v20 = (uint64_t)v18 * 80 + (uint64_t)v19;
            do {
                v21 = 0;
                do {
                    v22 = ((char *)(v19)) + v21;
                    if (sub_overflow_s8(0, *(uint8_t *)v22)) goto continue_b19;
                    v23 = (uint64_t)v19 + (v21 << 2) + 16;
                    v24 = *(uint32_u *)v23;
                    v25 = a1->f0x0_32 - 1;
                    v26 = ((v24 >> 16) ^ v24) * 0x85ebca6b;
                    v27 = ((v26 >> 13) ^ v26) * 0xc2b2ae35;
                    v28 = (v27 >> 16) ^ v27;
                    v29 = (void *)a1->f0x8_64;
                    v30 = (v28 >> 7) & v25;
                    v31 = v30 * 80;
                    v32 = v30;
                    for (;;) {
                        v33 = ((char *)(v29)) + v31;
                        v34 = *(uint128_t *)v33;
                        v35 = movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0));
                        if (v35 != 0) break;
                        v32 = ((uint32_t)v32 + 1) & v25;
                        v31 = v32 * 80;
                    }
                    v36 = ctz32(v35);
                    *(uint8_t *)(((char *)(v33)) + v36) = (uint8_t)v28 & 0x7f;
                    *(uint32_u *)(((char *)(v33)) + (v36 << 2) + 16) = *(uint32_u *)v23;
                    *(uint8_t *)v22 = 128;
                continue_b19:
                    v21 = v21 + 1;
                } while (v21 != 16);
                v19 = ((char *)(v19)) + 80;
            } while ((uint64_t)v19 != v20);
        }
        a1->f0x4_32 = a2->f0x4_32;
        a2 = ((struct s_140003fc0_0 *)(((char *)((void *)a2)) + 4));
    }
    a2->f0x0_32 = 0;
    return a1;
}

void sub_1429d4970(uint32_t a1, uint8_t a2)
{
    uint8_t local_11;
    uint64_t local_10;

    local_11 = a2;
    if ((uint8_t)sub_1429d49b0() != 0) {
        local_10 = a1;
        sub_140d8e2d0(0x5d3f396f, &local_11, &local_10, 0, 0);
    }
    return;
}

int8_t sub_1429d49b0(void)
{
    if (__builtin_expect(!!(*(int32_u *)&g_147bc5d64 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_147bc5d64);
        if (*(uint32_u *)&g_147bc5d64 == -1) {
            *(uint8_t *)&g_147bc5d60 = (uint8_t)sub_1409d3e70(0xc0746f68, 0);
            sub_1455db934(&g_147bc5d64);
        }
    }
    return *(uint8_t *)&g_147bc5d60;
}

void sub_1429d4a20(struct s_1429d4a20_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v12, v15, v16, v17, v18, v29, v30;
    uint64_t v4, v6, v14, v19, v20, v22, v31, v38, v39, v40;
    void *v5, *v7, *v13, *v21, *v23, *v24, *v25, *v26, *v27, *v32, *v33, *v34, *v35, *v36, *v37, *v41,
        *v42, *v43;
    uint128_t v8, v28;
    uint64_t local_48;

    local_48 = (uint64_t)a1;
    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 528;
        v7 = ((char *)(v5)) + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v1 != v2), 0)) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v11 - 1;
            v13 = ((char *)(v7)) + 16;
            v14 = 0;
            for (;;) {
                v15 = *(uint32_u *)v13;
                v16 = ((v15 >> 16) ^ v15) * 0x85ebca6b;
                v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35;
                v18 = ((v17 >> 7) ^ (v17 >> 23)) & v12;
                if (v2 - v18 + (v2 < v18 ? v11 : 0) <= (v1 < v18 ? v11 : 0) + (v1 - v18)) break;
                v14 = v14 + 1;
                if (v10 == v14) {
                    v19 = v10;
                    goto L_b12;
                }
                v13 = ((char *)(v13)) + 32;
            }
            v20 = v3;
            v21 = ((char *)(v5)) + (uint64_t)v2 * 528;
            *(uint8_t *)(((char *)(v21)) + v20) = *(uint8_t *)(((char *)(v7)) + v14);
            v22 = (v20 << 5) + (uint64_t)v21;
            v23 = (void *)(v22 + 16);
            *(uint32_u *)v23 = *(uint32_u *)v13;
            if (v13 != v23) {
                *(uint32_u *)(v22 + 28) = 0;
                v24 = (void *)(v22 + 40);
                v25 = (void *)(v22 + 32);
                v26 = *(ptr_u *)v25;
                if (((v26 == NULL) | (v24 == v26)) == 0) {
                    sub_144d9c130(((uint64_t)(v26)));
                }
                v27 = (void *)(v22 + 24);
                *(ptr_u *)v25 = v24;
                *(uint32_u *)v27 = 1;
                sub_145bf5bc0(((struct s_140253d00_0 *)(v27)), ((struct s_140058f30_0 *)(((char *)(v13)) + 8)));
            }
            v7 = (void *)(a1->f0x8_64 + v6);
            v28 = *(uint128_t *)v7;
            v29 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
            v19 = v29 == 0 ? 16 : ctz32(v29);
        } else {
            v19 = v10;
            v14 = v3;
        }
        v30 = v19 - 1;
        if (__builtin_expect(!!(v30 != (uint32_t)v14), 0)) {
            v31 = (uint32_t)v14;
            *(uint8_t *)(((char *)(v7)) + v31) = *(uint8_t *)(((char *)(v7)) + v30);
            v32 = ((char *)(v7)) + ((uint64_t)v30 << 5);
            v33 = ((char *)(v7)) + (v31 << 5);
            v34 = ((char *)(v33)) + 40;
            *(uint32_u *)(((char *)(v33)) + 16) = *(uint32_u *)(((char *)(v32)) + 16);
            *(uint32_u *)(((char *)(v33)) + 28) = 0;
            v35 = ((char *)(v33)) + 32;
            v36 = *(ptr_u *)v35;
            if (((v36 == NULL) | (v34 == v36)) == 0) {
                sub_144d9c130(((uint64_t)(v36)));
            }
            v37 = ((char *)(v33)) + 24;
            *(ptr_u *)v35 = v34;
            *(uint32_u *)v37 = 1;
            sub_145bf5bc0(((struct s_140253d00_0 *)(v37)), ((struct s_140058f30_0 *)(((char *)(v32)) + 24)));
            v3 = v30;
            v2 = v4;
        } else {
            v2 = v4;
            v3 = v14;
        }
    L_b12:
        if ((uint32_t)v19 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v38 = v3;
    v39 = (uint64_t)v2 * 528 + (uint64_t)v5;
    *(uint8_t *)(v38 + v39) = 128;
    v40 = (v38 << 5) + v39;
    v41 = (void *)(v40 + 24);
    *(uint32_u *)(v40 + 28) = 0;
    v42 = (void *)(v40 + 32);
    v43 = *(ptr_u *)v42;
    if (__builtin_expect(!!(v40 + 40 != (uint64_t)v43 && v43 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v43)));
    }
    *(uint32_u *)v41 = 1;
    *(uint64_u *)v42 = 0;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

void sub_1429d4cb0(struct s_1429d4cb0_0 *a1, uint32_t a2)
{
    void *v1, *v2;
    uint64_t v3;

    if (a1->f0x0_32 >= a2) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 16;
    v2 = (void *)a1->f0x8_64;
    if (((v2 == NULL) | (v1 == v2)) == 0) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = 1;
    if (a2 >= 2) {
        v3 = sub_144d9c140(4, (uint64_t)a2 << 2);
        a1->f0x8_64 = v3;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            a1->f0x8_64 = (uint64_t)v1;
        }
    }
    a1->f0x0_32 = a2;
    return;
}

struct s_1429d4d20_0 *sub_1429d4d20(struct s_1429d4d20_0 *a1)
{
    void *v1, *v3;
    uint64_t v2;

    v1 = *(ptr_u *)&g_147bc4e38;
    v2 = *(uint32_u *)&g_147bc4e34 - 1;
    v3 = ((char *)(v1)) + v2 * 24;
    if (v3 != a1) {
        *(uint128_u *)a1 = *(uint128_u *)v3;
        sub_141b22760(((char *)((void *)a1)) + 16, ((char *)(v3)) + 16);
        a1->f0x14_8 = *(uint8_t *)(((char *)(v3)) + 20);
        v2 = *(uint32_u *)&g_147bc4e34 - 1;
        v1 = *(ptr_u *)&g_147bc4e38;
    }
    *(uint32_u *)&g_147bc4e34 = v2;
    sub_14131d9d0(((char *)(v1)) + v2 * 24 + 16);
    return a1;
}

void sub_1429d4d90(struct s_1429d4d90_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;

    if (a1->f0x0_32 >= a2) {
        return;
    }
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v2 = sub_144d9c140(16, (uint64_t)a2 * 400);
    a1->f0x8_64 = v2;
    if (v2 == 0) {
        __trap("bp");
    }
    a1->f0x0_32 = a2;
    return;
}

void sub_1429d4df0(struct s_1429d4df0_0 *a1, struct s_1429d4df0_1 *a2)
{
    uint32_t v1, v8, v9, v10, v11, v12, v17, v22, v24;
    void *v2, *v4, *v6, *v7, *v13, *v15, *v19, *v20, *v21, *v23, *v25, *v26, *v28;
    uint64_t v3, v5, v14, v18, v27;
    uint128_t v16;

    v1 = a2->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x8_64;
        v3 = (uint64_t)v1 * 400 + (uint64_t)v2;
        do {
            v4 = ((char *)(v2)) + 16;
            v5 = 0;
            do {
                v6 = ((char *)(v2)) + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b10;
                v7 = ((char *)(v4)) + v5 * 24;
                v8 = *(uint32_u *)v7;
                v9 = a1->f0x0_32 - 1;
                v10 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
                v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
                v12 = (v11 >> 16) ^ v11;
                v13 = (void *)a1->f0x8_64;
                v14 = (v12 >> 7) & v9;
                for (;;) {
                    v15 = ((char *)(v13)) + v14 * 400;
                    v16 = *(uint128_t *)v15;
                    v17 = movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0));
                    if (v17 != 0) break;
                    v14 = ((uint32_t)v14 + 1) & v9;
                }
                v18 = ctz32(v17);
                *(uint8_t *)(((char *)(v15)) + v18) = (uint8_t)v12 & 0x7f;
                v19 = ((char *)(v15)) + v18 * 24;
                *(uint32_u *)(((char *)(v19)) + 16) = *(uint32_u *)v7;
                v20 = ((char *)(v19)) + 24;
                *(uint128_u *)v20 = 0;
                v21 = ((char *)(v7)) + 12;
                v22 = *(uint32_u *)v21;
                v23 = ((char *)(v7)) + 8;
                v24 = *(uint32_u *)v23;
                if (__builtin_expect(!!(((v24 != 0) | (v22 == 0)) != 1), 0)) {
                    v25 = (void *)sub_144d9c140(4, (uint64_t)v22 << 2);
                    v26 = ((char *)(v19)) + 32;
                    *(ptr_u *)v26 = v25;
                    if (v25 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v20 = v22;
                    memcpy(v25, ((void *)(*(uint64_u *)(((char *)(v7)) + 16))), (uint64_t)*(uint32_u *)v21 << 2);
                    v27 = *(uint64_u *)v26;
                    *(uint64_u *)v23 = 0;
                    *(uint64_u *)v20 = *(uint64_u *)v23;
                    if (v27 != 0) {
                        sub_144d9c130(v27);
                    }
                } else {
                    *(uint32_u *)v20 = v24;
                    *(uint32_u *)(((char *)(v19)) + 28) = v22;
                    *(uint32_u *)v21 = 0;
                }
                v28 = ((char *)(v19)) + 32;
                *(uint64_u *)v28 = 0;
                *(uint64_u *)v28 = *(uint64_u *)(((char *)(v7)) + 16);
                *(uint8_t *)v6 = 128;
                *(uint128_u *)v23 = 0;
            continue_b10:
                v5 = v5 + 1;
            } while (v5 != 16);
            v2 = ((char *)(v2)) + 400;
        } while ((uint64_t)v2 != v3);
    }
    a1->f0x4_32 = a2->f0x4_32;
    a2->f0x4_32 = 0;
    return;
}

void sub_1429d4ff0(struct s_1429d4ff0_0 *a1, void *a2)
{
    void *v1, *v3, *v4;
    uint64_t v2;
    uint32_t v5;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    v3 = ((char *)(v1)) + v2 * 12;
    if (__builtin_expect(!!((uint64_t)a2 + 12 != (uint64_t)v3), 1)) {
        v4 = ((char *)(a2)) + 20;
        for (;;) {
            *(uint64_u *)(((char *)(v4)) - 20) = *(uint64_u *)(((char *)(v4)) - 8);
            sub_141b22760(((char *)(v4)) - 12, v4);
            if ((uint64_t)v4 + 4 != (uint64_t)v3) {
                v4 = ((char *)(v4)) + 12;
            } else {
                break;
            }
        }
        v2 = a1->f0x4_32;
        v1 = (void *)a1->f0x8_64;
    }
    v5 = (uint32_t)v2 - 1;
    a1->f0x4_32 = v5;
    sub_14131d9d0(((char *)(v1)) + (uint64_t)v5 * 12 + 8);
    return;
}

void sub_1429d5070(struct s_1429d5070_0 *a1, struct s_1429d5070_1 *a2)
{
    uint64_t v1, v4, v5, v7, v8;
    uint32_t v2, v6, v9, v10;
    struct s_1429d5070_1 *v3;

    v1 = a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (struct s_1429d5070_1 *)(v1 + (uint64_t)((v2 - 1) & ((uint32_t)(((uint64_t)a2 - v1 + 40) >> 3) * 0xcccccccd)) * 40);
    v4 = v3->f0x0_64;
    v5 = v2;
    while (v4 != 0) {
        v6 = v5 - 1;
        v7 = (uint32_t)v5;
        v8 = v1 + (uint64_t)((uint32_t)v4 & v6) * 40;
        if ((uint32_t)(((uint64_t)a2 + ((uint64_t)a2 < v8 ? v7 : 0) * 40 - v8) >> 3) * 0xcccccccd >= (uint32_t)(((uint64_t)v3 + ((uint64_t)v3 >= v8 ? 0 : v7) * 40 - v8) >> 3) * 0xcccccccd) {
            v9 = v6;
        } else {
            a2->f0x0_64 = v4;
            a2->f0x8_64 = v3->f0x8_64;
            a2->f0x10_64 = v3->f0x10_64;
            a2->f0x18_8 = v3->f0x18_8;
            sub_141b22760(((char *)((void *)a2)) + 28, ((char *)((void *)v3)) + 28);
            sub_141b22760(((char *)((void *)a2)) + 32, ((char *)((void *)v3)) + 32);
            v1 = a1->f0x8_64;
            v10 = a1->f0x0_32;
            v9 = v10 - 1;
            v5 = v10;
            a2 = v3;
        }
        v3 = (struct s_1429d5070_1 *)(v1 + (uint64_t)(v9 & ((uint32_t)(((uint64_t)v3 - v1 + 40) >> 3) * 0xcccccccd)) * 40);
        v4 = v3->f0x0_64;
    }
    a2->f0x0_64 = 0;
    sub_14131d9d0(((char *)((void *)a2)) + 32);
    sub_14131d9d0(((char *)((void *)a2)) + 28);
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

void sub_1429d51b0(struct s_1429d51b0_0 *a1, struct s_1429d51b0_1 *a2)
{
    uint64_t v1, v4, v5, v7, v8;
    uint32_t v2, v6, v9, v10;
    struct s_1429d51b0_1 *v3;

    v1 = a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (struct s_1429d51b0_1 *)(v1 + ((uint64_t)((uint32_t)(((uint64_t)a2 - v1 + 32) >> 5) & (v2 - 1)) << 5));
    v4 = v3->f0x0_64;
    v5 = v2;
    while (v4 != 0) {
        v6 = v5 - 1;
        v7 = (uint32_t)v5;
        v8 = ((uint64_t)((uint32_t)v4 & v6) << 5) + v1;
        if ((uint32_t)(((((uint64_t)a2 < v8 ? v7 : 0) << 5) + (uint64_t)a2 - v8) >> 5) >= (uint32_t)(((((uint64_t)v3 >= v8 ? 0 : v7) << 5) + (uint64_t)v3 - v8) >> 5)) {
            v9 = v6;
        } else {
            a2->f0x0_64 = v4;
            a2->f0x8_32 = v3->f0x8_32;
            a2->f0x10_64 = v3->f0x10_64;
            sub_141b22760(((char *)((void *)a2)) + 24, ((char *)((void *)v3)) + 24);
            v1 = a1->f0x8_64;
            v10 = a1->f0x0_32;
            v9 = v10 - 1;
            v5 = v10;
            a2 = v3;
        }
        v3 = (struct s_1429d51b0_1 *)(v1 + ((uint64_t)(v9 & (uint32_t)(((uint64_t)v3 - v1 + 32) >> 5)) << 5));
        v4 = v3->f0x0_64;
    }
    a2->f0x0_64 = 0;
    sub_14131d9d0(((char *)((void *)a2)) + 24);
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

void sub_1429d52b0(void)
{
    *(uint32_u *)&g_149e24988 = 0;
    return;
}

void sub_1429d52c0(struct class_146308290 *a1)
{
    void *v1, *v2, *v5, *v6;
    uint32_t v3, v7, v8;
    uint64_t v4;
    struct s_141cc36e0_0 *v9;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58[8];
    uint8_t local_50[16];

    if (__builtin_expect(!!(a1->f0x3bc_32 == 0), 1)) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 952;
    v2 = ((char *)((void *)a1)) + 968;
    v3 = 0;
    for (;;) {
        v4 = (uint64_t)v3 * 40;
        v5 = (void *)(a1->f0x3c0_64 + v4);
        v6 = ((char *)(v5)) + 32;
        if ((uint8_t)sub_144e7ac10(v6) == 0) {
            if ((uint8_t)sub_1413a4ce0(((struct s_140d95680_0 *)(v5))) == 0) {
                v3 = v3 + 1;
            } else {
                sub_1429d59c0(((struct s_1400095e0_32 *)(v1)), ((struct s_140040480_32 *)(v4 + a1->f0x3c0_64)));
            }
        } else {
            v7 = a1->f0x3d8_32;
            a1->f0x3d8_32 = v7 + 1;
            local_64 = v7;
            if ((uint8_t)sub_1429d5410(((struct s_140d95680_0 *)(v5)), &local_64) == 0) {
                sub_1429d59c0(((struct s_1400095e0_32 *)(v1)), ((struct s_140040480_32 *)(v4 + a1->f0x3c0_64)));
            } else {
                v8 = local_64;
                *(uint32_u *)local_50 = 0xfffffff;
                *(uint32_u *)local_58 = v8;
                *(uint32_u *)&local_58[4] = *(uint32_u *)(((char *)(v5)) + 36);
                sub_1410a35f0(local_50, v6);
                sub_144f16940(v6, &local_60);
                sub_144da2470(*(uint32_u *)&g_149dd7bd0, *(uint32_u *)&g_149dd7bd4, &local_5c, local_60);
                v9 = ((struct s_140050480_35 *)(*(ptr_u *)sub_144da24a0(((struct class_1461ced80 *)(&g_149dd7bc8)), local_5c)));
                *(ptr_u *)&local_50[8] = v9;
                sub_141cc36e0(v9);
                sub_1429d58a0(((struct s_140003fc0_0 *)(v2)), ((struct s_140014c50_0 *)(local_58)));
                sub_144fefc30(local_50);
                sub_1429d59c0(((struct s_1400095e0_32 *)(v1)), ((struct s_140040480_32 *)(v4 + a1->f0x3c0_64)));
            }
        }
        if (v3 >= a1->f0x3bc_32) break;
    }
    return;
}

int8_t sub_1429d5410(struct s_1429d5410_0 *a1, void *a2)
{
    uint32_t v1, v8, v16, v22, v24, v25, v26, v27, v28, v29, v31, v35, v36, v37, v38, v40, v41, v42, v43,
        v45, v46;
    uint64_t v2, v3, v4, v5, v6, v7, v10, v18, v32, v39;
    void *v9, *v11, *v12, *v14, *v17, *v19, *v20, *v21;
    struct s_1429d5410_40 *v13;
    uint8_t v15, v23;
    bool v30, v44;
    struct s_1429d5410_43 *v33;
    uint128_t v34;
    uint64_t local_48;
    uint32_t local_3c;

    if ((uint8_t)sub_1413a4ce0(a1) == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240) != 0) {
            v1 = a1->f0x4_32;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if ((int32_t)v1 < 0) {
                v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232;
                v3 = *(uint64_u *)v2 + ((v1 & 0xf) << 6);
                v4 = *(uint64_u *)(*(uint64_u *)(v3 + 5520) + ((v1 >> 4) & 0xffff) * *(uint32_u *)(v3 + 5532)) & 0xffffffffffffff;
                if (v4 != 0) {
                    if ((*(uint8_t *)(v4 + 19) & 0x10) != 0) goto L_b21;
                    *(uint8_t *)(v4 + 18) = 5;
                    local_48 = v4;
                    v5 = *(uint64_u *)&g_14abce178;
                    if (((v5 + 0x1fffff >= v4) & (v5 <= v4)) == 1) {
                        v6 = *(uint64_u *)&g_14abce1e8;
                        v7 = (uint64_t)&local_48 - v6;
                        if (((v7 > 0xffffff) | ((uint64_t)&local_48 < v6)) == 0) {
                            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v7 >> 9)) = 1;
                            v4 = local_48;
                        }
                    }
                    sub_140bccb60(((void *)(v4)), a2, 4);
                    v8 = a1->f0x4_32;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v9 = (void *)*(uint64_t __seg_gs *)0x58;
                    v10 = *(uint64_u *)v9 + 5208;
                    v11 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v10 << 3)) + 136);
                    sub_140004b40(((struct s_140004b40_0 *)(v11)));
                    if (*(uint8_t *)(*(uint64_u *)(((char *)(v9)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v12 = *(ptr_u *)v2;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    } else {
                        v12 = *(ptr_u *)v2;
                    }
                    sub_140c18c80(((struct s_140c18c80_0 *)(((char *)(v12)) + 5512)), v8, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v10 << 3)) + 129) & 1);
                    ((void * (*)(FD_ANYARGS))sub_144d9dab0)(v11,   &v13);
                    v14 = ((char *)((void *)a1)) + 4;
                    v15 = 1;
                    *(uint32_u *)v14 = 0;
                    return v15;
                }
            }
            v16 = a1->f0x4_32;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v17 = (void *)*(uint64_t __seg_gs *)0x58;
            v18 = *(uint64_u *)v17 + 5208;
            v19 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v18 << 3)) + 136);
            sub_140004b40(((struct s_140004b40_0 *)(v19)));
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v17)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v20 = (void *)*(uint64_t __seg_gs *)0x58;
                v21 = *(ptr_u *)(*(uint64_u *)v20 + 5232);
                if (*(uint8_t *)(*(uint64_u *)(((char *)(v20)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v21 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232);
            }
            sub_140c18c80(((struct s_140c18c80_0 *)(((char *)(v21)) + 5512)), v16, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v18 << 3)) + 129) & 1);
            sub_144d9dab0(((struct s_140004b40_0 *)(v19)));
            v14 = ((char *)((void *)a1)) + 4;
            v15 = 0;
            *(uint32_u *)v14 = 0;
            return v15;
        }
    L_b21:
        ((struct s_1454bfed0_16 * (*)(FD_ANYARGS))sub_1454bfed0)(&local_3c, a1->f0x0_32,   &v13);
        v22 = local_3c;
        if (v22 == 0) {
            v14 = ((char *)((void *)a1)) + 4;
            v15 = 1;
            *(uint32_u *)v14 = 0;
            return v15;
        }
        v13 = (struct s_1429d5410_40 *)sub_144f61f30(v22);
        if (v13 == NULL) {
            v14 = ((char *)((void *)a1)) + 4;
            v15 = 1;
            *(uint32_u *)v14 = 0;
            return v15;
        }
        v23 = v13->f0x344_8;
        if (v23 == 7) {
            v13 = (struct s_1429d5410_40 *)(((uint64_t)v13 & 0xffffffffffffff00) | v23);
            v14 = ((char *)((void *)a1)) + 4;
            v15 = 1;
            *(uint32_u *)v14 = 0;
            return v15;
        }
        for (;;) {
            if (*(uint32_u *)&g_14aad4524 == *(uint32_u *)&g_14aad4528) break;
            v24 = *(uint32_u *)&g_14aad4520;
            v25 = v24 - 1;
            do {
                v26 = *(uint32_u *)&g_14aad4524;
                v27 = v26 + 1;
                v28 = *(uint32_u *)(*(uint64_u *)&g_14aad4530 + ((uint64_t)(v26 & v25) << 2));
                if (v28 != v27) continue;
                v29 = atomic_cas32((uint64_t)&g_14aad4524, v26, v27);
                v30 = v26 == v29;
                v31 = v30 ? (uint64_t)v26 : (uint64_t)v29;
                if (!v30) continue;
                v32 = v31 & v25;
                v33 = ((struct s_140671f60_34 *)(*(ptr_u *)(*(uint64_u *)&g_14aad4538 + (v32 << 3))));
                *(uint32_u *)(*(uint64_u *)&g_14aad4530 + (v32 << 2)) = v26 + v24;
                sub_140d97560(v33);
                v34 = a1->f0x0_64;
                v33->f0x18_64 = v_shuffle32x4(v34, v34, 1, 0, 6, 7);
                v33->f0x20_16 = 261;
                v33->f0x10_64 = 0;
                v33->f0x0_32 = *(uint32_u *)a2;
                v35 = *(uint32_u *)&g_14aad4548 - *(uint32_u *)&g_14aad4544;
                v36 = *(uint32_u *)&g_14aad4540;
                if (v35 >= v36) {
                    v13 = (struct s_1429d5410_40 *)(uint64_t)v35;
                    v14 = ((char *)((void *)a1)) + 4;
                    v15 = 1;
                    *(uint32_u *)v14 = 0;
                    return v15;
                }
                v37 = v36;
                do {
                    v38 = v37 - 1;
                    v39 = *(uint32_u *)&g_14aad4548;
                    for (;;) {
                        v40 = *(uint32_u *)(*(uint64_u *)&g_14aad4550 + ((uint64_t)((uint32_t)v39 & v38) << 2));
                        if (v40 != (uint32_t)v39) {
                            v41 = *(uint32_u *)&g_14aad4548;
                            if (v40 < (uint32_t)v39) break;
                            v39 = v41;
                        } else {
                            v42 = v39 + 1;
                            v43 = atomic_cas32((uint64_t)&g_14aad4548, (uint32_t)v39, v42);
                            v44 = (uint32_t)v39 == v43;
                            v39 = v44 ? v39 : (uint64_t)v43;
                            if (v44) {
                                v13 = (struct s_1429d5410_40 *)(uint64_t)((uint32_t)v39 & v38);
                                *(ptr_u *)(*(uint64_u *)&g_14aad4558 + ((uint64_t)v13 << 3)) = v33;
                                *(uint32_u *)(*(uint64_u *)&g_14aad4550 + ((uint64_t)v13 << 2)) = v42;
                                v14 = ((char *)((void *)a1)) + 4;
                                v15 = 1;
                                *(uint32_u *)v14 = 0;
                                return v15;
                            }
                        }
                    }
                    v45 = v41 - *(uint32_u *)&g_14aad4544;
                    v46 = *(uint32_u *)&g_14aad4540;
                    v37 = v46;
                } while (v45 < v37);
                v13 = (struct s_1429d5410_40 *)(uint64_t)v45;
                v14 = ((char *)((void *)a1)) + 4;
                v15 = 1;
                *(uint32_u *)v14 = 0;
                return v15;
            } while (v27 <= v28);
        }
        __trap("bp");
    }
    return 0;
}

uint64_t sub_1429d58a0(struct s_1429d58a0_0 *a1, struct s_1429d58a0_1 *a2)
{
    int32_t v1, v4, v5;
    uint64_t v2, v7, v11, v12;
    void *v3, *v6, *v8, *v9, *v10, *v13;
    uint64_t local_48;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
        v3 = (void *)a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(8, ((uint64_t)v4 << 3) + ((uint64_t)v4 << 4));
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            v6 = (void *)a1->f0x8_64;
            local_48 = (uint64_t)a2;
            v7 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
            v8 = ((char *)(v6)) + 8;
            v9 = v3;
            v10 = v8;
            v11 = v7;
            do {
                if (v9 != NULL) {
                    *(uint64_u *)v9 = *(uint64_u *)(((char *)(v10)) - 8);
                    sub_1451fb610(((char *)(v9)) + 8, v10);
                    *(uint64_u *)(((char *)(v9)) + 16) = *(uint64_u *)(((char *)(v10)) + 8);
                }
                v9 = ((char *)(v9)) + 24;
                v10 = ((char *)(v10)) + 24;
                v11 = v11 - 24;
            } while (v11 != 0);
            do {
                sub_144fefc30(v8);
                v8 = ((char *)(v8)) + 24;
                v7 = v7 - 24;
            } while (v7 != 0);
        }
        v12 = a1->f0x8_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    if (v3 != NULL) {
        v13 = ((char *)(v3)) + (uint64_t)(uint32_t)v2 * 24;
        *(uint64_u *)v13 = a2->f0x0_64;
        sub_1454b5ec0(((char *)(v13)) + 8, ((char *)((void *)a2)) + 8);
        v2 = a2->f0x10_64;
        *(uint64_u *)(((char *)(v13)) + 16) = v2;
    }
    return v2;
}

void sub_1429d59c0(struct s_1429d59c0_0 *a1, struct s_1429d59c0_1 *a2)
{
    void *v1, *v3, *v4;
    uint64_t v2;

    v2 = a1->f0x4_32 - 1;
    v1 = (void *)a1->f0x8_64;
    v3 = ((char *)(v1)) + v2 * 40;
    if (v3 != a2) {
        sub_140d957a0(((struct s_140d95680_0 *)(a2)));
        sub_14192d780(((struct s_140d95680_0 *)(a2)), ((struct s_140d95680_0 *)(v3)));
        sub_144fefc00(((char *)((void *)a2)) + 32, ((char *)(v3)) + 32);
        a2->f0x24_32 = *(uint32_u *)(((char *)(v3)) + 36);
        v2 = a1->f0x4_32 - 1;
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = v2;
    v4 = ((char *)(v1)) + v2 * 40;
    sub_144fefc30(((char *)(v4)) + 32);
    sub_140d95680(((struct s_140d95680_0 *)(v4)));
    return;
}

void sub_1429d5a40(void *a1)
{
    struct s_1429d5a40_32 *v1;
    void *v2, *v4, *v7;
    uint32_t v3, v5, v6;

    v1 = ((struct s_1420999e0_0 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        return;
    }
    sub_1420999e0(v1);
    v2 = (void *)v1->f0x28_64;
    v3 = v1->f0x24_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = v2;
        v5 = v3;
        for (;;) {
            if (*(uint64_u *)v4 != 0) {
                v6 = v5 - 1;
                *(uint64_u *)v4 = 0;
                v1->f0x24_32 = v6;
                v5 = v6;
            }
            v4 = ((char *)(v4)) + 16;
            if (v5 == 0) break;
        }
    }
    if (__builtin_expect(!!((uint64_t)v1 + 48 != (uint64_t)v2 && v2 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    v1->f0x20_32 = 512;
    v1->f0x28_64 = 0;
    v1->f0x4_32 = 0;
    v7 = (void *)v1->f0x8_64;
    if (__builtin_expect(!!((uint64_t)v1 + 16 != (uint64_t)v7 && v7 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 88); return;
}

void class_146308290::dtor()
{
    void *v1, *v12, *v14;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v15, v18;
    uint32_t v13, v17;
    struct s_140d95680_0 *v16;

    this->vt = ((struct class_146308290_vtbl *)((void *)&g_146308290));
    sub_1429d3400(this);
    sub_14139b230(((struct s_14139b230_0 *)(((char *)((void *)this)) + 1384)));
    this->f0x54c_32 = 0;
    v1 = (void *)this->f0x550_64;
    if (__builtin_expect(!!(((v1 == NULL) | ((uint64_t)this + 1368 == (uint64_t)v1)) == 0), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x548_32 = 8;
    this->f0x550_64 = 0;
    this->f0x53c_32 = 0;
    v2 = this->f0x540_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x538_32 = 0;
    this->f0x540_64 = 0;
    this->f0x52c_32 = 0;
    v3 = this->f0x530_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x528_32 = 0;
    this->f0x530_64 = 0;
    this->f0x51c_32 = 0;
    v4 = this->f0x520_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x518_32 = 0;
    this->f0x520_64 = 0;
    this->f0x50c_32 = 0;
    v5 = this->f0x510_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x508_32 = 0;
    this->f0x510_64 = 0;
    this->f0x4fc_32 = 0;
    v6 = this->f0x500_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x4f8_32 = 0;
    this->f0x500_64 = 0;
    this->f0x4ec_32 = 0;
    v7 = this->f0x4f0_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0x4e8_32 = 0;
    this->f0x4f0_64 = 0;
    this->f0x4dc_32 = 0;
    v8 = this->f0x4e0_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    this->f0x4d8_32 = 0;
    this->f0x4e0_64 = 0;
    this->f0x4cc_32 = 0;
    v9 = this->f0x4d0_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    this->f0x4c8_32 = 0;
    this->f0x4d0_64 = 0;
    this->f0x4bc_32 = 0;
    v10 = this->f0x4c0_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    this->f0x4b8_32 = 0;
    this->f0x4c0_64 = 0;
    sub_143345c10(((struct s_1418268c0_0 *)(((char *)((void *)this)) + 1064)));
    this->f0x3e4_32 = 0;
    v11 = this->f0x3e8_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    this->f0x3e0_32 = 0;
    this->f0x3e8_64 = 0;
    v12 = (void *)this->f0x3d0_64;
    v13 = this->f0x3cc_32;
    if (v13 != 0) {
        v14 = ((char *)(v12)) + 8;
        v15 = ((uint64_t)v13 << 3) + ((uint64_t)v13 << 4);
        do {
            sub_144fefc30(v14);
            v14 = ((char *)(v14)) + 24;
            v15 = v15 - 24;
        } while (v15 != 0);
        v12 = (void *)this->f0x3d0_64;
    }
    this->f0x3cc_32 = 0;
    if (v12 != NULL) {
        sub_144d9c130(((uint64_t)(v12)));
    }
    this->f0x3c8_32 = 0;
    this->f0x3d0_64 = 0;
    v16 = (struct s_140d95680_0 *)this->f0x3c0_64;
    v17 = this->f0x3bc_32;
    if (v17 != 0) {
        v18 = ((uint64_t)v17 << 3) + ((uint64_t)v17 << 5);
        do {
            sub_144fefc30(((char *)((void *)v16)) + 32);
            sub_140d95680(v16);
            v16 = ((struct s_140d95680_0 *)(((char *)((void *)v16)) + 40));
            v18 = v18 - 40;
        } while (v18 != 0);
        v16 = (struct s_140d95680_0 *)this->f0x3c0_64;
    }
    this->f0x3bc_32 = 0;
    if (v16 != NULL) {
        sub_144d9c130(((uint64_t)(v16)));
    }
    this->f0x3b8_32 = 0;
    this->f0x3c0_64 = 0;
    ((struct class_14654fca0 *)((struct class_14654fca0 *)this))->dtor(); return;
}
