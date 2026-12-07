#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cd220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/physics/physics_140038300.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140048f30.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/script/script_1400c6950.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/physics/physics_14010f240.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/frontend/frontend_14013d470.h"
#include "americas/src/sub_story/game/streaming/streaming_1401941b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/task/ai_1402b7e80.h"
#include "americas/src/sub_story/game/streaming/streaming_140313fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140314330.h"
#include "americas/src/sub_story/game/audio/audio_14031fe80.h"
#include "americas/src/sub_story/game/streaming/streaming_14037f390.h"
#include "americas/src/sub_story/game/audio/audio_140397460.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1404bfe40.h"
#include "americas/src/sub_story/game/scene/scene_140536a70.h"
#include "americas/src/sub_story/game/script/script_140610620.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/scene/scene_1407625d0.h"
#include "americas/src/sub_story/game/audio/audio_14087add0.h"
#include "americas/src/sub_story/game/streaming/streaming_14087aec0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409df7f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a34890.h"
#include "americas/src/sub_story/game/camera/camera_140a4db30.h"
#include "americas/src/sub_story/game/renderer/renderer_140a58030.h"
#include "americas/src/sub_story/game/camera/camera_140b2df40.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/streaming/streaming_140daed40.h"
#include "americas/src/sub_story/game/streaming/streaming_140daefd0.h"
#include "americas/src/sub_story/game/streaming/streaming_140daf0a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4c8e0.h"
#include "americas/src/sub_story/game/task/ai_140f13c20.h"
#include "americas/src/sub_story/game/streaming/applyInheritance.h"
#include "americas/src/sub_story/game/scene/scene_141330560.h"
#include "americas/src/sub_story/game/scene/scene_141331670.h"
#include "americas/src/sub_story/game/streaming/streaming_14141d8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415dbd90.h"
#include "americas/src/sub_story/game/streaming/streaming_141615ed0.h"
#include "americas/src/sub_story/game/streaming/streaming_1416160c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141616150.h"
#include "americas/src/sub_story/game/network/network_141641ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1416ae6c0.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/frontend/frontend_141b223d0.h"
#include "americas/src/sub_story/game/network/network_141fb22a0.h"
#include "americas/src/sub_story/game/network/network_141fb2370.h"
#include "americas/src/sub_story/game/network/network_141fb2600.h"
#include "americas/src/sub_story/game/script/script_1428c2010.h"
#include "americas/src/sub_story/game/streaming/streaming_1428c3200.h"
#include "americas/src/sub_story/game/script/script_144c11870.h"
#include "americas/src/sub_story/game/script/script_144c11890.h"
#include "americas/src/sub_story/game/script/script_144c118d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144da8040.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/peds/peds_144db65b0.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa90.h"
#include "americas/src/sub_story/game/peds/peds_144e6f730.h"
#include "americas/src/sub_story/game/peds/peds_144e6f740.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbc30.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/streaming/streaming_144ec8270.h"
#include "americas/src/sub_story/game/scene/scene_144efc720.h"
#include "americas/src/sub_story/game/streaming/streaming_144f60a90.h"
#include "americas/src/sub_story/game/streaming/streaming_144f60ab0.h"
#include "americas/src/sub_story/game/peds/peds_144f657a0.h"
#include "americas/src/sub_story/game/audio/audio_144f884f0.h"
#include "americas/src/sub_story/game/task/ai_144f94210.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_1450498a0.h"
#include "americas/src/sub_story/game/physics/physics_1451d2410.h"
#include "americas/src/sub_story/game/renderer/renderer_145305880.h"
#include "americas/src/sub_story/game/audio/audio_145305ed0.h"
#include "americas/src/sub_story/game/task/ai_145305ee0.h"
#include "americas/src/sub_story/game/task/ai_145305f10.h"
#include "americas/src/sub_story/game/streaming/streaming_14550db40.h"
#include "americas/src/sub_story/game/renderer/renderer_145520ac0.h"
#include "americas/src/sub_story/game/network/network_14553d070.h"
#include "americas/src/sub_story/game/task/ai_145568ae0.h"
#include "americas/src/sub_story/game/streaming/streaming_145568b10.h"
#include "americas/src/sub_story/game/streaming/streaming_145568b20.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b2520.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b2600.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b27c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/task/ai_1456c9290.h"
#include "americas/src/sub_story/game/network/network_1456f42f0.h"
#include "americas/src/sub_story/game/physics/physics_145ebdaf0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ebdb90.h"

uint64_t sub_1428cd220(struct s_140038300_0 *a1, uint32_t a2)
{
    return sub_140038300(a1, 0x4eaa16dd829995bc, a2);
}

int32_t sub_1428cd240(void *a1, uint32_t a2, uint64_t a3)
{
    uint64_t rax;
    uint32_t v1, v2, v3;

    v1 = (rax & 0xffffffffffff0000) | 0xffff;
    if (a2 == 0) {
        return v1;
    }
    v2 = 0;
    while (*(uint64_u *)(((char *)(a1)) + (uint64_t)(uint16_t)v2 * 24) != a3) {
        v3 = v2 + 1;
        if ((uint16_t)v3 >= a2) {
            return v1;
        }
        v2 = v3;
    }
    return v2;
}

uint64_t class_1462fd480::vf3()
{
    uint64_t rdx;
    uint64_t r8;
    uint64_t v1, v2;

    v1 = this->vt->vf84(this, rdx, r8, 0);
    v2 = sub_1415dbd90(this, (uint16_t)v1);
    return v2 | -(int32_t)(v2 == 0);
}

uint64_t class_1462fd480::vf4(void *a2, uint8_t a3)
{
    uint64_t v1, v2, v3;

    if (a3 == 0) {
        v1 = 0xffffffffffffffff;
    } else {
        v2 = this->vf85(a2);
        v3 = sub_1415dbd90(this, (uint16_t)v2);
        v1 = -(int32_t)(v3 == 0) | v3;
    }
    return v1;
}

uint64_t class_1462fd480::vf5(void *a2, void *a3)
{
    uint16_t v1;
    uint32_t v2;
    struct s_1428cd2e0_32 *v3;
    uint64_t v4, v5;

    v1 = (uint16_t)this->vf85(a2);
    if (v1 == 0xffff) {
        return 0xffffffffffffffff;
    }
    v2 = v1 | (((uint32_t (*)(FD_ANYARGS))this->vt->vf122)(this)   << 16);
    *(uint64_u *)a3 = this->vf91(v2);
    v3 = (struct s_1428cd2e0_32 *)this->f0x8_64;
    v4 = v3->f0x18_64;
    v5 = this->sub_144f60ab0(v2);
    return ((uint64_t)(sub_144f60a90((uint32_t)v5, v4, ((void *)(v3->f0x50_64)))));
}

uint64_t class_1462fd480::vf12(uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    int32_t v1;
    struct s_1428cd360_32 *v2;
    uint64_t v3;
    void *v4;

    v1 = a5;
    v2 = (struct s_1428cd360_32 *)this->f0x8_64;
    v3 = v2->f0x28_64;
    v4 = (void *)v2->f0x10_64;
    return VCALL(v4, 12)(v4, a2, a3 + v2->f0x20_64, a4, v1 + a3 <= v3 ? (uint32_t)v1 : (uint32_t)v3 - (uint32_t)a3);
}

uint64_t class_1462fd480::vf15(struct s_140314330_1 *a2, int32_t a3, uint64_t a4)
{
    return this->vf16(a2, (int64_t)a3, a4);
}

uint64_t class_1462fd480::vf16(struct s_140314330_1 *a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1, v7;
    uint64_t v2, v4, v5, v6;
    uint8_t v3;
    int32_t v8;
    uint32_t local_104c;
    uint8_t local_1048[4104];

    __chkstk();
    sub_1404610e0(&local_104c, a2->f0x10008_64);
    v1 = local_104c;
    v2 = this->vf93(v1);
    if ((uint8_t)class_1462fd480__vf94(this) != 0) {
        v3 = 1;
    } else {
        v3 = ((uint8_t (*)(FD_ANYARGS))this->vt->vf126)(this, 0xe0c12d7a5d4884c5, v1);
    }
    v4 = this->vt->vf126(this, 0x286030a358a789fb, v1);
    if (a4 != 0) {
        if (!(a4 == 1)) {
            if (a4 != 2) {
                return 0xffffffffffffffff;
            }
            a3 = a3 + v2;
        } else {
            a3 = a3 + a2->f0x10010_64;
        }
    }
    v5 = a3 < v2 ? a3 : v2;
    if (__builtin_expect(!!(v3 != 0), 1)) {
        if ((uint8_t)v4 == 0) {
            if (((uint8_t (*)(FD_ANYARGS))this->vt->vf126)(this, 0xe0c12d7a5d4884c5, v1)   != 0) {
                this->sub_1428cf820(a2, v5);
            }
        }
        if (v5 < a2->f0x10010_64) {
            *(uint128_u *)&a2->f0x10010_64 = 0;
            sub_144ec6720();
            sub_1409df7f0(((struct s_1409df7f0_0 *)(a2->f0x10020_64)));
            sub_1413315f0(((struct s_1409df7f0_0 *)(a2->f0x10020_64)), this, v1);
            *(uint64_u *)(a2->f0x10020_64 + 8) = 0;
            sub_144ec6670();
        }
        if ((uint8_t)v4 != 0) {
            sub_14019c380(((struct s_14019c380_0 *)(a2->f0x10028_64)), a2->f0x10018_64);
        }
        do {
            v6 = a2->f0x10010_64;
            if (v5 <= v6) {
                return v5;
            }
            v7 = (uint32_t)v5 - (uint32_t)v6;
            v8 = (uint32_t)this->vf10(a2, local_1048, v7 > 4096 ? 4096 : v7);
        } while (v8 > -1);
        return v8;
    }
    a2->f0x10010_64 = v5;
    if ((uint8_t)v4 != 0) {
        sub_14019c380(((struct s_14019c380_0 *)(a2->f0x10028_64)), v5);
    }
    return v5;
}

uint64_t class_1462fd480::vf33(void *a2)
{
    uint64_t v1;

    if ((uint16_t)this->vf85(a2) == 0xffff) {
        v1 = 0;
    } else {
        v1 = *(uint64_u *)(this->f0x8_64 + 48);
    }
    return v1;
}

