#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436f7f30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_1400882c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_140100bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100f40.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401614a0.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/peds/peds_1401e8110.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e10.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/streaming/streaming_14050e400.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/task/ai_140629100.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/network/network_1406af070.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_140a31b90.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/system/system_140b1b050.h"
#include "americas/src/sub_story/game/renderer/renderer_140cab0f0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/animation/animation_141116a70.h"
#include "americas/src/sub_story/game/audio/audio_1411cef10.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/frontend/frontend_1412086f0.h"
#include "americas/src/sub_story/game/camera/camera_14120a580.h"
#include "americas/src/sub_story/game/control/control_1412c6710.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/peds/peds_14161fd90.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ad2b0.h"
#include "americas/src/sub_story/game/control/control_1418ab780.h"
#include "americas/src/sub_story/game/control/control_1419589b0.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8c500.h"
#include "americas/src/sub_story/game/peds/peds_141ba96c0.h"
#include "americas/src/sub_story/game/task/ai_14223c3b0.h"
#include "americas/src/sub_story/game/control/control_1422d4c90.h"
#include "americas/src/sub_story/game/control/control_1422db5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1427510e0.h"
#include "americas/src/sub_story/game/renderer/renderer_142751110.h"
#include "americas/src/sub_story/game/peds/peds_1428412b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/camera/camera_1430527d0.h"
#include "americas/src/sub_story/game/streaming/streaming_143061b30.h"
#include "americas/src/sub_story/game/streaming/streaming_1430628e0.h"
#include "americas/src/sub_story/game/streaming/streaming_143062960.h"
#include "americas/src/sub_story/game/streaming/streaming_143065590.h"
#include "americas/src/sub_story/game/vfx/vfx_1432ea960.h"
#include "americas/src/sub_story/game/peds/peds_143484f10.h"
#include "americas/src/sub_story/game/streaming/streaming_14369baa0.h"
#include "americas/src/sub_story/game/streaming/streaming_14369d1e0.h"
#include "americas/src/sub_story/game/network/network_1436ddf40.h"
#include "americas/src/sub_story/game/camera/camera_1440f7290.h"
#include "americas/src/sub_story/game/camera/camera_1440f7370.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/physics/physics_144fbd2b0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/task/ai_14501bb20.h"
#include "americas/src/sub_story/game/task/ai_14501bbb0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/camera/camera_145071880.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/physics/physics_1451540e0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3890.h"
#include "americas/src/sub_story/game/script/script_14522cfb0.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"
#include "americas/src/sub_story/game/peds/peds_1454b9f30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1456c6710.h"
#include "americas/src/sub_story/game/renderer/renderer_14570ffa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14570ffe0.h"
#include "americas/src/sub_story/game/physics/physics_145ba6530.h"

struct class_1464c4330 *class_1464c4330::ctor(uint32_t a2, struct s_1400beae0_2 *a3, struct s_1404e9720_34 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8)
{
    uint64_t v1, v2, v3;
    uint8_t v4;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->ctor(a2, a3, a4);
    this->vt = ((struct class_1464c4330_vtbl *)((void *)&g_1464c4330));
    this->f0x980_64 = v1;
    this->f0x988_64 = v2;
    this->f0x990_64 = v3;
    this->f0x9a0_64 = 0x1ffff00000000;
    this->f0x998_64 = 0;
    this->f0x9a8_8 = 0;
    this->f0x9ad_8 = (this->f0x9ad_8 & 0xf0) | v4;
    if (this->f0x24_32 == 0xd8f68cc && this->f0x28_32 == 4) {
        sub_1436f7fe0(this);
    }
    return this;
}

void sub_1436f7fe0(struct class_1464c4330 *a1)
{
    uint8_t v1, v4;
    uint16_t v2, v3;
    uint128_t v5;
    uint64_t v6, v7;
    uint64_t local_70;
    uint8_t local_68[32];
    uint8_t local_48[32];

    v1 = a1->f0x9a2_8;
    v2 = a1->f0x9a0_16;
    v3 = a1->f0x2e8_16;
    v4 = a1->f0x2ea_8;
    if (__builtin_expect(!!(((v2 != 0) & (v1 != 0)) == 1), 1)) {
        if (((v2 == v3) & (v1 == v4)) != 0) {
            return;
        }
    }
    if (__builtin_expect(!!(((v3 != 0) & (v4 != 0)) != 1), 0)) {
        return;
    }
    sub_1436f80e0(a1);
    local_70 = (uint64_t)sub_1436f81a0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_68)), a1, 0, &local_70, 8);
    *(ptr_u *)&local_68[24] = (void *)sub_14369c910;
    v5 = *(uint128_u *)local_68;
    v6 = *(uint64_u *)&local_68[24];
    v7 = *(uint64_u *)&local_68[16];
    *(uint16_u *)local_68 = v3;
    *(uint8_t *)&local_68[2] = v4;
    *(uint8_t *)&local_68[3] = 0;
    *(uint64_u *)&local_48[24] = v6;
    *(uint64_u *)&local_48[16] = v7;
    *(uint128_u *)local_48 = v5;
    sub_1418ab780(((struct s_140143bb0_42 *)(local_68)), local_48);
    a1->f0x9a2_8 = v4;
    a1->f0x9a0_16 = v3;
    a1->f0x9a3_8 = 0;
    return;
}

void sub_1436f80e0(struct class_1464c4330 *a1)
{
    uint128_t v1;
    uint64_t v2;
    uint8_t v3;
    uint64_t local_60;
    uint8_t local_58[32];
    uint8_t local_38[32];

    if (a1->f0x9a2_8 != 0) {
        if (a1->f0x9a0_16 != 0) {
            local_60 = (uint64_t)sub_1436f81a0;
            sub_144dd57c0(((struct s_1401850f0_32 *)(local_58)), a1, 0, &local_60, 8);
            *(ptr_u *)&local_58[24] = (void *)sub_14369c910;
            v1 = *(uint128_u *)local_58;
            v2 = *(uint64_u *)&local_58[24];
            *(uint64_u *)&local_38[24] = v2;
            *(uint64_u *)&local_38[16] = *(uint64_u *)&local_58[16];
            *(uint128_u *)local_38 = v1;
            v3 = a1->f0x9a2_8;
            *(uint16_u *)local_58 = a1->f0x9a0_16;
            *(uint8_t *)&local_58[2] = v3;
            *(uint8_t *)&local_58[3] = 0;
            sub_1419589b0(((struct s_140143bb0_42 *)(local_58)), local_38);
            a1->f0x9a2_8 = 0;
            a1->f0x9a0_16 = 0;
        }
    }
    return;
}

void sub_1436f81a0(struct s_1436f81a0_0 *a1, struct s_1436f81a0_1 *a2)
{
    struct s_1436f81a0_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint64_t local_20;

    if (a2->f0x2_8 != 0 && a2->f0x0_16 != 0) {
        v1 = (struct s_1436f81a0_32 *)sub_145071880();
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_20, a2->f0x0_16, a2->f0x2_8);
        v2 = *(uint32_u *)&g_14a9b3f50;
        v3 = sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_20))))), 0, 0.5f, v2);
        a1->f0x9ad_8 = (a1->f0x9ad_8 & 0xf7) | ((uint8_t)v3 << 3);
    }
    return;
}