uint64_t class_1462fd480::vf36(void *a2, uint64_t a3)
{
    uint16_t v1;
    void *v2, *v10, *v16, *v23;
    uint32_t v3, v4, v5, v6, v21, v25;
    uint64_t v7, v8, v9, v11, v12, v13, v14, v15, v17, v18, v19, v20;
    struct s_1415dbea0_16 *v22;
    struct s_1428cd5b0_37 *v24;
    uint8_t local_4c8[40];
    uint8_t local_4a0[32];
    uint8_t local_47c[4];
    uint8_t local_478;
    uint8_t local_477[511];
    uint8_t local_278[280];
    uint8_t local_160[284];

    *(uint64_u *)&local_4a0[24] = a3;
    *(uint32_u *)local_47c = 0;
    sub_1428cf140(local_47c);
    v1 = *(uint16_u *)(this->f0x30_64 + 36);
    v2 = (void *)strchr(a2, 47);
    v3 = *(uint32_u *)local_47c;
    *(ptr_u *)&local_4a0[16] = v2;
    *(uint32_u *)&local_4a0[12] = v1;
    if (v1 == 0) {
        v4 = v3;
    } else {
        *(uint64_u *)&local_4a0[16] = *(uint64_u *)&local_4a0[16] + 1;
        *(uint32_u *)&local_4a0[8] = v3;
        v5 = 0;
        v4 = v3;
        do {
            v6 = (((uint32_t (*)(FD_ANYARGS))this->vt->vf122)(this)   << 16) + v5;
            memset(&local_478, 0, 512);
            v7 = this->vf88((uint16_t)v6);
            if (__builtin_expect(!!(*(int32_u *)&g_147a0b208 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                sub_1455db8cc(&g_147a0b208);
                if (*(uint32_u *)&g_147a0b208 == -1) {
                    sub_1456c9290();
                    sub_1455db934(&g_147a0b208);
                }
            }
            v8 = sub_145305f10((uint32_t)v7);
            v9 = this->vf87(v6);
            *(uint64_u *)local_4a0 = 0;
            if ((((uint32_t)v8 == 255) | (v9 == 0)) == 0) {
                v10 = (void *)sub_14553d070((uint32_t)v8, v9);
                *(ptr_u *)local_4a0 = v10;
                if (v10 != NULL) goto L_b8;
            }
            if (__builtin_expect(!!(*(int32_u *)&g_147a0b208 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                sub_1455db8cc(&g_147a0b208);
                if (*(uint32_u *)&g_147a0b208 == -1) {
                    sub_1456c9290();
                    sub_1455db934(&g_147a0b208);
                }
            }
            v11 = sub_1455b2520((uint32_t)v7);
            v12 = this->vf86(v6);
            if ((((uint32_t)v11 == 255) | ((uint32_t)v12 == 0)) != 0) goto continue_b17;
            v10 = (void *)sub_144da8040((uint32_t)v11, (uint32_t)v12);
            *(ptr_u *)local_4a0 = v10;
            if (v10 == NULL) goto continue_b17;
        L_b8:
            v13 = strlen(v10);
            v14 = v13 + 1;
            if (v14 >= (uint64_t)&local_47c[3]) {
                memcpy(&local_478, v10, 511);
            } else {
                memcpy(&local_478, v10, v14);
                v15 = (uint64_t)local_4c8 + v14 + 80;
                *(uint8_t *)v15 = 46;
                if ((uint32_t)v7 != 255) {
                    v16 = (void *)sub_144ebbc30((uint32_t)v7, 0);
                    if (v16 == NULL) {
                        local_478 = 0;
                    } else {
                        v17 = (uint64_t)&local_47c[1] - v13;
                        v18 = strlen(v16);
                        v4 = *(uint32_u *)&local_4a0[8];
                        v19 = v18 < v17 ? v18 : v17;
                        v20 = v13 + v19;
                        memcpy(local_477 + v14, v16, v19);
                        *(uint8_t *)(local_4c8 + v20 + 82) = 0;
                    }
                } else {
                    *(uint8_t *)v15 = 0;
                }
            }
            if (strstr(v10, ((void *)(*(uint64_u *)&local_4a0[16]))) != 0) {
                *(uint64_u *)&local_278[264] = *(uint64_u *)(this->f0x8_64 + 48);
                *(uint32_u *)&local_278[272] = 1;
                *(uint64_u *)&local_278[256] = this->vf93(v6);
                sub_144dac8f0(local_278, local_4a0, v14);
                *(uint32_u *)&local_278[276] = v4;
                memcpy(local_160, local_278, 280);
                *(uint32_u *)&local_160[280] = v6;
                sub_1428cf380(v4, local_160);
            }
        continue_b17:
            v21 = v5 + 1;
            v5 = v21;
        } while (*(uint32_u *)&local_4a0[12] != v5);
    }
    if (__builtin_expect(!!((uint8_t)sub_1428cf320(v4) == 0), 0)) {
        v22 = (struct s_1415dbea0_16 *)0xffffffffffffffff;
    } else {
        v23 = (void *)sub_1428cf7a0(v4);
        v24 = ((struct s_140201750_32 *)(*(ptr_u *)&local_4a0[24]));
        memcpy(v24, v23, 280);
        v25 = *(uint32_u *)(((char *)(sub_1428cf7a0(v24->f0x114_32))) + 280);
        v22 = (struct s_1415dbea0_16 *)sub_1415dbea0(this, sub_14013d470(v25));
    }
    return (uint64_t)v22;
}

int8_t class_1462fd480::vf37(struct s_1428cd920_1 *a2, struct s_140201750_32 *a3)
{
    struct s_1428cd920_32 *v1;
    uint64_t v2;
    struct s_1413315f0_0 *v3;
    struct s_1428cd920_33 *v4;

    v1 = (struct s_1428cd920_32 *)sub_1428cee20(a3->f0x114_32);
    if (v1 == NULL) {
        sub_1428ceea0(a3->f0x114_32);
    } else {
        sub_145ebdb90(a2);
        v2 = sub_14013d470(v1->f0x118_32);
        a2->f0x10000_64 = (uint64_t)this;
        a2->f0x10008_64 = v2;
        a2->f0x10020_64 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 0x10010) = 0;
        sub_144ec6720();
        v3 = (struct s_1413315f0_0 *)sub_1418bc320();
        a2->f0x10020_64 = (uint64_t)v3;
        sub_1413315f0(v3, ((void *)(a2->f0x10000_64)), a2->f0x10008_32);
        sub_144ec6670();
        v4 = (struct s_1428cd920_33 *)sub_144f97130(104);
        if (v4 != NULL) {
            v4->f0x60_64 = 0;
            *(v256_u *)(((char *)((void *)v4)) + 64) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v4)) + 32) = v256(0, 0, 0, 0);
            *(v256_u *)v4 = v256(0, 0, 0, 0);
        }
        a2->f0x10028_64 = (uint64_t)v4;
        memcpy(a3, v1, 280);
    }
    return v1 != NULL;
}

uint64_t class_1462fd480::vf48()
{
    struct s_1428cda10_32 *v1;
    void *v2, *v3, *v4;

    v1 = (struct s_1428cda10_32 *)this->f0x8_64;
    v2 = (void *)v1->f0x38_64;
    v3 = (void *)v1->f0x10_64;
    v4 = *(ptr_u *)v3;
    return VTCALL(v4, 48)(v3, (int8_t)v1->f0x47_8 < 0 ? (uint64_t)&v1->f0x38_64 : (v2 != NULL ? (uint64_t)v2 : (uint64_t)&g_14678d1bb), v4, v2);
}

int16_t class_1462fd480::vf52(struct s_140040120_33 *a2, struct s_140123730_33 *a3)
{
    int16_t v1, v4, v7, v15, v20, v28, v33;
    void *v2, *v16, *v29;
    uint64_t v3, v5, v6, v9, v10, v11, v12, v17, v18, v19, v22, v23, v24, v25, v27, v30, v31, v32, v35,
        v36, v37;
    uint32_t v8, v21, v34;
    struct s_1428cda50_33 *v13, *v26;
    struct s_1451d2460_2 *v14;
    uint8_t local_40[8];

    if ((uint8_t)this->sub_141fb22a0() == 0) {
        if (*(uint64_u *)&g_1479f6d70 == 0) {
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2168) != 1) {
                return a2->f0x8_16;
            }
            v1 = a2->f0x8_16;
            if (a3->f0xa_16 >= v1) {
                a3->f0x8_16 = v1;
                if (v1 == 0) goto L_b30;
            } else {
                sub_145ebdaf0(a3, v1, a3->f0x8_16);
                a3->f0x8_16 = v1;
            }
            v2 = (void *)a3->f0x0_64;
            v3 = ((uint32_t)v1 << 5) + (uint64_t)v2;
            do {
                *(uint128_u *)(((char *)(v2)) + 16) = 0;
                v2 = ((char *)(v2)) + 32;
            } while ((uint64_t)v2 != v3);
        L_b30:
            v4 = a2->f0x8_16;
            sub_140054df0(((struct s_140054df0_0 *)(local_40)), v4, (uint32_t)v4 << 4, 1, 1);
            if (a2->f0x8_16 == 0) {
                sub_1450498a0(((struct s_140063cc0_0 *)(local_40)));
                return a2->f0x8_16;
            }
            v5 = 0;
            v6 = 0;
            do {
                v7 = (uint16_t)this->vf85(((void *)(*(uint64_u *)(a2->f0x0_64 + (v5 << 3)))));
                if (v7 != 0xffff) {
                    v8 = v7 | (((uint32_t (*)(FD_ANYARGS))this->vt->vf122)(this)   << 16);
                    v9 = this->vf91(v8);
                    v10 = this->vf92(v8);
                    v11 = a3->f0x0_64 + v6;
                    *(uint64_u *)(v11 + 16) = v10;
                    *(uint64_u *)(v11 + 24) = *(uint64_u *)(this->f0x8_64 + 48);
                    v12 = this->sub_144f60ab0(v8);
                    v13 = (struct s_1428cda50_33 *)this->f0x8_64;
                    v14 = (struct s_1451d2460_2 *)sub_144f60a90((uint32_t)v12, v13->f0x18_64, ((void *)(v13->f0x50_64)));
                    sub_1401941b0(v14, v9, ((void *)(a3->f0x0_64 + v6)), 0, 16);
                }
                v5 = v5 + 1;
                v6 = v6 + 32;
            } while (v5 < a2->f0x8_16);
            sub_1450498a0(((struct s_140063cc0_0 *)(local_40)));
        } else {
            v15 = a2->f0x8_16;
            if (a3->f0xa_16 >= v15) {
                a3->f0x8_16 = v15;
                if (v15 == 0) goto L_b21;
            } else {
                sub_145ebdaf0(a3, v15, a3->f0x8_16);
                a3->f0x8_16 = v15;
            }
            v16 = (void *)a3->f0x0_64;
            v17 = ((uint32_t)v15 << 5) + (uint64_t)v16;
            do {
                *(uint128_u *)(((char *)(v16)) + 16) = 0;
                v16 = ((char *)(v16)) + 32;
            } while ((uint64_t)v16 != v17);
        L_b21:
            if (a2->f0x8_16 == 0) {
                sub_144f657a0();
                return a2->f0x8_16;
            }
            v18 = 0;
            v19 = 0;
            do {
                v20 = (uint16_t)this->vf85(((void *)(*(uint64_u *)(a2->f0x0_64 + (v18 << 3)))));
                if (v20 != 0xffff) {
                    v21 = v20 | (((uint32_t (*)(FD_ANYARGS))this->vt->vf122)(this)   << 16);
                    v22 = this->vf91(v21);
                    v23 = this->vf92(v21);
                    v24 = a3->f0x0_64 + v19;
                    *(uint64_u *)(v24 + 16) = v23;
                    *(uint64_u *)(v24 + 24) = *(uint64_u *)(this->f0x8_64 + 48);
                    v25 = this->sub_144f60ab0(v21);
                    v26 = (struct s_1428cda50_33 *)this->f0x8_64;
                    v27 = ((uint64_t)(sub_144f60a90((uint32_t)v25, v26->f0x18_64, ((void *)(v26->f0x50_64)))));
                    sub_1428cedb0(v27, v22, a3->f0x0_64 + v19);
                }
                v18 = v18 + 1;
                v19 = v19 + 32;
            } while (v18 < a2->f0x8_16);
            sub_144f657a0();
        }
    } else {
        v28 = a2->f0x8_16;
        if (a3->f0xa_16 >= v28) {
            a3->f0x8_16 = v28;
            if (v28 == 0) goto L_b9;
        } else {
            sub_145ebdaf0(a3, v28, a3->f0x8_16);
            a3->f0x8_16 = v28;
        }
        v29 = (void *)a3->f0x0_64;
        v30 = ((uint32_t)v28 << 5) + (uint64_t)v29;
        do {
            *(uint128_u *)(((char *)(v29)) + 16) = 0;
            v29 = ((char *)(v29)) + 32;
        } while ((uint64_t)v29 != v30);
    L_b9:
        if (a2->f0x8_16 == 0) {
            return a2->f0x8_16;
        }
        v31 = 0;
        v32 = 0;
        do {
            v33 = (uint16_t)this->vf85(((void *)(*(uint64_u *)(a2->f0x0_64 + (v31 << 3)))));
            if (v33 != 0xffff) {
                v34 = v33 | (((uint32_t (*)(FD_ANYARGS))this->vt->vf122)(this)   << 16);
                v35 = this->vf92(v34);
                v36 = a3->f0x0_64 + v32;
                *(uint64_u *)(v36 + 16) = v35;
                *(uint64_u *)(v36 + 24) = *(uint64_u *)(this->f0x8_64 + 48);
                v37 = this->vt->vf127(this, 0xc26722d233648ae7, v34);
                *(uint128_u *)(a3->f0x0_64 + v32) = *(uint128_u *)(v37 + *(uint32_u *)v37);
            }
            v31 = v31 + 1;
            v32 = v32 + 32;
        } while (v31 < a2->f0x8_16);
    }
    return a2->f0x8_16;
}

int32_t class_1462fd480::vf53(void *a2, struct s_1428cddd0_2 *a3)
{
    uint16_t v1;
    struct s_1428cddd0_32 *v2;
    uint32_t v3, v4;

    v1 = (uint16_t)this->vf85(a2);
    v2 = (struct s_1428cddd0_32 *)sub_144e3fa90(((struct s_140038300_0 *)(((char *)((void *)this)) + 40)), v1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = v1 | (((uint32_t (*)(FD_ANYARGS))this->vt->vf122)(this)   << 16);
        sub_1428ced60(this, v4, ((struct s_140070be0_0 *)(a3)));
        a3->f0x10_64 = v2->f0x8_32 << 4;
        a3->f0x18_64 = *(uint64_u *)(this->f0x8_64 + 48);
        v3 = a3->f0x4_8;
    }
    return v3;
}

uint64_t class_1462fd480::vf57(void *a2)
{
    uint16_t v1;
    void *v2;
    struct s_1428cde50_32 *v3;
    uint64_t v4, v6, v7;
    struct s_1428cde50_33 *v5;

    v1 = (uint16_t)this->vf85(a2);
    v2 = ((char *)((void *)this)) + 40;
    v3 = (struct s_1428cde50_32 *)sub_144e3fa90(((struct s_140038300_0 *)(v2)), v1);
    if (v3 == NULL) {
        v4 = sub_145568ae0(((struct s_140038300_0 *)(v2)), v1);
        if (v4 == 0) {
            v5 = (struct s_1428cde50_33 *)sub_1428cd220(((struct s_140038300_0 *)(v2)), v1);
            if (__builtin_expect(!!(v5->f0xf_8 != 0), 0)) {
                v6 = v5->f0x4_32;
                return v6 << 4;
            }
        } else {
            v7 = *(uint64_u *)v4;
            if ((uint8_t)(v7 >> 48) != 0) {
                return (v7 << 4) & 0xffffffffff0;
            }
        }
    } else if (v3->f0x11_8 != 0) {
        v6 = v3->f0xc_32;
        return v6 << 4;
    }
    return 0;
}

int8_t class_1462fd480::vf81()
{
    struct s_1428cdee0_32 *v1;

    v1 = (struct s_1428cdee0_32 *)this->f0x30_64;
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0x24_32 != 0;
}

int8_t class_1462fd480::vf102()
{
    return *(uint8_t *)(this->f0x30_64 + 24);
}

int32_t class_1462fd480::vf105()
{
    return *(uint32_u *)(this->f0x30_64 + 4);
}

uint64_t class_1462fd480::vf108()
{
    return *(uint64_u *)(this->f0x8_64 + 40);
}

uint64_t class_1462fd480::vf109()
{
    return *(uint64_u *)(this->f0x8_64 + 48);
}

struct class_1462fd890 *class_1462fd480::vf110(uint64_t a2)
{
    struct class_1462fd890 *v1;

    v1 = (struct class_1462fd890 *)this->f0x8_64;
    v1->f0x30_64 = a2;
    return v1;
}

uint64_t class_1462fd480::vf111()
{
    return *(uint64_u *)(this->f0x8_64 + 24);
}

uint64_t class_1462fd480::vf112()
{
    return *(uint64_u *)(this->f0x8_64 + 16);
}

void *class_1462fd480::vf113(void *a2)
{
    *(uint64_u *)a2 = *(uint64_u *)(this->f0x30_64 + 16);
    return a2;
}

struct s_140004ce0_1 *class_1462fd480::vf114(struct s_140004ce0_1 *a2)
{
    void *v1;

    v1 = (void *)this->vt->vf125(this, 9);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        *(uint128_u *)a2 = 0;
    } else {
        sub_140c632f0(v1, a2);
    }
    return a2;
}

uint64_t class_1462fd480::vf115(uint64_t a2)
{
    struct s_1428cdfc0_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint128_t local_48;
    uint64_t local_28;
    uint64_t local_20;

    local_28 = 0;
    local_20 = 0;
    v1 = (struct s_1428cdfc0_32 *)this->f0x8_64;
    v2 = v1->f0x20_64;
    local_48 = *(uint128_u *)(((char *)((void *)v1)) + 16);
    v3 = sub_141fb2600(&local_20, &local_28, 0, 0, __unset(stack_28), __unset(stack_30), v2, a2);
    v4 = local_20;
    v5 = local_28;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    return (uint8_t)v3 != 0 ? v4 : 0;
}

void class_1462fd480::vf118()
{
    uint64_t v1;

    if (this->f0x20_64 != 0) {
        sub_1428ce220(((char *)((void *)this)) + 40);
        v1 = this->f0x20_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        this->f0x20_64 = 0;
    }
    return;
}

uint64_t class_1462fd480::vf121()
{
    return sub_140a58030(this, ((void *)(&g_14678d1bb)));
}

int8_t class_1462fd480::vf124(uint16_t a2)
{
    return sub_1428ce200(*(uint16_u *)(this->f0x30_64 + 26), ((void *)(this->f0x38_64)), a2);
}

int8_t class_1462fd480::vf126(uint64_t a2, uint16_t a3)
{
    return sub_1428ce1b0(((struct s_140038300_0 *)(((char *)((void *)this)) + 40)), a2, a3);
}

uint64_t class_1462fd480::vf127(uint64_t a2, uint16_t a3)
{
    return sub_140038300(((struct s_140038300_0 *)(((char *)((void *)this)) + 40)), a2, a3);
}

int8_t class_1462fd480::vf128(uint64_t a2)
{
    return sub_1428ce190(*(uint16_u *)(this->f0x30_64 + 32), ((void *)(this->f0x48_64)), a2);
}

struct s_14001b020_1 *class_1462fd480::vf129(struct s_14001b020_1 *a2, uint64_t a3)
{
    uint32_t v1;
    uint8_t local_20[12];

    sub_1428ce110(((struct s_140038300_0 *)(((char *)((void *)this)) + 40)), ((struct s_14001b020_1 *)(local_20)), a3);
    a2->f0x0_64 = *(uint64_u *)local_20;
    v1 = *(uint32_u *)&local_20[8];
    a2->f0x8_32 = v1;
    return a2;
}

void sub_1428ce110(struct s_1428ce110_0 *a1, struct s_1428ce110_1 *a2, uint64_t a3)
{
    struct s_1428ce110_32 *v1;
    void *v2;
    uint16_t v3, v4;
    uint64_t v5;
    uint32_t v6;

    v1 = (struct s_1428ce110_32 *)a1->f0x8_64;
    v2 = (void *)a1->f0x20_64;
    v3 = v1->f0x20_16;
    v4 = (uint16_t)sub_1428cd240(v2, v3, a3);
    if (v4 == 0xffff) {
        v5 = 0;
        v6 = 0;
    } else {
        v5 = sub_1455b2600(a1->f0x30_64, a1->f0x40_64, v2, v3, v1->f0x22_16, v4, 0);
        v6 = *(uint32_u *)(((char *)(v2)) + (uint64_t)v4 * 24 + 8);
    }
    a2->f0x0_64 = v5;
    a2->f0x8_32 = v6;
    return;
}

int8_t sub_1428ce190(uint16_t a1, void *a2, uint64_t a3)
{
    bool v1;

    v1 = (uint16_t)sub_1428cd240(a2, a1, a3) != 0xffff;
    return v1;
}

int8_t sub_1428ce1b0(struct s_1428ce1b0_0 *a1, uint64_t a2, uint32_t a3)
{
    int16_t v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (uint16_t)sub_1428cd240(((void *)(a1->f0x20_64)), *(uint16_u *)(a1->f0x8_64 + 32), a2);
    if (v1 == 0xffff) {
        v2 = 0;
    } else {
        v3 = sub_144db65b0(a1, a3, v1);
        v2 = (uint32_t)v3 != -1;
    }
    return v2;
}

int8_t sub_1428ce200(uint16_t a1, void *a2, uint16_t a3)
{
    bool v1;

    v1 = (uint32_t)sub_144e6f780(a2, a1, a3) != 0xffff;
    return v1;
}

void sub_1428ce220(void *a1)
{
    *(uint32_u *)a1 = 2;
    sub_14087af40(a1); return;
}