struct class_1464c4330 *class_1464c4330::deleting_dtor(uint32_t a2)
{
    struct s_1436f8230_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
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

int8_t class_1464c4330::vf23()
{
    uint8_t v1;
    uint32_t v2, v4, v5, v7;
    struct s_1436f8300_32 *v3;
    void *v6;
    uint64_t v8;

    v1 = 1;
    if (this->f0x24_32 != 0xd8f68cc) {
        return v1;
    }
    v2 = this->f0x1f8_32;
    if (v2 == 0x1ffff) {
        return v1;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) == 0 && (v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            v7 = v4 * v3->f0x8_32;
            v8 = sub_1436f9a80(this, ((struct s_1400016d0_33 *)(((char *)(v6)) + v7)), (uint8_t)v7, ((uint64_t)(v3)));
            v1 = (uint8_t)v8 ^ 1;
        }
    }
    return v1;
}

int8_t class_1464c4330::vf24(struct s_1400016d0_33 *a2)
{
    struct s_1436f8370_33 *v1;
    uint64_t v2, v5;
    uint8_t v3, v4;
    struct s_141314260_0 *v6;
    struct s_1452dfc40_1 *v7;
    uint64_t local_80;
    uint8_t local_78[72];

    sub_145071840(((struct s_1400ff690_0 *)(local_78)));
    v1 = (struct s_1436f8370_33 *)this->f0x988_64;
    if (v1 != NULL) {
        if ((v1->f0x15a_8 & 0x40) != 0) {
            v2 = sub_141a8c500(((struct s_1401013c0_1 *)(local_78)), a2, ((struct s_141a8c500_2 *)(v1)), 0);
            v1 = (struct s_1436f8370_33 *)this->f0x988_64;
            v3 = v2;
            v4 = this->f0x24_32 == 0xd8f68cc;
            if (v1 == NULL) goto L_b8;
        } else {
            v3 = 0;
            v4 = this->f0x24_32 == 0xd8f68cc;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_80 = v1->f0x158_64;
        goto L_b12;
    }
    v3 = 0;
    v4 = this->f0x24_32 == 0xd8f68cc;
L_b8:
    local_80 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_80 = 0;
    }
L_b12:
    v5 = v3 != 0 ? (uint64_t)local_78 : 0;
    v6 = (struct s_141314260_0 *)sub_1436f9800(this->f0x58_32);
    v7 = (struct s_1452dfc40_1 *)sub_1436f9b80(a2, v6, ((struct s_1401013c0_1 *)(v5)), ((struct s_1411f82c0_40 *)(&local_80)), v4);
    if (v7 != NULL) {
        sub_1452dfc40(((char *)((void *)this)) + 144, v7);
    }
    return v7 != NULL;
}

int8_t class_1464c4330::vf25()
{
    struct s_1436f84c0_32 *v1;

    v1 = (struct s_1436f84c0_32 *)this->f0x90_64;
    if (v1 == NULL) {
        return 0;
    }
    return (v1->f0x150_8 & 4) >> 2;
}