int8_t class_1462fd890::sub_1428ce230(struct class_1462fd480 *a2)
{
    struct class_1462fd890 *self = this;
    void *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (void *)a2->vt->vf125(a2, 3);
    if (v1 != NULL) {
        self->sub_1428ce280(v1);
    }
    v2 = sub_140c63230(((struct s_140038300_0 *)(((char *)((void *)a2)) + 40)));
    self->f0x9_8 = (self->f0x9_8 & 0xfe) | (uint8_t)v2;
    v3 = atomic_or8((uint64_t)&self->f0x8_8, 1);
    return v2;
}

void class_1462fd890::sub_1428ce280(void *a2)
{
    struct class_1462fd890 *self = this;
    void *v1, *v4, *v9, *v14;
    uint64_t v2, v6, v10, v11, v13, v17;
    uint32_t v3, v5, v7, v12, v15, v16;
    struct s_1428ce4d0_3 *v8;
    uint64_t local_168;
    uint64_t local_160;
    uint8_t local_158[12];
    uint8_t local_148[264];

    v2 = self->f0x38_64;
    v1 = (void *)self->f0x10_64;
    v3 = *(uint32_u *)a2;
    local_160 = (int8_t)self->f0x47_8 < 0 ? (uint64_t)&self->f0x38_64 : (v2 != 0 ? v2 : (uint64_t)&g_14678d1bb);
    if (self->f0x48_32 < v3) {
        v4 = (void *)sub_144d9c140(8, (uint64_t)v3 << 3);
        v5 = self->f0x4c_32;
        if (v5 != 0) {
            memcpy(v4, ((void *)(self->f0x50_64)), (uint64_t)v5 << 3);
        }
        v6 = self->f0x50_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        self->f0x50_64 = (uint64_t)v4;
        self->f0x48_32 = v3;
    }
    sub_1428ce450(a2, ((struct s_140004ce0_1 *)(local_158)));
    v7 = *(uint32_u *)&local_158[8];
    if (v7 == 0) {
        return;
    }
    v8 = ((struct s_14010f240_37 *)(*(ptr_u *)local_158));
    v9 = ((char *)((void *)self)) + 32;
    local_168 = (uint64_t)v9;
    v10 = ((uint64_t)v7 << 8) + ((uint64_t)v7 << 3);
    do {
        sub_1428ce460(local_148, ((void *)(local_160)), v8);
        v11 = VCALL(v1, 5)(v1, local_148, v9);
        if (v11 == -1) break;
        if ((uint8_t)sub_1428ce4d0(v11, v1, *(uint64_u *)v9, v8) == 0) {
            VCALL(v1, 18)(v1, v11);
            v11 = 0xffffffffffffffff;
        }
        v12 = self->f0x4c_32;
        if (v12 != self->f0x48_32) {
            v13 = v12;
            v14 = (void *)self->f0x50_64;
        } else {
            v15 = (v12 < 2 ? 1 : v12 >> 1) + v12;
            v14 = (void *)sub_144d9c140(8, (uint64_t)v15 << 3);
            v16 = self->f0x4c_32;
            if (v16 != 0) {
                memcpy(v14, ((void *)(self->f0x50_64)), (uint64_t)v16 << 3);
            }
            v17 = self->f0x50_64;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
            self->f0x50_64 = (uint64_t)v14;
            self->f0x48_32 = v15;
            v13 = self->f0x4c_32;
            v9 = (void *)local_168;
        }
        self->f0x4c_32 = v13 + 1;
        *(uint64_u *)(((char *)(v14)) + ((uint64_t)(uint32_t)v13 << 3)) = v11;
        v8 = ((struct s_14010f240_37 *)(((char *)((void *)v8)) + 264));
        v10 = v10 - 264;
    } while (v10 != 0);
    return;
}

void sub_1428ce450(void *a1, struct s_1428ce450_1 *a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)a1;
    a2->f0x0_64 = (uint64_t)a1 + 8;
    a2->f0x8_32 = v1;
    return;
}

void sub_1428ce460(void *a1, void *a2, void *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t local_20;

    local_20 = (uint64_t)a3;
    sub_140643cd0();
    sub_14128b9b0(a1, 256, a2);
    v1 = (uint32_t)strlen(a1);
    v2 = ((char *)(a1)) + v1;
    *(uint8_t *)v2 = 47;
    sub_144dac8f0(((char *)(v2)) + 1, &local_20, 255 - v1);
    sub_140643cd0();
    sub_14128bae0(a1); return;
}

int8_t sub_1428ce4d0(uint64_t a1, void *a2, uint64_t a3, struct s_1428ce4d0_3 *a4)
{
    uint8_t v1;
    uint64_t v2;
    uint8_t local_18[16];

    *(uint64_u *)&local_18[8] = 0;
    if (((uint32_t (*)(FD_ANYARGS))VCALL(a2, 12))(a2, a1, a3, local_18, 16)   != 16 || *(uint64_u *)local_18 != 0x5250465639000000) {
        v1 = 0;
    } else {
        v2 = a4->f0x100_64;
        v1 = v2 == *(uint64_u *)&local_18[8];
    }
    return v1;
}

int8_t sub_1428ce530(struct s_1428ce530_0 *a1)
{
    struct s_140daed40_1 *v1;
    void *v2;
    uint64_t v3;

    if (__builtin_expect(!!(a1->f0x0_32 >= 2), 1)) {
        __trap("bp");
    }
    v1 = (struct s_140daed40_1 *)sub_141fb2370(a1);
    if (v1 == NULL) {
        v2 = (void *)sub_1428ce5b0(a1);
        if (v2 == NULL) {
            return 0;
        }
        v3 = sub_1428ce5c0(a1, v2);
    } else {
        v3 = ((int32_t (*)(FD_ANYARGS))sub_140daed40)(a1, v1);
    }
    if ((uint8_t)v3 == 0) {
        return 0;
    }
    return 1;
}

struct s_1428ce580_16 *sub_1428ce580(void)
{
    struct s_1428ce580_16 *v1;
    void *v2;

    v1 = ((struct s_1428ce580_16 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v2 = (void *)v1->f0x838_64;
    if (v2 == NULL) {
        return v1;
    }
    return ((struct s_1428ce580_16 *)(VCALL(v2, 0)(v2, 1)));
}

uint64_t sub_1428ce5b0(struct s_144e6f740_0 *a1)
{
    return sub_144e6f740(a1, 2);
}

int32_t sub_1428ce5c0(struct s_140daed80_0 *a1, void *a2)
{
    uint32_t v1;
    uint8_t local_20[28];

    v1 = *(uint32_u *)a2;
    *(uint32_u *)local_20 = 0;
    *(uint8_t *)&local_20[4] = 0;
    *(ptr_u *)&local_20[8] = ((char *)(a2)) + 4;
    *(uint64_u *)&local_20[16] = 256;
    *(uint32_u *)&local_20[24] = v1;
    return sub_140daed80(a1, ((struct s_140daed80_1 *)(local_20)), (uint8_t)v1);
}

struct s_1428ce600_0 *sub_1428ce600(struct s_1428ce600_0 *a1, uint32_t a2)
{
    void *v1;

    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_140daf0a0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 8);
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 16);
    }
    return a1;
}

void sub_1428ce650(void)
{
    uint64_t v1;

    sub_1428ce690(((struct s_140003fc0_0 *)(&g_147a0b228)));
    v1 = *(uint64_u *)&g_147a0b230;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147a0b230 = 0;
    return;
}

void sub_1428ce690(struct s_1428ce690_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 784;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_141b223d0(((struct s_141b223d0_0 *)(((char *)(v5)) + 24)));
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_141b223d0(((struct s_141b223d0_0 *)(((char *)(v5)) + 72)));
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_141b223d0(((struct s_141b223d0_0 *)(((char *)(v5)) + 120)));
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_141b223d0(((struct s_141b223d0_0 *)(((char *)(v5)) + 168)));
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_141b223d0(((struct s_141b223d0_0 *)(((char *)(v5)) + 216)));
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_141b223d0(((struct s_141b223d0_0 *)(((char *)(v5)) + 264)));
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_141b223d0(((struct s_141b223d0_0 *)(((char *)(v5)) + 312)));
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_141b223d0(((struct s_141b223d0_0 *)(((char *)(v5)) + 360)));
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_141b223d0(((struct s_141b223d0_0 *)(((char *)(v5)) + 408)));
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_141b223d0(((struct s_141b223d0_0 *)(((char *)(v5)) + 456)));
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_141b223d0(((struct s_141b223d0_0 *)(((char *)(v5)) + 504)));
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_141b223d0(((struct s_141b223d0_0 *)(((char *)(v5)) + 552)));
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_141b223d0(((struct s_141b223d0_0 *)(((char *)(v5)) + 600)));
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_141b223d0(((struct s_141b223d0_0 *)(((char *)(v5)) + 648)));
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_141b223d0(((struct s_141b223d0_0 *)(((char *)(v5)) + 696)));
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                sub_141b223d0(((struct s_141b223d0_0 *)(((char *)(v5)) + 744)));
            }
            v4 = v4 + 784;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

int32_t sub_1428ce8a0(uint64_t a1, struct s_1428ce8a0_1 *a2, void *a3, uint64_t a4)
{
    uint32_t v1, v2;
    void *v3, *v6;
    uint64_t v4, v5;
    uint8_t local_58[16];
    uint8_t local_48[32];

    *(v256_u *)local_48 = v256(0, 0, 0, 0);
    if (a4 > 31) {
        ((struct class_1466fdb50 *)((struct class_1466fdb50 *)local_58))->ctor();
        if ((uint8_t)((struct class_1466fdb50 *)((struct class_1466fdb50 *)local_58))->vf1() == 0) {
            v1 = 0;
            sub_140610680(*(uint64_u *)&local_58[8]);
            return v1;
        }
        v2 = a2->f0x4_32;
        if (v2 != 0) {
            v3 = (void *)a2->f0x8_64;
            v4 = (uint64_t)v2 << 4;
            v5 = 0;
            do {
                v6 = ((char *)(v3)) + v5;
                if ((uint8_t)((struct class_1466fdb50 *)((struct class_1466fdb50 *)local_58))->vf2(((void *)(*(uint64_u *)v6)), *(uint32_u *)(((char *)(v6)) + 8)) == 0) {
                    v1 = 0;
                    sub_140610680(*(uint64_u *)&local_58[8]);
                    return v1;
                }
                v5 = v5 + 16;
            } while (v4 != v5);
        }
        if ((uint8_t)((struct class_1466fdb50 *)((struct class_1466fdb50 *)local_58))->vf3(local_48, 32) != 0) {
            *(v256_u *)a3 = *(v256_u *)local_48;
            v1 = ((uint64_t)local_58 & 0xffffffffffffff00) | 1;
            sub_140610680(*(uint64_u *)&local_58[8]);
            return v1;
        }
        v1 = 0;
        sub_140610680(*(uint64_u *)&local_58[8]);
        return v1;
    }
    return 0;
}