int32_t class_1464c4330::vf50(void *a2)
{
    struct s_1436f84e0_33 *v1;
    uint32_t v2, v3, v4, v7, v10, v11, v16, v19, v20, v22;
    struct s_1436f84e0_34 *v5;
    struct s_1436f84e0_35 *v6, *v15;
    uint64_t v8, v13, v17, v23;
    struct s_1436f84e0_41 *v9;
    void *v12, *v21;
    struct s_1436f84e0_37 *v14;
    struct s_1436f84e0_40 *v18;
    struct s_1436f84e0_36 *v24;
    struct s_1436f84e0_38 *v25;
    struct s_1436f84e0_39 *v26;

    if (this->f0x24_32 == 0xd8f68cc && (this->f0x9ad_8 & 8) == 0) {
        sub_1430628e0(((struct s_1400016d0_33 *)(*(uint64_u *)a2)));
    }
    v1 = (struct s_1436f84e0_33 *)sub_1436f9800(this->f0x58_32);
    if (v1 == NULL) {
        v2 = 33;
    } else {
        if (__builtin_expect(!!(this->f0x9a8_8 != 0), 0)) {
            return 790;
        }
        if (__builtin_expect(!!((this->f0x9ad_8 & 4) != 0), 0)) {
            sub_1436f9230(this, a2);
            v2 = 295;
        } else {
            v3 = this->f0x24_32;
            v4 = *(uint32_u *)(*(uint64_u *)a2 + 156);
            v5 = (struct s_1436f84e0_34 *)sub_144da6540(v4);
            if (v3 != 0xd8f68cc) {
                if (v5 != NULL) {
                    v6 = (struct s_1436f84e0_35 *)v5->f0x10e8_64;
                    if (v6 != NULL) {
                        v7 = v6->f0x10_32;
                        v8 = (uint64_t)v7 & 0x1ffff;
                        if (__builtin_expect(!!(v8 != 0x1ffff), 0)) {
                            v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
                            if (v9 != NULL) {
                                v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
                                if (((v10 >> 17) & 0x3ff) == v7 >> 22) {
                                    v11 = v9->f0x30_32;
                                    if ((v10 & v11) == v11) {
                                        v12 = (void *)v9->f0x0_64;
                                        if (v12 != NULL) {
                                            v13 = sub_144ef6280(*(uint32_u *)(((char *)(v12)) + (uint32_t)v8 * v9->f0x8_32 + 156));
                                            if (v13 != 0) {
                                                if ((*(uint8_t *)(v13 + 141) & 1) != 0) {
                                                    return 941;
                                                }
                                                if ((*(uint8_t *)(v13 + 281) & 1) != 0) {
                                                    return 941;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                v14 = (struct s_1436f84e0_37 *)sub_1450da490(v4);
                if (v14 != NULL) {
                    if ((v14->f0x14_32 & 0x18) == 8) {
                        return 865;
                    }
                }
            } else {
                if (__builtin_expect(!!(v5 != NULL), 0)) {
                    v15 = (struct s_1436f84e0_35 *)v5->f0x10e8_64;
                    if (v15 != NULL) {
                        v16 = v15->f0x10_32;
                        v17 = (uint64_t)v16 & 0x1ffff;
                        if (v17 != 0x1ffff) {
                            v18 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
                            if (v18 != NULL) {
                                v19 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
                                if (((v19 >> 17) & 0x3ff) == v16 >> 22) {
                                    v20 = v18->f0x30_32;
                                    if ((v19 & v20) == v20) {
                                        v21 = (void *)v18->f0x0_64;
                                        if (v21 != NULL) {
                                            v22 = *(uint32_u *)(((char *)(v21)) + (uint32_t)v17 * v18->f0x8_32 + 156);
                                            v23 = sub_144ef6280(v22);
                                            if (v23 != 0) {
                                                if ((*(uint8_t *)(v23 + 141) & 2) != 0 || (*(uint8_t *)(v23 + 281) & 2) != 0) {
                                                    return 942;
                                                }
                                            }
                                            if ((uint8_t)sub_144e725b0(v22) != 0) {
                                                return 184;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                v24 = (struct s_1436f84e0_36 *)sub_144f3e9a0(v4, 0, 0xffffffff);
                if (v24 != NULL) {
                    if (__builtin_expect(!!((uint8_t)sub_1452fec40(v24->f0xd0_32, ((struct class_146628a10 *)(v24->f0x1e0_64)), 0) == 0), 1)) {
                        return 296;
                    }
                }
            }
            v25 = (struct s_1436f84e0_38 *)sub_144e23bb0(v4);
            if (v25 == NULL || (v25->f0x10_8 & 3) == 0) {
                v2 = 1;
            } else {
                v26 = (struct s_1436f84e0_39 *)sub_1450da490(v1->f0x9c_32);
                if (v26 != NULL) {
                    if ((v26->f0x12_8 & 0x40) != 0) {
                        return 559;
                    }
                }
                v2 = 1;
            }
        }
    }
    return v2;
}

int8_t class_1464c4330::vf55()
{
    struct s_1436f87b0_32 *v1;
    struct s_1436f87b0_33 *v2;
    uint64_t v3;

    v1 = (struct s_1436f87b0_32 *)sub_1436f9800(this->f0x58_32);
    if (v1 != NULL) {
        v2 = (struct s_1436f87b0_33 *)sub_1454b9f30(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = sub_1401e8110(v2->f0x20_32, ((void *)(v2->f0x30_64)), 0xafa053c6);
            if ((uint8_t)v3 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

int32_t class_1464c4330::vf56(void *a2, uint8_t a3, uint32_t a4)
{
    if (this->f0x24_32 == 0xd8f68cc) {
        if ((uint8_t)sub_1436f9a80(this, ((struct s_1400016d0_33 *)(*(uint64_u *)a2)), a3, a4) != 0) {
            return 313;
        }
    }
    return 1;
}

void class_1464c4330::vf57(void *a2)
{
    uint8_t v1;
    struct s_1436f8830_32 *v2;
    uint32_t v3, v8;
    struct s_1436f8830_34 *v4;
    uint64_t v5;
    void *v6;
    struct s_1436f8830_33 *v7;

    if (this->f0x24_32 != 0xd8f68cc) {
        return;
    }
    v1 = this->f0x9ad_8;
    if ((v1 & 8) == 0 || this->f0x78_32 != 1) {
        return;
    }
    if ((v1 & 1) != 0) {
        return;
    }
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
    v3 = v2->f0x9c_32;
    if ((uint8_t)sub_1451a3890(v3) == 0) {
        v4 = (struct s_1436f8830_34 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v2, 33, 0, 1, 5);
        if (v4 == NULL) {
            return;
        }
        v5 = v4->f0x70_64;
        v6 = (void *)(((uint64_t)v4 + 31) & 0xfffffffffffffff0);
        if (v5 != 0) {
            ((fn_t)v5)(v6);
        }
        if (v6 != NULL) {
            *(ptr_u *)(((char *)(v6)) + 8) = v2;
        }
        v4->f0x60_64 = (uint64_t)sub_1436f9a30;
        v4->f0x68_64 = (uint64_t)sub_1408d04c0;
        v4->f0x70_64 = (uint64_t)sub_140004380;
    } else {
        v7 = (struct s_1436f8830_33 *)sub_1450da490(v3);
        v8 = v7->f0x14_32;
        if (((uint8_t)v8 & 8) == 0) {
            v7->f0x14_32 = v8 | 8;
            if ((v7->f0x28_64 | v7->f0x18_64) != 0) {
                ((fn_t)v7->f0x30_64)(((char *)((void *)v7)) + 24, 35); return;
            }
        }
    }
    return;
}

uint64_t class_1464c4330::vf71(struct s_1401af510_1 *a2, void *a3)
{
    uint32_t v1, v3, v5, v6, v7, v8, v11, v12, v13, v14, v18, v19, v21;
    uint64_t v2, v23;
    struct s_1436f8940_32 *v4;
    bool v9;
    struct s_1436f8940_33 *v10;
    struct s_1436f8940_35 *v15;
    struct s_1436f8940_36 *v16;
    struct s_1436f8940_37 *v17;
    struct s_1436f8940_34 *v20, *v22;
    uint8_t local_64[12];
    uint32_t local_58;
    uint8_t local_54[4];
    uint8_t local_50[16];

    class_146488ca0__vf71((struct class_146488ca0 *)this, a2, a3);
    sub_1436f9880(this, local_64);
    sub_142ff4f50(&local_58, ((struct s_1400016d0_33 *)(sub_1436f9800(this->f0x58_32))), 0, 4);
    v1 = local_58;
    if (v1 == 0) {
        v2 = 0;
        v3 = *(uint32_u *)local_64;
    } else {
        sub_14059ed00(((struct s_140026270_2 *)(local_50)), v1);
        v2 = ((uint64_t)(sub_14059ee90(*(uint32_u *)local_64, 1, local_50)));
        v3 = 0;
    }
    a2->f0xb8_64 = v2;
    a2->f0x78_32 = v3;
    v4 = (struct s_1436f8940_32 *)sub_1436f9200(((struct s_1436f8370_33 *)(this->f0x988_64)));
    if (__builtin_expect(!!(v4 != NULL), 1)) {
        v5 = v4->f0x14_32;
        v6 = v4->f0x1c_32;
        v7 = v4->f0x24_32;
        v8 = v4->f0x20_32;
        v9 = v8 != 0;
        if (__builtin_expect(!!(v9 || v4->f0x28_32 != 0 || v4->f0x18_32 != 0), 1)) {
            v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)a3));
            *(ptr_u *)&local_64[4] = v4;
            v11 = v10->f0x9c_32;
            if ((uint8_t)sub_14348cb20(v11) == 0) {
                v12 = v7;
                v13 = v6;
                v14 = v5;
            } else if (sub_140a31b90(v10) == 0) {
                v15 = (struct s_1436f8940_35 *)sub_144da6540(v11);
                if (v15 == NULL) {
                    v12 = v7;
                    v13 = v6;
                    v14 = v5;
                } else {
                    v16 = (struct s_1436f8940_36 *)v15->f0x10a8_64;
                    if (v16 == NULL || (int8_t)v16->f0xcb2_8 > -1) {
                        v12 = v7;
                        v13 = v6;
                        v14 = v5;
                    } else {
                        v17 = ((struct s_1411cefd0_0 *)(*(ptr_u *)&local_64[4]));
                        v18 = v17->f0x28_32;
                        v19 = v17->f0x18_32;
                        v13 = v9 ? v8 : v6;
                        v14 = v19 != 0 ? v19 : v5;
                        v12 = v18 != 0 ? v18 : v7;
                    }
                }
            } else {
                v13 = v6;
                v12 = v7;
                v14 = v5;
            }
        } else {
            v12 = v7;
            v13 = v6;
            v14 = v5;
        }
        if (v12 != 0) {
            sub_141116a70(((struct class_1464de9c0 *)(this)), v12);
        } else {
            v20 = (struct s_1436f8940_34 *)this->f0x1e0_64;
            if (v20 != NULL) {
                v21 = v20->f0x18_32;
                sub_141116a70(((struct class_1464de9c0 *)(this)), v21);
            }
        }
        if (__builtin_expect(!!(v13 != 0), 0)) {
            sub_14570ffa0(((struct class_1464de9c0 *)(this)), v13);
        } else {
            v22 = (struct s_1436f8940_34 *)this->f0x1e0_64;
            if (__builtin_expect(!!(v22 != NULL), 0)) {
                sub_140b1b050(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140b1b050_1 *)(local_54)), v22->f0x0_32);
                sub_14570ffe0(((struct class_1464de9c0 *)(this)), ((struct s_140143bb0_42 *)(local_54)));
            }
        }
        if (this->f0x24_32 != 0xd8f68cc || this->f0x28_32 != 4) {
            sub_1436f80e0(this);
        } else {
            sub_1436f7fe0(this);
        }
        if (v14 != 0) {
            a2->f0x1c0_32 = 1;
            a2->f0x1c4_32 = v14;
        }
    }
    v23 = this->vt->vf105(this);
    if ((uint8_t)v23 != 0) {
        a2->f0xaf_8 = 0;
        a2->f0x16b_8 = 1;
        a2->f0x98_32 = 0x3c23d70a;
    }
    return v23;
}

int32_t class_1464c4330::vf74(void *a2)
{
    uint32_t v1, v2;
    struct s_1436f8b70_33 *v3;

    if ((this->f0x9ad_8 & 1) != 0) {
        return 71;
    }
    v1 = *(uint32_u *)(*(uint64_u *)a2 + 156);
    if ((uint8_t)sub_1451540e0(v1, 1) != 0) {
        return 229;
    }
    if (this->f0x24_32 != 0xd8f68cc) {
        v2 = 1;
    } else {
        v3 = (struct s_1436f8b70_33 *)sub_1450da490(v1);
        if (v3 != NULL) {
            if ((v3->f0x14_8 & 0x10) != 0) {
                return 865;
            }
        }
        v2 = 1;
    }
    return v2;
}

int32_t class_1464c4330::vf75(void *a2)
{
    struct s_1436f8be0_32 *v1;
    struct s_1436f8be0_33 *v2;
    struct s_1436f8be0_35 *v3;
    struct s_1436f8be0_36 *v4;
    uint32_t v5, v8, v9;
    uint64_t v6;
    struct s_1436f8be0_37 *v7;

    v1 = (struct s_1436f8be0_32 *)sub_1436f9800(this->f0x58_32);
    if (v1 != NULL) {
        v2 = (struct s_1436f8be0_33 *)sub_1454b9f30(v1->f0x9c_32);
        if (v2 != NULL) {
            if ((uint8_t)sub_1401e8110(v2->f0x20_32, ((void *)(v2->f0x30_64)), 0xafa053c6) != 0) {
                return 549;
            }
        }
    }
    if (this->f0x24_32 != 0xd8f68cc) {
        return 1;
    }
    v3 = (struct s_1436f8be0_35 *)sub_144da6540(*(uint32_u *)(*(uint64_u *)a2 + 156));
    if (v3 == NULL) {
        return 1;
    }
    v4 = (struct s_1436f8be0_36 *)v3->f0x10e8_64;
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return 1;
    }
    v5 = v4->f0x10_32;
    v6 = (uint64_t)v5 & 0x1ffff;
    if (v6 == 0x1ffff) {
        return 1;
    }
    v7 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
    if (v7 != NULL) {
        v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
        if (((v8 >> 17) & 0x3ff) == v5 >> 22 && (v9 = v7->f0x30_32, (v8 & v9) == v9)) {
            if (__builtin_expect(!!(v7->f0x0_64 != 0), 0)) {
                return 266;
            }
        }
    }
    return 1;
}

void class_1464c4330::vf76()
{
    uint64_t rdx;
    struct s_1436f8cc0_32 *v1;
    uint64_t v2, v3, v4;

    sub_1436f9230(this, ((void *)(rdx)));
    v1 = (struct s_1436f8cc0_32 *)this->f0x1f0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_1436f9790(this->f0x24_32);
    if ((uint8_t)sub_141316830(((struct s_1400016d0_33 *)(sub_1436f9800(this->f0x58_32)))) != 0) {
        v1->f0xc60_8 = v1->f0xc60_8 | 0x10;
        if ((uint8_t)v2 == 0) {
            sub_140508db0(v1, 0);
            goto L_b8;
        }
        v3 = *(uint64_u *)&g_1499f75f8;
        ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(1, *(int8_t *)&g_1499f7607 > -1 ? (v3 != 0 ? v3 : (uint64_t)&g_14678d1bb) : (uint64_t)&g_1499f75f8,   &v4);
        sub_140508db0(v1, v4);
    }
    if (((uint8_t)v2 & ((this->f0x990_64 != 0) & (this->f0x28_32 == 3))) == 1) {
        sub_140508870(v1, 19, 1);
    }
L_b8:
    sub_141ba96c0(((struct s_141b0e410_0 *)(v1)), 89);
    sub_141ba96c0(((struct s_141b0e410_0 *)(v1)), 309);
    sub_141ba96c0(((struct s_141b0e410_0 *)(v1)), 308);
    sub_141ba96c0(((struct s_141b0e410_0 *)(v1)), 310);
    sub_141ba96c0(((struct s_141b0e410_0 *)(v1)), 311);
    sub_141ba96c0(((struct s_141b0e410_0 *)(v1)), 312); return;
}

int32_t class_1464c4330::vf105()
{
    uint64_t rsi;
    uint32_t v1;
    struct s_1436f8de0_32 *v2;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((this->f0xd9_8 & 3) == 0) {
        v2 = (struct s_1436f8de0_32 *)sub_1436f9200(((struct s_1436f8370_33 *)(this->f0x988_64)));
        if (v2 == NULL || (v2->f0x2c_8 & 0x10) == 0) {
            v1 = 0;
        }
    }
    return v1;
}

int32_t sub_1436f8e20(struct s_1436f8e20_0 *a1, void *a2)
{
    uint32_t v1, v5, v6, v8, v9;
    uint64_t v2, v7;
    struct s_14050a2d0_1 *v3;
    struct s_1436f8e20_32 *v4;
    struct s_1436f8e20_34 *v10;
    uint32_t local_38;
    uint8_t local_30[16];

    local_38 = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_30)), 0, 0);
    v1 = a1->f0x58_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_14050a2d0_1 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v7 = sub_14050a2d0(*(uint32_u *)(*(uint64_u *)a2 + 156), v3, &local_38);
    v8 = local_38;
    if (((uint8_t)v7 & (v8 != 0)) != 0) {
        v9 = v8;
    } else {
        v10 = (struct s_1436f8e20_34 *)sub_1450735b0(a1->f0xf0_64, ((struct s_140100bd0_0 *)(a1->f0x1e0_64)));
        if (v10 == NULL) {
            v9 = 0;
        } else {
            v9 = v10->f0x18_32;
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_30)));
    return v9;
}

struct s_1401bd1f0_0 *sub_1436f8f20(struct s_1436f8f20_0 *a1, struct s_1401bd1f0_0 *a2, void *a3)
{
    uint32_t v1, v5, v6;
    uint64_t v2;
    struct s_14050a2d0_1 *v3;
    struct s_1436f8f20_32 *v4;
    int8_t v7;
    void *v8, *v12, *v15;
    uint128_t v9, v14;
    int64_t v10, v13, v16;
    struct s_1436f8f20_34 *v11;
    uint32_t local_40;
    uint8_t local_38[16];

    local_40 = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_38)), 0, 0);
    v1 = a1->f0x58_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_14050a2d0_1 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    if ((uint8_t)sub_14050a2d0(*(uint32_u *)(*(uint64_u *)a3 + 156), v3, &local_40) != 0) {
        v7 = *(uint8_t *)&local_38[15];
        v8 = *(ptr_u *)local_38;
        if (((v8 == NULL) | (v7 == -128)) == 0) {
            if (v7 < 0) {
                v9 = *(uint128_u *)local_38;
                *(uint128_u *)a2 = v9;
                sub_1403c9020(((struct s_140008d40_0 *)(local_38)));
                return a2;
            }
            v10 = *(uint16_u *)&local_38[8];
            sub_1401bd1f0(a2, v8, v10);
            sub_1403c9020(((struct s_140008d40_0 *)(local_38)));
            return a2;
        }
    }
    v11 = (struct s_1436f8f20_34 *)sub_1450735b0(a1->f0xf0_64, ((struct s_140100bd0_0 *)(a1->f0x1e0_64)));
    if (v11 == NULL) {
        v12 = NULL;
        v13 = 0;
        sub_1401bd1f0(a2, v12, v13);
        sub_1403c9020(((struct s_140008d40_0 *)(local_38)));
        return a2;
    }
    if ((int8_t)v11->f0x2f_8 < 0) {
        v14 = *(uint128_u *)&v11->f0x20_64;
        *(uint128_u *)a2 = v14;
        sub_1403c9020(((struct s_140008d40_0 *)(local_38)));
        return a2;
    }
    v15 = (void *)v11->f0x20_64;
    v16 = v11->f0x28_16;
    sub_1401bd1f0(a2, v15, v16);
    sub_1403c9020(((struct s_140008d40_0 *)(local_38)));
    return a2;
}

int8_t class_1464c4330::vf114(struct s_140001440_32 *a2)
{
    struct s_1436f9070_32 *v1;
    uint32_t v2, v5, v7, v8;
    struct s_1436f9070_33 *v3;
    struct s_1436f9070_34 *v4;
    uint64_t v6, v11;
    void *v9, *v10;

    v1 = (struct s_1436f9070_32 *)sub_1436f9200(((struct s_1436f8370_33 *)(this->f0x988_64)));
    if (v1 == NULL) {
    L_b11:
        return ((uint64_t)v1 & 0xffffffffffffff00) | (this->f0xd4_8 & 1);
    }
    v2 = v1->f0x2c_32;
    v1 = (struct s_1436f9070_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | 1);
    if (((uint8_t)v2 & 0x40) != 0) {
        return (uint64_t)v1;
    }
    if ((v2 & 0x180) == 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | (this->f0xd4_8 & 1);
    }
    v3 = (struct s_1436f9070_33 *)sub_144da6540(a2->f0x9c_32);
    v1 = (struct s_1436f9070_32 *)(((uint64_t)v3 & 0xffffffffffffff00) | 1);
    if (v3 == NULL) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | (this->f0xd4_8 & 1);
    }
    v4 = (struct s_1436f9070_34 *)v3->f0x10e8_64;
    if (v4 == NULL) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | (this->f0xd4_8 & 1);
    }
    v5 = v4->f0x10_32;
    v6 = (uint64_t)v5 & 0x1ffff;
    if (v6 == 0x1ffff) {
        return (uint64_t)v1;
    }
    v1 = ((struct s_1436f9070_32 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
    if (v1 == NULL) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    v7 = *(uint32_u *)(v1->f0x28_64 + (v6 << 2));
    if (((v7 >> 17) & 0x3ff) != v5 >> 22) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    v8 = v1->f0x30_32;
    if ((v7 & v8) != v8) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    v9 = (void *)v1->f0x0_64;
    if (v9 != NULL) {
        if (!((v2 >> 8) & 1)) goto L_b11;
        v10 = ((char *)(v9)) + (uint32_t)v6 * v1->f0x8_32;
        if (__builtin_expect(!!(*(uint8_t *)(((char *)(v10)) + 48) == 3), 0)) {
            v11 = sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(((char *)(v10)) + 32) + 612));
            v1 = (struct s_1436f9070_32 *)((v11 & 0xffffffffffffff00) | 1);
            if ((uint8_t)v11 != 0) goto L_b11;
            return (uint64_t)v1;
        }
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
}

int8_t class_1464c4330::vf162()
{
    uint8_t v1, v2, v4, v5, v6;
    uint64_t v3;

    sub_14369d310(((struct s_1400554e0_0 *)(((char *)((void *)this)) + 2468)));
    v1 = this->f0x9ad_8 & 0xfd;
    this->f0x9ad_8 = v1;
    if (this->f0x24_32 != 0x704f67a2) {
        v2 = v1;
    } else {
        v3 = sub_1412086f0(((struct s_14056fec0_72 *)(*(uint64_u *)&g_14a9b3e18)), ((struct class_146488ca0 *)(this)), 1, 0);
        v4 = this->f0x9ad_8;
        if ((uint8_t)v3 == 0) {
            v2 = v4;
        } else {
            v5 = v4 | 2;
            this->f0x9ad_8 = v5;
            v2 = v5;
        }
    }
    v6 = (uint8_t)sub_14050a390(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), ((void *)(&g_1464c4850)), 6) << 2;
    this->f0x9ad_8 = (v2 & 0xfb) | v6;
    return v6;
}

uint64_t sub_1436f9200(struct s_1436f9200_0 *a1)
{
    struct s_1436f9200_32 *v1;

    if (a1 == NULL) {
        return 0;
    }
    v1 = ((struct s_140a3e1f0_36 *)(*(ptr_u *)&g_148efed98));
    return ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v1->f0x40_64)), v1->f0x48_16, a1->f0x130_32)));
}

void sub_1436f9230(struct class_1464c4330 *a1, void *a2)
{
    struct s_1436f9230_33 *v1;
    struct s_1436f9230_36 *v2;
    uint32_t v3, v9, v13, v23, v24, v27, v30;
    int32_t v4;
    uint64_t v5, v7, v10, v16, v17, v18, v20;
    struct s_1430632e0_1 *v6;
    struct s_1436f9230_34 *v8;
    struct class_14619ce68 *v11;
    void *v12, *v15;
    struct s_1436f9230_35 *v14;
    struct s_1436f9230_40 *v19;
    struct s_1436f9230_43 *v21;
    uint8_t v22;
    struct s_1450cb0e0_0 *v25;
    struct s_1436f9230_41 *v26;
    struct s_1450cb0e0_0 *v28;
    struct s_1436f9230_42 *v29;
    struct s_1422d60e0_0 *v31;
    uint8_t local_268[32];
    uint8_t local_248[16];
    uint32_t local_234;
    uint8_t local_230[20];
    uint8_t local_218[12];
    uint8_t local_208[64];
    uint8_t local_1c8[100];
    uint8_t local_158[40];
    uint64_t local_e8;
    uint8_t local_70[48];

    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))a1->vt->vf43)(a1)   != 0), 0)) {
        return;
    }
    v1 = (struct s_1436f9230_33 *)sub_1436f9800(a1->f0x58_32);
    if (v1 == NULL) {
        return;
    }
    if (*(uint8_t *)&g_148efec5a == 1) {
        if (((uint32_t (*)(FD_ANYARGS))a1->vt->vf106)(a1, a2)   == 0) {
            v2 = ((struct s_1436f9230_36 *)(*(ptr_u *)&g_14ab56e38));
            if (v2 == NULL) {
                return;
            }
            v3 = (uint32_t)sub_14522cfb0(((struct s_1400016d0_33 *)(v2)), local_218, 6);
            if (v3 == 0) {
                v4 = 1;
            } else {
                v5 = 0;
                v4 = 1;
                do {
                    v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_268 + (v5 << 3) + 80)));
                    if ((((void *)v6 == v1) | (v6 == NULL)) != 0) goto continue_b18;
                    if ((uint8_t)sub_1430632e0(((struct s_1400016d0_33 *)(v2)), v6) != 0) {
                        *(uint64_u *)local_158 = 32;
                        v4 = v4 + (uint32_t)((int32_t)sub_143063430(((struct s_1400016d0_33 *)(v2)), v6, ((struct s_141316ce0_2 *)(a1->f0x980_64)), local_158) > 0);
                    }
                continue_b18:
                    v5 = v5 + 1;
                } while (v3 != v5);
            }
            if ((uint8_t)sub_1451540e0(v2->f0x9c_32, 1) == 0) {
                v7 = ((uint64_t)(sub_14369d4c0(((struct s_1400016d0_33 *)(v2)))));
                v4 = v4 + (uint32_t)((v7 != (uint64_t)v1) & (v7 != 0));
            }
            if (v4 <= 1) {
                return;
            }
        }
    }
    v8 = (struct s_1436f9230_34 *)sub_1436f9200(((struct s_1436f8370_33 *)(a1->f0x988_64)));
    if (v8 == NULL || (v8->f0x2c_8 & 0x20) == 0) {
        return;
    }
    sub_142ff4f50(&local_234, v1, 0, 4);
    v9 = local_234;
    if (v9 == 0) {
        return;
    }
    v10 = sub_1406af070(v1->f0x9c_32, 0);
    v11 = ((struct class_14619ce68 *)(*(ptr_u *)&g_149e25800));
    v12 = ((char *)((void *)v11)) + 480;
    ((void * (*)(FD_ANYARGS))sub_140004b40)(v12, 0);
    v13 = v11->f0xf70_32;
    if (v13 != 0) {
        v14 = ((struct s_1436f9230_35 *)(*(ptr_u *)(v11->f0xf68_64 + ((uint64_t)((uint32_t)v10 % v13) << 3))));
        for (; v14 != NULL; v14 = ((struct s_1436f9230_35 *)(v14->f0x120_64))) {
            if (v14->f0x0_32 == (uint32_t)v10) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v12)));
                goto L_b46;
            }
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v12)));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_230)), 0, 0);
    *(uint32_u *)&local_230[16] = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_248)), ((void *)(&g_14678d1bb)), 0);
    v15 = (void *)sub_14161fd90();
    v16 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    if (v15 != NULL && v1->f0x30_8 == 3) {
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) != 0) {
            v16 = (uint32_t)sub_1428450f0(v15, v1, local_158);
        }
    }
    if ((uint8_t)sub_143061b30(v1, ((struct s_140008d40_0 *)(local_248)), v16) != 0) {
        v17 = *(uint64_u *)local_248;
        sub_1456c6710(((struct s_140008d40_0 *)(local_230)), ((void *)(*(int8_t *)&local_248[15] < 0 ? (uint64_t)local_248 : (v17 != 0 ? v17 : (uint64_t)&g_14678d1bb))));
    } else {
        *(uint128_t *)local_158 = 0;
        sub_1427510e0(v1->f0x9c_32, local_158);
        sub_1422db5b0(((struct s_1422db5b0_0 *)(local_230)), v9, ((struct s_14034f550_32 *)(local_158)));
        sub_140161950(((struct s_14007c4d0_32 *)(local_158)));
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v18 = a1->vt->vf40(a1, 0);
    *(uint64_u *)local_218 = 0;
    *(uint32_u *)&local_218[8] = 0;
    sub_145072400(((struct s_1400ff690_0 *)(local_208)), ((struct s_1404e9720_34 *)(((char *)((void *)a1)) + 48)));
    *(uint64_u *)local_1c8 = 0;
    *(uint64_u *)&local_1c8[8] = 0x4348000000000000;
    *(uint64_u *)&local_1c8[16] = 0x3f80000043480000;
    *(uint32_u *)&local_1c8[24] = v18;
    v19 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    if (v19->f0x8_8 == 0) {
        sub_1455db994();
        v20 = *(uint32_u *)&g_146e08b2c;
        v21 = ((struct s_140caba10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + (v20 << 3))));
        *(uint64_u *)&local_1c8[32] = 0;
        if (v21->f0x8_8 != 0) {
            v22 = 1;
        } else {
            sub_1455db994();
            v22 = *(uint64_u *)&local_1c8[32] == 0;
        }
    } else {
        *(uint64_u *)&local_1c8[32] = 0;
        v22 = 1;
    }
    *(uint64_u *)&local_1c8[40] = 0;
    *(uint64_u *)&local_1c8[48] = 0xffffffff00000000;
    *(uint32_u *)&local_1c8[56] = 0x10000;
    *(uint64_u *)&local_1c8[64] = 0;
    *(uint128_t *)&local_1c8[80] = 0;
    *(uint32_u *)&local_1c8[96] = 0xbf800000;
    if (v22 != 0) {
        *(uint64_u *)&local_1c8[32] = 1;
    }
    sub_1436e07d0(((struct s_1436e07d0_0 *)(local_158)), ((struct s_14223c1b0_1 *)(local_230)), ((struct s_1436e07d0_2 *)(local_218)), (uint32_t)v10);
    if (((uint8_t (*)(FD_ANYARGS))a1->vt->vf105)(a1)   != 0) {
        v23 = 8;
        *(uint32_u *)&local_158[4] = *(uint32_u *)&local_158[4] | v23;
    } else if ((a1->f0x9ad_8 & 4) != 0) {
        v24 = 2;
        *(uint32_u *)&local_158[4] = *(uint32_u *)&local_158[4] | v24;
    }
    ((struct class_14619ce68 *)(*(uint64_u *)&g_149e25800))->sub_14223c3b0(((struct s_14223c3b0_1 *)(local_158)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_70)));
    v25 = (struct s_1450cb0e0_0 *)local_e8;
    if (v25 != NULL) {
        sub_1450cb0e0(v25, &local_e8);
    }
    local_e8 = 0;
    v26 = ((struct s_140caba10_33 *)(*(ptr_u *)&local_158[32]));
    if (v26 != NULL) {
        v27 = atomic_add32((uint64_t)&v26->f0x8_32, 0xffffffff);
        if (v27 == 1) {
            VCALL(v26, 3)(v26, 1);
        }
    }
    v28 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_1c8));
    if (v28 != NULL) {
        sub_1450cb0e0(v28, local_1c8);
    }
    *(uint64_u *)local_1c8 = 0;
    v29 = ((struct s_140004ce0_1 *)(*(ptr_u *)local_218));
    if (v29 != NULL) {
        v30 = atomic_add32((uint64_t)&v29->f0x8_32, 0xffffffff);
        if (v30 == 1) {
            VCALL(v29, 3)(v29, 1);
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_248)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_230)));
L_b46:
    v31 = (struct s_1422d60e0_0 *)a1->f0x1f0_64;
    if (v31 != NULL) {
        sub_1422d60e0(v31, (uint32_t)v10);
    }
    return;
}