int8_t sub_1428ce970(uint64_t a1, struct s_1428ce970_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_1428ce970_33 *v1;
    struct s_1428ce970_32 *v2;
    uint64_t v3, v4, v9, v14, v19;
    uint32_t v5, v6, v7, v8, v11, v13, v16, v18;
    void *v10, *v12, *v15, *v17, *v20, *v21;

    v1 = (struct s_1428ce970_33 *)a5;
    v2 = (struct s_1428ce970_32 *)a2->f0x8_64;
    v3 = a2->f0x38_64;
    v4 = a3 + a4;
    v5 = v2->f0x8_32;
    v6 = v2->f0x4_32;
    v7 = v1->f0x4_32;
    v8 = (uint64_t)v2 + v5;
    if (v7 != v1->f0x0_32) {
        v9 = v7;
    } else {
        sub_1456f42f0(v1, (v7 > 1 ? v7 >> 1 : 1) + v7);
        v9 = v1->f0x4_32;
    }
    v10 = (void *)v1->f0x8_64;
    v11 = v8 - (uint32_t)v4;
    v1->f0x4_32 = v9 + 1;
    v12 = ((char *)(v10)) + ((uint64_t)(uint32_t)v9 << 4);
    *(ptr_u *)v12 = v2;
    *(uint32_u *)(((char *)(v12)) + 8) = 16;
    v13 = v1->f0x4_32;
    if (v13 != v1->f0x0_32) {
        v14 = v13;
    } else {
        sub_1456f42f0(v1, (v13 > 1 ? v13 >> 1 : 1) + v13);
        v14 = v1->f0x4_32;
    }
    v15 = (void *)v1->f0x8_64;
    v1->f0x4_32 = v14 + 1;
    v16 = v6 - v5;
    v17 = ((char *)(v15)) + ((uint64_t)(uint32_t)v14 << 4);
    *(uint64_u *)v17 = v4;
    *(uint32_u *)(((char *)(v17)) + 8) = v11;
    if (((v6 != v5) & (v3 != 0)) == 1) {
        v18 = v1->f0x4_32;
        if (v18 != v1->f0x0_32) {
            v19 = v18;
        } else {
            sub_1456f42f0(v1, (v18 > 1 ? v18 >> 1 : 1) + v18);
            v19 = v1->f0x4_32;
        }
        v20 = (void *)v1->f0x8_64;
        v1->f0x4_32 = v19 + 1;
        v21 = ((char *)(v20)) + ((uint64_t)(uint32_t)v19 << 4);
        *(uint64_u *)v21 = v3;
        *(uint32_u *)(((char *)(v21)) + 8) = v16;
    }
    return 1;
}

uint64_t sub_1428cea80(uint64_t a1, struct s_1428cea80_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5, v6;

    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a2->f0x8_64;
    v3 = (uint64_t)v1 << 4;
    v4 = 0;
    v5 = 0;
    do {
        v6 = v4 + 16;
        v5 = v5 + *(uint32_u *)(((char *)(v2)) + v4 + 8);
        v4 = v6;
    } while (v3 != v4);
    return v5;
}

int32_t sub_1428ceab0(uint64_t a1, struct s_1428ceab0_1 *a2, void *a3, uint64_t a4)
{
    uint64_t rbx;
    uint32_t v1;
    void *v2, *v6, *v7;
    uint64_t v3, v4, v5, v8, v9;

    v1 = a2->f0x4_32;
    if (v1 == 0) {
        rbx = (rbx & 0xffffffffffffff00) | 1;
    } else {
        v2 = (void *)a2->f0x8_64;
        v3 = (uint64_t)v1 << 4;
        v4 = a4 + (uint64_t)a3;
        v5 = 0;
        do {
            v6 = ((char *)(v2)) + v5;
            v7 = ((char *)(v6)) + 8;
            v8 = *(uint32_u *)v7;
            v9 = (uint64_t)a3 + v8;
            rbx = (rbx & 0xffffffffffffff00) | (uint8_t)(v9 <= v4);
            if (v9 > v4) {
                return rbx;
            }
            memcpy(a3, ((void *)(*(uint64_u *)v6)), v8);
            v5 = v5 + 16;
            a3 = ((char *)(a3)) + *(uint32_u *)v7;
        } while (v3 != v5);
    }
    return rbx;
}

void sub_1428ceb20(struct s_1428ceb20_0 *a1, struct s_1428ceb20_1 *a2)
{
    uint32_t v1;
    uint8_t local_38[12];
    uint8_t local_28[12];

    sub_140a34980(((struct s_14001b020_1 *)(local_28)), *(uint16_u *)(a2->f0x8_64 + 26), a2->f0x10_64);
    sub_1428ceb80(((struct s_14001b020_1 *)(local_38)), *(uint32_u *)(a2->f0x8_64 + 28), a2->f0x18_64);
    a1->f0x0_64 = *(uint64_u *)local_28;
    v1 = *(uint32_u *)&local_38[8] + *(uint32_u *)&local_28[8];
    a1->f0x8_32 = v1;
    return;
}

void sub_1428ceb80(struct s_1428ceb80_0 *a1, uint32_t a2, uint64_t a3)
{
    a1->f0x0_64 = a3;
    a1->f0x8_32 = a2;
    return;
}

int8_t sub_1428ceb90(uint32_t a1)
{
    return ((a1 & 4) == 0) + 1;
}

uint64_t sub_1428ceba0(void *a1, uint64_t a2, uint64_t a3)
{
    void *v1;

    v1 = *(ptr_u *)a1;
    return ((fn_t)*(uint64_u *)(((char *)(v1)) + ((uint64_t)((uint8_t)a3 != 1) << 3) + 736))(a1, a2, a3, v1);
}

uint64_t sub_1428cebc0(struct s_1428cebc0_0 *a1, struct s_140536a70_1 *a2, struct s_1428cebc0_2 *a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v4;

    a1->f0x38_64 = 0;
    a1->f0x20_64 = a4;
    v1 = a3->f0x0_64;
    v2 = v1 >= a4 ? a4 : v1;
    a1->f0x10_64 = v2;
    v3 = a3->f0x18_64;
    v4 = a4 < v3 ? 0 : a4 - v3;
    a1->f0x18_64 = v4 <= v2 ? v2 : v4;
    *(uint128_u *)a1 = *(uint128_u *)(((char *)((void *)a3)) + 8);
    return sub_140536a70(((struct s_1400f9e50_32 *)(((char *)((void *)a1)) + 64)), a2);
}

uint64_t sub_1428cec00(void *a1, uint64_t a2)
{
    uint64_t v1;
    struct s_1428cec00_32 *v2;

    v1 = sub_14037f390(((void *)(*(uint64_u *)(*(uint64_u *)a1 + 16))));
    if ((uint8_t)v1 != 0) {
        v2 = ((struct s_1428cec00_32 *)(*(ptr_u *)a1));
        v2->f0x18_64 = a2;
        v2->f0x20_32 = 1;
    }
    return v1;
}

uint64_t sub_1428cec40(struct s_1428cec40_0 *a1)
{
    if (a1->f0x20_32 != 1) {
        return 0;
    }
    return sub_1404719c0(((void *)(a1->f0x10_64)));
}

int32_t sub_1428cec60(void *a1)
{
    struct s_1428cec60_32 *v1;
    struct class_1462fe540 *v2;
    struct s_1428cec60_33 *v3;
    uint32_t v4;

    v1 = ((struct s_1428cec60_32 *)(*(ptr_u *)a1));
    v1->f0x20_32 = 0;
    if ((uint8_t)sub_1428ced40(v1) == 0) {
        return 0;
    }
    v2 = (struct class_1462fe540 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v2 == NULL) {
        return 0;
    }
    v2->vt = ((struct class_1462fe540_vtbl *)((void *)&g_1462fe540));
    v2->f0x8_64 = (uint64_t)&g_1462fe580;
    v2->f0x10_64 = 0;
    v3 = (struct s_1428cec60_33 *)sub_140e4c8e0(((uint64_t)*(uint32_u *)*(uint64_u *)(*(uint64_u *)a1 + 24) << 32) | 0x5000000);
    if (v3 != NULL) {
        if ((uint8_t)sub_140b2df40(((struct s_140001140_32 *)(((char *)((void *)v2)) + 8)), v3->f0x0_64, v3->f0x8_64) != 0) {
            v4 = ((uint32_t (*)(FD_ANYARGS))v2->vt->vf2)(v2, v1->f0x8_64, v1->f0x0_64, *(uint64_u *)(*(uint64_u *)a1 + 24) + 4, 256);
            v2->vt->vf0(v2, 1);
            return v4;
        }
    }
    v4 = 0;
    v2->vt->vf0(v2, 1);
    return v4;
}

uint64_t sub_1428ced40(struct s_1428ced40_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x10_64;
    return VCALL(v1, 3)(v1, a1->f0x8_64, a1->f0x0_64);
}

void sub_1428ced60(struct class_1462fd480 *a1, uint64_t a2, struct s_1428ced60_2 *a3)
{
    uint8_t local_18[8];

    ((void * (*)(FD_ANYARGS))class_1462fd480__vf99)(a1, local_18, (uint32_t)a2);
    a3->f0x0_32 = 0x38435352;
    a3->f0x4_32 = (*(uint32_u *)&local_18[4] & 0xf) + (uint64_t)(uint8_t)(*(uint32_u *)local_18 << 4) + 7936;
    a3->f0x8_64 = *(uint64_u *)local_18;
    return;
}

void sub_1428cedb0(uint64_t a1, uint64_t a2, uint64_t a3)
{
    struct s_1428cedb0_32 *v1;
    void *v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1479f6d80)));
    v1 = ((struct s_1400065c0_32 *)(*(ptr_u *)&g_1479f6d70));
    v2 = (void *)v1->f0x10_64;
    VCALL(v2, 69)(v2, v1, a1, a2, a3, 0, 16);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f6d80))); return;
}

void *sub_1428cee20(uint32_t a1)
{
    int32_t v1;
    uint64_t v2, v4;
    struct s_1428cee20_34 *v3;
    uint32_t local_14;

    local_14 = a1;
    if (*(uint16_u *)(((char *)(sub_1428cef30(&local_14))) + 16) != 0) {
        v1 = *(uint32_u *)sub_1428cef30(&local_14) + 1;
        if (v1 < *(uint16_u *)(((char *)(sub_1428cef30(&local_14))) + 16)) {
            v2 = ((uint64_t)(sub_1428cef30(&local_14)));
            *(uint32_u *)v2 = *(uint32_u *)v2 + 1;
            v3 = (struct s_1428cee20_34 *)sub_1428cef30(&local_14);
            v4 = ((uint64_t)(sub_1428cef30(&local_14)));
            return (void *)((uint64_t)*(uint32_u *)v4 * 288 + v3->f0x8_64);
        }
    }
    return NULL;
}

void sub_1428ceea0(uint32_t a1)
{
    uint32_t v1;
    void *v2;
    struct s_1428ceea0_32 *v3, *v4, *v5;
    uint64_t v6;

    v1 = *(uint32_u *)&g_1479f70c0;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(*(uint64_u *)&g_1479f70b8 + ((uint64_t)(a1 % v1) << 3));
    v3 = ((struct s_1428ceea0_32 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        return;
    }
    v4 = v3;
    while (v4->f0x0_32 != a1) {
        v4 = (struct s_1428ceea0_32 *)v4->f0x20_64;
        if (v4 == NULL) {
            return;
        }
    }
    if (v3->f0x0_32 != a1) {
        for (;;) {
            v5 = (struct s_1428ceea0_32 *)v3->f0x20_64;
            if (v5 == NULL) {
                return;
            }
            if (v5->f0x0_32 != a1) {
                v3 = v5;
            } else {
                break;
            }
        }
        v2 = ((char *)((void *)v3)) + 32;
        v3 = v5;
    }
    *(uint64_u *)v2 = v3->f0x20_64;
    if (v3->f0x1a_16 != 0) {
        v6 = v3->f0x10_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 40);
    *(uint32_u *)&g_1479f70c8 = *(uint32_u *)&g_1479f70c8 - 1;
    return;
}

void *sub_1428cef30(void *a1)
{
    int32_t v1, v10, v11, v15, v16, v18, v24;
    int32_t v2;
    void *v3, *v17, *v23;
    v256_t v4, v6, v7, v9;
    uint64_t v5, v8, v12, v19, v20;
    struct s_1428cef30_32 *v13, *v14;
    struct s_1428cef30_33 *v21, *v22;

    v1 = *(uint32_u *)&g_1479f70c0;
    if (v1 == 0) {
        v2 = (uint32_t)sub_1400f6200(10);
        *(uint32_u *)&g_1479f70c0 = v2;
        v3 = (void *)sub_144f97130(v2 > -1 ? (uint64_t)(uint32_t)v2 << 3 : 0xffffffffffffffff);
        *(ptr_u *)&g_1479f70b8 = v3;
        if (v2 != 0) {
            v4 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
            v5 = ((uint64_t)(uint32_t)v2 + 3) & 0xfffffffffffffffc;
            v6 = zext256_64((uint64_t)(uint32_t)v2 - 1);
            v7 = xor256(v_shuffle64x4(v6, v6, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v8 = 0;
            do {
                v9 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v8), zext256_64(v8), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7), v_eq32x8(v4, v4));
                __unknown("unlifted vpmaskmovq mem=rw",   v8,   v3,   0,   trunc128_256(v9),   0,   extract128_256(v9, 128));
                v8 = v8 + 4;
            } while (v5 != v8);
        }
        *(uint8_t *)&g_1479f70cf = 1;
        v10 = v2;
    } else {
        v10 = v1;
        v3 = *(ptr_u *)&g_1479f70b8;
    }
    v11 = *(uint32_u *)a1;
    v12 = v11 % v10;
    v13 = ((struct s_1428cef30_32 *)(*(ptr_u *)(((char *)(v3)) + (v12 << 3))));
    v14 = v13;
    while (v14 != NULL) {
        if (v11 == v14->f0x0_32) {
            return ((char *)((void *)v14)) + 8;
        }
        v14 = (struct s_1428cef30_32 *)v14->f0x20_64;
    }
    v15 = *(uint32_u *)&g_1479f70c8 + 1;
    *(uint32_u *)&g_1479f70c8 = v15;
    if (v15 != v10) {
        v16 = v11;
    } else {
        if (*(uint8_t *)&g_1479f70cf == 0) {
            v17 = v3;
            v16 = v11;
        } else {
            v18 = (uint32_t)sub_1400f6200(v10);
            v19 = (uint64_t)v18 << 3;
            v17 = (void *)sub_144f97130((int32_t)v18 > -1 ? v19 : 0xffffffffffffffff);
            memset(v17, 0, v19);
            v20 = 0;
            do {
                v21 = ((struct s_1428cef30_33 *)(*(ptr_u *)(((char *)(v3)) + (v20 << 3))));
                while (v21 != NULL) {
                    v22 = (struct s_1428cef30_33 *)v21->f0x20_64;
                    v23 = ((char *)(v17)) + ((uint64_t)(v21->f0x0_32 % v18) << 3);
                    v21->f0x20_64 = *(uint64_u *)v23;
                    *(ptr_u *)v23 = v21;
                    v21 = v22;
                }
                v20 = v20 + 1;
            } while (v20 != v10);
            *(uint32_u *)&g_1479f70c0 = v18;
            if (v3 == NULL) {
                v16 = v11;
                v24 = v18;
            } else {
                sub_144d9c130(((uint64_t)(v3)));
                v16 = *(uint32_u *)a1;
                v24 = *(uint32_u *)&g_1479f70c0;
            }
            *(ptr_u *)&g_1479f70b8 = v17;
            v12 = v16 % v24;
            v3 = v17;
        }
        v13 = ((struct s_1428cef30_32 *)(*(ptr_u *)(((char *)(v17)) + (v12 << 3))));
    }
    v14 = (struct s_1428cef30_32 *)sub_144f97130(40);
    if (v14 != NULL) {
        v14->f0x0_32 = v16;
        v14->f0x18_64 = 0;
        *(uint128_u *)(((char *)((void *)v14)) + 8) = 0;
        v14->f0x20_64 = (uint64_t)v13;
    }
    *(ptr_u *)(((char *)(v3)) + (v12 << 3)) = v14;
    return ((char *)((void *)v14)) + 8;
}

void sub_1428cf140(void *a1)
{
    uint32_t v1, v10, v12, v14, v21, v22;
    int32_t v2;
    uint64_t v3, v5, v8, v15, v17, v24;
    v256_t v4, v6, v7, v9;
    uint8_t v11;
    void *v13, *v16, *v20, *v23;
    struct s_1428cf140_32 *v18, *v19;
    struct s_1428cf140_33 *v25;

    v1 = *(uint32_u *)&g_1479f70c0;
    if (v1 == 0) {
        v2 = (uint32_t)sub_1400f6200(10);
        *(uint32_u *)&g_1479f70c0 = v2;
        v3 = sub_144f97130(v2 > -1 ? (uint64_t)(uint32_t)v2 << 3 : 0xffffffffffffffff);
        *(uint64_u *)&g_1479f70b8 = v3;
        if (v2 != 0) {
            v4 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
            v5 = ((uint64_t)(uint32_t)v2 + 3) & 0xfffffffffffffffc;
            v6 = zext256_64((uint64_t)(uint32_t)v2 - 1);
            v7 = xor256(v_shuffle64x4(v6, v6, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v8 = 0;
            do {
                v9 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v8), zext256_64(v8), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7), v_eq32x8(v4, v4));
                __unknown("unlifted vpmaskmovq mem=rw",   v3,   v8,   0,   trunc128_256(v9),   0,   extract128_256(v9, 128));
                v8 = v8 + 4;
            } while (v5 != v8);
        }
        *(uint8_t *)&g_1479f70cf = 1;
        v10 = v2;
        v11 = 0;
    } else {
        v10 = v1;
        v11 = *(uint8_t *)&g_1479f70cf == 0;
    }
    v12 = *(uint32_u *)&g_1479f70c8 + 1;
    *(uint32_u *)&g_1479f70c8 = v12;
    if (v12 != v10 || v11 != 0) {
        v13 = *(ptr_u *)&g_1479f70b8;
    } else {
        v14 = (uint32_t)sub_1400f6200(v10);
        v15 = (uint64_t)v14 << 3;
        v13 = (void *)sub_144f97130((int32_t)v14 > -1 ? v15 : 0xffffffffffffffff);
        memset(v13, 0, v15);
        v16 = *(ptr_u *)&g_1479f70b8;
        if (v10 != 0) {
            v17 = 0;
            do {
                v18 = ((struct s_1428cf140_32 *)(*(ptr_u *)(((char *)(v16)) + (v17 << 3))));
                while (v18 != NULL) {
                    v19 = (struct s_1428cf140_32 *)v18->f0x20_64;
                    v20 = ((char *)(v13)) + ((uint64_t)(v18->f0x0_32 % v14) << 3);
                    v18->f0x20_64 = *(uint64_u *)v20;
                    *(ptr_u *)v20 = v18;
                    v18 = v19;
                }
                v17 = v17 + 1;
            } while (v17 != v10);
        }
        *(uint32_u *)&g_1479f70c0 = v14;
        if (v16 == NULL) {
            v21 = v14;
        } else {
            sub_144d9c130(((uint64_t)(v16)));
            v21 = *(uint32_u *)&g_1479f70c0;
        }
        *(ptr_u *)&g_1479f70b8 = v13;
        v10 = v21;
    }
    v22 = *(uint32_u *)&g_1479f70d0;
    v23 = ((char *)(v13)) + ((uint64_t)(v22 % v10) << 3);
    v24 = *(uint64_u *)v23;
    v25 = (struct s_1428cf140_33 *)sub_144f97130(40);
    if (v25 != NULL) {
        v25->f0x0_32 = v22;
        v25->f0x8_32 = 0;
        v25->f0x10_64 = 0;
        v25->f0x18_32 = 0;
        v25->f0x20_64 = v24;
    }
    *(ptr_u *)v23 = v25;
    *(uint32_u *)a1 = v22;
    *(uint32_u *)&g_1479f70d0 = v22 + 1;
    return;
}

int8_t sub_1428cf320(uint32_t a1)
{
    uint32_t v1;
    struct s_1428cf320_32 *v2;
    struct s_1428cf320_33 *v3;
    uint32_t local_4;

    v1 = *(uint32_u *)&g_1479f70c0;
    local_4 = a1;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((struct s_1428cf320_32 *)(*(ptr_u *)(*(uint64_u *)&g_1479f70b8 + ((uint64_t)(a1 % v1) << 3))));
    if (v2 == NULL) {
        return 0;
    }
    while (v2->f0x0_32 != a1) {
        v2 = (struct s_1428cf320_32 *)v2->f0x20_64;
        if (v2 == NULL) {
            return 0;
        }
    }
    v3 = (struct s_1428cf320_33 *)sub_1428cef30(&local_4);
    return v3->f0x10_16 != 0;
}