int8_t sub_1436f9790(uint32_t a1)
{
    uint64_t v1, v2, v4;
    struct s_140040480_0 *v3;

    v1 = ((uint64_t)(sub_140417e10(0xf5d89592)));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return 0;
    }
    v2 = ((uint64_t)(sub_140417e10(0x704f67a2)));
    if (__builtin_expect(!!(v2 == 0 || *(uint32_u *)v1 != *(uint32_u *)v2), 0)) {
        return 0;
    }
    if (a1 == 0x704f67a2) {
        v3 = ((struct s_140040480_0 *)(*(ptr_u *)&g_14a9b3e18));
        v4 = 0xf5d89592;
    } else {
        if (__builtin_expect(!!(a1 != 0xf5d89592), 0)) {
            return 1;
        }
        v3 = ((struct s_140040480_0 *)(*(ptr_u *)&g_14a9b3e18));
        v4 = 0x704f67a2;
    }
    v2 = ((uint64_t)(sub_140040480(v3, v4)));
    if (v2 != 0) {
        return 1;
    }
    return 0;
}

void *sub_1436f9800(uint32_t a1)
{
    uint32_t v1, v3, v4;
    struct s_1436f9800_32 *v2;
    void *v5, *v6;

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return NULL;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        return NULL;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a1 >> 22) {
        return NULL;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) == v4) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = ((char *)(v5)) + v1 * v2->f0x8_32;
            if (__builtin_expect(!!(((uint32_t)28 >> (*(uint32_u *)(((char *)(v6)) + 48) & 0x1f)) & 1), 1)) {
                return v6;
            }
        }
    }
    return NULL;
}

void sub_1436f9880(struct class_1464c4330 *a1, void *a2)
{
    struct s_1436f9880_32 *v1;
    struct s_1436f9880_33 *v2;
    uint32_t v3, v5, v6;
    struct s_1436f9880_34 *v4;
    struct s_1436f9880_35 *v7;
    struct s_1436f9880_36 *v8;
    struct s_1436f9880_37 *v9;
    struct s_1436f9880_38 *v10;
    uint32_t local_28;
    uint32_t local_24;

    v1 = (struct s_1436f9880_32 *)sub_1436f9800(a1->f0x58_32);
    if (v1 == NULL) {
        sub_1436f99c0(a1->f0xf0_64, ((struct s_140100bd0_0 *)(a1->f0x1e0_64)), &local_28, ((struct s_1400010f0_32 *)(a1->f0x988_64)));
    } else {
        v2 = (struct s_1436f9880_33 *)sub_142751110(v1->f0x9c_32);
        if (v2 == NULL) {
            sub_1436f99c0(a1->f0xf0_64, ((struct s_140100bd0_0 *)(a1->f0x1e0_64)), &local_28, ((struct s_1400010f0_32 *)(a1->f0x988_64)));
        } else {
            v3 = v2->f0x38_32;
            if (v3 == 0) {
                sub_1436f99c0(a1->f0xf0_64, ((struct s_140100bd0_0 *)(a1->f0x1e0_64)), &local_28, ((struct s_1400010f0_32 *)(a1->f0x988_64)));
            } else {
                local_28 = v3;
            }
        }
    }
    if (a1->f0x28_32 != 3) {
        *(uint32_u *)a2 = local_28;
        return;
    }
    if (a1->f0x990_64 == 0 || *(uint8_t *)&g_148efeba2 != 1) {
        *(uint32_u *)a2 = local_28;
        return;
    }
    if ((uint8_t)sub_1436f9790(a1->f0x24_32) == 0) {
        *(uint32_u *)a2 = local_28;
        return;
    }
    v4 = (struct s_1436f9880_34 *)a1->f0x988_64;
    if (v4 == NULL) {
        v5 = local_28;
    } else {
        v5 = local_28;
        if (__builtin_expect(!!((v4->f0x158_8 & 0x20) != 0), 0)) {
            *(uint32_u *)a2 = v5;
            return;
        }
    }
    sub_1436f99c0(a1->f0xf0_64, ((struct s_140100bd0_0 *)(a1->f0x1e0_64)), &local_24, ((struct s_1400010f0_32 *)(a1->f0x990_64)));
    v6 = local_24;
    if (v5 == v6) {
        *(uint32_u *)a2 = local_28;
        return;
    }
    v7 = (struct s_1436f9880_35 *)sub_140629100(((struct s_140001200_32 *)(*(uint64_u *)&g_14a9b3e18)), a1->f0x24_32);
    if (v7 == NULL) {
        v5 = v6;
        *(uint32_u *)a2 = v5;
        return;
    }
    v8 = (struct s_1436f9880_36 *)v7->f0x1f0_64;
    if (v8 == NULL) {
        v5 = v6;
        *(uint32_u *)a2 = v5;
        return;
    }
    v9 = (struct s_1436f9880_37 *)v8->f0xc40_64;
    if (v9 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 0xd4472091)   != 0) {
            if ((uint8_t)sub_14042d540(((struct class_1461a5260 *)(v8->f0xc40_64))) != 0) {
                v10 = (struct s_1436f9880_38 *)sub_144fbd2b0(v8);
                if (v10->f0x14_f32 >= *(float_u *)&g_148efeba8) {
                    *(uint32_u *)a2 = v5;
                    return;
                }
            }
        }
    }
    v5 = v6;
    *(uint32_u *)a2 = v5;
    return;
}