void sub_1428cf380(uint32_t a1, void *a2)
{
    struct s_1428cf380_32 *v1;
    int16_t v2;
    void *v3, *v5;
    uint64_t v4, v7, v8, v12, v13, v22, v23, v32, v33, v42, v43;
    uint32_t v6;
    v256_t v9, v10, v15, v16, v18, v20, v24, v25, v26, v28, v29, v30, v35, v36, v38, v40, v44, v45, v46;
    uint128_t v11, v14, v17, v19, v21, v27, v31, v34, v37, v39, v41, v47;
    uint32_t local_34;

    local_34 = a1;
    v1 = (struct s_1428cf380_32 *)sub_1428cef30(&local_34);
    v2 = v1->f0x10_16;
    v3 = (void *)v1->f0x8_64;
    if (v2 != v1->f0x12_16) {
        v4 = v2;
        v5 = v3;
    } else {
        v6 = (uint32_t)v2 + 16;
        v5 = (void *)sub_144d9c140(8, (uint64_t)(v6 << 5) * 9);
        v7 = (uint64_t)((uint32_t)v2 << 5) * 9;
        memcpy(v5, v3, v7);
        v8 = v7 + (uint64_t)v5;
        v9 = v_shuffle64x4(zext256_64(v8), zext256_64(v8), 0, 0, 0, 0);
        v10 = v_add64x4(v9, *(v256_u *)&g_146162be0);
        v11 = v_eq64x2(trunc128_256(v10), 0);
        v12 = v_truncsats32to16x4(v11);
        v13 = v_truncsats32to16x4((((uint128_t)v12 << 64) | v12) ^ v_eq32x4(v11, v11));
        if (((uint8_t)v13 & 1) != 0) {
            *(uint32_u *)(trunc64_256(v10) + 280) = 0xffffffff;
        }
        if (((uint8_t)(v13 >> 16) & 1) != 0) {
            *(uint32_u *)(extract64_256(v10, 64) + 280) = 0xffffffff;
        }
        v14 = v_truncsats32to16x8(v_eq64x4(v10, v256(0, 0, 0, 0)));
        v15 = concat256_128(v_truncsats32to16x8(v9), v14);
        v16 = v_shuffle64x4(v15, v15, 0, 2, 1, 3);
        v17 = v_eq32x4(trunc128_256(v16), trunc128_256(v16));
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v16, 128) ^ v17) & 1) != 0) {
            *(uint32_u *)(extract64_256(v10, 128) + 280) = 0xffffffff;
        }
        v18 = v_add64x4(v9, *(v256_u *)&g_146162bc0);
        v19 = v_truncsats32to16x8(v18);
        v20 = concat256_128(v19, v14);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v20, v20, 0, 2, 1, 3), 128) ^ v17) >> 16) & 1) != 0) {
            *(uint32_u *)(extract64_256(v10, 192) + 280) = 0xffffffff;
        }
        v21 = v_eq64x2(trunc128_256(v18), 0);
        v22 = v_truncsats32to16x4(v21);
        v23 = v_truncsats32to16x4((((uint128_t)v22 << 64) | v22) ^ v_eq32x4(v21, v21));
        if (((uint8_t)(v23 >> 32) & 1) != 0) {
            *(uint32_u *)(trunc64_256(v18) + 280) = 0xffffffff;
        }
        if (((uint8_t)(v23 >> 48) & 1) != 0) {
            *(uint32_u *)(extract64_256(v18, 64) + 280) = 0xffffffff;
        }
        v24 = v_eq64x4(v18, v256(0, 0, 0, 0));
        v25 = concat256_128(v_truncsats32to16x8(v24), v19);
        v26 = v_shuffle64x4(v25, v25, 0, 2, 1, 3);
        v27 = v_eq32x4(trunc128_256(v26), trunc128_256(v26));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v26, 128) ^ v27) >> 32) & 1) != 0) {
            *(uint32_u *)(extract64_256(v18, 128) + 280) = 0xffffffff;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v24, v24, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v27) >> 48) & 1) != 0) {
            *(uint32_u *)(extract64_256(v18, 192) + 280) = 0xffffffff;
        }
        v28 = zext256_64(v8 + 2304);
        v29 = v_shuffle64x4(v28, v28, 0, 0, 0, 0);
        v30 = v_add64x4(v29, *(v256_u *)&g_146162be0);
        v31 = v_eq64x2(trunc128_256(v30), 0);
        v32 = v_truncsats32to16x4(v31);
        v33 = v_truncsats32to16x4((((uint128_t)v32 << 64) | v32) ^ v_eq32x4(v31, v31));
        if (((uint8_t)v33 & 1) != 0) {
            *(uint32_u *)(trunc64_256(v30) + 280) = 0xffffffff;
        }
        if (((uint8_t)(v33 >> 16) & 1) != 0) {
            *(uint32_u *)(extract64_256(v30, 64) + 280) = 0xffffffff;
        }
        v34 = v_truncsats32to16x8(v_eq64x4(v30, v256(0, 0, 0, 0)));
        v35 = concat256_128(v_truncsats32to16x8(v29), v34);
        v36 = v_shuffle64x4(v35, v35, 0, 2, 1, 3);
        v37 = v_eq32x4(trunc128_256(v36), trunc128_256(v36));
        if (__builtin_expect(!!(((uint8_t)v_truncsats32to16x4(extract128_256(v36, 128) ^ v37) & 1) != 0), 0)) {
            *(uint32_u *)(extract64_256(v30, 128) + 280) = 0xffffffff;
        }
        v38 = v_add64x4(v29, *(v256_u *)&g_146162bc0);
        v39 = v_truncsats32to16x8(v38);
        v40 = concat256_128(v39, v34);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v40, v40, 0, 2, 1, 3), 128) ^ v37) >> 16) & 1) != 0) {
            *(uint32_u *)(extract64_256(v30, 192) + 280) = 0xffffffff;
        }
        v41 = v_eq64x2(trunc128_256(v38), 0);
        v42 = v_truncsats32to16x4(v41);
        v43 = v_truncsats32to16x4((((uint128_t)v42 << 64) | v42) ^ v_eq32x4(v41, v41));
        if (((uint8_t)(v43 >> 32) & 1) != 0) {
            *(uint32_u *)(trunc64_256(v38) + 280) = 0xffffffff;
        }
        if (((uint8_t)(v43 >> 48) & 1) != 0) {
            *(uint32_u *)(extract64_256(v38, 64) + 280) = 0xffffffff;
        }
        v44 = v_eq64x4(v38, v256(0, 0, 0, 0));
        v45 = concat256_128(v_truncsats32to16x8(v44), v39);
        v46 = v_shuffle64x4(v45, v45, 0, 2, 1, 3);
        v47 = v_eq32x4(trunc128_256(v46), trunc128_256(v46));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v46, 128) ^ v47) >> 32) & 1) != 0) {
            *(uint32_u *)(extract64_256(v38, 128) + 280) = 0xffffffff;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v44, v44, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v47) >> 48) & 1) != 0) {
            *(uint32_u *)(extract64_256(v38, 192) + 280) = 0xffffffff;
        }
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        v1->f0x12_16 = v6;
        v1->f0x8_64 = (uint64_t)v5;
        v4 = v1->f0x10_16;
    }
    v1->f0x10_16 = v4 + 1;
    memcpy(((char *)(v5)) + ((uint32_t)((uint64_t)(uint16_t)v4 * 9) << 5), a2, 288); return;
}

void *sub_1428cf7a0(uint32_t a1)
{
    uint32_t v1;
    struct s_1428cf7a0_32 *v2;
    void *v3;
    uint32_t local_c;

    v1 = *(uint32_u *)&g_1479f70c0;
    local_c = a1;
    if (v1 == 0) {
        return NULL;
    }
    v2 = ((struct s_1428cf7a0_32 *)(*(ptr_u *)(*(uint64_u *)&g_1479f70b8 + ((uint64_t)(a1 % v1) << 3))));
    if (v2 == NULL) {
        return NULL;
    }
    while (v2->f0x0_32 != a1) {
        v2 = (struct s_1428cf7a0_32 *)v2->f0x20_64;
        if (v2 == NULL) {
            return NULL;
        }
    }
    if (*(uint16_u *)(((char *)(sub_1428cef30(&local_c))) + 16) != 0) {
        sub_1428cef30(&local_c);
        v3 = *(ptr_u *)(((char *)(sub_1428cef30(&local_c))) + 8);
        return v3;
    }
    return NULL;
}

void class_1462fd480::sub_1428cf820(struct s_140314330_1 *a2, uint64_t a3)
{
    struct s_1428cf820_32 *v1;
    struct s_1428cf820_33 *v2;
    uint32_t v3, v9, v10;
    uint16_t v4;
    uint64_t v5, v8, v11;
    uint8_t v6;
    void *v7;
    struct s_1428cf820_34 *v12;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[16];
    uint32_t local_44;

    sub_1404610e0(&local_44, a2->f0x10008_64);
    v1 = (struct s_1428cf820_32 *)a2->f0x10020_64;
    v2 = (struct s_1428cf820_33 *)this->vt->vf127(this, 0xe0c12d7a5d4884c5, local_44);
    v3 = v1->f0x5c_32;
    v4 = v2->f0x4_16;
    if (v3 < v4) {
        v5 = a2->f0x10010_64 - v1->f0x68_64;
        sub_14550db40(*(uint64_u *)(((char *)((void *)v2)) + v2->f0x0_32 + ((uint64_t)v3 << 3)), v2->f0x7_8, ((struct s_14550db40_2 *)(local_58)));
        if (v5 <= a3) {
            if (v5 + *(uint32_u *)&local_58[8] > a3) {
                return;
            }
        }
    }
    local_68 = (uint64_t)v1;
    local_60 = (uint64_t)a2;
    if (v4 == 0) {
        return;
    }
    v6 = v2->f0x7_8;
    v7 = ((char *)((void *)v2)) + v2->f0x0_32;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    for (;;) {
        sub_14550db40(*(uint64_u *)(((char *)(v7)) + (v8 << 3)), v6, ((struct s_14550db40_2 *)(local_58)));
        v11 = *(uint32_u *)&local_58[8] + v9;
        if (v11 > a3) break;
        v8 = v8 + 1;
        if (v4 == v8) {
            return;
        }
        v9 = v11;
        v10 = v10 + *(uint32_u *)&local_58[12];
    }
    sub_1413307c0(((struct s_1409df7f0_0 *)(local_68)), (uint32_t)v8);
    v12 = (struct s_1428cf820_34 *)local_60;
    v12->f0x10010_64 = v9;
    v12->f0x10018_64 = v10;
    return;
}

int32_t sub_1428cf940(struct class_1462fd480 *a1, struct s_1428cf940_1 *a2, void *a3, uint32_t a4)
{
    uint64_t v1, v2, v3, v4;
    int64_t v5;
    uint32_t local_2c;

    sub_1404610e0(&local_2c, a2->f0x10008_64);
    v1 = ((struct class_1462fd480 *)(a1))->vf93(local_2c);
    v2 = a2->f0x10010_64;
    v3 = v1 >= v2 ? v1 - v2 : 0;
    v4 = a4;
    v5 = sub_141330b60(a1, a2, v2, a3, (uint32_t)(v3 >= v4 ? v4 : v3), v1);
    a2->f0x10010_64 = a2->f0x10010_64 + (int32_t)v5;
    return v5;
}