void sub_1436f99c0(uint64_t a1, struct s_1450735b0_1 *a2, void *a3, struct s_1436f99c0_3 *a4)
{
    struct s_1436f99c0_32 *v1;
    uint16_t v2;
    struct s_1436f99c0_33 *v3;
    uint32_t v4, v5, v7;
    uint64_t v6;

    if (a4 != NULL) {
        v1 = ((struct s_140a3e1f0_36 *)(*(ptr_u *)&g_148efed98));
        v2 = v1->f0x48_16;
        v3 = (struct s_1436f99c0_33 *)sub_1400ff260(((struct s_1400262f0_0 *)(v1->f0x40_64)), v2, a4->f0x130_32);
        if (v3 != NULL) {
            v4 = v3->f0x10_32;
            if (v4 != 0) {
                v5 = v4;
                *(uint32_u *)a3 = v5;
                return;
            }
        }
    }
    v6 = ((uint64_t)(sub_1450735b0(a1, a2)));
    if (v6 != 0) {
        v7 = *(uint32_u *)v6;
        if (v7 != 0) {
            v5 = v7;
            *(uint32_u *)a3 = v5;
            return;
        }
    }
    v5 = 0;
    *(uint32_u *)a3 = v5;
    return;
}

struct s_1436f9a30_16 *sub_1436f9a30(struct s_1436f9a30_0 *a1)
{
    struct s_1436f9a30_16 *v1;
    uint32_t v2;

    v1 = (struct s_1436f9a30_16 *)sub_1450da490(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        v2 = v1->f0x14_32;
        if (((uint8_t)v2 & 8) == 0) {
            v1->f0x14_32 = v2 | 8;
            if ((v1->f0x28_64 | v1->f0x18_64) != 0) {
                return ((struct s_141314ed0_35 *)(((fn_t)v1->f0x30_64)(((char *)((void *)v1)) + 24, 35)));
            }
        }
    }
    return v1;
}

int32_t sub_1436f9a80(struct class_1464c4330 *a1, struct s_1436f9a80_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t rdi;
    struct s_1436f9a80_32 *v1;
    struct s_1436f9a80_33 *v2;
    struct s_1436f9a80_34 *v3;
    struct s_1436f9a80_35 *v4;

    v1 = (struct s_1436f9a80_32 *)sub_144da6540(a2->f0x9c_32);
    if (v1 == NULL) {
        rdi = 0;
        v2 = NULL;
    } else {
        v2 = (struct s_1436f9a80_33 *)v1->f0x10b0_64;
        if (v2 == NULL) {
            rdi = 0;
            v2 = NULL;
        } else {
            v3 = (struct s_1436f9a80_34 *)v2->f0xf80_64;
            if (v3 == NULL) {
                v3 = (struct s_1436f9a80_34 *)v2->f0x4e0_64;
                if (v3 == NULL) {
                    rdi = (rdi & 0xffffffffffffff00) | 1;
                    if (v2->f0x15f2_8 != 1) goto L_b12;
                    v3 = (struct s_1436f9a80_34 *)sub_1440f7370(v2->f0xf90_64, v2->f0xf98_32);
                    if (v3 == NULL) {
                        v3 = (struct s_1436f9a80_34 *)sub_1440f7290(v2->f0x500_64, v2->f0xf5c_32, 0);
                        if (v3 == NULL) goto L_b12;
                    }
                }
            }
            rdi = (rdi & 0xffffffffffffff00) | 1;
            if (v3->f0x30_8 == 3) {
                if (__builtin_expect(!!((uint8_t)sub_144fe0120(a2, v3, 1, (a4 & 0xffffffffffffff00) | 1, 1, 1) != 0), 0)) {
                    return rdi;
                }
            }
        }
    }
L_b12:
    v4 = (struct s_1436f9a80_35 *)a1->f0x988_64;
    if (__builtin_expect(!!(v4 != NULL), 1)) {
        if (__builtin_expect(!!((((uint8_t)rdi ^ 1) | ((v4->f0x15d_8 & 1) == 0)) == 0), 1)) {
            if (v2->f0x15f0_8 != 0) {
                rdi = (rdi & 0xffffffffffffff00) | 1;
                return rdi;
            }
        }
    }
    rdi = 0;
    return rdi;
}