int32_t sub_1428cf9c0(struct class_1462fd480 *a1, struct s_1428cf9c0_1 *a2, uint32_t a3, void *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v3;
    uint8_t local_68[48];
    uint128_t local_38;

    v1 = a6;
    v2 = a5;
    local_38 = 0;
    if (((v1 + v2 > 16) | ((v1 == 0) | (a4 == NULL))) != 0) {
        v3 = 0;
    } else if ((uint32_t)sub_141330c10(a1, a2, a3 << 4, &local_38, 16)   != 16) {
        v3 = 0;
    } else if ((uint8_t)sub_141616150(((struct s_14019c380_0 *)(a2->f0x10028_64)), ((uint64_t)(&local_38)), 16) == 0) {
        v3 = 0;
    } else {
        memcpy(a4, local_68 + v2 + 48, v1);
        v3 = v1;
    }
    return v3;
}

void sub_1428cfa70(uint64_t a1, uint64_t a2, uint64_t a3, uint32_t a4, uint64_t a5, uint8_t a6)
{
    uint64_t v1;
    uint8_t v2;
    struct s_1428cfa70_32 *v3;
    void *v4;
    uint8_t local_58[16];
    uint8_t local_48[16];

    v1 = a5;
    v2 = a6;
    sub_140004b40(((struct s_140004b40_0 *)(&g_1479f6d80)));
    v3 = ((struct s_1400065c0_32 *)(*(ptr_u *)&g_1479f6d70));
    v4 = (void *)v3->f0x10_64;
    VCALL(v4, 70)(v4, v3, a1, a2, 0, local_58, v1, v2, local_48, 1, a3, a4);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f6d80)));
    return;
}

void sub_1428cfb10(void)
{
    struct s_1428cfb10_32 *v1;
    uint64_t v2, v3;

    v1 = ((struct s_1416ae6c0_32 *)(*(ptr_u *)&g_1498d4b30));
    if (v1 == NULL) {
        *(uint64_u *)&g_1498d4b30 = 0;
        return;
    }
    v1->f0x1c_32 = 0;
    v2 = v1->f0x20_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v1->f0x18_32 = 0;
    v1->f0x20_64 = 0;
    v1->f0xc_32 = 0;
    v3 = v1->f0x10_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 48);
    *(uint64_u *)&g_1498d4b30 = 0;
    return;
}

void sub_1428cfb80(void)
{
    void *v1;
    uint64_t v2;
    uint8_t v3;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1479f6d80)));
    v1 = *(ptr_u *)&g_1479f6d78;
    v2 = *(uint64_u *)&g_1479f6d70;
    v3 = (v2 != 0) & (v1 != NULL);
    if (__builtin_expect(!!(v3 == 1), 1)) {
        VCALL(v1, 67)(v1, v2, v3);
        *(uint64_u *)&g_1479f6d70 = 0;
        *(uint64_u *)&g_1479f6d78 = 0;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f6d80))); return;
}

struct s_1428cfbe0_0 *sub_1428cfbe0(struct s_1428cfbe0_0 *a1, struct s_1428cfbe0_1 *a2)
{
    void *v1, *v2, *v3, *v4;

    v1 = (void *)a1->f0x8_64;
    v2 = (void *)a2->f0x8_64;
    if (v1 != v2) {
        a2->f0x8_64 = 0;
        a1->f0x8_64 = (uint64_t)v2;
        if (v1 != NULL) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    v3 = (void *)a1->f0x0_64;
    v4 = (void *)a2->f0x0_64;
    if (v3 != v4) {
        a2->f0x0_64 = 0;
        a1->f0x0_64 = (uint64_t)v4;
        if (v3 != NULL) {
            VCALL(v3, 0)(v3, 1);
        }
    }
    return a1;
}

int32_t sub_1428cfc50(void *a1, uint64_t a2)
{
    void *v1, *v6;
    uint32_t v2, v8;
    uint64_t v3, v4, v5, v7;
    uint8_t local_20[12];

    sub_144f94240(a1, ((struct s_140004ce0_1 *)(local_20)));
    v1 = *(ptr_u *)local_20;
    v2 = *(uint32_u *)&local_20[8];
    if (v2 == 0) {
        v3 = v2;
        v4 = (uint64_t)v1;
    } else {
        v3 = v2;
        v4 = (uint64_t)v1;
        do {
            v5 = v3 >> 1;
            v6 = (void *)(v4 + ((v5 + (v3 & 0xfffffffffffffffe)) << 3));
            v7 = *(uint64_u *)v6;
            v3 = v7 >= a2 ? v5 : ~v5 + v3;
            v4 = v7 < a2 ? (uint64_t)v6 + 24 : v4;
        } while ((int64_t)v3 > 0);
    }
    if (__builtin_expect(!!(*(uint64_u *)v4 != a2), 1)) {
        v8 = (v3 & 0xffffffffffff0000) | 0xffff;
    } else {
        v8 = (((uint32_t)v4 - (uint32_t)(uint64_t)v1) >> 3) * 0xffffaaab;
    }
    return v8;
}

void sub_1428cfcc0(void *a1, void *a2)
{
    void *v1, *v3;
    struct s_1428cfd70_0 *v2;
    uint64_t v4, v6;
    struct s_1428cfcc0_32 *v5;
    uint32_t v7;
    uint8_t local_38[12];

    v1 = ((char *)(a1)) + 40;
    v2 = (struct s_1428cfd70_0 *)sub_144e6f730(((struct s_140038300_0 *)(v1)));
    if (v2 != NULL) {
        v3 = (void *)sub_145568b10(((struct s_140038300_0 *)(v1)));
        v4 = sub_1428cfc50(v3, 0x8ac3568a06040c14);
        if ((uint16_t)v4 != 0xffff) {
            v5 = (struct s_1428cfcc0_32 *)sub_1428cfd70(v2, (uint16_t)v4);
            if (v5 != NULL) {
                v6 = ((uint64_t)(sub_144f94210(v3, (uint16_t)v4)));
                v7 = v5->f0x8_32;
                *(ptr_u *)local_38 = ((char *)((void *)v2)) + v5->f0x4_32;
                *(uint32_u *)&local_38[8] = v7;
                sub_144ec8270(((struct s_144ec8270_0 *)(((char *)(a2)) + 8)), ((struct s_14001b020_1 *)(local_38)), ((void *)(v6)), v3);
                *(uint8_t *)a2 = 1;
                return;
            }
        }
    }
    *(uint8_t *)a2 = 0;
    *(uint8_t *)(((char *)(a2)) + 8) = 0;
    return;
}

void *sub_1428cfd70(struct s_1428cfd70_0 *a1, uint16_t a2)
{
    uint32_t v1;
    uint64_t v2, v3, v5;
    int64_t v4;
    void *v6;

    v1 = a1->f0x4_32;
    v2 = a1->f0x0_32 + (uint64_t)a1;
    if (v1 == 0) {
        return (void *)(*(uint16_u *)v2 == a2 ? v2 : 0);
    }
    v3 = v1;
    v4 = v1;
    do {
        v5 = v3 >> 1;
        v6 = (void *)(v2 + ((v5 + (v3 & 0xfffffffffffffffe)) << 2));
        if (*(uint16_u *)v6 >= a2) {
            v3 = v5;
        } else {
            v3 = ~v5 + v4;
            v2 = (uint64_t)v6 + 12;
        }
        v4 = v3;
    } while (v4 > 0);
    return (void *)(*(uint16_u *)v2 == a2 ? v2 : 0);
}

uint64_t sub_1428cfdb0(void *a1, void *a2, uint64_t a3, uint16_t a4)
{
    void *v1, *v3;
    struct s_1455b27c0_0 *v2;
    uint64_t v4, v6;
    struct s_1428cfdb0_32 *v5;
    uint32_t v7;
    struct s_144ec8270_0 *v8;
    uint8_t local_38[12];

    v1 = ((char *)(a1)) + 40;
    v2 = (struct s_1455b27c0_0 *)sub_145568b20(((struct s_140038300_0 *)(v1)), a4);
    if (v2 != NULL) {
        v3 = (void *)sub_145568b10(((struct s_140038300_0 *)(v1)));
        v4 = sub_1428cfc50(v3, a3);
        if ((uint16_t)v4 != 0xffff) {
            v5 = (struct s_1428cfdb0_32 *)sub_1455b27c0(v2, (uint16_t)v4);
            if (v5 != NULL) {
                v6 = ((uint64_t)(sub_144f94210(v3, (uint16_t)v4)));
                v7 = v5->f0x8_32;
                *(ptr_u *)local_38 = ((char *)((void *)v2)) + v5->f0x4_32;
                *(uint32_u *)&local_38[8] = v7;
                v8 = (struct s_144ec8270_0 *)sub_144ec8270(((struct s_144ec8270_0 *)(((char *)(a2)) + 8)), ((struct s_14001b020_1 *)(local_38)), ((void *)(v6)), v3);
                *(uint8_t *)a2 = 1;
                return (uint64_t)v8;
            }
        }
    }
    *(uint8_t *)a2 = 0;
    *(uint8_t *)(((char *)(a2)) + 8) = 0;
    return 0;
}

int8_t sub_1428cfe60(struct s_1428cfe60_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)sub_144efc9f0(((void *)(*(uint64_u *)&g_1498d4b30)), a2);
    a1->f0xa0_32 = 0;
    a1->f0x90_64 = 0;
    a1->f0x98_64 = a3;
    a1->f0xa5_8 = (uint8_t)sub_141641ee0(a1, v1, a2, a4);
    a1->f0xa4_8 = (uint8_t)sub_1428cfef0(((char *)((void *)a1)) + 104, v1);
    v2 = (uint32_t)sub_1416160c0(a1);
    a1->f0xa0_32 = v2;
    return v2 != 4;
}

uint64_t sub_1428cfef0(void *a1, void *a2)
{
    uint64_t r8;
    uint64_t v1, v2;
    uint64_t local_10;

    v1 = VCALL(a2, 127)(a2, 0xa096526ac706b66b, r8);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        local_10 = (uint64_t)a1;
        v2 = sub_1428cec00(&local_10, v1);
    } else {
        v2 = 0;
    }
    return v2;
}

int32_t sub_1428cff40(struct s_1428cff40_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t rsi;
    uint32_t v1;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0xa0_32 != 2) {
        return v1;
    }
    if ((uint8_t)sub_1428cec40(((struct s_1407625d0_1 *)(((char *)((void *)a1)) + 104))) == 0) {
        v1 = 0;
    } else {
        if (a1->f0xa5_8 == 0) {
            sub_1416160b0(a1, a3);
        }
        a1->f0xa0_32 = (uint32_t)sub_1416160c0(a1);
    }
    return v1;
}