void *sub_1436f9b80(struct s_1436f9b80_0 *a1, struct s_141314260_0 *a2, struct s_140fc3930_1 *a3, struct s_1436f9b80_3 *a4, uint8_t a5)
{
    uint64_t v1, v10, v12, v13, v14, v15, v18;
    void *v2, *v19;
    struct class_1463bf710 *v3;
    uint32_t v4, v6, v8, v17, v20;
    bool v5, v16;
    struct s_1436f9b80_32 *v7;
    uint8_t v9;
    struct s_1436f9b80_33 *v11;
    struct s_1436f9b80_34 *v21;
    struct s_1436f9b80_35 *v22;
    struct s_1436f9b80_36 *v23;
    struct s_14014e780_0 *v24;
    uint128_t v25, v26, v27, v28, v29;
    uint32_t local_8c;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[24];

    if (__builtin_expect(!!(a2 != NULL), 1)) {
        sub_14120a580(&local_8c, ((struct s_1403c5e10_32 *)(sub_141314260(a2))));
        local_88 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_88, local_58);
        v1 = ((uint64_t)(sub_143045e40(local_8c, local_58)));
        if (v1 != 0) {
            v2 = (void *)(v1 + 16);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v2)) & 7) != 0) {
                local_68 = u128(0xbf800000bf800000, 0xbf800000bf800000);
                local_78 = *(uint128_t *)v2;
                v3 = (struct class_1463bf710 *)sub_143042930(a2, &local_78, &local_68);
                return (void *)v3;
            }
        }
        v4 = a4->f0x0_32;
        v5 = a3 == NULL;
        v6 = v5 ? 0x102000 : ((v4 >> 21) & 2) | 0x102000;
        v7 = (struct s_1436f9b80_32 *)sub_144d9f7c0(a1->f0x9c_32);
        if (((uint8_t)v4 & 0x20) != 0) {
            v8 = v6 | 0x200;
        } else if (v7 == NULL) {
            if (__builtin_expect(!!(((uint8_t)v4 & 0x10) == 0), 1)) {
                v8 = v6;
            } else {
                v8 = v6 | 0x100;
            }
        } else if ((uint8_t)sub_140f4fcf0(v7->f0x149c_32, v7->f0x14a0_32) == 0) {
            v8 = v6 | 0x10;
        } else if (((uint8_t)v4 & 0x10) != 0) {
            v8 = v6 | 0x100;
        } else {
            v8 = (uint8_t)sub_144eea730(v7, 1, 0) == 0 ? v6 | 0x20 : v6;
        }
        v9 = a5;
        v10 = sub_1412c6f00(a1);
        v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v12 = v11->f0x20_64;
        for (;;) {
            if ((uint32_t)v12 == 0x1fffe) break;
            v13 = (uint64_t)(uint32_t)v12 << 2;
            v14 = (*(uint32_u *)(v11->f0x28_64 + v13) & 0x1ffff) | (v12 & 0xffffffff00000000);
            v15 = atomic_cas64((uint64_t)&v11->f0x20_64, v12, v14);
            v16 = v12 == v15;
            if (__builtin_expect(!!(v12 == v15), 0)) {
                v17 = atomic_add32((uint64_t)&v11->f0x10_32, 1);
                v18 = v11->f0x28_64 + v13;
                *(uint32_u *)v18 = *(uint32_u *)v18 | v11->f0x30_32;
                v19 = (void *)v11->f0x0_64;
                if (v19 == NULL) break;
                v3 = ((struct class_1463bf710 *)(((char *)(v19)) + v11->f0x8_32 * (uint32_t)v12));
                if (v11->f0x18_64 != 0) {
                    sub_14004c030(v11, v3);
                }
                ((struct class_1463bf710 *)(v3))->ctor(a2, (uint8_t)v10 == 0 ? v8 : v8 | 0x20, 0);
                if (v5) {
                    if ((a4->f0x2_8 & 0x40) == 0) {
                        return (void *)v3;
                    }
                    v20 = a1->f0x9c_32;
                    if ((uint8_t)sub_144da28f0(v20) == 0) {
                        return (void *)v3;
                    }
                    if (v9 == 0) {
                        v21 = (struct s_1436f9b80_34 *)sub_144da6540(v20);
                        if (v21 != NULL) {
                            v22 = (struct s_1436f9b80_35 *)v21->f0x10a8_64;
                            if (v22 != NULL && (v22->f0xcb2_8 & 0x10) != 0) goto L_b27;
                        }
                        v23 = (struct s_1436f9b80_36 *)sub_144da6540(v20);
                        if (__builtin_expect(!!(v23 == NULL), 1)) {
                            return (void *)v3;
                        }
                        v24 = (struct s_14014e780_0 *)v23->f0x10e8_64;
                        if (v24 == NULL) {
                            return (void *)v3;
                        }
                        if ((uint8_t)sub_14501bb20(v24, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1) == 0) {
                            if ((uint8_t)sub_14014e780(v24) == 0) {
                                if ((uint8_t)sub_14501bbb0(((struct s_1400776a0_33 *)(v24)), 0, 1) == 0) {
                                    return (void *)v3;
                                }
                            }
                        }
                    }
                L_b27:
                    v25 = *(uint128_t *)(((char *)(sub_1453aaf60(1))) + 16);
                    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                    v29 = v_fcmp_olt32x4(0, v28) & v_fmul32x4(rsqrtps(v28), v25);
                    sub_143065590(v3, sub_144f7b090(v29, v_shuffle32x4(v29, v29, 1, 1, 7, 7)));
                } else {
                    sub_143053820(v3, a3);
                }
                return (void *)v3;
            }
            v12 = v16 ? v12 : v15;
        }
        __trap("bp");
    }
    return NULL;
}

void class_1464c4330::dtor()
{
    this->vt = ((struct class_1464c4330_vtbl *)((void *)&g_1464c4330));
    sub_1436f80e0(this);
    if (this->f0x24_32 == 0xd8f68cc) {
        sub_1430628e0(((struct s_1400016d0_33 *)(*(uint64_u *)&g_14ab56e38)));
    }
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->dtor(); return;
}
