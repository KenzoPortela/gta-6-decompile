#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/DisplaySetting.h"
#include "__w/1/s/Source/Services/Privacy/permission_check_result.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_140008cd0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/script/script_1400c71b0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/renderer/renderer_140115ab0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/stats/stats_14026ae90.h"
#include "americas/src/sub_story/game/stats/stats_140333c90.h"
#include "americas/src/sub_story/game/animation/animation_14036e810.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1403e37c0.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"
#include "americas/src/sub_story/game/peds/peds_140486050.h"
#include "americas/src/sub_story/game/camera/camera_1404da710.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/stats/stats_1404e81d0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/camera/camera_1405f3140.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/scene/scene_140638570.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/audio/audio_14076cd50.h"
#include "americas/src/sub_story/game/audio/audio_1407a5e70.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4cb0.h"
#include "americas/src/sub_story/game/script/script_14088add0.h"
#include "americas/src/sub_story/game/script/script_1408906f0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140978220.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"
#include "americas/src/sub_story/game/control/control_140be1380.h"
#include "americas/src/sub_story/game/physics/physics_140bf6040.h"
#include "americas/src/sub_story/game/control/control_140c1e720.h"
#include "americas/src/sub_story/game/control/control_140c1e750.h"
#include "americas/src/sub_story/game/network/network_140c1e790.h"
#include "americas/src/sub_story/game/renderer/renderer_140cac900.h"
#include "americas/src/sub_story/game/frontend/frontend_140d8a130.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc690.h"
#include "americas/src/sub_story/game/renderer/renderer_140fbc780.h"
#include "americas/src/sub_story/game/peds/peds_1411ccb70.h"
#include "americas/src/sub_story/game/audio/audio_1411d9b40.h"
#include "americas/src/sub_story/game/renderer/renderer_141408c00.h"
#include "americas/src/sub_story/game/streaming/streaming_14147b9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1416b4340.h"
#include "americas/src/sub_story/game/frontend/frontend_1416b43f0.h"
#include "americas/src/sub_story/game/peds/peds_141758170.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/system/system_14193d200.h"
#include "americas/src/sub_story/game/frontend/frontend_141a341c0.h"
#include "americas/src/sub_story/game/network/network_141a5b890.h"
#include "americas/src/sub_story/game/streaming/streaming_141b16440.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca0150.h"
#include "americas/src/sub_story/game/frontend/frontend_141cea950.h"
#include "americas/src/sub_story/game/frontend/AccountSetting.h"
#include "americas/src/sub_story/game/renderer/renderer_141cece40.h"
#include "americas/src/sub_story/game/audio/audio_141d0cf50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d6edc0.h"
#include "americas/src/sub_story/game/scene/scene_141d98860.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc1610.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcda90.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1427f0f40.h"
#include "americas/src/sub_story/game/renderer/renderer_1427f0fb0.h"
#include "americas/src/sub_story/game/frontend/frontend_1427f1000.h"
#include "americas/src/sub_story/game/script/ScriptSaveBlock.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/audio/audio_14322d040.h"
#include "americas/src/sub_story/game/audio/audio_14322d1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432392c0.h"
#include "americas/src/sub_story/game/peds/peds_143306930.h"
#include "americas/src/sub_story/game/frontend/frontend_143329490.h"
#include "americas/src/sub_story/game/frontend/frontend_143329900.h"
#include "americas/src/sub_story/game/frontend/frontend_143329a50.h"
#include "americas/src/sub_story/game/frontend/frontend_143329a60.h"
#include "americas/src/sub_story/game/frontend/frontend_143329a70.h"
#include "americas/src/sub_story/game/frontend/frontend_143329a80.h"
#include "americas/src/sub_story/game/peds/peds_14332e730.h"
#include "americas/src/sub_story/game/network/network_1441cd560.h"
#include "americas/src/sub_story/game/network/network_1441cd570.h"
#include "americas/src/sub_story/game/network/network_1441cd690.h"
#include "americas/src/sub_story/game/network/network_1441cd730.h"
#include "americas/src/sub_story/game/network/network_1441ce130.h"
#include "americas/src/sub_story/game/network/network_1441ce150.h"
#include "americas/src/sub_story/game/network/network_1441d4360.h"
#include "americas/src/sub_story/game/network/network_1441e44c0.h"
#include "americas/src/sub_story/game/audio/audio_1443a41b0.h"
#include "americas/src/sub_story/game/audio/audio_1443a41e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1900.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/renderer/renderer_145037e50.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cce80.h"
#include "americas/src/sub_story/game/renderer/renderer_145206a00.h"
#include "americas/src/sub_story/game/text/text_145268610.h"
#include "americas/src/sub_story/game/system/system_1454f5400.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1456be3e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d7150.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/camera/camera_1457f31f0.h"
#include "americas/src/sub_story/game/network/network_145812900.h"
#include "americas/src/sub_story/game/renderer/renderer_145a44530.h"

int32_t sub_143245db0(struct class_1463dbfd0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint64_t rsi;
    uint32_t v1, v2;
    void *v3;
    uint64_t v4, v6;
    struct s_143245db0_32 *v5;
    uint32_t local_48;
    uint32_t local_44;

    if (__builtin_expect(!!(a1->f0x50_32 == -1), 1)) {
        if (__builtin_expect(!!(a1->f0x54_8 != 0), 1)) {
            if (a1->f0x4c_8 == 0) {
                if (a4 != NULL) {
                    *(uint8_t *)a4 = a1->f0x4e_8;
                }
                return 0;
            }
            v1 = (rsi & 0xffffffffffffff00) | a1->f0x4d_8;
            v2 = a1->f0x38_32;
            if (v2 != 0) {
                v3 = (void *)a1->f0x30_64;
                local_48 = a2;
                v4 = sub_144dd1900(&local_48, 4, 0);
                local_48 = a3;
                v5 = ((struct s_143245db0_32 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)((uint32_t)sub_144dd1900(&local_48, 4, (uint32_t)v4) % v2) << 3))));
                while (v5 != NULL) {
                    if (v5->f0x0_32 == a2 && v5->f0x4_32 == a3) goto L_b21;
                    v5 = (struct s_143245db0_32 *)v5->f0x10_64;
                }
                local_44 = a2;
                v6 = sub_144dd1900(&local_44, 4, 0);
                local_44 = 0;
                v5 = ((struct s_143245db0_32 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)((uint32_t)sub_144dd1900(&local_44, 4, (uint32_t)v6) % v2) << 3))));
                for (;;) {
                    if (v5 == NULL) goto L_b24;
                    if (v5->f0x0_32 == a2 && v5->f0x4_32 == 0) break;
                    v5 = (struct s_143245db0_32 *)v5->f0x10_64;
                }
            L_b21:
                if (a4 != NULL) {
                    *(uint8_t *)a4 = v5->f0x9_8;
                }
                v1 = (rsi & 0xffffffffffffff00) | v5->f0x8_8;
            }
        L_b24:
            if (a4 == NULL) {
                return v1;
            }
            *(uint8_t *)a4 = a1->f0x4e_8;
            return v1;
        }
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a4 == NULL) {
        return v1;
    }
    *(uint8_t *)a4 = a1->f0x4e_8;
    return v1;
}

int32_t sub_143245f00(struct class_1463dbfd0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t rbx;
    uint64_t rax;
    uint64_t v1, v5, v7;
    uint32_t v2, v3;
    void *v4;
    struct s_143245f00_32 *v6;
    uint32_t local_38;
    uint32_t local_34;

    v1 = (rax & 0xffffffffffffff00) | 1;
    if (a1->f0x50_32 != -1 || a1->f0x54_8 != 1 || a1->f0x4c_8 != 1) {
        return v1;
    }
    v2 = (rbx & 0xffffffffffffff00) | a1->f0x4e_8;
    v3 = a1->f0x38_32;
    if (v3 == 0) {
        return (uint64_t)v2;
    }
    v4 = (void *)a1->f0x30_64;
    local_38 = a2;
    v5 = sub_144dd1900(&local_38, 4, 0);
    local_38 = a3;
    v6 = ((struct s_143245f00_32 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)((uint32_t)sub_144dd1900(&local_38, 4, (uint32_t)v5) % v3) << 3))));
    for (;;) {
        if (__builtin_expect(!!(v6 == NULL), 1)) {
            local_34 = a2;
            v7 = sub_144dd1900(&local_34, 4, 0);
            local_34 = 0;
            v6 = ((struct s_143245f00_32 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)((uint32_t)sub_144dd1900(&local_34, 4, (uint32_t)v7) % v3) << 3))));
            if (v6 == NULL) break;
            v1 = v2;
            for (;;) {
                if (v6->f0x0_32 == a2 && v6->f0x4_32 == 0) {
                    return (v1 & 0xffffffffffffff00) | v6->f0x9_8;
                }
                v6 = (struct s_143245f00_32 *)v6->f0x10_64;
                if (v6 == NULL) {
                    return v1;
                }
            }
        }
        if (v6->f0x0_32 != a2 || v6->f0x4_32 != a3) goto continue_143245f86;
        v1 = a2;
        return (v1 & 0xffffffffffffff00) | v6->f0x9_8;
    continue_143245f86:
        v6 = (struct s_143245f00_32 *)v6->f0x10_64;
    }
    return (uint64_t)v2;
}

uint64_t sub_143246000(void *a1)
{
    struct s_143246000_32 *v1;
    uint32_t v2;

    v1 = ((struct s_14001cf20_0 *)(*(ptr_u *)&g_14856c770));
    if (((a1 == NULL) | (v1 == NULL)) == 0) {
        v2 = *(uint32_u *)a1;
        if (__builtin_expect(!!(v2 != 0 && v1->f0x48_32 != v2), 0)) {
            return (__tailcall_value(uint64_t, (((struct class_1463da960 *)((struct class_1463da960 *)v1))->vf7())));
        }
        a1 = (void *)(uint64_t)v2;
    }
    return   (uint64_t)a1;
}

struct class_1463dbfe0 *class_1463dbfe0::ctor(struct s_143246030_1 *a2)
{
    uint64_t v1;

    this->f0x8_32 = 0;
    this->vt = ((struct class_1463dbfe0_vtbl *)((void *)&g_1463dbfe0));
    this->f0x10_64 = (uint64_t)a2;
    this->f0x18_32 = 17;
    this->f0x20_64 = 0;
    v1 = a2->f0x13908_64;
    if (v1 != 0) {
        this->f0x20_64 = v1;
        return this;
    }
    this->f0x18_32 = 16;
    v1 = a2->f0x13900_64;
    if (v1 != 0) {
        this->f0x20_64 = v1;
        return this;
    }
    this->f0x18_32 = 15;
    v1 = a2->f0x138f8_64;
    if (v1 != 0) {
        this->f0x20_64 = v1;
        return this;
    }
    this->f0x18_32 = 14;
    v1 = a2->f0x138f0_64;
    if (v1 != 0) {
        this->f0x20_64 = v1;
        return this;
    }
    this->f0x18_32 = 13;
    v1 = a2->f0x138e8_64;
    if (v1 != 0) {
        this->f0x20_64 = v1;
        return this;
    }
    this->f0x18_32 = 12;
    v1 = a2->f0x138e0_64;
    if (v1 != 0) {
        this->f0x20_64 = v1;
        return this;
    }
    this->f0x18_32 = 11;
    v1 = a2->f0x138d8_64;
    if (v1 != 0) {
        this->f0x20_64 = v1;
        return this;
    }
    this->f0x18_32 = 10;
    v1 = a2->f0x138d0_64;
    if (v1 != 0) {
        this->f0x20_64 = v1;
        return this;
    }
    this->f0x18_32 = 9;
    v1 = a2->f0x138c8_64;
    if (v1 != 0) {
        this->f0x20_64 = v1;
        return this;
    }
    this->f0x18_32 = 8;
    v1 = a2->f0x138c0_64;
    if (v1 != 0) {
        this->f0x20_64 = v1;
        return this;
    }
    this->f0x18_32 = 7;
    v1 = a2->f0x138b8_64;
    if (v1 != 0) {
        this->f0x20_64 = v1;
        return this;
    }
    this->f0x18_32 = 6;
    v1 = a2->f0x138b0_64;
    if (v1 != 0) {
        this->f0x20_64 = v1;
        return this;
    }
    this->f0x18_32 = 5;
    v1 = a2->f0x138a8_64;
    if (v1 != 0) {
        this->f0x20_64 = v1;
        return this;
    }
    this->f0x18_32 = 4;
    v1 = a2->f0x138a0_64;
    if (v1 != 0) {
        this->f0x20_64 = v1;
        return this;
    }
    this->f0x18_32 = 3;
    v1 = a2->f0x13898_64;
    if (v1 != 0) {
        this->f0x20_64 = v1;
        return this;
    }
    this->f0x18_32 = 2;
    v1 = a2->f0x13890_64;
    if (v1 == 0) {
        this->f0x18_32 = 1;
        v1 = a2->f0x13888_64;
        if (v1 == 0) {
            this->f0x18_32 = 0;
            v1 = a2->f0x13880_64;
            if (v1 == 0) {
                this->f0x18_32 = 0xffffffff;
                return this;
            }
        }
    }
    this->f0x20_64 = v1;
    return this;
}

int8_t class_1463dbfe0::vf1(struct s_140979750_0 *a2)
{
    struct s_1432461e0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1432461e0_32 *)this->f0x20_64;
    if (v1 != NULL) {
        *(v256_u *)a2 = *(v256_u *)v1;
        sub_14323a3c0(((struct s_14323a3c0_0 *)(((char *)((void *)a2)) + 32)), ((struct s_14323a3c0_1 *)(((char *)((void *)v1)) + 32)));
        v2 = v1->f0x3e_64;
        a2->f0x38_64 = v1->f0x38_64;
        a2->f0x3e_64 = v2;
    }
    return v1 != NULL;
}

uint64_t class_1463dbfe0::vf2()
{
    uint64_t v1, v3, v4;
    void *v2;

    v1 = this->vt->vf3(this);
    if ((uint8_t)v1 != 0) {
        return v1;
    }
    v1 = *(uint64_u *)(this->f0x20_64 + 72);
    if (v1 == 0) {
        this->f0x20_64 = 0;
        v3 = this->f0x18_32;
        v2 = (void *)this->f0x10_64;
        for (;;) {
            v1 = v3 - 1;
            if ((int32_t)v3 < 1) break;
            v4 = *(uint64_u *)(((char *)(v2)) + (v3 << 3) + 0x13878);
            if (v4 != 0) {
                this->f0x18_32 = v1;
                this->f0x20_64 = v4;
                return v1;
            }
            v3 = v1;
        }
        this->f0x18_32 = v1;
    } else {
        this->f0x20_64 = v1;
    }
    return v1;
}

int8_t class_1463dbfe0::vf3()
{
    return this->f0x20_64 == 0;
}

void sub_1432462a0(struct s_1432462a0_0 *a1)
{
    if (a1 != NULL) {
        a1->f0x45_8 = 1;
    }
    return;
}

void sub_1432462b0(void *a1, struct s_1432462b0_1 *a2)
{
    a2->f0x48_64 = *(uint64_u *)a1;
    *(ptr_u *)a1 = a2;
    return;
}

void sub_1432462c0(void *a1, struct s_1432462c0_1 *a2)
{
    *(uint64_u *)a1 = a2->f0x48_64;
    a2->f0x48_64 = 0;
    return;
}

void *sub_1432462d0(void *a1)
{
    return ((char *)(a1)) + 0x13880;
}

struct s_14323a3c0_0 *sub_1432462e0(struct s_1432462e0_0 *a1)
{
    void *v1, *v2, *v4;
    uint64_t v3;
    struct s_14323a3c0_0 *v5;
    uint8_t local_88[32];
    uint8_t local_68[40];

    v1 = ((char *)((void *)a1)) + 72;
    v2 = ((char *)((void *)a1)) + 32;
    a1->f0x13910_32 = 0;
    v3 = 0;
    do {
        *(uint64_u *)&local_68[32] = 0;
        *(v256_u *)local_68 = v256(0, 0, 0, 0);
        *(v256_u *)local_88 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_68[30] = 0;
        *(uint16_u *)local_68 = 255;
        *(uint64_u *)&local_68[24] = 0;
        v4 = ((char *)(v1)) + v3;
        *(uint64_u *)(((char *)(v4)) - 72) = 0;
        *(uint32_u *)(((char *)(v4)) - 64) = 0;
        *(uint128_u *)(((char *)(v4)) - 60) = *(uint128_u *)&local_88[12];
        *(uint32_u *)(((char *)(v4)) - 44) = *(uint32_u *)&local_88[28];
        v5 = (struct s_14323a3c0_0 *)sub_14323a3c0(((struct s_14323a3c0_0 *)(((char *)(v2)) + v3)), ((struct s_14323a3c0_1 *)(local_68)));
        *(uint64_u *)(((char *)(v4)) - 16) = 0;
        *(uint64_u *)(((char *)(v4)) - 10) = 0;
        *(uint64_u *)v4 = 0;
        v3 = v3 + 80;
    } while (v3 != 0x13880);
    *(v256_u *)(((char *)((void *)a1)) + 0x138f0) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x138e0) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x138c0) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x138a0) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x13880) = v256(0, 0, 0, 0);
    return v5;
}

int8_t sub_1432463d0(struct s_143246400_0 *a1, struct s_143246400_1 *a2)
{
    return sub_143246400(a1, a2, sub_1432462d0(a1));
}

int8_t sub_143246400(struct s_143246400_0 *a1, struct s_143246400_1 *a2, void *a3)
{
    uint32_t v1;
    void *v2, *v7;
    uint64_t v3, v5, v8, v9;
    struct s_143246400_32 *v4;
    v256_t v6;
    uint8_t local_78[32];
    uint8_t local_58[48];

    if (a3 != NULL) {
        v1 = a1->f0x13910_32;
        if (__builtin_expect(!!(v1 > 999), 1)) {
            v2 = ((char *)((void *)a1)) + 0x13880;
            if (v2 == a3) {
                return 0;
            }
            v3 = 0;
            for (;;) {
                v4 = ((struct s_140979750_0 *)(*(ptr_u *)v2));
                if (v4 != NULL) break;
                if (v3 > 16) {
                    return 0;
                }
                v2 = ((char *)(v2)) + 8;
                if (v2 == a3) {
                    return 0;
                }
                v3 = v3 + 1;
            }
            sub_1432462c0(v2, ((struct s_140055dd0_32 *)(v4)));
            *(v256_u *)v4 = *(v256_u *)a2;
            sub_14323a3c0(((struct s_14323a3c0_0 *)(((char *)((void *)v4)) + 32)), ((struct s_14323a3c0_1 *)(((char *)((void *)a2)) + 32)));
            v5 = a2->f0x3e_64;
            v4->f0x38_64 = a2->f0x38_64;
            v4->f0x3e_64 = v5;
            sub_1432462b0(a3, ((struct s_140055dd0_32 *)(v4)));
        } else {
            v6 = *(v256_u *)(((char *)((void *)a2)) + 32);
            v7 = ((char *)((void *)a1)) + (uint64_t)v1 * 80;
            *(v256_u *)local_78 = *(v256_u *)a2;
            v8 = a2->f0x40_64;
            *(v256_u *)local_58 = v6;
            *(uint64_u *)&local_58[32] = v8;
            *(uint64_u *)&local_58[40] = 0;
            *(uint64_u *)v7 = *(uint64_u *)local_78;
            *(uint32_u *)(((char *)(v7)) + 8) = *(uint32_u *)&local_78[8];
            *(uint128_u *)(((char *)(v7)) + 12) = *(uint128_u *)&local_78[12];
            *(uint32_u *)(((char *)(v7)) + 28) = *(uint32_u *)&local_78[28];
            sub_14323a3c0(((struct s_14323a3c0_0 *)(((char *)(v7)) + 32)), ((struct s_14323a3c0_1 *)(local_58)));
            v9 = *(uint64_u *)&local_58[30];
            *(uint64_u *)(((char *)(v7)) + 56) = *(uint64_u *)&local_58[24];
            *(uint64_u *)(((char *)(v7)) + 62) = v9;
            *(uint64_u *)(((char *)(v7)) + 72) = 0;
            sub_1432462b0(a3, ((struct s_140055dd0_32 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x13910_32 * 80)));
            a1->f0x13910_32 = a1->f0x13910_32 + 1;
        }
        return 1;
    }
    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146ddf668)), 1, 163, 0x86ebaf0);
    return 0;
}

void class_1463dc760::sub_143246560()
{
    void *v1, *v3, *v8;
    struct s_143246560_32 *v2;
    uint32_t v4, v5, v7;
    uint64_t v6, v9;
    struct s_143246560_33 *v10, *v11;

    if (this->f0x28_32 == 1) {
        this->sub_143246640();
    }
    v1 = ((char *)((void *)this)) + 16;
    this->f0x2c_32 = 0;
    this->f0x28_32 = 0;
    sub_1441cd570(((struct s_1408906f0_0 *)(v1)));
    v2 = (struct s_143246560_32 *)this->f0x30_64;
    for (;;) {
        if (v2 == NULL) break;
        v3 = (void *)v2->f0x8_64;
        if (v3 != NULL) {
            VCALL(v3, 0)(v3, 1);
            v2->f0x8_64 = 0;
        }
        v2 = (struct s_143246560_32 *)v2->f0x10_64;
    }
    sub_1432466a0(((struct s_1432466a0_0 *)(((char *)((void *)this)) + 48)));
    v4 = this->f0x48_32;
    v5 = this->f0x50_32;
    if (((v5 != 0) & (v4 != 0)) != 1) {
        this->f0x50_32 = 0;
        sub_1441cd690(((struct s_1408906f0_0 *)(v1))); return;
    }
    v6 = 0;
    v7 = v5;
    do {
        v8 = (void *)this->f0x40_64;
        v9 = v6 << 3;
        v10 = ((struct s_143246560_33 *)(*(ptr_u *)(((char *)(v8)) + v9)));
        if (v10 == NULL) goto continue_b12;
        do {
            v11 = (struct s_143246560_33 *)v10->f0x10_64;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 24);
            v7 = v7 - 1;
            v10 = v11;
        } while (v10 != NULL);
        v8 = (void *)this->f0x40_64;
    continue_b12:
        *(uint64_u *)(((char *)(v8)) + v9) = 0;
        v6 = v6 + 1;
    } while (v6 < v4 && v7 != 0);
    this->f0x50_32 = 0;
    sub_1441cd690(((struct s_1408906f0_0 *)(v1))); return;
}

void class_1463dc760::sub_143246640()
{
    void *v1;

    v1 = ((char *)((void *)this)) + 16;
    sub_1441cd570(((struct s_1408906f0_0 *)(v1)));
    if (__builtin_expect(!!(this->f0x28_32 != 1), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146adadb0)), 1, 145, 0x2a1eff3);
    } else {
        sub_1441d4360(((char *)((void *)this)) + 40);
    }
    this->f0x2c_32 = 0;
    this->f0x28_32 = 0;
    sub_1441cd690(((struct s_1408906f0_0 *)(v1))); return;
}

void sub_1432466a0(struct s_1432466a0_0 *a1)
{
    struct s_1432466a0_32 *v1;

    if (a1->f0x8_64 == 0) {
        return;
    }
    do {
        v1 = (struct s_1432466a0_32 *)sub_1432466e0(a1);
        if (v1 != NULL) {
            VCALL(v1, 0)(v1, 1);
        }
    } while (a1->f0x8_64 != 0);
    return;
}

struct s_1432466e0_16 *sub_1432466e0(struct s_1432466e0_0 *a1)
{
    struct s_1432466e0_16 *v1;
    uint64_t v2;

    v1 = (struct s_1432466e0_16 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = v1->f0x18_64;
        a1->f0x8_64 = v2;
        if (v2 == 0) {
            a1->f0x0_64 = 0;
        }
        sub_1411ccb70(v1);
    }
    return v1;
}

void class_1463dc760::sub_143246720()
{
    struct s_143246720_32 *v1, *v4;
    void *v2;
    struct s_143246720_33 *v3, *v5;

    v1 = (struct s_143246720_32 *)this->f0x30_64;
    if (v1 == NULL) {
        return;
    }
    v2 = ((char *)((void *)this)) + 16;
    do {
        v3 = (struct s_143246720_33 *)v1->f0x8_64;
        v4 = (struct s_143246720_32 *)v1->f0x10_64;
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146adadb0)), 1, 127, 0xd7c4358e);
        } else {
            if (v3->f0x40_8 != 0) goto continue_b7;
            sub_1441cd570(((struct s_1408906f0_0 *)(v2)));
            v5 = (struct s_143246720_33 *)v1->f0x8_64;
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v1->f0x8_64 = 0;
            sub_1432467e0(((struct s_1432466a0_0 *)(((char *)((void *)this)) + 48)), v1);
            VCALL(v1, 0)(v1, 1);
            sub_1441cd690(((struct s_1408906f0_0 *)(v2)));
        }
    continue_b7:
        v1 = v4;
    } while (v1 != NULL);
    return;
}

void sub_1432467e0(struct s_1432467e0_0 *a1, struct s_1432467e0_1 *a2)
{
    if (a1->f0x0_64 == (uint64_t)a2) {
        a1->f0x0_64 = a2->f0x10_64;
    }
    if (a1->f0x8_64 == (uint64_t)a2) {
        a1->f0x8_64 = a2->f0x18_64;
    }
    sub_1411ccb70(a2); return;
}

void class_1463dc760::vf3()
{
    if (this->f0x13974_8 == 1) {
        this->sub_143246560();
        sub_1408906f0(((struct s_1408906f0_0 *)(((char *)((void *)this)) + 16)));
        this->f0x13974_8 = 0;
    }
    return;
}

void *sub_143246840(struct s_143246840_0 *a1, uint64_t a2, struct s_143246840_2 *a3)
{
    void *rsi;
    struct s_143246840_32 *v1;
    uint16_t v2;
    void *v3, *v4;
    uint64_t v5, v7, v8, v9, v11;
    uint8_t v6, v10;

    while (a1 != NULL) {
        v1 = (struct s_143246840_32 *)a1->f0x8_64;
        a1 = (struct s_143246840_0 *)a1->f0x10_64;
        if (v1 == NULL) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146adadb0)), 1, 196, 0xb6a7a93e);
            a2 = (uint32_t)a2;
        } else {
            if (v1->f0x10_32 != (uint32_t)a2) continue;
            v2 = v1->f0x20_16;
            if (((v2 == 0) | (v2 != a3->f0x8_16)) != 0) continue;
            v3 = (void *)v1->f0x18_64;
            v4 = (void *)a3->f0x0_64;
            v5 = 0;
            v6 = 0;
            for (;;) {
                v7 = *(uint64_u *)(((char *)(v3)) + (v5 << 3));
                v8 = 0;
                do {
                    v9 = *(uint64_u *)(((char *)(v4)) + (v8 << 3));
                    if ((uint32_t)v7 == (uint32_t)v9) {
                        if ((v9 ^ v7) >> 32 != 0) goto break_b5;
                        v6 = 1;
                    }
                    v8 = v8 + 1;
                } while (v2 != v8);
                v5 = v5 + 1;
                if (__builtin_expect(!!(v5 >= v2 || (v6 & 1) == 0), 1)) {
                    v10 = v6 & 1;
                    rsi = v10 != 0 ? (void *)v1 : rsi;
                    if (v10 == 0) break;
                    goto L_b18;
                }
            }
        }
    break_b5:;
    }
    rsi = NULL;
L_b18:
    if (a3->f0xa_16 != 0) {
        v11 = a3->f0x0_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    return rsi;
}

uint64_t sub_143246940(struct s_143246950_0 *a1, uint32_t a2, uint8_t a3, struct s_1441cdaf0_3 *a4)
{
    return sub_143246950(a1, a2, a3, a4);
}

uint64_t sub_143246950(struct s_143246950_0 *a1, uint32_t a2, uint8_t a3, struct s_1441cdaf0_3 *a4)
{
    uint64_t v1, v5, v6;
    struct s_143246950_32 *v2;
    struct s_1457d1ec0_0 *v3;
    int64_t v4;
    struct class_146187d60 *v7, *v9;
    struct class_1465b5210 *v8;
    struct class_146300e48 *v10;

    v1 = *(uint64_u *)&g_149a36c00;
    if (a3 == 0) {
        v2 = (struct s_143246950_32 *)sub_140c1e750(((void *)(v1)), a2);
    } else {
        v2 = (struct s_143246950_32 *)sub_140c1e790(((void *)(v1)), a2);
    }
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = (struct s_1457d1ec0_0 *)&g_146adadb0;
        v4 = 1;
        v5 = 265;
        v6 = 0xf6f748d4;
    } else if (v2->f0x20_8 != a3) {
        v3 = (struct s_1457d1ec0_0 *)&g_146adadb0;
        v4 = 1;
        v5 = 266;
        v6 = 0x407e2de8;
    } else {
        sub_1441cd570(((struct s_1408906f0_0 *)(((char *)((void *)a1)) + 16)));
        v7 = (struct class_146187d60 *)a1->f0x10_64;
        if (v7->vt->vf16(v7)   >= 73) {
            v8 = (struct class_1465b5210 *)sub_144f97130(72);
            if (v8 != NULL) {
                sub_143dd01f0(((struct s_143249170_34 *)(((char *)((void *)v8)) + 16)), a3 ^ 1, v2->f0x18_16);
                ((struct class_1466c7160 *)((struct class_1466c7160 *)v8))->ctor();
                v8->vt = ((struct class_1465b5210_vtbl *)((void *)&g_1465b5210));
                v8->f0x40_8 = 1;
                sub_1441cd690(((struct s_1408906f0_0 *)(((char *)((void *)a1)) + 16)));
                sub_1441cdaf0(v8, v2->f0x24_32, v2->f0x20_8, a4);
                sub_1441cd570(((struct s_1408906f0_0 *)(((char *)((void *)a1)) + 16)));
                v9 = (struct class_146187d60 *)a1->f0x10_64;
                if (v9->vt->vf16(v9)   >= 33) {
                    v10 = (struct class_146300e48 *)sub_144f97130(32);
                    if (v10 != NULL) {
                        v10->vt = ((struct class_146300e48_vtbl *)((void *)&g_146300e48));
                        *(uint128_u *)(((char *)((void *)v10)) + 16) = 0;
                        v10->f0x8_64 = (uint64_t)v8;
                        sub_143246b20(((struct s_143246b20_0 *)(((char *)((void *)a1)) + 48)), ((struct s_143246b50_0 *)(v10)));
                        sub_1441cd690(((struct s_1408906f0_0 *)(((char *)((void *)a1)) + 16)));
                        return (uint64_t)v8;
                    }
                }
                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146adadb0)), 1, 294, 0x20574c26);
                sub_1441cd690(((struct s_1408906f0_0 *)(((char *)((void *)a1)) + 16)));
                sub_1441cd570(((struct s_1408906f0_0 *)(((char *)((void *)a1)) + 16)));
                v8->vt->vf0_deleting_dtor(v8, 1);
                v8 = NULL;
                sub_1441cd690(((struct s_1408906f0_0 *)(((char *)((void *)a1)) + 16)));
                return (uint64_t)v8;
            }
        }
        sub_1441cd690(((struct s_1408906f0_0 *)(((char *)((void *)a1)) + 16)));
        v3 = (struct s_1457d1ec0_0 *)&g_146adadb0;
        v4 = 1;
        v5 = 281;
        v6 = 0xb6a7a93e;
    }
    sub_1457d1ec0(v3, v4, v5, v6);
    return 0;
}

void sub_143246b20(struct s_143246b20_0 *a1, struct s_143246b50_0 *a2)
{
    struct s_143246b50_0 *v1;

    v1 = (struct s_143246b50_0 *)a1->f0x8_64;
    if (v1 == NULL) {
        a1->f0x0_64 = (uint64_t)a2;
    } else {
        sub_143246b50(v1, a2);
    }
    a1->f0x8_64 = (uint64_t)a2;
    return;
}

void sub_143246b50(struct s_143246b50_0 *a1, struct s_143246b50_0 *a2)
{
    struct s_143246b50_0 *v1;

    v1 = (struct s_143246b50_0 *)a1->f0x10_64;
    a2->f0x10_64 = (uint64_t)v1;
    a2->f0x18_64 = (uint64_t)a1;
    if (v1 != NULL) {
        v1->f0x18_64 = (uint64_t)a2;
    }
    a1->f0x10_64 = (uint64_t)a2;
    return;
}

struct class_1465b5210 *class_1465b5210::deleting_dtor(uint32_t a2)
{
    sub_1441ce130(this);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

int32_t class_1463dc760::vf6(struct s_140123730_33 *a2)
{
    uint64_t v1;
    uint8_t local_40[40];

    ((struct class_1463dbfe0 *)((struct class_1463dbfe0 *)local_40))->ctor(((struct s_143246030_1 *)(((char *)((void *)this)) + 88)));
    v1 = sub_143246bf0(this, ((struct s_143246bf0_1 *)(local_40)));
    if ((uint8_t)v1 != 0) {
        sub_143247790(((struct s_143247790_0 *)(this->f0x30_64)), a2);
        v1 = (uint32_t)v1;
    }
    return v1;
}

int32_t sub_143246bf0(struct s_143246bf0_0 *a1, struct s_143246bf0_1 *a2)
{
    uint64_t rbx;
    uint64_t v1, v9, v10, v12, v16, v20, v24, v26, v31, v32, v38, v39, v40, v42, v46, v52, v57, v58, v59,
        v64, v66, v68, v69, v72, v74, v75, v76, v77, v81, v82, v86, v87, v88, v91, v92, v96, v100, v106,
        v107, v109, v112, v113, v114, v117, v118, v121, v122;
    struct s_143246bf0_32 *v2, *v63, *v71, *v101;
    struct s_143245db0_0 *v3;
    uint32_t v4, v7, v8, v11, v14, v17, v18, v21, v23, v29, v30, v35, v36, v37, v45, v48, v51, v53, v55,
        v95, v97, v104;
    bool v5;
    void *v6, *v22, *v25, *v33, *v41, *v65, *v73, *v80, *v83, *v90, *v93, *v102, *v115, *v116;
    struct s_143246bf0_33 *v13, *v44, *v47;
    uint8_t v15, v78;
    int32_t v19, v67;
    struct s_143246bf0_34 *v27, *v28;
    struct s_143246bf0_35 *v34;
    struct s_143246bf0_36 *v43;
    uint128_t v49, v108, v110;
    struct s_143246bf0_37 *v50;
    struct s_143246bf0_38 *v54;
    struct s_143dd0aa0_0 *v56;
    struct s_143246bf0_39 *v60;
    struct s_143246bf0_40 *v61;
    uint16_t v62, v70, v79, v89, v105, v111;
    struct s_143246bf0_41 *v84;
    struct s_143246bf0_42 *v85;
    struct s_143246bf0_43 *v94;
    struct s_143246bf0_44 *v98;
    struct s_143246bf0_45 *v99;
    struct s_143246bf0_46 *v103;
    struct s_143246bf0_47 *v119;
    struct s_1441ce150_0 *v120;
    uint8_t local_130[24];
    uint8_t local_118[40];
    uint8_t local_f0[36];
    uint32_t local_cc;
    uint8_t local_c8[12];
    uint8_t local_b8[80];
    uint8_t local_68[12];

    *(uint64_u *)&local_f0[8] = 0;
    *(uint16_u *)local_f0 = 255;
    sub_140004b40(((struct s_140004b40_0 *)(&g_1480183e8)));
    *(uint32_u *)&local_f0[32] = (uint32_t)sub_1451cce80(0x85eeefba, 0x7530);
    v1 = VCALL(a2, 3)(a2);
    v2 = (struct s_143246bf0_32 *)((rbx & 0xffffffffffffff00) | 1);
    if ((uint8_t)v1 != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1480183e8)));
        return (uint64_t)v2;
    }
    *(ptr_u *)&local_f0[24] = a2;
    *(ptr_u *)&local_118[24] = a1;
    for (;;) {
        *(uint64_u *)&local_b8[40] = 0;
        *(v256_u *)local_b8 = v256(0, 0, 0, 0);
        *(uint16_u *)&local_b8[32] = 255;
        *(uint64_u *)&local_b8[62] = 0;
        *(uint64_u *)&local_b8[56] = 0;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, local_b8)   == 0) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146adadb0)), 4, 457, 0xc93b2099);
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146adadb0)), 1, 457, 0x1342ffa4);
            v2 = NULL;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1480183e8)));
            return (uint64_t)v2;
        }
        v3 = ((struct s_143245db0_0 *)(*(ptr_u *)&g_14856c770));
        if (v3 != NULL) {
            if ((uint8_t)sub_143245db0(((struct class_1463dbfd0 *)(v3)), *(uint32_u *)&local_b8[16], *(uint32_u *)&local_b8[12], 0) == 0) {
                sub_1432462a0(((struct s_14193d200_16 *)(a2->f0x20_64)));
                a2->f0x8_32 = a2->f0x8_32 + 1;
                goto continue_b127;
            }
        }
        if (*(uint8_t *)&local_b8[65] == 1) {
            sub_1401807d0(((struct s_1401807d0_0 *)(local_118)), *(uint32_u *)local_b8, *(uint32_u *)&local_b8[4], *(uint32_u *)&local_b8[8]);
            v4 = a1->f0x48_32;
            v5 = v4 == 0;
            if (!v5) {
                v6 = (void *)a1->f0x40_64;
                v7 = *(uint32_u *)&local_118[4];
                v8 = *(uint32_u *)&local_118[8];
                *(uint32_u *)local_130 = *(uint32_u *)local_118;
                v9 = sub_144dd1900(local_130, 4, 0);
                *(uint32_u *)local_130 = v7;
                v10 = sub_144dd1900(local_130, 4, (uint32_t)v9);
                *(uint32_u *)local_130 = v8;
                v11 = (uint32_t)sub_144dd1900(local_130, 4, (uint32_t)v10);
                v12 = v11 / v4;
                v13 = ((struct s_143246bf0_33 *)(*(ptr_u *)(((char *)(v6)) + ((uint64_t)(v11 % v4) << 3))));
                if (__builtin_expect(!!(v13 == NULL), 1)) {
                    v14 = v4;
                    v15 = a1->f0x57_8 == 0;
                    goto L_b17;
                }
                for (;;) {
                    v16 = sub_145037e50(((struct s_1401807d0_0 *)(local_118)), ((struct s_1401807d0_0 *)(v13)));
                    if ((uint8_t)v16 != 0) break;
                    v13 = (struct s_143246bf0_33 *)v13->f0x10_64;
                    if (v13 == NULL) {
                        if (v5) goto L_b13;
                        v14 = v4;
                        v15 = a1->f0x57_8 == 0;
                        goto L_b17;
                    }
                }
                v17 = *(uint32_u *)&g_14a943788;
                if ((int32_t)(v17 - v13->f0xc_32) >= *(int32_u *)&local_f0[32]) {
                    v18 = v17;
                    v2 = (struct s_143246bf0_32 *)(uint64_t)v4;
                    v13->f0xc_32 = v18 + (v18 == 0);
                    goto L_b32;
                }
                v2 = (struct s_143246bf0_32 *)(uint64_t)v4;
                goto continue_b127;
            }
        L_b13:
            v19 = (uint32_t)sub_1400f6200(10);
            a1->f0x48_32 = v19;
            a1->f0x40_64 = sub_144f97130(v19 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v19 << 3);
            if (v19 == 0) {
                a1->f0x57_8 = 1;
                v14 = v19;
                v15 = 0;
            } else {
                v20 = 0;
                do {
                    *(uint64_u *)(a1->f0x40_64 + (v20 << 3)) = 0;
                    v20 = v20 + 1;
                } while ((uint32_t)v19 != v20);
                a1->f0x57_8 = 1;
                v14 = v19;
                v15 = 0;
            }
        L_b17:
            v21 = a1->f0x50_32 + 1;
            a1->f0x50_32 = v21;
            if (v21 != v14 || v15 != 0) {
                v22 = (void *)a1->f0x40_64;
            } else {
                v23 = (uint32_t)sub_1400f6200(v14);
                v24 = (uint64_t)v23 << 3;
                v22 = (void *)sub_144f97130((int32_t)v23 < 0 ? 0xffffffffffffffff : v24);
                memset(v22, 0, v24);
                v25 = (void *)a1->f0x40_64;
                if (v14 != 0) {
                    *(ptr_u *)&local_130[16] = v25;
                    *(uint64_u *)&local_118[32] = v14;
                    v26 = 0;
                    do {
                        v27 = ((struct s_143246bf0_34 *)(*(ptr_u *)(((char *)(v25)) + (v26 << 3))));
                        while (v27 != NULL) {
                            v28 = (struct s_143246bf0_34 *)v27->f0x10_64;
                            v29 = v27->f0x4_32;
                            v30 = v27->f0x8_32;
                            *(uint32_u *)local_130 = v27->f0x0_32;
                            v31 = sub_144dd1900(local_130, 4, 0);
                            *(uint32_u *)local_130 = v29;
                            v32 = sub_144dd1900(local_130, 4, (uint32_t)v31);
                            *(uint32_u *)local_130 = v30;
                            v33 = ((char *)(v22)) + ((uint64_t)((uint32_t)sub_144dd1900(local_130, 4, (uint32_t)v32) % v23) << 3);
                            v27->f0x10_64 = *(uint64_u *)v33;
                            *(ptr_u *)v33 = v27;
                            v27 = v28;
                        }
                        v25 = *(ptr_u *)&local_130[16];
                        v26 = v26 + 1;
                    } while (v26 != *(uint64_u *)&local_118[32]);
                }
                v34 = ((struct s_1405f31e0_0 *)(*(ptr_u *)&local_118[24]));
                v34->f0x48_32 = v23;
                if (v25 == NULL) {
                    v35 = v23;
                } else {
                    sub_144d9c130(((uint64_t)(v25)));
                    v35 = v34->f0x48_32;
                }
                a2 = ((struct s_143246bf0_1 *)(*(ptr_u *)&local_f0[24]));
                v34->f0x40_64 = (uint64_t)v22;
                v14 = v35;
            }
            v36 = *(uint32_u *)&local_118[4];
            v37 = *(uint32_u *)&local_118[8];
            *(uint32_u *)local_130 = *(uint32_u *)local_118;
            v38 = sub_144dd1900(local_130, 4, 0);
            *(uint32_u *)local_130 = v36;
            v39 = sub_144dd1900(local_130, 4, (uint32_t)v38);
            *(uint32_u *)local_130 = v37;
            v2 = (struct s_143246bf0_32 *)(uint64_t)((uint32_t)sub_144dd1900(local_130, 4, (uint32_t)v39) % v14);
            v40 = (uint64_t)v2 << 3;
            v41 = ((char *)(v22)) + v40;
            v42 = *(uint64_u *)v41;
            v43 = (struct s_143246bf0_36 *)sub_144f97130(24);
            if (v43 == NULL) {
                *(ptr_u *)v41 = v43;
                a1 = ((struct class_1463dc760 *)(*(ptr_u *)&local_118[24]));
                v44 = ((struct s_143246bf0_33 *)(*(ptr_u *)(a1->f0x40_64 + v40)));
                v45 = *(uint32_u *)&g_14a943788;
                v44->f0xc_32 = v45 + (v45 == 0);
            } else {
                v43->f0x8_32 = *(uint32_u *)&local_118[8];
                v46 = *(uint64_u *)local_118;
                v43->f0x0_64 = v46;
                v43->f0xc_32 = 0;
                v43->f0x10_64 = v42;
                *(ptr_u *)v41 = v43;
                a1 = ((struct class_1463dc760 *)(*(ptr_u *)&local_118[24]));
                v47 = ((struct s_143246bf0_33 *)(*(ptr_u *)(a1->f0x40_64 + v40)));
                v48 = *(uint32_u *)&g_14a943788;
                v47->f0xc_32 = v48 + (v48 == 0);
            }
        }
    L_b32:
        v49 = *(uint128_u *)&local_b8[32];
        *(uint64_u *)&local_118[16] = *(uint64_u *)&local_b8[48];
        *(uint128_t *)local_118 = v49;
        if (*(uint16_u *)local_118 == 255) goto continue_b127;
        v50 = ((struct s_140003c80_32 *)(*(ptr_u *)&g_149a36c00));
        v51 = *(uint32_u *)&local_b8[16];
        v52 = sub_140c1e720(v50, v51);
        *(uint64_u *)&local_b8[72] = v52;
        if (v52 == 0) {
            v2 = (struct s_143246bf0_32 *)(uint64_t)v51;
            goto continue_b127;
        }
        v53 = v50->f0x58_32;
        if (v53 != 0) {
            v54 = ((struct s_143246bf0_38 *)(*(ptr_u *)(v50->f0x50_64 + ((uint64_t)(v51 % v53) << 3))));
            for (; v54 != NULL; v54 = ((struct s_143246bf0_38 *)(v54->f0x8_64))) {
                if (__builtin_expect(!!(v51 == v54->f0x0_32), 0)) {
                    v2 = (struct s_143246bf0_32 *)(uint64_t)v51;
                    goto continue_b127;
                }
            }
        }
        sub_14332f810(&local_cc);
        v55 = *(uint32_u *)&local_b8[56];
        v56 = ((struct s_140040120_33 *)(*(ptr_u *)&local_b8[72]));
        *(uint32_u *)&local_130[8] = 0;
        *(uint64_u *)local_130 = 0;
        if (v55 != 0) {
            v57 = *(uint64_u *)&local_b8[56];
            v58 = sub_144d9c140(4, 128);
            if (v58 != 0) {
                *(v256_u *)(v58 + 96) = v256(0, 0, 0, 0);
                *(v256_u *)(v58 + 64) = v256(0, 0, 0, 0);
                *(v256_u *)(v58 + 32) = v256(0, 0, 0, 0);
                *(v256_u *)v58 = v256(0, 0, 0, 0);
            }
            *(uint16_u *)&local_130[10] = 16;
            *(uint64_u *)local_130 = v58;
            v59 = *(uint16_u *)&local_130[8];
            *(uint16_u *)&local_130[8] = v59 + 1;
            *(uint64_u *)(v58 + (v59 << 3)) = v57;
        }
        v60 = (struct s_143246bf0_39 *)sub_140203e00();
        v61 = (struct s_143246bf0_40 *)sub_1411da0d0(((void *)(v60->f0xa0_64)), v60->f0xa8_16, *(uint32_u *)&local_b8[16]);
        *(uint64_u *)local_c8 = 0;
        *(uint32_u *)&local_c8[8] = 0;
        sub_143dd0d00(v56, ((struct s_140123730_33 *)(local_c8)));
        v62 = *(uint16_u *)&local_c8[8];
        if (v62 == 0) {
            v63 = (struct s_143246bf0_32 *)(uint64_t)v51;
        } else {
            v64 = local_cc;
            v65 = *(ptr_u *)local_c8;
            *(ptr_u *)&local_130[16] = v61;
            *(uint64_u *)&local_118[32] = (v64 << 32) | 0x68155c83;
            v66 = 0;
            v63 = (struct s_143246bf0_32 *)(uint64_t)v51;
            do {
                v67 = *(uint32_u *)(((char *)(v65)) + (v66 << 2));
                if (!(v67 > 1328661202)) {
                    if (__builtin_expect(!!(v67 == 1328661203), 0)) {
                        v74 = (uint64_t)*(uint32_u *)&local_b8[24] << 32;
                        v75 = 0x88de4b34;
                        v68 = *(uint16_u *)&local_130[8];
                        v69 = v74 | v75;
                        goto L_b68;
                    }
                    if (v67 == -576868062) {
                        v76 = 0xdd9db122;
                        v77 = (uint64_t)*(uint32_u *)&local_b8[20] << 32;
                        v68 = *(uint16_u *)&local_130[8];
                        v69 = v76 | v77;
                        goto L_b68;
                    }
                } else {
                    if (v67 == 1328661203) {
                        v68 = *(uint16_u *)&local_130[8];
                        v69 = ((uint64_t)*(uint32_u *)&local_b8[28] << 32) | 0x4f31c2d3;
                        goto L_b68;
                    }
                    if (v67 == 1746230403) {
                        v70 = *(uint16_u *)&local_130[8];
                        v71 = ((struct s_140be1380_0 *)(*(ptr_u *)local_130));
                        if (v70 != *(uint16_u *)&local_130[10]) {
                            v68 = v70;
                            v69 = *(uint64_u *)&local_118[32];
                            v63 = v71;
                            goto L_b84;
                        }
                        v72 = (uint64_t)v70 << 3;
                        v63 = (struct s_143246bf0_32 *)sub_144d9c140(4, v72 + 128);
                        memcpy(v63, v71, v72);
                        if (v63 != NULL) {
                            *(uint64_u *)(((char *)((void *)v63)) + v72) = 0;
                        }
                        v73 = ((char *)((void *)v63)) + v72;
                        *(v256_u *)(((char *)(v73)) + 8) = v256(0, 0, 0, 0);
                        *(v256_u *)(((char *)(v73)) + 40) = v256(0, 0, 0, 0);
                        *(v256_u *)(((char *)(v73)) + 72) = v256(0, 0, 0, 0);
                        *(uint128_u *)(((char *)(v73)) + 104) = 0;
                        *(uint64_u *)(((char *)(v73)) + 120) = 0;
                        if (v71 != NULL) {
                            sub_144d9c130(((uint64_t)(v71)));
                        }
                        *(uint16_u *)&local_130[10] = v70 + 16;
                        *(ptr_u *)local_130 = v63;
                        v69 = *(uint64_u *)&local_118[32];
                        v68 = *(uint16_u *)&local_130[8];
                        goto L_b84;
                    }
                }
                v78 = v61 == NULL;
                if (((v67 != -733990302) | v78) == 0) {
                    v79 = v61->f0x10_16;
                    if (v79 == 0) goto continue_b85;
                    v80 = (void *)v61->f0x8_64;
                    v81 = (uint32_t)v79 << 3;
                    v82 = 0;
                    do {
                        v83 = ((char *)(v80)) + v82;
                        if (*(uint32_u *)v83 != 0xd4403262) goto continue_143247285;
                        if (*(uint32_u *)(((char *)(v83)) + 4) != 0) goto continue_143247285;
                        v84 = (struct s_143246bf0_41 *)sub_140203e00();
                        v85 = (struct s_143246bf0_42 *)sub_140504440(((void *)(v84->f0x340_64)), v84->f0x348_32, *(uint32_u *)&local_b8[4]);
                        if (v85 == NULL) {
                            v86 = 0;
                        } else {
                            v86 = v85->f0x4_32;
                        }
                        v87 = 0xd4403262;
                        v88 = v86 << 32;
                        v68 = *(uint16_u *)&local_130[8];
                        v69 = v87 | v88;
                        goto L_b68;
                    continue_143247285:
                        v82 = v82 + 8;
                    } while (v81 != v82);
                    goto continue_b85;
                }
                if (((v67 != 535823465) | v78) != 0) goto continue_b85;
                v89 = v61->f0x10_16;
                if (v89 == 0) goto continue_b85;
                v90 = (void *)v61->f0x8_64;
                v91 = (uint32_t)v89 << 3;
                v92 = 0;
                do {
                    v93 = ((char *)(v90)) + v92;
                    if (*(uint32_u *)v93 != 0x1ff00469) goto continue_143247390;
                    if (*(uint32_u *)(((char *)(v93)) + 4) != 1) goto continue_143247390;
                    v94 = (struct s_143246bf0_43 *)sub_140203e00();
                    v95 = v94->f0x3a0_32;
                    if (v95 == 0) {
                        v96 = 0;
                    } else {
                        v97 = *(uint32_u *)&local_b8[4];
                        v98 = ((struct s_143246bf0_44 *)(*(ptr_u *)(v94->f0x398_64 + ((uint64_t)(v97 % v95) << 3))));
                        for (;;) {
                            if (v98 == NULL) {
                                v96 = 0;
                                break;
                            }
                            if (v97 != v98->f0x0_32) goto continue_143247427;
                            v99 = (struct s_143246bf0_45 *)v98->f0x8_64;
                            if (v99 == NULL) {
                                v96 = 0;
                                break;
                            }
                            v96 = v99->f0x4_32;
                            break;
                        continue_143247427:
                            v98 = (struct s_143246bf0_44 *)v98->f0x10_64;
                        }
                    }
                    v68 = *(uint16_u *)&local_130[8];
                    v69 = (v96 << 32) | 0x1ff00469;
                    goto L_b68;
                continue_143247390:
                    v92 = v92 + 8;
                } while (v91 != v92);
                goto continue_b85;
            L_b68:
                v63 = ((struct s_140be1380_0 *)(*(ptr_u *)local_130));
                if ((uint16_t)v68 == *(uint16_u *)&local_130[10]) {
                    v100 = (uint64_t)(uint16_t)v68 << 3;
                    v101 = (struct s_143246bf0_32 *)sub_144d9c140(4, v100 + 128);
                    memcpy(v101, v63, v100);
                    if (v101 != NULL) {
                        *(uint64_u *)(((char *)((void *)v101)) + v100) = 0;
                    }
                    v102 = ((char *)((void *)v101)) + v100;
                    *(v256_u *)(((char *)(v102)) + 8) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)(v102)) + 40) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)(v102)) + 72) = v256(0, 0, 0, 0);
                    *(uint128_u *)(((char *)(v102)) + 104) = 0;
                    *(uint64_u *)(((char *)(v102)) + 120) = 0;
                    if (v63 != NULL) {
                        sub_144d9c130(((uint64_t)(v63)));
                    }
                    *(uint16_u *)&local_130[10] = (uint16_t)v68 + 16;
                    *(ptr_u *)local_130 = v101;
                    v61 = ((struct s_1400682f0_33 *)(*(ptr_u *)&local_130[16]));
                    v68 = *(uint16_u *)&local_130[8];
                    v63 = v101;
                }
            L_b84:
                *(uint16_u *)&local_130[8] = v68 + 1;
                *(uint64_u *)(((char *)((void *)v63)) + ((uint64_t)(uint16_t)v68 << 3)) = v69;
            continue_b85:
                v66 = v66 + 1;
            } while (v66 != v62);
        }
        v103 = ((struct s_140040120_33 *)(*(ptr_u *)&g_149a36c00));
        v2 = (struct s_143246bf0_32 *)sub_1416b43f0(((void *)(v103->f0x0_64)), v103->f0x8_16, *(uint32_u *)&local_b8[12]);
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146adadb0)), 1, 633, 0x491cf244);
            v104 = 4;
            a2 = ((struct s_143246bf0_1 *)(*(ptr_u *)&local_f0[24]));
            a1 = ((struct class_1463dc760 *)(*(ptr_u *)&local_118[24]));
            v2 = v63;
        } else {
            v105 = v2->f0x0_16;
            a2 = ((struct s_143246bf0_1 *)(*(ptr_u *)&local_f0[24]));
            a1 = ((struct class_1463dc760 *)(*(ptr_u *)&local_118[24]));
            if (__builtin_expect(!!(v105 > 4), 0)) {
                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146adadb0)), 4, 655, 0x4d834899);
            } else {
                switch ((uint64_t)v105) {
                case 0:
                    v106 = sub_143dd00e0(((struct s_143dd00e0_0 *)(local_118)));
                    *(uint16_u *)local_f0 = 0;
                    *(uint32_u *)&local_f0[8] = v106;
                    break;
                case 1:
                    v107 = sub_143dd0110(((struct s_143dd00e0_0 *)(local_118)));
                    *(uint64_u *)&local_f0[8] = v107;
                    *(uint16_u *)local_f0 = 1;
                    break;
                case 2:
                    ((void (*)(FD_ANYARGS))sub_143dd0140)(local_118,   &v108);
                    *(uint16_u *)local_f0 = 2;
                    *(uint64_u *)&local_f0[8] = v108;
                    break;
                case 3:
                    v109 = sub_143dd00a0(((struct s_14323a3c0_1 *)(local_118)));
                    *(uint16_u *)local_f0 = 3;
                    *(uint8_t *)&local_f0[8] = v109;
                    break;
                case 4:
                    v110 = *(uint128_u *)&local_118[8];
                    *(uint16_u *)local_f0 = 4;
                    *(uint128_u *)&local_f0[8] = v110;
                    break;
                default:
                    __unreachable();
                }
            }
            v111 = *(uint16_u *)&local_130[8];
            *(uint64_u *)local_68 = 0;
            *(uint32_u *)&local_68[8] = 0;
            if (v111 != 0) {
                v112 = (uint64_t)v111 << 3;
                *(uint16_u *)&local_68[8] = v111;
                *(uint16_u *)&local_68[10] = v111;
                v113 = sub_144d9c140(4, v112);
                v114 = 0;
                do {
                    v115 = (void *)(v113 + v114);
                    if (v115 != NULL) {
                        *(uint64_u *)v115 = 0;
                    }
                    v114 = v114 + 8;
                } while (v112 != v114);
                v116 = *(ptr_u *)local_130;
                v117 = (uint32_t)v111 << 3;
                *(uint64_u *)local_68 = v113;
                v118 = 0;
                do {
                    *(uint64_u *)(v113 + v118) = *(uint64_u *)(((char *)(v116)) + v118);
                    v118 = v118 + 8;
                } while (v117 != v118);
            }
            v119 = ((struct s_1404da860_0 *)(*(ptr_u *)&local_b8[72]));
            v120 = (struct s_1441ce150_0 *)sub_143246840(((struct s_1403e3930_32 *)(a1->f0x30_64)), v119->f0x24_32, ((struct s_140123730_33 *)(local_68)));
            if (v120 == NULL) {
                v120 = (struct s_1441ce150_0 *)sub_143246940(((struct s_143246950_0 *)(a1)), v119->f0x24_32, v119->f0x20_8, ((struct s_140040120_33 *)(local_130)));
                if (__builtin_expect(!!(v120 == NULL), 0)) {
                    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146adadb0)), 1, 664, 0x46e00c8c);
                    v104 = 1;
                    goto L_b120;
                }
            }
            sub_1441ce150(v120, ((struct s_14323a3c0_1 *)(local_f0)), v2->f0x4_32);
            sub_1432462a0(((struct s_14193d200_16 *)(a2->f0x20_64)));
            a2->f0x8_32 = a2->f0x8_32 + 1;
            v104 = 0;
        }
    L_b120:
        if (*(uint16_u *)&local_c8[10] != 0) {
            v121 = *(uint64_u *)local_c8;
            if (v121 != 0) {
                sub_144d9c130(v121);
            }
        }
        if (*(uint16_u *)&local_130[10] != 0) {
            v122 = *(uint64_u *)local_130;
            if (v122 != 0) {
                sub_144d9c130(v122);
            }
        }
        if (((uint8_t)v104 & 3) != 0) break;
    continue_b127:
        VCALL(a2, 2)(a2);
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 3))(a2)   != 0), 1)) {
            v104 = 0;
            break;
        }
    }
    v2 = (struct s_143246bf0_32 *)(((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(v104 == 0));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1480183e8)));
    return (uint64_t)v2;
}

void sub_143247790(struct s_143247790_0 *a1, struct s_143247790_1 *a2)
{
    struct s_143247790_32 *v1, *v19;
    bool v2;
    int64_t v3, v15;
    uint64_t v4, v5, v6, v12, v13, v14, v16, v17, v21, v22;
    uint32_t v7;
    struct s_143247790_33 *v8;
    uint16_t v9, v18;
    int32_t v10;
    void *v11, *v20, *v23;

    if (a1 == NULL) {
        return;
    }
    do {
        v1 = (struct s_143247790_32 *)a1->f0x8_64;
        v2 = v1 == NULL;
        if (__builtin_expect(!!(v2), 0)) {
            v3 = 1;
            v4 = 745;
            v5 = 0xb6a7a93e;
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146adadb0)), v3, v4, v5);
        } else if (v1->f0x40_8 == 1) {
            v1->f0x40_8 = 0;
            v6 = *(uint64_u *)&g_149a36c00;
            v7 = v1->f0x10_32;
            if (v1->f0x38_8 != 1) {
                v8 = (struct s_143247790_33 *)sub_140c1e750(((void *)(v6)), v7);
            } else {
                v8 = (struct s_143247790_33 *)sub_140c1e790(((void *)(v6)), v7);
            }
            if (v8 == NULL) goto continue_b20;
            v9 = v8->f0x18_16;
            if (v9 == 0) {
                v10 = 0;
            } else {
                v11 = (void *)v8->f0x10_64;
                v12 = ((uint64_t)v9 << 3) + ((uint64_t)v9 << 5);
                v13 = 0;
                v10 = v9;
                do {
                    v14 = v13 + 40;
                    v10 = v10 - (uint32_t)(*(uint32_u *)(((char *)(v11)) + v13 + 32) == 5);
                    v13 = v14;
                } while (v12 != v13);
            }
            if (__builtin_expect(!!((int32_t)sub_1404e8550(v1->f0x30_16) > v10), 0)) {
                v15 = 5;
                v16 = 781;
                v17 = 0xd0d511a2;
                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146adadb0)), v15, v16, v17);
            }
        }
        if ((uint32_t)sub_1404e8550(v1->f0x30_16) == 0) goto continue_b20;
        v18 = a2->f0x8_16;
        v19 = v2 ? v1 : ((struct s_143247790_32 *)(((char *)((void *)v1)) + 16));
        v20 = (void *)a2->f0x0_64;
        if (v18 != a2->f0xa_16) {
            v21 = v18;
        } else {
            v22 = (uint64_t)v18 << 3;
            v23 = (void *)sub_144d9c140(8, v22 + 128);
            memcpy(v23, v20, v22);
            if (v20 != NULL) {
                sub_144d9c130(((uint64_t)(v20)));
            }
            a2->f0xa_16 = v18 + 16;
            a2->f0x0_64 = (uint64_t)v23;
            v21 = a2->f0x8_16;
            v20 = v23;
        }
        a2->f0x8_16 = v21 + 1;
        *(ptr_u *)(((char *)(v20)) + ((uint64_t)(uint16_t)v21 << 3)) = v19;
    continue_b20:
        a1 = (struct s_143247790_0 *)a1->f0x10_64;
    } while (a1 != NULL);
    return;
}

struct s_14323a3c0_0 *class_1463dc760::vf7(uint32_t a2, uint8_t a3, uint8_t a4)
{
    struct s_143247920_32 *v1;
    struct s_143247920_33 *v2;
    void *v3;
    uint32_t v4, v8, v12;
    uint64_t v5, v6, v7, v9, v10, v11, v13, v14, v15;
    uint8_t local_d0[24];
    uint8_t local_b8[70];
    uint8_t local_68[40];

    v1 = (struct s_143247920_32 *)this->f0x30_64;
    if (__builtin_expect(!!(((v1 != NULL) & a4) == 1), 1)) {
        do {
            v2 = (struct s_143247920_33 *)v1->f0x8_64;
            if (__builtin_expect(!!(v2 == NULL), 0)) {
                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146adadb0)), 1, 375, 0xb6a7a93e);
            } else if (v2->f0x40_8 == 1) {
                v2->f0x40_8 = 0;
            }
            v1 = (struct s_143247920_32 *)v1->f0x10_64;
        } while (v1 != NULL);
    }
    v3 = ((char *)((void *)this)) + 88;
    ((struct class_1463dbfe0 *)((struct class_1463dbfe0 *)local_68))->ctor(((struct s_143246030_1 *)(v3)));
    *(uint64_u *)&local_b8[40] = 0;
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(uint16_u *)&local_b8[32] = 255;
    *(uint64_u *)&local_b8[56] = 0;
    *(uint64_u *)&local_b8[62] = 0;
    if ((uint8_t)((struct class_1463dbfe0 *)((struct class_1463dbfe0 *)local_68))->vf3() == 0) {
        if (a3 == 0) {
            if (a4 == 0) {
                for (;;) {
                    if ((uint8_t)((struct class_1463dbfe0 *)((struct class_1463dbfe0 *)local_68))->vf1(((struct s_140979750_0 *)(local_b8))) == 0) break;
                    if (*(uint8_t *)&local_b8[69] != 1 || *(uint8_t *)&local_b8[68] != 0) goto continue_b33;
                    v4 = *(uint32_u *)&local_b8[8];
                    v5 = *(uint64_u *)local_b8;
                    *(ptr_u *)local_d0 = (void *)&g_1463dc748;
                    *(uint32_u *)&local_d0[8] = a2;
                    *(uint64_u *)&local_d0[12] = v5;
                    *(uint32_u *)&local_d0[20] = v4;
                    v6 = *(uint64_u *)&g_148018428;
                    v7 = *(uint64_u *)&g_148018430;
                    if (v6 == 0) {
                        ((fn_t)v7)(local_d0);
                    } else {
                        ((fn_t)v7)(v6, local_d0);
                    }
                continue_b33:
                    ((struct class_1463dbfe0 *)((struct class_1463dbfe0 *)local_68))->vf2();
                    if ((uint8_t)((struct class_1463dbfe0 *)((struct class_1463dbfe0 *)local_68))->vf3() != 0) break;
                }
            } else {
                for (;;) {
                    if ((uint8_t)((struct class_1463dbfe0 *)((struct class_1463dbfe0 *)local_68))->vf1(((struct s_140979750_0 *)(local_b8))) == 0) break;
                    if (*(uint8_t *)&local_b8[69] != 1) goto continue_b25;
                    v8 = *(uint32_u *)&local_b8[8];
                    v9 = *(uint64_u *)local_b8;
                    *(ptr_u *)local_d0 = (void *)&g_1463dc748;
                    *(uint32_u *)&local_d0[8] = a2;
                    *(uint64_u *)&local_d0[12] = v9;
                    *(uint32_u *)&local_d0[20] = v8;
                    v10 = *(uint64_u *)&g_148018428;
                    v11 = *(uint64_u *)&g_148018430;
                    if (v10 == 0) {
                        ((fn_t)v11)(local_d0);
                    } else {
                        ((fn_t)v11)(v10, local_d0);
                    }
                continue_b25:
                    ((struct class_1463dbfe0 *)((struct class_1463dbfe0 *)local_68))->vf2();
                    if ((uint8_t)((struct class_1463dbfe0 *)((struct class_1463dbfe0 *)local_68))->vf3() != 0) break;
                }
            }
        } else {
            for (;;) {
                if ((uint8_t)((struct class_1463dbfe0 *)((struct class_1463dbfe0 *)local_68))->vf1(((struct s_140979750_0 *)(local_b8))) == 0) break;
                if (*(uint8_t *)&local_b8[69] != 1) goto continue_b17;
                v12 = *(uint32_u *)&local_b8[8];
                v13 = *(uint64_u *)local_b8;
                *(ptr_u *)local_d0 = (void *)&g_1463dc748;
                *(uint32_u *)&local_d0[8] = a2;
                *(uint64_u *)&local_d0[12] = v13;
                *(uint32_u *)&local_d0[20] = v12;
                v14 = *(uint64_u *)&g_148018428;
                v15 = *(uint64_u *)&g_148018430;
                if (v14 == 0) {
                    ((fn_t)v15)(local_d0);
                } else {
                    ((fn_t)v15)(v14, local_d0);
                }
            continue_b17:
                ((struct class_1463dbfe0 *)((struct class_1463dbfe0 *)local_68))->vf2();
                if ((uint8_t)((struct class_1463dbfe0 *)((struct class_1463dbfe0 *)local_68))->vf3() != 0) break;
            }
        }
    }
    this->sub_143246720();
    return (struct s_14323a3c0_0 *)sub_1432462e0(((struct s_1432462e0_0 *)(v3)));
}

int32_t sub_143247ba0(void)
{
    return *(uint32_u *)&g_149853e4c;
}

int8_t class_1463dc760::vf14()
{
    void *v1, *v2, *v3;
    uint64_t v4;

    if (this->f0x13974_8 != 1) {
        return 0;
    }
    if (__builtin_expect(!!(this->f0x28_8 != 0), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146adadb0)), 5, 849, 0x4a555774);
    } else {
        v1 = *(ptr_u *)&g_14a922f98;
        if ((uint32_t)sub_143329a50() != 0) {
            if ((uint32_t)sub_143329a60() != 0) {
                v2 = ((char *)((void *)this)) + 88;
                v3 = ((char *)(v1)) + 8;
                sub_1432462e0(((struct s_1432462e0_0 *)(v2)));
                v4 = sub_143329490(((struct s_143329490_0 *)(v3)), v2);
                this->f0x13970_32 = v4;
                if (__builtin_expect(!!(this->f0x13968_32 != 0), 1)) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

int8_t class_1463dc760__vf15(void)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = sub_143329a70();
    if ((uint32_t)v1 != 0) {
        v2 = 2;
    } else {
        v3 = sub_143329a80();
        v2 = (uint32_t)v3 != 0;
    }
    return v2;
}

uint64_t class_1463dc760::vf5()
{
    uint32_t v1, v2, v4;
    uint64_t v3, v6;
    void *v5;
    struct s_143247c60_32 *v7, *v8;

    v1 = this->f0x48_32;
    v2 = this->f0x50_32;
    if (((v2 != 0) & (v1 != 0)) != 1) {
        this->f0x50_32 = 0;
        return sub_143329900(((struct s_140026830_32 *)(*(uint64_u *)&g_14a922f98 + 8)));
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = (void *)this->f0x40_64;
        v6 = v3 << 3;
        v7 = ((struct s_143247c60_32 *)(*(ptr_u *)(((char *)(v5)) + v6)));
        if (v7 == NULL) goto continue_b5;
        do {
            v8 = (struct s_143247c60_32 *)v7->f0x10_64;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 24);
            v4 = v4 - 1;
            v7 = v8;
        } while (v7 != NULL);
        v5 = (void *)this->f0x40_64;
    continue_b5:
        *(uint64_u *)(((char *)(v5)) + v6) = 0;
        v3 = v3 + 1;
    } while (v3 < v1 && v4 != 0);
    this->f0x50_32 = 0;
    return sub_143329900(((struct s_140026830_32 *)(*(uint64_u *)&g_14a922f98 + 8)));
}

struct class_1463dc0e0 *class_1463dc0e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

uint64_t class_1463dc0e0::vf9()
{
    uint64_t v1;

    this->f0x8_8 = 1;
    v1 = sub_143247d50();
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    return this->sub_143248060();
}

int32_t sub_143247d50(void)
{
    uint64_t rsi;
    struct s_143247d50_32 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = ((struct s_1406385c0_0 *)(*(ptr_u *)&g_14aad4500));
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x20_8 != 1) {
        return 0;
    }
    v2 = sub_140638570(v1, 200);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint32_t)v2 != 0) {
        return v3;
    }
    if ((uint32_t)sub_140638570(v1, 201) != 0) {
        return v3;
    }
    if ((uint32_t)sub_140638570(v1, 202) != 0) {
        return v3;
    }
    if ((uint32_t)sub_140638570(v1, 203) != 0) {
        return v3;
    }
    if ((uint32_t)sub_140638570(v1, 204) != 0) {
        return v3;
    }
    if ((uint32_t)sub_140638570(v1, 205) != 0) {
        return v3;
    }
    if ((uint32_t)sub_140638570(v1, 206) != 0) {
        return v3;
    }
    if ((uint32_t)sub_140638570(v1, 207) != 0) {
        return v3;
    }
    if ((uint32_t)sub_140638570(v1, 208) != 0) {
        return v3;
    }
    if ((uint32_t)sub_140638570(v1, 209) != 0) {
        return v3;
    }
    if ((uint32_t)sub_140638570(v1, 210) != 0) {
        return v3;
    }
    if ((uint32_t)sub_140638570(v1, 211) != 0) {
        return v3;
    }
    if ((uint32_t)sub_140638570(v1, 212) != 0) {
        return v3;
    }
    if ((uint32_t)sub_140638570(v1, 213) != 0) {
        return v3;
    }
    if ((uint32_t)sub_140638570(v1, 214) != 0) {
        return v3;
    }
    if ((uint32_t)sub_140638570(v1, 215) != 0) {
        return v3;
    }
    if ((uint32_t)sub_140638570(v1, 216) != 0) {
        return v3;
    }
    if ((uint32_t)sub_140638570(v1, 217) != 0) {
        return v3;
    }
    if ((uint32_t)sub_140638570(v1, 218) != 0) {
        return v3;
    }
    if ((uint32_t)sub_140638570(v1, 219) != 0) {
        return v3;
    }
    if ((uint32_t)sub_140638570(v1, 220) != 0) {
        return v3;
    }
    if ((uint32_t)sub_140638570(v1, 221) != 0) {
        return v3;
    }
    if ((uint32_t)sub_140638570(v1, 222) != 0) {
        return v3;
    }
    if ((uint32_t)sub_140638570(v1, 223) != 0) {
        return v3;
    }
    if ((uint32_t)sub_140638570(v1, 224) != 0) {
        return v3;
    }
    if ((uint32_t)sub_140638570(v1, 225) != 0) {
        return v3;
    }
    if ((uint32_t)sub_140638570(v1, 226) != 0) {
        return v3;
    }
    if ((uint32_t)sub_140638570(v1, 227) != 0) {
        return v3;
    }
    if ((uint32_t)sub_140638570(v1, 228) != 0) {
        return v3;
    }
    if ((uint32_t)sub_140638570(v1, 229) != 0) {
        return v3;
    }
    if ((uint32_t)sub_140638570(v1, 230) != 0) {
        return v3;
    }
    if ((uint32_t)sub_140638570(v1, 231) != 0) {
        return v3;
    }
    if ((uint32_t)sub_140638570(v1, 232) != 0) {
        return v3;
    }
    if ((uint32_t)sub_140638570(v1, 233) != 0) {
        return v3;
    }
    if ((uint32_t)sub_140638570(v1, 234) != 0) {
        return v3;
    }
    v3 = (rsi & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_140638570(v1, 235) != 0);
    return v3;
}

uint64_t class_1463dc0e0::sub_143248060()
{
    struct class_146194cc0 *v1;
    void *v2;

    v1 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
    v2 = (void *)v1->vt->vf9(v1);
    return this->sub_143248090(v2, v2);
}

uint64_t class_1463dc0e0::sub_143248090(void *a2, void *a3)
{
    uint64_t v1, v2, v5, v6, v7;
    struct s_1457d1ec0_0 *v3;
    int64_t v4;
    uint8_t local_60[57];

    ((struct class_14659f150 *)((struct class_14659f150 *)local_60))->ctor();
    *(ptr_u *)local_60 = (void *)&g_1463dca20;
    *(ptr_u *)&local_60[48] = this;
    *(uint8_t *)&local_60[56] = 1;
    v1 = VCALL(a2, 1)(a2);
    v2 = VCALL(a3, 1)(a3);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v3 = (struct s_1457d1ec0_0 *)&g_146adade0;
        v4 = 1;
        v5 = 1324;
        v6 = 0x8954dfec;
    } else {
        if (__builtin_expect(!!(v2 != 0), 1)) {
            v7 = sub_141a341c0(local_60, a2, v1, a3, v2);
            return v7;
        }
        v3 = (struct s_1457d1ec0_0 *)&g_146adade0;
        v4 = 1;
        v5 = 1329;
        v6 = 0xf9f2e790;
    }
    v7 = sub_1457d1ec0(v3, v4, v5, v6);
    return v7;
}

uint64_t class_1463dca20::vf28(void *a2, void *a3, struct s_141408c00_1 *a4)
{
    uint64_t rax;
    uint8_t v1, v3;
    struct s_143248140_32 *v2;
    uint64_t v4, v5;
    uint32_t v6;
    uint64_t local_28;
    uint32_t local_1c;

    v1 = a2 == NULL;
    if (__builtin_expect(!!(((a3 == NULL) | v1) != 0), 0)) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v2 = (struct s_143248140_32 *)a4->f0x8_64;
    v3 = v2->f0x1d_8;
    if (__builtin_expect(!!(v3 > 3), 0)) {
        v4 = 0;
        v5 = 0;
    } else {
        switch ((uint64_t)v3) {
        case 0:
            v4 = *(uint64_u *)a3;
            v5 = *(uint64_u *)a2;
            break;
        case 1:
            v4 = *(int32_u *)a3;
            v5 = *(int32_u *)a2;
            break;
        case 2:
            v4 = *(uint16_u *)a3;
            v5 = *(uint16_u *)a2;
            break;
        case 3:
            v4 = *(uint8_t *)a3;
            v5 = *(uint8_t *)a2;
            break;
        default:
            __unreachable();
        }
    }
    local_28 = v4;
    if (this->f0x38_8 == 0 && v5 == v4) {
        return (uint64_t)v2;
    }
    v2 = (struct s_143248140_32 *)sub_1454f5400(((struct s_14004bc60_32 *)(v2)));
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v6 = *(uint32_u *)(((char *)((void *)v2)) + 24);
    if (__builtin_expect(!!(v6 > -822551718), 0)) {
        if (v6 < 1031436462) {
            if (v6 < -595615881) {
                if (v6 != -822551717 && v6 != -814009004) {
                    v2 = (struct s_143248140_32 *)this->sub_14324b0a0(&local_28, a4);
                    return (uint64_t)v2;
                }
            } else if (v6 != -595615881 && v6 != -337066643 && v6 != 506817807) {
                v2 = (struct s_143248140_32 *)this->sub_14324b0a0(&local_28, a4);
                return (uint64_t)v2;
            }
        } else if (v6 > 1799576161) {
            if (v6 != 1799576162 && v6 != 1948668456 && v6 != 1815131568) {
                v2 = (struct s_143248140_32 *)this->sub_14324b0a0(&local_28, a4);
                return (uint64_t)v2;
            }
        } else if (v6 != 1031436462 && v6 != 1199659717 && v6 != 1702627836) {
            v2 = (struct s_143248140_32 *)this->sub_14324b0a0(&local_28, a4);
            return (uint64_t)v2;
        }
    } else if (v6 < -1441952481) {
        if (__builtin_expect(!!(v6 < -1863145832), 0)) {
            if (v6 != -2072895589 && v6 != -2065294632) {
                v2 = (struct s_143248140_32 *)this->sub_14324b0a0(&local_28, a4);
                return (uint64_t)v2;
            }
        } else if (v6 != -1863145832 && v6 != -1703971232 && v6 != -1579662145) {
            v2 = (struct s_143248140_32 *)this->sub_14324b0a0(&local_28, a4);
            return (uint64_t)v2;
        }
    } else if (v6 > -1084171286) {
        if (v6 != -1084171285 && v6 != -1029843685 && v6 != -1013908420) {
            v2 = (struct s_143248140_32 *)this->sub_14324b0a0(&local_28, a4);
            return (uint64_t)v2;
        }
    } else if (v6 != -1441952481 && v6 != -1427799668 && v6 != -1392154330) {
        v2 = (struct s_143248140_32 *)this->sub_14324b0a0(&local_28, a4);
        return (uint64_t)v2;
    }
    local_1c = v4;
    v2 = (struct s_143248140_32 *)this->sub_14324af60(&local_1c, a4);
    return (uint64_t)v2;
}

uint64_t class_1463dca20::vf30(void *a2, void *a3, struct s_141408c00_1 *a4)
{
    uint64_t rax;
    uint8_t v1, v2;
    struct s_141408c00_0 *v3;
    uint32_t v4, v6;
    struct s_143248eb0_0 *v5;
    uint32_t local_58;
    uint8_t local_54[4];
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[8];

    v1 = a2 == NULL;
    if (__builtin_expect(!!(((a3 == NULL) | v1) != 0), 0)) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    if (this->f0x38_8 == 0) {
        v2 = *(uint8_t *)a2;
        if (__builtin_expect(!!(v2 == *(uint8_t *)a3), 0)) {
            return (rax & 0xffffffffffffff00) | v2;
        }
    }
    v3 = (struct s_141408c00_0 *)sub_141408c00(((struct s_141408c00_0 *)(local_48)), a4, ((struct s_141408c00_2 *)(this->f0x18_64)));
    if (*(uint32_u *)&local_48[4] == 0) {
        return (uint64_t)v3;
    }
    v3 = (struct s_141408c00_0 *)sub_143248bb0(&local_58, ((struct s_143248bb0_1 *)(local_48)));
    v4 = local_58;
    if (v4 == 0) {
        return (uint64_t)v3;
    }
    v5 = (struct s_143248eb0_0 *)this->f0x30_64;
    v3 = (struct s_141408c00_0 *)sub_143248c40(*(uint32_u *)local_48);
    if ((uint8_t)(uint64_t)v3 == 0) {
        v3 = (struct s_141408c00_0 *)sub_143248c60(v5, v4);
        if (v3 != NULL) {
            v6 = *(uint32_u *)&local_48[4];
            local_4c = 0xffffffff;
            local_50 = 0;
            sub_143248d10(((struct s_143248d10_0 *)(v3)), local_54, v6, &local_4c, ((uint64_t)(&local_50)));
            v3 = (struct s_141408c00_0 *)sub_143248dc0(local_4c, local_50);
            if ((uint8_t)(uint64_t)v3 != 0) {
                v3 = (struct s_141408c00_0 *)sub_14324b2c0(v5, v4, *(uint32_u *)&local_48[4], a3);
            }
        }
    }
    return (uint64_t)v3;
}

uint64_t class_1463dca20::vf31(void *a2, void *a3, struct s_141408c00_1 *a4)
{
    uint64_t rax;
    uint8_t v1, v2;
    struct s_141408c00_0 *v3;
    uint32_t v4, v6;
    struct s_143248eb0_0 *v5;
    uint32_t local_58;
    uint8_t local_54[4];
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[8];

    v1 = a2 == NULL;
    if (__builtin_expect(!!(((a3 == NULL) | v1) != 0), 0)) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    if (this->f0x38_8 == 0) {
        v2 = *(uint8_t *)a2;
        if (__builtin_expect(!!(v2 == *(uint8_t *)a3), 0)) {
            return (rax & 0xffffffffffffff00) | v2;
        }
    }
    v3 = (struct s_141408c00_0 *)sub_141408c00(((struct s_141408c00_0 *)(local_48)), a4, ((struct s_141408c00_2 *)(this->f0x18_64)));
    if (*(uint32_u *)&local_48[4] == 0) {
        return (uint64_t)v3;
    }
    v3 = (struct s_141408c00_0 *)sub_143248bb0(&local_58, ((struct s_143248bb0_1 *)(local_48)));
    v4 = local_58;
    if (v4 == 0) {
        return (uint64_t)v3;
    }
    v5 = (struct s_143248eb0_0 *)this->f0x30_64;
    v3 = (struct s_141408c00_0 *)sub_143248c40(*(uint32_u *)local_48);
    if ((uint8_t)(uint64_t)v3 == 0) {
        v3 = (struct s_141408c00_0 *)sub_143248c60(v5, v4);
        if (v3 != NULL) {
            v6 = *(uint32_u *)&local_48[4];
            local_4c = 0xffffffff;
            local_50 = 0;
            sub_143248d10(((struct s_143248d10_0 *)(v3)), local_54, v6, &local_4c, ((uint64_t)(&local_50)));
            v3 = (struct s_141408c00_0 *)sub_143248dc0(local_4c, local_50);
            if ((uint8_t)(uint64_t)v3 != 0) {
                v3 = (struct s_141408c00_0 *)sub_14324b250(v5, v4, *(uint32_u *)&local_48[4], a3);
            }
        }
    }
    return (uint64_t)v3;
}

uint64_t class_1463dca20::vf32(void *a2, void *a3, struct s_141408c00_1 *a4)
{
    uint64_t rax;
    uint8_t v1, v2;
    struct s_141408c00_0 *v3;
    uint32_t v4, v6;
    struct s_143248eb0_0 *v5;
    uint32_t local_58;
    uint8_t local_54[4];
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[8];

    v1 = a2 == NULL;
    if (__builtin_expect(!!(((a3 == NULL) | v1) != 0), 0)) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    if (this->f0x38_8 == 0) {
        v2 = *(uint8_t *)a2;
        if (__builtin_expect(!!(v2 == *(uint8_t *)a3), 0)) {
            return (rax & 0xffffffffffffff00) | v2;
        }
    }
    v3 = (struct s_141408c00_0 *)sub_141408c00(((struct s_141408c00_0 *)(local_48)), a4, ((struct s_141408c00_2 *)(this->f0x18_64)));
    if (*(uint32_u *)&local_48[4] == 0) {
        return (uint64_t)v3;
    }
    v3 = (struct s_141408c00_0 *)sub_143248bb0(&local_58, ((struct s_143248bb0_1 *)(local_48)));
    v4 = local_58;
    if (v4 == 0) {
        return (uint64_t)v3;
    }
    v5 = (struct s_143248eb0_0 *)this->f0x30_64;
    v3 = (struct s_141408c00_0 *)sub_143248c40(*(uint32_u *)local_48);
    if ((uint8_t)(uint64_t)v3 == 0) {
        v3 = (struct s_141408c00_0 *)sub_143248c60(v5, v4);
        if (v3 != NULL) {
            v6 = *(uint32_u *)&local_48[4];
            local_4c = 0xffffffff;
            local_50 = 0;
            sub_143248d10(((struct s_143248d10_0 *)(v3)), local_54, v6, &local_4c, ((uint64_t)(&local_50)));
            v3 = (struct s_141408c00_0 *)sub_143248dc0(local_4c, local_50);
            if ((uint8_t)(uint64_t)v3 != 0) {
                v3 = (struct s_141408c00_0 *)sub_14324b1e0(v5, v4, *(uint32_u *)&local_48[4], a3);
            }
        }
    }
    return (uint64_t)v3;
}

uint64_t class_1463dca20::vf33(void *a2, void *a3, struct s_141408c00_1 *a4)
{
    uint64_t rax;
    uint8_t v1;
    uint16_t v2;
    struct s_141408c00_0 *v3;
    uint32_t v4, v6;
    struct s_143248eb0_0 *v5;
    uint32_t local_58;
    uint8_t local_54[4];
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[8];

    v1 = a2 == NULL;
    if (__builtin_expect(!!(((a3 == NULL) | v1) != 0), 0)) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    if (__builtin_expect(!!(this->f0x38_8 == 0), 1)) {
        v2 = *(uint16_u *)a2;
        if (v2 == *(uint16_u *)a3) {
            return v2;
        }
    }
    v3 = (struct s_141408c00_0 *)sub_141408c00(((struct s_141408c00_0 *)(local_48)), a4, ((struct s_141408c00_2 *)(this->f0x18_64)));
    if (*(uint32_u *)&local_48[4] == 0) {
        return (uint64_t)v3;
    }
    v3 = (struct s_141408c00_0 *)sub_143248bb0(&local_58, ((struct s_143248bb0_1 *)(local_48)));
    v4 = local_58;
    if (v4 == 0) {
        return (uint64_t)v3;
    }
    v5 = (struct s_143248eb0_0 *)this->f0x30_64;
    v3 = (struct s_141408c00_0 *)sub_143248c40(*(uint32_u *)local_48);
    if ((uint8_t)(uint64_t)v3 == 0) {
        v3 = (struct s_141408c00_0 *)sub_143248c60(v5, v4);
        if (v3 != NULL) {
            v6 = *(uint32_u *)&local_48[4];
            local_4c = 0xffffffff;
            local_50 = 0;
            sub_143248d10(((struct s_143248d10_0 *)(v3)), local_54, v6, &local_4c, ((uint64_t)(&local_50)));
            v3 = (struct s_141408c00_0 *)sub_143248dc0(local_4c, local_50);
            if ((uint8_t)(uint64_t)v3 != 0) {
                v3 = (struct s_141408c00_0 *)sub_14324b170(v5, v4, *(uint32_u *)&local_48[4], a3);
            }
        }
    }
    return (uint64_t)v3;
}

uint64_t class_1463dca20::sub_1432486c0(void *a2, void *a3, struct s_141408c00_1 *a4)
{
    return this->sub_14324a9b0(a2, a3, a4);
}

uint64_t class_1463dca20::vf35(void *a2, void *a3, struct s_141408c00_1 *a4)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2;

    v1 = a2 == NULL;
    if (__builtin_expect(!!(((a3 == NULL) | v1) == 0), 1)) {
        if (this->f0x38_8 == 0) {
            v2 = *(uint64_u *)a2;
            if (v2 == *(uint64_u *)a3) {
                return v2;
            }
        }
        return this->sub_14324b0a0(a3, a4);
    }
    return (rax & 0xffffffffffffff00) | v1;
}

uint64_t class_1463dca20::vf36(void *a2, void *a3, struct s_141408c00_1 *a4)
{
    uint64_t rax;
    uint8_t v1;
    uint32_t v2;

    v1 = a2 == NULL;
    if (__builtin_expect(!!(((a3 == NULL) | v1) == 0), 1)) {
        if (this->f0x38_8 == 0) {
            v2 = *(uint32_u *)a2;
            if (v2 == *(uint32_u *)a3) {
                return v2;
            }
        }
        return this->sub_14324af60(a3, a4);
    }
    return (rax & 0xffffffffffffff00) | v1;
}

uint64_t class_1463dca20::vf37(void *a2, void *a3, struct s_141408c00_1 *a4)
{
    return this->sub_14324a850(a2, a3, a4);
}

uint64_t class_1463dca20::sub_143248740(void *a2, void *a3, struct s_141408c00_1 *a4)
{
    return this->sub_143248ac0(a2, a3, a4);
}

uint64_t class_1463dca20::vf39(void *a2, void *a3, struct s_141408c00_1 *a4)
{
    return this->sub_14324adb0(a2, a3, a4);
}

uint64_t class_1463dca20::vf40(void *a2, void *a3, struct s_141408c00_1 *a4)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2;
    uint128_t v3, v4;
    uint32_t local_8;
    uint32_t local_4;

    v1 = a2 == NULL;
    if (__builtin_expect(!!(((a3 == NULL) | v1) != 0), 0)) {
        v2 = (rax & 0xffffffffffffff00) | v1;
    } else {
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)a2,   &v3);
        local_4 = v3;
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)a3,   &v4);
        local_8 = v4;
        v2 = this->sub_14324adb0(&local_4, &local_8, a4);
    }
    return v2;
}

uint64_t class_1463dca20::vf43(void *a2, void *a3, struct s_141408c00_1 *a4)
{
    uint64_t rax;
    uint8_t v1;
    struct s_141408c00_0 *v2;
    double v3, v4, v5;
    uint32_t v6, v8;
    struct s_143248eb0_0 *v7;
    uint32_t local_58;
    uint8_t local_54[4];
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[8];

    v1 = a2 == NULL;
    v2 = (struct s_141408c00_0 *)((rax & 0xffffffffffffff00) | v1);
    if (__builtin_expect(!!(((a3 == NULL) | v1) != 0), 0)) {
        return (uint64_t)v2;
    }
    if (this->f0x38_8 == 0) {
        v3 = *(double_u *)a3;
        v4 = *(double_u *)a2;
        v5 = v4 - v3;
        if (__builtin_expect(!!(f64_max_x86(f64_max_x86(1.0, f64_max_x86(as_f64((uint64_t)((uint128_t)as_u64(v4) ^ u128(0x8000000000000000, 0x8000000000000000))), v4)), f64_max_x86(as_f64(as_u64(v3) ^ 0x8000000000000000), v3)) * 9.999999960041972e-13 >= f64_max_x86(as_f64((uint64_t)((uint128_t)as_u64(v5) ^ u128(0x8000000000000000, 0x8000000000000000))), v5)), 0)) {
            return (uint64_t)v2;
        }
    }
    v2 = (struct s_141408c00_0 *)sub_141408c00(((struct s_141408c00_0 *)(local_48)), a4, ((struct s_141408c00_2 *)(this->f0x18_64)));
    if (*(uint32_u *)&local_48[4] == 0) {
        return (uint64_t)v2;
    }
    v2 = (struct s_141408c00_0 *)sub_143248bb0(&local_58, ((struct s_143248bb0_1 *)(local_48)));
    v6 = local_58;
    if (v6 == 0) {
        return (uint64_t)v2;
    }
    v7 = (struct s_143248eb0_0 *)this->f0x30_64;
    v2 = (struct s_141408c00_0 *)sub_143248c40(*(uint32_u *)local_48);
    if ((uint8_t)(uint64_t)v2 == 0) {
        v2 = (struct s_141408c00_0 *)sub_143248c60(v7, v6);
        if (v2 != NULL) {
            v8 = *(uint32_u *)&local_48[4];
            local_4c = 0xffffffff;
            local_50 = 0;
            sub_143248d10(((struct s_143248d10_0 *)(v2)), local_54, v8, &local_4c, ((uint64_t)(&local_50)));
            v2 = (struct s_141408c00_0 *)sub_143248dc0(local_4c, local_50);
            if ((uint8_t)(uint64_t)v2 != 0) {
                v2 = (struct s_141408c00_0 *)sub_14324ac60(v7, v6, *(uint32_u *)&local_48[4], a3);
            }
        }
    }
    return (uint64_t)v2;
}

uint64_t class_1463dca20::vf44(struct s_140008a30_3 *a2, struct s_140008a30_3 *a3, struct s_141408c00_1 *a4)
{
    uint64_t rax;
    uint8_t v1;
    struct s_141408c00_0 *v2;
    float v3, v4, v5, v6;
    uint32_t v7, v9;
    struct s_143248eb0_0 *v8;
    uint32_t local_58;
    uint8_t local_54[4];
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[8];

    v1 = a2 == NULL;
    v2 = (struct s_141408c00_0 *)((rax & 0xffffffffffffff00) | v1);
    if (__builtin_expect(!!(((a3 == NULL) | v1) != 0), 0)) {
        return (uint64_t)v2;
    }
    if (__builtin_expect(!!(this->f0x38_8 == 0), 0)) {
        v3 = a3->f0x0_f32;
        v4 = a2->f0x0_f32;
        if (__builtin_expect(!!(v4 >= v3 + -1e-12f), 1)) {
            if (v3 + 1e-12f >= v4) {
                v5 = a3->f0x4_f32;
                v6 = a2->f0x4_f32;
                if (v6 >= v5 + -1e-12f) {
                    if (v5 + 1e-12f >= v6) {
                        return (uint64_t)v2;
                    }
                }
            }
        }
    }
    v2 = (struct s_141408c00_0 *)sub_141408c00(((struct s_141408c00_0 *)(local_48)), a4, ((struct s_141408c00_2 *)(this->f0x18_64)));
    if (*(uint32_u *)&local_48[4] == 0) {
        return (uint64_t)v2;
    }
    v2 = (struct s_141408c00_0 *)sub_143248bb0(&local_58, ((struct s_143248bb0_1 *)(local_48)));
    v7 = local_58;
    if (v7 == 0) {
        return (uint64_t)v2;
    }
    v8 = (struct s_143248eb0_0 *)this->f0x30_64;
    v2 = (struct s_141408c00_0 *)sub_143248c40(*(uint32_u *)local_48);
    if ((uint8_t)(uint64_t)v2 == 0) {
        v2 = (struct s_141408c00_0 *)sub_143248c60(v8, v7);
        if (v2 != NULL) {
            v9 = *(uint32_u *)&local_48[4];
            local_4c = 0xffffffff;
            local_50 = 0;
            sub_143248d10(((struct s_143248d10_0 *)(v2)), local_54, v9, &local_4c, ((uint64_t)(&local_50)));
            v2 = (struct s_141408c00_0 *)sub_143248dc0(local_4c, local_50);
            if ((uint8_t)(uint64_t)v2 != 0) {
                v2 = (struct s_141408c00_0 *)sub_14324ab10(v8, v7, *(uint32_u *)&local_48[4], a3);
            }
        }
    }
    return (uint64_t)v2;
}

uint64_t class_1463dca20::sub_143248a40(void *a2, void *a3, struct s_141408c00_1 *a4)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2;
    uint32_t local_8;
    uint32_t local_4;

    v1 = a2 == NULL;
    if (__builtin_expect(!!(((a3 == NULL) | v1) != 0), 0)) {
        v2 = (rax & 0xffffffffffffff00) | v1;
    } else {
        local_4 = *(uint32_u *)a2;
        local_8 = *(uint32_u *)a3;
        v2 = this->sub_143248ac0(&local_4, &local_8, a4);
    }
    return v2;
}

uint64_t class_1463dca20::sub_143248a80(void *a2, void *a3, struct s_141408c00_1 *a4)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2;
    uint64_t local_10;
    uint64_t local_8;

    v1 = a2 == NULL;
    if (__builtin_expect(!!(((a3 == NULL) | v1) != 0), 0)) {
        v2 = (rax & 0xffffffffffffff00) | v1;
    } else {
        local_8 = *(uint64_u *)a2;
        local_10 = *(uint64_u *)a3;
        v2 = this->sub_14324a850(&local_8, &local_10, a4);
    }
    return v2;
}

uint64_t class_1463dca20::sub_143248ac0(void *a2, void *a3, struct s_141408c00_1 *a4)
{
    uint64_t rax;
    uint8_t v1;
    uint32_t v2, v4, v6;
    struct s_141408c00_0 *v3;
    struct s_143248eb0_0 *v5;
    uint32_t local_58;
    uint8_t local_54[4];
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[8];

    v1 = a2 == NULL;
    if (__builtin_expect(!!(((a3 == NULL) | v1) != 0), 0)) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    if (this->f0x38_8 == 0) {
        v2 = *(uint32_u *)a2;
        if (__builtin_expect(!!(v2 == *(uint32_u *)a3), 0)) {
            return v2;
        }
    }
    v3 = (struct s_141408c00_0 *)sub_141408c00(((struct s_141408c00_0 *)(local_48)), a4, ((struct s_141408c00_2 *)(this->f0x18_64)));
    if (*(uint32_u *)&local_48[4] == 0) {
        return (uint64_t)v3;
    }
    v3 = (struct s_141408c00_0 *)sub_143248bb0(&local_58, ((struct s_143248bb0_1 *)(local_48)));
    v4 = local_58;
    if (v4 == 0) {
        return (uint64_t)v3;
    }
    v5 = (struct s_143248eb0_0 *)this->f0x30_64;
    v3 = (struct s_141408c00_0 *)sub_143248c40(*(uint32_u *)local_48);
    if ((uint8_t)(uint64_t)v3 == 0) {
        v3 = (struct s_141408c00_0 *)sub_143248c60(v5, v4);
        if (v3 != NULL) {
            v6 = *(uint32_u *)&local_48[4];
            local_4c = 0xffffffff;
            local_50 = 0;
            sub_143248d10(((struct s_143248d10_0 *)(v3)), local_54, v6, &local_4c, ((uint64_t)(&local_50)));
            v3 = (struct s_141408c00_0 *)sub_143248dc0(local_4c, local_50);
            if ((uint8_t)(uint64_t)v3 != 0) {
                v3 = (struct s_141408c00_0 *)sub_143248e40(v5, v4, *(uint32_u *)&local_48[4], a3);
            }
        }
    }
    return (uint64_t)v3;
}

int32_t sub_143248bb0(void *a1, struct s_143248bb0_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    sub_14324a170(&local_1c, a2->f0x4_32);
    v1 = local_1c;
    if (v1 != 0) {
        v2 = v1;
        *(uint32_u *)a1 = v2;
        return v2;
    }
    sub_14324a230(&local_20, a2->f0x14_32, a2->f0x18_32);
    v3 = local_20;
    if (v3 != 0) {
        v2 = v3;
    } else {
        sub_14324a400(&local_24, a2->f0x8_32);
        v4 = local_24;
        if (v4 != 0) {
            v2 = v4;
        } else {
            sub_14324a400(&local_28, a2->f0x10_32);
            v5 = local_28;
            if (v5 != 0) {
                v2 = v5;
            } else {
                sub_14324a580(&local_2c, a2->f0xc_32);
                v2 = local_2c;
            }
        }
    }
    *(uint32_u *)a1 = v2;
    return v2;
}

int8_t sub_143248c40(uint32_t a1)
{
    uint8_t v1;

    v1 = 1;
    if (a1 != 0x861a2960 && a1 != 0x112b5803 && a1 != 0x1141d443) {
        v1 = 0;
    }
    return v1;
}

void *sub_143248c60(void *a1, int32_t a2)
{
    void *v1;

    if (__builtin_expect(!!(a2 < 238384772), 0)) {
        if (__builtin_expect(!!(a2 > -390964282), 0)) {
            if (a2 == -390964281) {
                v1 = ((char *)(a1)) + 280;
            } else {
                if (a2 != 229076287) {
                    return NULL;
                }
                v1 = ((char *)(a1)) + 120;
            }
        } else if (a2 == -1175919221) {
            v1 = ((char *)(a1)) + 56;
        } else {
            if (a2 != -454445540) {
                return NULL;
            }
            v1 = ((char *)(a1)) + 216;
        }
    } else if (a2 < 841138584) {
        if (a2 == 238384772) {
            v1 = ((char *)(a1)) + 88;
        } else {
            if (a2 != 813591045) {
                return NULL;
            }
            v1 = ((char *)(a1)) + 248;
        }
    } else if (a2 == 841138584) {
        v1 = ((char *)(a1)) + 152;
    } else if (a2 == 2146924225) {
        v1 = ((char *)(a1)) + 184;
    } else {
        if (a2 != 1446470177) {
            return NULL;
        }
        v1 = ((char *)(a1)) + 24;
    }
    return v1;
}

void sub_143248d10(struct s_143248d10_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    void *v1, *v3;
    uint16_t v2;
    uint32_t v4;
    uint64_t v5;

    v1 = (void *)a5;
    *(uint32_u *)a2 = 0;
    *(uint32_u *)a4 = 0xffffffff;
    *(uint32_u *)v1 = 0;
    v2 = a1->f0x10_16;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146adade0)), 4, 660, 0x756af317); return;
    }
    v3 = (void *)a1->f0x8_64;
    v4 = 0;
    v5 = (uint32_t)v2 << 2;
    while (*(uint32_u *)v3 != a3) {
        if (v5 == 4) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146adade0)), 4, 660, 0x756af317); return;
        }
        v3 = ((char *)(v3)) + 4;
        v4 = v4 + 1;
        v5 = v5 - 4;
    }
    if (__builtin_expect(!!(v4 > 127), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146adade0)), 1, 647, 0xae55727c);
    } else {
        *(uint32_u *)a4 = (v4 >> 5) + a1->f0x18_32;
        *(uint32_u *)v1 = v4 & 0x1f;
    }
    *(uint32_u *)a2 = *(uint32_u *)v3;
    return;
}

int32_t sub_143248dc0(uint32_t a1, uint32_t a2)
{
    struct s_143248dc0_32 *v1;
    struct s_1457d1ec0_0 *v2;
    int64_t v3;
    uint64_t v4, v5;

    if (a1 == -1) {
        return 0;
    }
    v1 = ((struct s_1406385c0_0 *)(*(ptr_u *)&g_14aad4500));
    if (v1 == NULL || v1->f0x20_8 != 1) {
        return 0;
    }
    if (a2 > 31) {
        v2 = (struct s_1457d1ec0_0 *)&g_146adade0;
        v3 = 1;
        v4 = 1620;
        v5 = 0xbab1637d;
    } else {
        if (a1 - 200 <= 35) {
            return sub_1427f1000(v1, a1, a2);
        }
        v2 = (struct s_1457d1ec0_0 *)&g_146adade0;
        v3 = 1;
        v4 = 1621;
        v5 = 0xc6d601ca;
    }
    sub_1457d1ec0(v2, v3, v4, v5);
    return 0;
}

struct s_143248d10_0 *sub_143248e40(struct s_143248eb0_0 *a1, int32_t a2, uint32_t a3, void *a4)
{
    struct s_143248d10_0 *v1;
    struct s_143248fb0_0 *v2;

    v1 = (struct s_143248d10_0 *)sub_143248c60(a1, (uint32_t)a2);
    if (v1 == NULL) {
        return v1;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1480184d0)));
    v2 = (struct s_143248fb0_0 *)sub_143248eb0(a1, v1, a3);
    if (v2 != NULL) {
        sub_143248fa0(v2, v1, *(uint32_u *)a4, a3);
    }
    return ((struct s_143248d10_0 *)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1480184d0)))));
}

void *sub_143248eb0(struct s_143248eb0_0 *a1, struct s_143248eb0_1 *a2, uint32_t a3)
{
    struct s_143245db0_0 *v1;
    struct s_143248eb0_32 *v2;
    uint64_t v3, v8, v11;
    struct s_144d9dab0_0 *v4;
    struct s_143248eb0_34 *v5;
    struct s_143248eb0_33 *v6;
    bool v7;
    uint16_t v9, v10;
    uint8_t local_21;

    local_21 = 0;
    sub_140004b40(((struct s_140004b40_0 *)(&g_1480183e8)));
    v1 = ((struct s_143245db0_0 *)(*(ptr_u *)&g_14856c770));
    if (v1 != NULL) {
        v2 = (struct s_143248eb0_32 *)a1->f0x18_64;
        if (!(v2 == NULL)) {
            v3 = v2->f0x24_32;
        } else {
            v3 = 0;
        }
        if ((uint8_t)sub_143245db0(((struct class_1463dbfd0 *)(v1)), v3, a3, &local_21) == 0) {
            v4 = (struct s_144d9dab0_0 *)&g_1480183e8;
            v5 = NULL;
            sub_144d9dab0(v4);
            return (void *)v5;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1480183e8)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_1480184d0)));
    v6 = (struct s_143248eb0_33 *)a2->f0x0_64;
    v7 = v6 == NULL;
    if (v7) {
        v8 = 0;
    } else {
        v8 = v6->f0x24_32;
    }
    v9 = a2->f0x10_16;
    v5 = (struct s_143248eb0_34 *)sub_1432490d0(v8);
    if (v5 != NULL) {
        v10 = v5->f0x22_16;
        if (((v10 < v9) | (v5->f0x20_16 == v10)) != 1) {
            sub_143249150(local_21);
            v4 = (struct s_144d9dab0_0 *)&g_1480184d0;
            sub_144d9dab0(v4);
            return (void *)v5;
        }
    }
    if (v7) {
        v11 = 0;
    } else {
        v11 = v6->f0x24_32;
    }
    v5 = (struct s_143248eb0_34 *)sub_143249140(v11, v9);
    if (v5 == NULL) {
        v4 = (struct s_144d9dab0_0 *)&g_1480184d0;
        v5 = NULL;
        sub_144d9dab0(v4);
        return (void *)v5;
    }
    sub_143249150(local_21);
    v4 = (struct s_144d9dab0_0 *)&g_1480184d0;
    sub_144d9dab0(v4);
    return (void *)v5;
}

void sub_143248fa0(struct s_143248fb0_0 *a1, struct s_143248d10_0 *a2, uint32_t a3, uint32_t a4)
{
    sub_143248fb0(a1, a2, a3, a4); return;
}

void sub_143248fb0(struct s_143248fb0_0 *a1, struct s_143248d10_0 *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1;
    struct s_143248fb0_32 *v2;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    local_20 = 0xffffffff;
    local_24 = 0;
    sub_143248d10(a2, &local_1c, a4, &local_20, ((uint64_t)(&local_24)));
    v1 = local_1c;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_143248fb0_32 *)sub_142ebf6c0(((void *)(a1->f0x18_64)), a1->f0x20_16, v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        sub_143dd0530(a1, v1, a3);
    } else if (v2->f0x8_16 != 0) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4b08)), 1, 537, 0xb3e27498);
    } else {
        v2->f0x10_32 = a3;
    }
    sub_143249060(local_20, local_24); return;
}

void sub_143249060(uint32_t a1, uint32_t a2)
{
    struct s_143249060_32 *v1;

    if (a1 == -1) {
        return;
    }
    v1 = ((struct s_1406385c0_0 *)(*(ptr_u *)&g_14aad4500));
    if (v1 == NULL || v1->f0x20_8 != 1) {
        return;
    }
    if (a2 > 31) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146adade0)), 1, 1600, 0xbab1637d); return;
    }
    if (a1 - 200 > 35) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146adade0)), 1, 1601, 0xc6d601ca); return;
    }
    sub_1427f0fb0(v1, a1, a2); return;
}

void *sub_1432490d0(uint32_t a1)
{
    uint16_t v1, v8;
    struct s_1432490d0_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    v1 = *(uint16_u *)&g_148018500;
    if (v1 == 0) {
        return NULL;
    }
    v2 = ((struct s_140609a20_1 *)(*(ptr_u *)&g_1480184f8));
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = ((char *)((void *)v4)) + ((v5 + (v3 & 0xfffffffffffffffe)) << 3);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_1432490d0_32 *)(v7 < a1 ? (uint64_t)v6 + 24 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + (uint64_t)v1 * 24 && v4->f0x0_32 == a1) {
        v8 = v4->f0x10_16;
        if (v8 != 0) {
            return *(ptr_u *)(v4->f0x8_64 + ((uint64_t)v8 << 3) - 8);
        }
    }
    return NULL;
}

uint64_t sub_143249140(uint32_t a1, uint32_t a2)
{
    return sub_143249170(a1, a2);
}

void sub_143249150(uint8_t a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_148018520;
    *(uint8_t *)&g_148018520 = (uint8_t)v1 > a1 ? v1 : (uint32_t)a1;
    return;
}

uint64_t sub_143249170(uint32_t a1, uint32_t a2)
{
    struct s_143249170_32 *v1;
    uint32_t v2, v11;
    struct s_143249170_33 *v3;
    struct s_143249170_34 *v4;
    uint16_t v5, v12, v18, v30, v37, v38, v41, v45;
    struct s_143249170_35 *v6, *v8;
    uint64_t v7, v9, v14, v16, v20, v22, v23, v24, v31, v32, v34, v39;
    void *v10, *v13, *v15, *v17, *v19, *v21, *v25, *v26, *v27, *v28, *v29, *v33, *v35, *v36, *v40, *v42,
        *v43, *v44;
    struct s_143249560_0 *v46;

    v1 = ((struct s_140003c80_32 *)(*(ptr_u *)&g_149a36c00));
    v2 = v1->f0x58_32;
    if (v2 != 0) {
        v3 = ((struct s_143249170_33 *)(*(ptr_u *)(v1->f0x50_64 + ((uint64_t)(a1 % v2) << 3))));
        while (v3 != NULL) {
            if (v3->f0x0_32 == a1) {
                return 0;
            }
            v3 = (struct s_143249170_33 *)v3->f0x8_64;
        }
    }
    v4 = (struct s_143249170_34 *)sub_144f97130(48);
    sub_143dd01f0(v4, 1, a2);
    v5 = *(uint16_u *)&g_148018500;
    v4->f0x0_32 = a1;
    if (v5 != 0) {
        v6 = ((struct s_141dcda90_37 *)(*(ptr_u *)&g_1480184f8));
        v7 = v5;
        v8 = v6;
        do {
            v9 = v7 >> 1;
            v10 = ((char *)((void *)v8)) + ((v9 + (v7 & 0xfffffffffffffffe)) << 3);
            v11 = *(uint32_u *)v10;
            v7 = v11 >= a1 ? v9 : ~v9 + v7;
            v8 = (struct s_143249170_35 *)(v11 < a1 ? (uint64_t)v10 + 24 : (uint64_t)v8);
        } while ((int64_t)v7 > 0);
        if ((uint64_t)v8 != (uint64_t)v6 + (uint64_t)v5 * 24 && v8->f0x0_32 == a1) {
            v12 = v8->f0x10_16;
            v13 = (void *)v8->f0x8_64;
            if (v12 != v8->f0x12_16) {
                v14 = v12;
                v15 = v13;
            } else {
                v16 = (uint64_t)v12 << 3;
                v15 = (void *)sub_144d9c140(8, v16 + 128);
                memcpy(v15, v13, v16);
                if (v13 != NULL) {
                    sub_144d9c130(((uint64_t)(v13)));
                }
                v8->f0x12_16 = v12 + 16;
                v8->f0x8_64 = (uint64_t)v15;
                v14 = v8->f0x10_16;
            }
            v8->f0x10_16 = v14 + 1;
            *(ptr_u *)(((char *)(v15)) + ((uint64_t)(uint16_t)v14 << 3)) = v4;
            return (uint64_t)v4;
        }
    }
    v17 = (void *)sub_144d9c140(8, 128);
    *(ptr_u *)v17 = v4;
    *(uint8_t *)&g_1480184f0 = 0;
    v18 = *(uint16_u *)&g_148018500;
    v19 = *(ptr_u *)&g_1480184f8;
    if (v18 != *(uint16_u *)&g_148018502) {
        v20 = v18;
        v21 = v19;
    } else {
        v22 = (uint64_t)v18 << 3;
        v21 = (void *)sub_144d9c140(8, (v22 + 128) * 3);
        if (v18 != 0) {
            v23 = v22 + ((uint64_t)v18 << 4);
            v24 = 0;
            do {
                v25 = ((char *)(v21)) + v24;
                if (v25 != NULL) {
                    v26 = ((char *)(v19)) + v24;
                    *(uint32_u *)v25 = *(uint32_u *)v26;
                    v27 = ((char *)(v26)) + 8;
                    *(uint64_u *)(((char *)(v25)) + 8) = *(uint64_u *)v27;
                    v28 = ((char *)(v26)) + 16;
                    *(uint32_u *)(((char *)(v25)) + 16) = *(uint32_u *)v28;
                    *(uint64_u *)v27 = 0;
                    *(uint32_u *)v28 = 0;
                }
                v24 = v24 + 24;
            } while (v23 != v24);
        }
        v29 = ((char *)(v21)) + (uint64_t)v18 * 24;
        if (v21 != NULL) {
            *(uint64_u *)(((char *)(v29)) + 8) = 0;
            *(uint32_u *)(((char *)(v29)) + 16) = 0;
        }
        *(uint64_u *)(((char *)(v29)) + 32) = 0;
        *(uint32_u *)(((char *)(v29)) + 40) = 0;
        *(uint64_u *)(((char *)(v29)) + 56) = 0;
        *(uint32_u *)(((char *)(v29)) + 64) = 0;
        *(uint64_u *)(((char *)(v29)) + 80) = 0;
        *(uint32_u *)(((char *)(v29)) + 88) = 0;
        *(uint64_u *)(((char *)(v29)) + 104) = 0;
        *(uint32_u *)(((char *)(v29)) + 112) = 0;
        *(uint64_u *)(((char *)(v29)) + 128) = 0;
        *(uint32_u *)(((char *)(v29)) + 136) = 0;
        *(uint64_u *)(((char *)(v29)) + 152) = 0;
        *(uint32_u *)(((char *)(v29)) + 160) = 0;
        *(uint64_u *)(((char *)(v29)) + 176) = 0;
        *(uint32_u *)(((char *)(v29)) + 184) = 0;
        *(uint64_u *)(((char *)(v29)) + 200) = 0;
        *(uint32_u *)(((char *)(v29)) + 208) = 0;
        *(uint64_u *)(((char *)(v29)) + 224) = 0;
        *(uint32_u *)(((char *)(v29)) + 232) = 0;
        *(uint64_u *)(((char *)(v29)) + 248) = 0;
        *(uint32_u *)(((char *)(v29)) + 256) = 0;
        *(uint64_u *)(((char *)(v29)) + 272) = 0;
        *(uint32_u *)(((char *)(v29)) + 280) = 0;
        *(uint64_u *)(((char *)(v29)) + 296) = 0;
        *(uint32_u *)(((char *)(v29)) + 304) = 0;
        *(uint64_u *)(((char *)(v29)) + 320) = 0;
        *(uint32_u *)(((char *)(v29)) + 328) = 0;
        *(uint64_u *)(((char *)(v29)) + 344) = 0;
        *(uint32_u *)(((char *)(v29)) + 352) = 0;
        *(uint64_u *)(((char *)(v29)) + 368) = 0;
        *(uint32_u *)(((char *)(v29)) + 376) = 0;
        v30 = *(uint16_u *)&g_148018502;
        if (v30 != 0) {
            v31 = (uint64_t)((uint32_t)v30 << 3) * 3;
            v32 = 0;
            do {
                v33 = ((char *)(v19)) + v32;
                if (*(uint16_u *)(((char *)(v33)) + 18) == 0) goto continue_b27;
                v34 = *(uint64_u *)(((char *)(v33)) + 8);
                if (v34 != 0) {
                    sub_144d9c130(v34);
                }
            continue_b27:
                v32 = v32 + 24;
            } while (v31 != v32);
        }
        if (v19 != NULL) {
            sub_144d9c130(((uint64_t)(v19)));
        }
        *(uint16_u *)&g_148018502 = v18 + 16;
        *(ptr_u *)&g_1480184f8 = v21;
        v20 = *(uint16_u *)&g_148018500;
    }
    *(uint16_u *)&g_148018500 = v20 + 1;
    v35 = ((char *)(v21)) + (uint64_t)(uint16_t)v20 * 24;
    *(uint32_u *)v35 = a1;
    v36 = ((char *)(v35)) + 16;
    v37 = *(uint16_u *)v36;
    if (__builtin_expect(!!(v37 == 1 || *(uint16_u *)(((char *)(v35)) + 18) == 0), 0)) {
        v38 = v37;
    } else {
        v39 = *(uint64_u *)(((char *)(v35)) + 8);
        if (v39 == 0) {
            v38 = 0;
        } else {
            sub_144d9c130(v39);
            v38 = *(uint16_u *)v36;
        }
    }
    if (v38 != 1) {
        *(uint32_u *)v36 = 0x10001;
        v40 = (void *)sub_144d9c140(8, 8);
        *(ptr_u *)(((char *)(v35)) + 8) = v40;
        v41 = *(uint16_u *)v36;
        if (v41 == 0) goto L_b42;
        v42 = ((char *)(v17)) + ((uint64_t)v41 << 3);
    } else {
        v40 = *(ptr_u *)(((char *)(v35)) + 8);
        v42 = ((char *)(v17)) + 8;
    }
    v43 = v17;
    do {
        v44 = ((char *)(v43)) + 8;
        *(uint64_u *)v40 = *(uint64_u *)v43;
        v43 = v44;
        v40 = ((char *)(v40)) + 8;
    } while (v43 != v42);
L_b42:
    if (*(uint8_t *)&g_1480184f0 == 0) {
        v45 = *(uint16_u *)&g_148018500;
        if (v45 != 0) {
            v46 = ((struct s_141cece40_0 *)(*(ptr_u *)&g_1480184f8));
            sub_143249560(v46, ((struct s_141cece40_0 *)(((char *)((void *)v46)) + (uint64_t)v45 * 24)), v45);
        }
        *(uint8_t *)&g_1480184f0 = 1;
    }
    sub_144d9c130(((uint64_t)(v17)));
    return (uint64_t)v4;
}

void sub_143249560(struct s_143249560_0 *a1, struct s_143249560_0 *a2, uint64_t a3)
{
    uint64_t v1, v4, v9, v14, v23, v24, v27, v29, v32, v37, v41, v48, v54, v61, v68, v79, v92, v100, v107,
        v109, v114, v125, v129, v130, v132, v135, v141, v144, v147, v150, v153, v155, v157, v160;
    struct s_143249560_0 *v2, *v5, *v12, *v20, *v85, *v86, *v87, *v88, *v94, *v97, *v111, *v121, *v142,
        *v143, *v149;
    void *v3, *v13, *v15, *v31, *v33, *v38, *v42, *v44, *v45, *v47, *v49, *v52, *v53, *v55, *v57, *v60,
        *v62, *v63, *v65, *v67, *v69, *v70, *v72, *v74, *v75, *v82, *v83, *v99, *v101, *v102, *v104, *v117,
        *v118, *v119, *v120, *v122, *v123, *v126, *v128, *v131, *v133, *v134, *v137, *v138, *v139, *v140,
        *v151, *v152, *v154, *v156, *v158, *v159;
    uint32_t v6, v7, v8, v10, v11, v16, v17, v18, v19, v21, v22, v25, v26, v28, v30, v34, v35, v36, v39,
        v40, v43, v46, v50, v51, v56, v58, v59, v64, v66, v71, v73, v76, v77, v78, v80, v81, v84, v89,
        v90, v91, v93, v95, v96, v98, v103, v105, v106, v108, v110, v112, v113, v115, v116, v124, v127,
        v145, v146, v148;
    uint64_t v136;
    uint8_t local_78[32];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 791), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = ((char *)((void *)a2)) - 24;
                v4 = (uint64_t)v3 - (uint64_t)a1;
                v5 = ((struct s_141cece40_0 *)(((char *)((void *)a1)) + ((((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3) * -6148914691236517205) >> 1) * 24));
                if (__builtin_expect(!!((int64_t)v4 < 961), 0)) {
                    v7 = a1->f0x0_32;
                    v6 = v5->f0x0_32;
                    if (v6 >= v7) {
                        v8 = v6;
                    } else {
                        v9 = v5->f0x8_64;
                        v5->f0x8_64 = 0;
                        v5->f0x0_32 = v7;
                        v5->f0x8_64 = a1->f0x8_64;
                        a1->f0x0_32 = v6;
                        a1->f0x8_64 = v9;
                        v10 = v5->f0x10_32;
                        v5->f0x10_32 = a1->f0x10_32;
                        v5->f0x10_32 = 0;
                        a1->f0x10_32 = v10;
                        v8 = v5->f0x0_32;
                    }
                    v11 = *(uint32_u *)v3;
                    if (v11 >= v8) {
                        v12 = v5;
                        goto L_b55;
                    }
                    v13 = ((char *)((void *)a2)) - 16;
                    v14 = *(uint64_u *)v13;
                    *(uint64_u *)v13 = 0;
                    *(uint32_u *)v3 = v8;
                    *(uint64_u *)v13 = v5->f0x8_64;
                    v5->f0x0_32 = v11;
                    v5->f0x8_64 = v14;
                    v15 = ((char *)((void *)a2)) - 8;
                    v16 = *(uint64_u *)v15;
                    *(uint32_u *)v15 = v5->f0x10_32;
                    *(uint32_u *)v15 = 0;
                    v5->f0x10_32 = v16;
                    v17 = a1->f0x0_32;
                    if (v11 >= v17) {
                        v12 = v5;
                        goto L_b55;
                    }
                    v18 = v16;
                    v19 = v17;
                    v20 = a1;
                    v21 = v11;
                } else {
                    v22 = a1->f0x0_32;
                    *(ptr_u *)&local_78[24] = v2;
                    v23 = ((v4 >> 3) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
                    v24 = v23 * 24;
                    v20 = ((struct s_141cece40_0 *)(((char *)((void *)a1)) + v24));
                    v25 = v20->f0x0_32;
                    if (__builtin_expect(!!(v25 >= v22), 0)) {
                        v26 = v25;
                    } else {
                        v27 = v20->f0x8_64;
                        v20->f0x8_64 = 0;
                        v20->f0x0_32 = v22;
                        a1->f0x0_32 = v25;
                        v20->f0x8_64 = a1->f0x8_64;
                        a1->f0x8_64 = v27;
                        v28 = v20->f0x10_32;
                        v20->f0x10_32 = a1->f0x10_32;
                        v20->f0x10_32 = 0;
                        a1->f0x10_32 = v28;
                        v26 = v20->f0x0_32;
                    }
                    v29 = v23 * 48 + (uint64_t)a1;
                    v30 = *(uint32_u *)v29;
                    if (v30 < v26) {
                        v31 = (void *)(v29 + 8);
                        v32 = *(uint64_u *)v31;
                        *(uint64_u *)v31 = 0;
                        *(uint32_u *)v29 = v26;
                        *(uint64_u *)v31 = v20->f0x8_64;
                        v20->f0x0_32 = v30;
                        v20->f0x8_64 = v32;
                        v33 = (void *)(v29 + 16);
                        v34 = *(uint64_u *)v33;
                        *(uint32_u *)v33 = 0;
                        *(uint32_u *)v33 = v20->f0x10_32;
                        v20->f0x10_32 = v34;
                        v35 = a1->f0x0_32;
                        if (v30 < v35) {
                            v20->f0x8_64 = 0;
                            v20->f0x8_64 = a1->f0x8_64;
                            v20->f0x0_32 = v35;
                            a1->f0x0_32 = v30;
                            a1->f0x8_64 = v32;
                            v20->f0x10_32 = 0;
                            v20->f0x10_32 = a1->f0x10_32;
                            a1->f0x10_32 = v34;
                        }
                    }
                    v36 = v5->f0x0_32;
                    v37 = ((-v23 << 1) - v23) << 3;
                    v38 = ((char *)((void *)v5)) + v37;
                    v39 = *(uint32_u *)v38;
                    if (v36 >= v39) {
                        v40 = v36;
                    } else {
                        v41 = v5->f0x8_64;
                        v5->f0x8_64 = 0;
                        v5->f0x0_32 = v39;
                        v42 = ((char *)(v38)) + 8;
                        v5->f0x8_64 = *(uint64_u *)v42;
                        *(uint32_u *)v38 = v36;
                        *(uint64_u *)v42 = v41;
                        v43 = v5->f0x10_32;
                        v5->f0x10_32 = 0;
                        v44 = ((char *)(v38)) + 16;
                        v5->f0x10_32 = *(uint32_u *)v44;
                        *(uint32_u *)v44 = v43;
                        v40 = v5->f0x0_32;
                    }
                    v45 = ((char *)((void *)v5)) + v24;
                    v46 = *(uint32_u *)v45;
                    if (v46 < v40) {
                        v47 = ((char *)(v45)) + 8;
                        v48 = *(uint64_u *)v47;
                        *(uint64_u *)v47 = 0;
                        *(uint32_u *)v45 = v40;
                        *(uint64_u *)v47 = v5->f0x8_64;
                        v5->f0x0_32 = v46;
                        v5->f0x8_64 = v48;
                        v49 = ((char *)(v45)) + 16;
                        v50 = *(uint64_u *)v49;
                        *(uint32_u *)v49 = v5->f0x10_32;
                        *(uint32_u *)v49 = 0;
                        v5->f0x10_32 = v50;
                        v51 = *(uint32_u *)v38;
                        if (v46 < v51) {
                            v5->f0x8_64 = 0;
                            v5->f0x0_32 = v51;
                            v52 = ((char *)(v38)) + 8;
                            v5->f0x8_64 = *(uint64_u *)v52;
                            *(uint32_u *)v38 = v46;
                            *(uint64_u *)v52 = v48;
                            v5->f0x10_32 = 0;
                            v53 = ((char *)(v38)) + 16;
                            v5->f0x10_32 = *(uint32_u *)v53;
                            *(uint32_u *)v53 = v50;
                        }
                    }
                    v54 = v23 << 1;
                    v55 = ((char *)(v3)) + v37;
                    v56 = *(uint32_u *)v55;
                    v57 = ((char *)(v3)) + (((-v54 << 1) - v54) << 3);
                    v58 = *(uint32_u *)v57;
                    if (v56 >= v58) {
                        v59 = v56;
                    } else {
                        v60 = ((char *)(v55)) + 8;
                        v61 = *(uint64_u *)v60;
                        *(uint64_u *)v60 = 0;
                        *(uint32_u *)v55 = v58;
                        v62 = ((char *)(v57)) + 8;
                        *(uint64_u *)v60 = *(uint64_u *)v62;
                        *(uint32_u *)v57 = v56;
                        *(uint64_u *)v62 = v61;
                        v63 = ((char *)(v55)) + 16;
                        v64 = *(uint32_u *)v63;
                        *(uint32_u *)v63 = 0;
                        v65 = ((char *)(v57)) + 16;
                        *(uint32_u *)v65 = v64;
                        *(uint32_u *)v63 = *(uint32_u *)v65;
                        v59 = *(uint32_u *)v55;
                    }
                    v2 = ((struct s_141cece40_0 *)(*(ptr_u *)&local_78[24]));
                    v66 = *(uint32_u *)v3;
                    if (v66 < v59) {
                        v67 = ((char *)((void *)a2)) - 16;
                        v68 = *(uint64_u *)v67;
                        *(uint64_u *)v67 = 0;
                        *(uint32_u *)v3 = v59;
                        v69 = ((char *)(v55)) + 8;
                        *(uint64_u *)v67 = *(uint64_u *)v69;
                        *(uint32_u *)v55 = v66;
                        *(uint64_u *)v69 = v68;
                        v70 = ((char *)((void *)a2)) - 8;
                        v71 = *(uint64_u *)v70;
                        *(uint32_u *)v70 = 0;
                        v72 = ((char *)(v55)) + 16;
                        *(uint32_u *)v72 = v71;
                        *(uint32_u *)v70 = *(uint32_u *)v72;
                        v73 = *(uint32_u *)v57;
                        if (v66 < v73) {
                            *(uint64_u *)v69 = 0;
                            *(uint32_u *)v55 = v73;
                            v74 = ((char *)(v57)) + 8;
                            *(uint64_u *)v69 = *(uint64_u *)v74;
                            *(uint32_u *)v57 = v66;
                            *(uint64_u *)v74 = v68;
                            *(uint32_u *)v72 = 0;
                            v75 = ((char *)(v57)) + 16;
                            *(uint32_u *)v75 = v71;
                            *(uint32_u *)v72 = *(uint32_u *)v75;
                        }
                    }
                    v76 = v5->f0x0_32;
                    v77 = v20->f0x0_32;
                    if (v76 >= v77) {
                        v78 = v76;
                    } else {
                        v79 = v5->f0x8_64;
                        v5->f0x8_64 = 0;
                        v5->f0x0_32 = v77;
                        v5->f0x8_64 = v20->f0x8_64;
                        v20->f0x0_32 = v76;
                        v20->f0x8_64 = v79;
                        v80 = v5->f0x10_32;
                        v5->f0x10_32 = 0;
                        v5->f0x10_32 = v20->f0x10_32;
                        v78 = v5->f0x0_32;
                        v20->f0x10_32 = v80;
                    }
                    v81 = *(uint32_u *)v55;
                    if (v81 >= v78) {
                        v12 = v5;
                        goto L_b55;
                    }
                    v82 = ((char *)(v55)) + 8;
                    v14 = *(uint64_u *)v82;
                    *(uint64_u *)v82 = 0;
                    *(uint32_u *)v55 = v78;
                    *(uint64_u *)v82 = v5->f0x8_64;
                    v5->f0x0_32 = v81;
                    v5->f0x8_64 = v14;
                    v83 = ((char *)(v55)) + 16;
                    v16 = *(uint64_u *)v83;
                    *(uint32_u *)v83 = v5->f0x10_32;
                    *(uint32_u *)v83 = 0;
                    v5->f0x10_32 = v16;
                    v84 = v20->f0x0_32;
                    if (v81 >= v84) {
                        v12 = v5;
                        goto L_b55;
                    }
                    v18 = v16;
                    v19 = v84;
                    v21 = v81;
                }
                v5->f0x8_64 = 0;
                v5->f0x10_32 = 0;
                v5->f0x0_32 = v19;
                v5->f0x8_64 = v20->f0x8_64;
                v5->f0x10_16 = v20->f0x10_16;
                v5->f0x12_16 = v20->f0x12_16;
                v20->f0x0_32 = v21;
                v20->f0x8_64 = v14;
                v20->f0x10_16 = v16;
                v20->f0x12_16 = (uint16_t)(v18 >> 16);
                v12 = v5;
            L_b55:
                while ((uint64_t)v12 > (uint64_t)a1) {
                    v85 = ((struct s_141cece40_0 *)(((char *)((void *)v12)) - 24));
                    if (v12->f0x0_32 != v85->f0x0_32) break;
                    v12 = v85;
                }
                v86 = ((struct s_141cece40_0 *)(((char *)((void *)v5)) + 24));
                while ((uint64_t)v86 < (uint64_t)a2) {
                    if (v12->f0x0_32 != v86->f0x0_32) break;
                    v86 = ((struct s_141cece40_0 *)(((char *)((void *)v86)) + 24));
                }
                v87 = v86;
                v88 = v12;
                for (;;) {
                    if ((uint64_t)v86 < (uint64_t)a2) {
                        v89 = v12->f0x0_32;
                        v90 = v86->f0x0_32;
                        if (v89 >= v90) {
                            if (v89 > v90) goto L_143249bae;
                            if (v86 != v87) {
                                v92 = v87->f0x8_64;
                                v91 = v87->f0x0_32;
                                v87->f0x8_64 = 0;
                                v87->f0x0_32 = v90;
                                v87->f0x8_64 = v86->f0x8_64;
                                v86->f0x0_32 = v91;
                                v86->f0x8_64 = v92;
                                v93 = v87->f0x10_32;
                                v87->f0x10_32 = 0;
                                v87->f0x10_32 = v86->f0x10_32;
                                v86->f0x10_32 = v93;
                            }
                            v87 = ((struct s_141cece40_0 *)(((char *)((void *)v87)) + 24));
                        }
                        v86 = ((struct s_141cece40_0 *)(((char *)((void *)v86)) + 24));
                        continue;
                    }
                L_143249bae:
                    if ((uint64_t)v88 <= (uint64_t)a1) {
                        v94 = v88;
                    } else {
                        do {
                            v94 = ((struct s_141cece40_0 *)(((char *)((void *)v88)) - 24));
                            v95 = v94->f0x0_32;
                            v96 = v12->f0x0_32;
                            if (v95 >= v96) {
                                if (v95 > v96) {
                                    v94 = v88;
                                    goto L_b79;
                                }
                                v97 = ((struct s_141cece40_0 *)(((char *)((void *)v12)) - 24));
                                if (v88 == v12) {
                                    v12 = v97;
                                } else {
                                    v98 = v97->f0x0_32;
                                    v99 = ((char *)((void *)v12)) - 16;
                                    v100 = *(uint64_u *)v99;
                                    *(uint64_u *)v99 = 0;
                                    v97->f0x0_32 = v95;
                                    v101 = ((char *)((void *)v88)) - 16;
                                    *(uint64_u *)v99 = *(uint64_u *)v101;
                                    v94->f0x0_32 = v98;
                                    *(uint64_u *)v101 = v100;
                                    v102 = ((char *)((void *)v12)) - 8;
                                    v103 = *(uint32_u *)v102;
                                    *(uint32_u *)v102 = 0;
                                    v104 = ((char *)((void *)v88)) - 8;
                                    *(uint32_u *)v102 = *(uint32_u *)v104;
                                    *(uint32_u *)v104 = v103;
                                    v12 = v97;
                                }
                            }
                            v88 = v94;
                        } while ((uint64_t)v88 > (uint64_t)a1);
                    }
                L_b79:
                    if (v86 == a2 && v94 == a1) break;
                    if (v94 == a1) {
                        v105 = v12->f0x0_32;
                        if (v87 == v86) {
                            v106 = v105;
                        } else {
                            v107 = v12->f0x8_64;
                            v12->f0x8_64 = 0;
                            v12->f0x0_32 = v87->f0x0_32;
                            v12->f0x8_64 = v87->f0x8_64;
                            v87->f0x0_32 = v105;
                            v87->f0x8_64 = v107;
                            v108 = v12->f0x10_32;
                            v12->f0x10_32 = 0;
                            v12->f0x10_32 = v87->f0x10_32;
                            v87->f0x10_32 = v108;
                            v106 = v12->f0x0_32;
                        }
                        v109 = v12->f0x8_64;
                        v12->f0x8_64 = 0;
                        v12->f0x0_32 = v86->f0x0_32;
                        v12->f0x8_64 = v86->f0x8_64;
                        v86->f0x0_32 = v106;
                        v86->f0x8_64 = v109;
                        v110 = v12->f0x10_32;
                        v12->f0x10_32 = 0;
                        v12->f0x10_32 = v86->f0x10_32;
                        v86->f0x10_32 = v110;
                        v86 = ((struct s_141cece40_0 *)(((char *)((void *)v86)) + 24));
                        v12 = ((struct s_141cece40_0 *)(((char *)((void *)v12)) + 24));
                        v87 = ((struct s_141cece40_0 *)(((char *)((void *)v87)) + 24));
                        v88 = a1;
                    } else {
                        v88 = ((struct s_141cece40_0 *)(((char *)((void *)v94)) - 24));
                        if (v86 == a2) {
                            v111 = ((struct s_141cece40_0 *)(((char *)((void *)v12)) - 24));
                            v112 = v111->f0x0_32;
                            if (v94 == v12) {
                                v113 = v112;
                                v114 = *(uint64_u *)(((char *)((void *)v12)) - 16);
                                v115 = *(uint64_u *)(((char *)((void *)v12)) - 8);
                            } else {
                                v116 = v88->f0x0_32;
                                v117 = ((char *)((void *)v94)) - 16;
                                v114 = *(uint64_u *)v117;
                                v118 = ((char *)((void *)v94)) - 8;
                                v115 = *(uint64_u *)v118;
                                *(uint64_u *)v117 = 0;
                                *(uint32_u *)v118 = 0;
                                v88->f0x0_32 = v112;
                                *(uint64_u *)v117 = *(uint64_u *)(((char *)((void *)v12)) - 16);
                                *(uint32_u *)v118 = *(uint32_u *)(((char *)((void *)v12)) - 8);
                                v111->f0x0_32 = v116;
                                v113 = v116;
                            }
                            v119 = ((char *)((void *)v12)) - 16;
                            *(uint64_u *)v119 = 0;
                            v120 = ((char *)((void *)v12)) - 8;
                            *(uint32_u *)v120 = 0;
                            v121 = ((struct s_141cece40_0 *)(((char *)((void *)v87)) - 24));
                            v111->f0x0_32 = v121->f0x0_32;
                            v122 = ((char *)((void *)v87)) - 16;
                            *(uint64_u *)v119 = *(uint64_u *)v122;
                            v123 = ((char *)((void *)v87)) - 8;
                            *(uint32_u *)v120 = *(uint32_u *)v123;
                            v121->f0x0_32 = v113;
                            *(uint64_u *)v122 = v114;
                            *(uint32_u *)v123 = v115;
                            v12 = v111;
                            v87 = v121;
                        } else {
                            v124 = v86->f0x0_32;
                            v125 = v86->f0x8_64;
                            v86->f0x8_64 = 0;
                            v86->f0x0_32 = v88->f0x0_32;
                            v126 = ((char *)((void *)v94)) - 16;
                            v86->f0x8_64 = *(uint64_u *)v126;
                            v88->f0x0_32 = v124;
                            *(uint64_u *)v126 = v125;
                            v127 = v86->f0x10_32;
                            v86->f0x10_32 = 0;
                            v128 = ((char *)((void *)v94)) - 8;
                            v86->f0x10_32 = *(uint32_u *)v128;
                            *(uint32_u *)v128 = v127;
                            v86 = ((struct s_141cece40_0 *)(((char *)((void *)v86)) + 24));
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v12 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v87)) {
                    sub_143249560(v87, a2, a3);
                    v2 = v12;
                    a2 = v12;
                } else {
                    sub_143249560(a1, v12, a3);
                    v2 = a2;
                    a1 = v87;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 792) goto L_b1;
            } while (a3 != 0);
        }
        v129 = (v1 >> 3) * 0xaaaaaaaaaaaaaaab;
        v130 = v129 >> 1;
        v131 = ((char *)((void *)a1)) + ((v130 + (v129 & 0xfffffffffffffffe)) << 3) - 6;
        v132 = v130 + 1;
        do {
            *(uint32_u *)local_78 = *(uint32_u *)(((char *)(v131)) - 18);
            v133 = ((char *)(v131)) - 10;
            *(uint64_u *)&local_78[8] = *(uint64_u *)v133;
            v134 = ((char *)(v131)) - 2;
            *(uint32_u *)&local_78[16] = *(uint32_u *)v134;
            *(uint64_u *)v133 = 0;
            *(uint32_u *)v134 = 0;
            sub_143249f40(a1, v132 - 2, v129, ((struct s_140ddc690_0 *)(local_78)));
            if (*(uint16_u *)&local_78[18] == 0) goto continue_b100;
            v135 = *(uint64_u *)&local_78[8];
            if (v135 != 0) {
                sub_144d9c130(v135);
            }
        continue_b100:
            v132 = v132 - 1;
            v131 = ((char *)(v131)) - 24;
        } while (v132 > 1);
        v136 = (uint64_t)a2 - (uint64_t)a1;
        if (v136 < 25) {
            return;
        }
        v137 = ((char *)((void *)a2)) - 6;
        for (;;) {
            v138 = ((char *)(v137)) - 18;
            v136 = v136 - 24;
            *(uint32_u *)local_78 = *(uint32_u *)v138;
            v139 = ((char *)(v137)) - 10;
            *(uint64_u *)&local_78[8] = *(uint64_u *)v139;
            v140 = ((char *)(v137)) - 2;
            *(uint32_u *)&local_78[16] = *(uint32_u *)v140;
            *(uint64_u *)v139 = 0;
            *(uint32_u *)v140 = 0;
            *(uint32_u *)v138 = a1->f0x0_32;
            *(uint64_u *)v139 = a1->f0x8_64;
            *(uint32_u *)v140 = a1->f0x10_32;
            a1->f0x8_64 = 0;
            a1->f0x10_32 = 0;
            sub_143249f40(a1, 0, (v136 >> 3) * -6148914691236517205, ((struct s_140ddc690_0 *)(local_78)));
            if (*(uint16_u *)&local_78[18] == 0) goto continue_b106;
            v141 = *(uint64_u *)&local_78[8];
            if (v141 != 0) {
                sub_144d9c130(v141);
            }
        continue_b106:
            if (v136 <= 24) {
                return;
            }
            v137 = ((char *)(v137)) - 24;
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x18_32 == a2) {
        return;
    }
    v142 = a1;
    v143 = ((struct s_141cece40_0 *)(((char *)((void *)a1)) + 24));
    v144 = 24;
    for (;;) {
        v145 = v142->f0x28_64;
        v146 = v142->f0x18_32;
        v142->f0x20_64 = 0;
        v147 = v142->f0x20_64;
        v142->f0x28_32 = 0;
        if (__builtin_expect(!!(v146 >= a1->f0x0_32), 0)) {
            v148 = *(uint32_u *)(((char *)((void *)v143)) - 24);
            v149 = v143;
            for (;;) {
                if (v146 >= v148) break;
                v149->f0x0_32 = v148;
                if (v149->f0x12_16 == 0) goto continue_b19;
                v150 = v149->f0x8_64;
                if (v150 != 0) {
                    sub_144d9c130(v150);
                }
            continue_b19:
                v151 = ((char *)((void *)v149)) - 16;
                v149->f0x8_64 = *(uint64_u *)v151;
                v152 = ((char *)((void *)v149)) - 8;
                v149->f0x10_32 = *(uint32_u *)v152;
                *(uint64_u *)v151 = 0;
                *(uint32_u *)v152 = 0;
                v148 = *(uint32_u *)(((char *)((void *)v149)) - 48);
                v149 = ((struct s_141cece40_0 *)(((char *)((void *)v149)) - 24));
            }
            v149->f0x0_32 = v146;
            if (v149->f0x12_16 != 0) {
                v153 = v149->f0x8_64;
                if (v153 != 0) {
                    sub_144d9c130(v153);
                }
            }
            v149->f0x8_64 = v147;
            v149->f0x10_16 = v145;
            v154 = ((char *)((void *)v149)) + 18;
        } else {
            v155 = v144;
            do {
                v156 = ((char *)((void *)a1)) + v155;
                *(uint32_u *)v156 = *(uint32_u *)(((char *)(v156)) - 24);
                if (*(uint16_u *)(((char *)(v156)) + 18) == 0) goto continue_b9;
                v157 = *(uint64_u *)(((char *)(v156)) + 8);
                if (v157 != 0) {
                    sub_144d9c130(v157);
                }
            continue_b9:
                v158 = ((char *)(v156)) - 16;
                *(uint64_u *)(((char *)(v156)) + 8) = *(uint64_u *)v158;
                v159 = ((char *)(v156)) - 8;
                *(uint32_u *)(((char *)(v156)) + 16) = *(uint32_u *)v159;
                *(uint64_u *)v158 = 0;
                *(uint32_u *)v159 = 0;
                v155 = v155 - 24;
            } while (v155 != 0);
            a1->f0x0_32 = v146;
            if (a1->f0x12_16 != 0) {
                v160 = a1->f0x8_64;
                if (v160 != 0) {
                    sub_144d9c130(v160);
                }
            }
            a1->f0x8_64 = v147;
            a1->f0x10_16 = v145;
            v154 = ((char *)((void *)a1)) + 18;
        }
        *(uint16_u *)v154 = (uint16_t)(v145 >> 16);
        if (__builtin_expect(!!((void *)&v143->f0x18_32 != a2), 0)) {
            v142 = v143;
            v143 = ((struct s_141cece40_0 *)(((char *)((void *)v143)) + 24));
            v144 = v144 + 24;
        } else {
            break;
        }
    }
    return;
}

void sub_143249f40(void *a1, int64_t a2, uint64_t a3, struct s_143249f40_3 *a4)
{
    int64_t v1, v2, v3, v5, v6, v8, v14, v24;
    uint64_t v4, v10, v13, v21, v28, v32;
    void *v7, *v9, *v11, *v12, *v15, *v16, *v17, *v18, *v19, *v20, *v22, *v23, *v25, *v27, *v29, *v30,
        *v31;
    uint32_t v26;
    uint64_t local_48;

    v1 = a3 - 1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        v4 = a2 << 1;
        v5 = v4 + 2;
        v6 = v4 + 1;
        v7 = ((char *)(a1)) + a2 * 24;
        v8 = *(uint32_u *)(((char *)(a1)) + v5 * 24) < *(uint32_u *)(((char *)(a1)) + v6 * 24) ? v6 : v5;
        v9 = ((char *)(a1)) + v8 * 24;
        *(uint32_u *)v7 = *(uint32_u *)v9;
        if (*(uint16_u *)(((char *)(v7)) + 18) != 0) {
            v10 = *(uint64_u *)(((char *)(v7)) + 8);
            if (v10 != 0) {
                local_48 = a3;
                sub_144d9c130(v10);
            }
        }
        v11 = ((char *)(v9)) + 8;
        *(uint64_u *)(((char *)(v7)) + 8) = *(uint64_u *)v11;
        v12 = ((char *)(v9)) + 16;
        *(uint32_u *)(((char *)(v7)) + 16) = *(uint32_u *)v12;
        *(uint64_u *)v11 = 0;
        *(uint32_u *)v12 = 0;
        if (v8 >= v2) {
            v3 = v8;
        } else {
            do {
                v13 = v8 << 1;
                v14 = v13 + 2;
                v3 = v13 + 1;
                if (*(uint32_u *)(((char *)(a1)) + v14 * 24) >= *(uint32_u *)(((char *)(a1)) + v3 * 24)) {
                    v3 = v14;
                }
                v15 = ((char *)(a1)) + v3 * 24;
                v16 = ((char *)(a1)) + v8 * 24;
                *(uint32_u *)v16 = *(uint32_u *)v15;
                v17 = ((char *)(v15)) + 8;
                *(uint64_u *)(((char *)(v16)) + 8) = *(uint64_u *)v17;
                v18 = ((char *)(v15)) + 16;
                *(uint32_u *)(((char *)(v16)) + 16) = *(uint32_u *)v18;
                *(uint64_u *)v17 = 0;
                *(uint32_u *)v18 = 0;
                v8 = v3;
            } while (v8 < v2);
        }
    }
    if (__builtin_expect(!!(((uint8_t)a3 & 1) == 0 && v3 == v2), 1)) {
        v19 = ((char *)(a1)) + v1 * 24;
        v20 = ((char *)(a1)) + v2 * 24;
        *(uint32_u *)v20 = *(uint32_u *)v19;
        if (*(uint16_u *)(((char *)(v20)) + 18) != 0) {
            v21 = *(uint64_u *)(((char *)(v20)) + 8);
            if (v21 != 0) {
                sub_144d9c130(v21);
            }
        }
        v22 = ((char *)(v19)) + 8;
        *(uint64_u *)(((char *)(v20)) + 8) = *(uint64_u *)v22;
        v23 = ((char *)(v19)) + 16;
        *(uint32_u *)(((char *)(v20)) + 16) = *(uint32_u *)v23;
        *(uint64_u *)v22 = 0;
        *(uint32_u *)v23 = 0;
        v3 = v1;
    }
    while (v3 > a2) {
        v24 = (v3 - 1) >> 1;
        v25 = ((char *)(a1)) + v24 * 24;
        v26 = *(uint32_u *)v25;
        if (v26 >= a4->f0x0_32) break;
        v27 = ((char *)(a1)) + v3 * 24;
        *(uint32_u *)v27 = v26;
        if (*(uint16_u *)(((char *)(v27)) + 18) == 0) goto continue_b20;
        v28 = *(uint64_u *)(((char *)(v27)) + 8);
        if (v28 != 0) {
            sub_144d9c130(v28);
        }
    continue_b20:
        v29 = ((char *)(v25)) + 8;
        *(uint64_u *)(((char *)(v27)) + 8) = *(uint64_u *)v29;
        v30 = ((char *)(v25)) + 16;
        *(uint32_u *)(((char *)(v27)) + 16) = *(uint32_u *)v30;
        *(uint64_u *)v29 = 0;
        *(uint32_u *)v30 = 0;
        v3 = v24;
    }
    v31 = ((char *)(a1)) + v3 * 24;
    *(uint32_u *)v31 = a4->f0x0_32;
    if (*(uint16_u *)(((char *)(v31)) + 18) != 0) {
        v32 = *(uint64_u *)(((char *)(v31)) + 8);
        if (v32 != 0) {
            sub_144d9c130(v32);
        }
    }
    *(uint64_u *)(((char *)(v31)) + 8) = a4->f0x8_64;
    *(uint32_u *)(((char *)(v31)) + 16) = a4->f0x10_32;
    a4->f0x8_64 = 0;
    a4->f0x10_32 = 0;
    return;
}

void sub_14324a170(void *a1, int32_t a2)
{
    void *v1;
    uint64_t v2;

    if (a2 > 559839571) {
        if (__builtin_expect(!!(a2 > 1043348438), 0)) {
            if (__builtin_expect(!!(a2 == 1043348439), 0)) {
                v1 = (void *)"DisplaySetting";
            } else if (a2 == 1356530092) {
                v1 = (void *)"UISetting";
            } else {
                if (a2 != 1857347087) {
                    v2 = 0;
                    *(uint32_u *)a1 = v2;
                    return;
                }
                v1 = (void *)"DisplaySetting";
            }
        } else if (a2 == 559839572) {
            v1 = (void *)"UISetting";
        } else if (a2 == 678165773) {
            v1 = (void *)"DisplaySetting";
        } else {
            if (__builtin_expect(!!(a2 != 699832397), 0)) {
                v2 = 0;
                *(uint32_u *)a1 = v2;
                return;
            }
            v1 = (void *)"UISetting";
        }
    } else if (a2 > -455703237) {
        if (a2 == -455703236) {
            v1 = (void *)"UISetting";
        } else if (a2 == 137102196) {
            v1 = (void *)"DisplaySetting";
        } else {
            if (a2 != 425988859) {
                v2 = 0;
                *(uint32_u *)a1 = v2;
                return;
            }
            v1 = (void *)"ControlsSetting";
        }
    } else if (a2 == -1868132288) {
        v1 = (void *)"UISetting";
    } else if (a2 == -1453333118) {
        v1 = (void *)"ControlsSetting";
    } else {
        if (a2 != -644150789) {
            v2 = 0;
            *(uint32_u *)a1 = v2;
            return;
        }
        v1 = (void *)"DisplaySetting";
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v1,   &v2);
    *(uint32_u *)a1 = v2;
    return;
}

void sub_14324a230(void *a1, int32_t a2, int32_t a3)
{
    void *v1, *v3;
    uint64_t v2;

    if (a2 > -503651318) {
        if (__builtin_expect(!!(a2 < 455359199), 0)) {
            if (a2 == -503651317) {
                v1 = (void *)"UISetting";
            } else {
                if (a2 != 382126676) goto L_b24;
                v1 = (void *)"GeneralSetting";
            }
        } else if (a2 == 455359199) {
            v1 = (void *)"ControlsSetting";
        } else if (a2 == 1495717125) {
            v1 = (void *)"AccountSetting";
        } else {
            if (a2 != 2053294637) goto L_b24;
            v1 = (void *)"GraphicsSetting";
        }
    } else if (a2 < -1297606591) {
        if (a2 == -2057999287) {
            v1 = (void *)"InputsSetting";
        } else {
            if (a2 != -1934550799) goto L_b24;
            v1 = (void *)"DisplaySetting";
        }
    } else if (a2 == -1297606591) {
        v1 = (void *)"CameraSetting";
    } else if (a2 == -1201269761) {
        v1 = (void *)"AudioSetting";
    } else {
        if (a2 != -1123433114) goto L_b24;
        v1 = (void *)"GameplaySetting";
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v1,   &v2);
    if ((uint32_t)v2 != 0) {
        *(uint32_u *)a1 = v2;
        return;
    }
L_b24:
    if (a3 > -503651318) {
        if (__builtin_expect(!!(a3 < 455359199), 0)) {
            if (a3 == -503651317) {
                v3 = (void *)"UISetting";
            } else {
                if (a3 != 382126676) {
                    v2 = 0;
                    *(uint32_u *)a1 = v2;
                    return;
                }
                v3 = (void *)"GeneralSetting";
            }
        } else if (a3 == 455359199) {
            v3 = (void *)"ControlsSetting";
        } else if (a3 == 1495717125) {
            v3 = (void *)"AccountSetting";
        } else {
            if (a3 != 2053294637) {
                v2 = 0;
                *(uint32_u *)a1 = v2;
                return;
            }
            v3 = (void *)"GraphicsSetting";
        }
    } else if (a3 < -1297606591) {
        if (a3 == -2057999287) {
            v3 = (void *)"InputsSetting";
        } else {
            if (a3 != -1934550799) {
                v2 = 0;
                *(uint32_u *)a1 = v2;
                return;
            }
            v3 = (void *)"DisplaySetting";
        }
    } else if (a3 == -1297606591) {
        v3 = (void *)"CameraSetting";
    } else if (a3 == -1201269761) {
        v3 = (void *)"AudioSetting";
    } else {
        if (a3 != -1123433114) {
            v2 = 0;
            *(uint32_u *)a1 = v2;
            return;
        }
        v3 = (void *)"GameplaySetting";
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v3,   &v2);
    if ((uint32_t)v2 != 0) {
        *(uint32_u *)a1 = v2;
        return;
    }
    v2 = 0;
    *(uint32_u *)a1 = v2;
    return;
}

void sub_14324a400(void *a1, int32_t a2)
{
    uint64_t v1;
    void *v2;

    if (__builtin_expect(!!(a2 < -1013340393), 0)) {
        if (__builtin_expect(!!(a2 <= -1372349192), 0)) {
            if (a2 < -1721691232) {
                if (a2 == -2000594845 || a2 == -1932943510) goto L_14324a533;
                v1 = 0;
                *(uint32_u *)a1 = v1;
                return;
            }
            if (a2 == -1721691232) goto L_14324a533;
            if (__builtin_expect(!!(a2 == -1706635855), 0)) {
                v2 = (void *)"GraphicsSetting";
                goto L_b36;
            }
            if (a2 == -1472987192) goto L_14324a533;
            v1 = 0;
            *(uint32_u *)a1 = v1;
            return;
        }
        if (__builtin_expect(!!(a2 < -1162884389), 0)) {
            if (__builtin_expect(!!(a2 == -1372349191), 0)) {
                v2 = (void *)"ControlsSetting";
                goto L_b36;
            }
            if (a2 == -1282495468) goto L_14324a533;
            v1 = 0;
            *(uint32_u *)a1 = v1;
            return;
        }
        if (a2 == -1162884389 || a2 == -1136639231) goto L_14324a533;
        if (a2 != -1084101469) {
            v1 = 0;
            *(uint32_u *)a1 = v1;
            return;
        }
    } else {
        if (a2 >= 1105737057) {
            if (a2 > 1422100688) {
                if (a2 == 1422100689) goto L_14324a533;
                if (a2 == 1742836051) {
                    v2 = (void *)"ControlsSetting";
                    goto L_b36;
                }
                if (a2 == 1945276422) goto L_14324a533;
                v1 = 0;
                *(uint32_u *)a1 = v1;
                return;
            }
            if (__builtin_expect(!!(a2 == 1105737057), 0)) {
                v2 = (void *)"CameraSetting";
                goto L_b36;
            }
            if (a2 == 1146220120) {
                v2 = (void *)"GameplaySetting";
                goto L_b36;
            }
            if (a2 != 1329636621) {
                v1 = 0;
                *(uint32_u *)a1 = v1;
                return;
            }
            v2 = (void *)"AudioSetting";
            goto L_b36;
        }
        if (a2 < 196852920) {
            if (__builtin_expect(!!(a2 == -1013340393), 0)) {
                v2 = (void *)"DisplaySetting";
                goto L_b36;
            }
            if (a2 == -1003393578) goto L_14324a533;
            v1 = 0;
            *(uint32_u *)a1 = v1;
            return;
        }
        if (a2 == 196852920) {
            v2 = (void *)"AccountSetting";
            goto L_b36;
        }
        if (__builtin_expect(!!(a2 != 848348638), 1)) {
            if (a2 == 890670515) goto L_14324a533;
            v1 = 0;
            *(uint32_u *)a1 = v1;
            return;
        }
    }
    v2 = (void *)"UISetting";
    goto L_b36;
L_14324a533:
    v2 = (void *)"InputsSetting";
L_b36:
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v2,   &v1);
    *(uint32_u *)a1 = v1;
    return;
}

void sub_14324a580(void *a1, int32_t a2)
{
    void *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a2 > -458336708), 0)) {
        if (__builtin_expect(!!(a2 < 785549468), 1)) {
            if (a2 < 231860079) {
                if (a2 > -118873603) {
                    if (a2 == -118873602) goto L_14324a830;
                    if (a2 == -28366491) {
                        v1 = (void *)"GeneralSetting";
                        goto L_b72;
                    }
                    v2 = 0;
                    *(uint32_u *)a1 = v2;
                    return;
                }
                if (a2 == -458336707) {
                    v1 = (void *)"AudioSetting";
                    goto L_b72;
                }
                if (a2 == -360129466) {
                    v1 = (void *)"GraphicsSetting";
                    goto L_b72;
                }
                v2 = 0;
                *(uint32_u *)a1 = v2;
                return;
            }
            if (a2 < 659314782) {
                if (a2 == 231860079) {
                    v1 = (void *)"UISetting";
                    goto L_b72;
                }
                if (__builtin_expect(!!(a2 != 272964160), 1)) {
                    v2 = 0;
                    *(uint32_u *)a1 = v2;
                    return;
                }
                v1 = (void *)"DisplaySetting";
                goto L_b72;
            }
            if (a2 == 659314782) {
                v1 = (void *)"GraphicsSetting";
                goto L_b72;
            }
            if (a2 != 685808788) {
                if (a2 == 698302142) {
                    v1 = (void *)"GraphicsSetting";
                    goto L_b72;
                }
                v2 = 0;
                *(uint32_u *)a1 = v2;
                return;
            }
        } else {
            if (a2 > 1652205862) {
                if (__builtin_expect(!!(a2 < 1725708115), 0)) {
                    if (a2 == 1652205863) goto L_14324a830;
                    if (a2 != 1723689170) {
                        v2 = 0;
                        *(uint32_u *)a1 = v2;
                        return;
                    }
                    v1 = (void *)"UISetting";
                    goto L_b72;
                }
                if (a2 == 1725708115) {
                    v1 = (void *)"GraphicsSetting";
                    goto L_b72;
                }
                if (a2 == 2039871366) {
                    v1 = (void *)"UISetting";
                    goto L_b72;
                }
                if (a2 == 2074824671) goto L_14324a830;
                v2 = 0;
                *(uint32_u *)a1 = v2;
                return;
            }
            if (a2 < 1281814651) {
                if (a2 == 785549468) {
                    v1 = (void *)"AudioSetting";
                    goto L_b72;
                }
                if (a2 != 889748577) {
                    v2 = 0;
                    *(uint32_u *)a1 = v2;
                    return;
                }
                v1 = (void *)"GeneralSetting";
                goto L_b72;
            }
            if (a2 == 1281814651) goto L_14324a830;
            if (a2 == 1611148201) {
                v1 = (void *)"GeneralSetting";
                goto L_b72;
            }
            if (a2 != 1621188336) {
                v2 = 0;
                *(uint32_u *)a1 = v2;
                return;
            }
        }
    } else if (a2 < -1583263525) {
        if (__builtin_expect(!!(a2 >= -1906435833), 1)) {
            if (a2 < -1787451192) {
                if (a2 == -1906435833) {
                    v1 = (void *)"GraphicsSetting";
                    goto L_b72;
                }
                if (a2 == -1854327506) goto L_14324a830;
                v2 = 0;
                *(uint32_u *)a1 = v2;
                return;
            }
            if (__builtin_expect(!!(a2 == -1787451192), 1)) {
                v1 = (void *)"UISetting";
                goto L_b72;
            }
            if (a2 == -1703971232) {
                v1 = (void *)"GraphicsSetting";
                goto L_b72;
            }
            if (a2 == -1673895490) {
                v1 = (void *)"UISetting";
                goto L_b72;
            }
            v2 = 0;
            *(uint32_u *)a1 = v2;
            return;
        }
        if (a2 <= -1954623511) {
            if (a2 == -2028614167) goto L_14324a830;
            if (a2 == -1964168881) {
                v1 = (void *)"GeneralSetting";
                goto L_b72;
            }
            v2 = 0;
            *(uint32_u *)a1 = v2;
            return;
        }
        if (a2 != -1954623510) {
            if (a2 == -1944307384) {
                v1 = (void *)"GeneralSetting";
                goto L_b72;
            }
            v2 = 0;
            *(uint32_u *)a1 = v2;
            return;
        }
    } else if (a2 > -872846553) {
        if (a2 < -769976999) {
            if (__builtin_expect(!!(a2 == -872846552), 1)) {
                v1 = (void *)"AudioSetting";
                goto L_b72;
            }
            if (__builtin_expect(!!(a2 == -822551717), 0)) {
                v1 = (void *)"UISetting";
                goto L_b72;
            }
            v2 = 0;
            *(uint32_u *)a1 = v2;
            return;
        }
        if (a2 == -769976999) {
            v1 = (void *)"UISetting";
            goto L_b72;
        }
        if (a2 == -643470442) goto L_14324a830;
        if (a2 != -554865277) {
            v2 = 0;
            *(uint32_u *)a1 = v2;
            return;
        }
    } else {
        if (a2 < -1146230723) {
            if (a2 == -1583263525) {
                v1 = (void *)"UISetting";
                goto L_b72;
            }
            if (a2 == -1281911393) goto L_14324a830;
            v2 = 0;
            *(uint32_u *)a1 = v2;
            return;
        }
        if (__builtin_expect(!!(a2 == -1146230723), 0)) {
            v1 = (void *)"GeneralSetting";
            goto L_b72;
        }
        if (__builtin_expect(!!(a2 != -1132689614), 1)) {
            if (a2 == -1099545861) goto L_14324a830;
            v2 = 0;
            *(uint32_u *)a1 = v2;
            return;
        }
    }
    v1 = (void *)"CameraSetting";
    goto L_b72;
L_14324a830:
    v1 = (void *)"InputsSetting";
L_b72:
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v1,   &v2);
    *(uint32_u *)a1 = v2;
    return;
}

uint64_t class_1463dca20::sub_14324a850(void *a2, void *a3, struct s_141408c00_1 *a4)
{
    uint64_t rax;
    uint8_t v1;
    struct s_141408c00_0 *v2;
    uint32_t v3, v5;
    struct s_143248eb0_0 *v4;
    uint32_t local_58;
    uint8_t local_54[4];
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[8];

    v1 = a2 == NULL;
    if (__builtin_expect(!!(((a3 == NULL) | v1) != 0), 0)) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    if (this->f0x38_8 == 0) {
        v2 = ((struct s_141408c00_0 *)(*(ptr_u *)a2));
        if (__builtin_expect(!!((uint64_t)v2 == *(uint64_u *)a3), 0)) {
            return (uint64_t)v2;
        }
    }
    v2 = (struct s_141408c00_0 *)sub_141408c00(((struct s_141408c00_0 *)(local_48)), a4, ((struct s_141408c00_2 *)(this->f0x18_64)));
    if (*(uint32_u *)&local_48[4] == 0) {
        return (uint64_t)v2;
    }
    v2 = (struct s_141408c00_0 *)sub_143248bb0(&local_58, ((struct s_143248bb0_1 *)(local_48)));
    v3 = local_58;
    if (v3 == 0) {
        return (uint64_t)v2;
    }
    v4 = (struct s_143248eb0_0 *)this->f0x30_64;
    v2 = (struct s_141408c00_0 *)sub_143248c40(*(uint32_u *)local_48);
    if ((uint8_t)(uint64_t)v2 == 0) {
        v2 = (struct s_141408c00_0 *)sub_143248c60(v4, v3);
        if (v2 != NULL) {
            v5 = *(uint32_u *)&local_48[4];
            local_4c = 0xffffffff;
            local_50 = 0;
            sub_143248d10(((struct s_143248d10_0 *)(v2)), local_54, v5, &local_4c, ((uint64_t)(&local_50)));
            v2 = (struct s_141408c00_0 *)sub_143248dc0(local_4c, local_50);
            if ((uint8_t)(uint64_t)v2 != 0) {
                v2 = (struct s_141408c00_0 *)sub_14324a940(v4, v3, *(uint32_u *)&local_48[4], a3);
            }
        }
    }
    return (uint64_t)v2;
}

struct s_143248d10_0 *sub_14324a940(struct s_143248eb0_0 *a1, int32_t a2, uint32_t a3, void *a4)
{
    struct s_143248d10_0 *v1;
    struct s_143248fb0_0 *v2;

    v1 = (struct s_143248d10_0 *)sub_143248c60(a1, (uint32_t)a2);
    if (v1 == NULL) {
        return v1;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1480184d0)));
    v2 = (struct s_143248fb0_0 *)sub_143248eb0(a1, v1, a3);
    if (v2 != NULL) {
        sub_143248fa0(v2, v1, *(uint64_u *)a4, a3);
    }
    return ((struct s_143248d10_0 *)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1480184d0)))));
}

uint64_t class_1463dca20::sub_14324a9b0(void *a2, void *a3, struct s_141408c00_1 *a4)
{
    uint64_t rax;
    uint8_t v1;
    uint16_t v2;
    struct s_141408c00_0 *v3;
    uint32_t v4, v6;
    struct s_143248eb0_0 *v5;
    uint32_t local_58;
    uint8_t local_54[4];
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[8];

    v1 = a2 == NULL;
    if (__builtin_expect(!!(((a3 == NULL) | v1) != 0), 0)) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    if (__builtin_expect(!!(this->f0x38_8 == 0), 1)) {
        v2 = *(uint16_u *)a2;
        if (v2 == *(uint16_u *)a3) {
            return v2;
        }
    }
    v3 = (struct s_141408c00_0 *)sub_141408c00(((struct s_141408c00_0 *)(local_48)), a4, ((struct s_141408c00_2 *)(this->f0x18_64)));
    if (*(uint32_u *)&local_48[4] == 0) {
        return (uint64_t)v3;
    }
    v3 = (struct s_141408c00_0 *)sub_143248bb0(&local_58, ((struct s_143248bb0_1 *)(local_48)));
    v4 = local_58;
    if (v4 == 0) {
        return (uint64_t)v3;
    }
    v5 = (struct s_143248eb0_0 *)this->f0x30_64;
    v3 = (struct s_141408c00_0 *)sub_143248c40(*(uint32_u *)local_48);
    if ((uint8_t)(uint64_t)v3 == 0) {
        v3 = (struct s_141408c00_0 *)sub_143248c60(v5, v4);
        if (v3 != NULL) {
            v6 = *(uint32_u *)&local_48[4];
            local_4c = 0xffffffff;
            local_50 = 0;
            sub_143248d10(((struct s_143248d10_0 *)(v3)), local_54, v6, &local_4c, ((uint64_t)(&local_50)));
            v3 = (struct s_141408c00_0 *)sub_143248dc0(local_4c, local_50);
            if ((uint8_t)(uint64_t)v3 != 0) {
                v3 = (struct s_141408c00_0 *)sub_14324aaa0(v5, v4, *(uint32_u *)&local_48[4], a3);
            }
        }
    }
    return (uint64_t)v3;
}

struct s_143248d10_0 *sub_14324aaa0(struct s_143248eb0_0 *a1, int32_t a2, uint32_t a3, void *a4)
{
    struct s_143248d10_0 *v1;
    struct s_143248fb0_0 *v2;

    v1 = (struct s_143248d10_0 *)sub_143248c60(a1, (uint32_t)a2);
    if (v1 == NULL) {
        return v1;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1480184d0)));
    v2 = (struct s_143248fb0_0 *)sub_143248eb0(a1, v1, a3);
    if (v2 != NULL) {
        sub_143248fb0(v2, v1, *(uint16_u *)a4, a3);
    }
    return ((struct s_143248d10_0 *)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1480184d0)))));
}

struct s_143248d10_0 *sub_14324ab10(struct s_143248eb0_0 *a1, int32_t a2, uint32_t a3, void *a4)
{
    struct s_143248d10_0 *v1;
    struct s_143248fb0_0 *v2;
    uint128_t local_38;

    v1 = (struct s_143248d10_0 *)sub_143248c60(a1, (uint32_t)a2);
    if (v1 == NULL) {
        return v1;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1480184d0)));
    v2 = (struct s_143248fb0_0 *)sub_143248eb0(a1, v1, a3);
    if (v2 != NULL) {
        local_38 = *(uint64_u *)a4;
        sub_14324ab90(v2, v1, &local_38, a3);
    }
    return ((struct s_143248d10_0 *)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1480184d0)))));
}

void sub_14324ab90(struct s_143248fb0_0 *a1, struct s_143248d10_0 *a2, void *a3, uint32_t a4)
{
    uint128_t v1;
    uint32_t v2, v4, v5;
    uint64_t v3, v6;

    v1 = *(uint128_t *)a3;
    v2 = (uint32_t)sub_14324ac50(a4);
    if (v2 == 2) {
        v3 = v_truncsatsu32to16x4(v_ftosi_rtz32x4(v_fcmp_uge32x4(v1, 0) & v_fmul32x4(v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v1), u128(0x42c8000042c80000, 0x42c8000042c80000))));
        v4 = v3;
    } else {
        if (v2 != 1) {
            v5 = (uint32_t)sub_1443a41e0(v1);
            v6 = sub_1443a41e0(v_shuffle32x4(v1, v1, 1, 1, 3, 3));
        } else {
            v5 = (uint32_t)sub_1443a41b0(v1);
            v6 = sub_1443a41b0(v_shuffle32x4(v1, v1, 1, 1, 3, 3));
        }
        v4 = insert128((uint128_t)v5, (uint16_t)v6, 16, 16);
    }
    sub_143248fa0(a1, a2, v4, a4); return;
}

int32_t sub_14324ac50(uint32_t a1)
{
    return (uint32_t)(a1 == 0x2f2b238a) << 1;
}

struct s_143248d10_0 *sub_14324ac60(struct s_143248eb0_0 *a1, int32_t a2, uint32_t a3, void *a4)
{
    struct s_143248d10_0 *v1;
    struct s_14324ace0_0 *v2;

    v1 = (struct s_143248d10_0 *)sub_143248c60(a1, (uint32_t)a2);
    if (v1 == NULL) {
        return v1;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1480184d0)));
    v2 = (struct s_14324ace0_0 *)sub_143248eb0(a1, v1, a3);
    if (v2 != NULL) {
        sub_14324acd0(v2, v1, *(uint64_u *)a4, a3);
    }
    return ((struct s_143248d10_0 *)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1480184d0)))));
}

void sub_14324acd0(struct s_14324ace0_0 *a1, struct s_143248d10_0 *a2, uint128_t a3, uint32_t a4)
{
    sub_14324ace0(a1, a2, insert128(a3, as_u32((float)as_f64((uint64_t)a3)), 0, 32), a4); return;
}

void sub_14324ace0(struct s_14324ace0_0 *a1, struct s_143248d10_0 *a2, uint128_t a3, uint32_t a4)
{
    uint32_t v1;
    struct s_14324ace0_32 *v2;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    local_30 = 0xffffffff;
    local_34 = 0;
    sub_143248d10(a2, &local_2c, a4, &local_30, ((uint64_t)(&local_34)));
    v1 = local_2c;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_14324ace0_32 *)sub_142ebf6c0(((void *)(a1->f0x18_64)), a1->f0x20_16, v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        sub_143dd0660(a1, v1, a3);
    } else if (v2->f0x8_16 != 2) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4b08)), 1, 537, 0xb3e27498);
    } else {
        v2->f0x10_f64 = (double)as_f32((uint32_t)a3);
    }
    sub_143249060(local_30, local_34); return;
}

uint64_t class_1463dca20::sub_14324adb0(void *a2, void *a3, struct s_141408c00_1 *a4)
{
    uint64_t rax;
    uint8_t v1;
    struct s_141408c00_0 *v2;
    float v3, v4, v5;
    uint32_t v6, v8;
    struct s_143248eb0_0 *v7;
    uint32_t local_58;
    uint8_t local_54[4];
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[8];

    v1 = a2 == NULL;
    v2 = (struct s_141408c00_0 *)((rax & 0xffffffffffffff00) | v1);
    if (__builtin_expect(!!(((a3 == NULL) | v1) != 0), 0)) {
        return (uint64_t)v2;
    }
    if (this->f0x38_8 == 0) {
        v3 = *(float_u *)a3;
        v4 = *(float_u *)a2;
        v5 = v4 - v3;
        if (__builtin_expect(!!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v4) ^ u128(0x8000000080000000, 0x8000000080000000))), v4)), f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3)) * 1e-12f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v5) ^ u128(0x8000000080000000, 0x8000000080000000))), v5)), 0)) {
            return (uint64_t)v2;
        }
    }
    v2 = (struct s_141408c00_0 *)sub_141408c00(((struct s_141408c00_0 *)(local_48)), a4, ((struct s_141408c00_2 *)(this->f0x18_64)));
    if (*(uint32_u *)&local_48[4] == 0) {
        return (uint64_t)v2;
    }
    v2 = (struct s_141408c00_0 *)sub_143248bb0(&local_58, ((struct s_143248bb0_1 *)(local_48)));
    v6 = local_58;
    if (v6 == 0) {
        return (uint64_t)v2;
    }
    v7 = (struct s_143248eb0_0 *)this->f0x30_64;
    v2 = (struct s_141408c00_0 *)sub_143248c40(*(uint32_u *)local_48);
    if ((uint8_t)(uint64_t)v2 == 0) {
        v2 = (struct s_141408c00_0 *)sub_143248c60(v7, v6);
        if (v2 != NULL) {
            v8 = *(uint32_u *)&local_48[4];
            local_4c = 0xffffffff;
            local_50 = 0;
            sub_143248d10(((struct s_143248d10_0 *)(v2)), local_54, v8, &local_4c, ((uint64_t)(&local_50)));
            v2 = (struct s_141408c00_0 *)sub_143248dc0(local_4c, local_50);
            if ((uint8_t)(uint64_t)v2 != 0) {
                v2 = (struct s_141408c00_0 *)sub_14324aef0(v7, v6, *(uint32_u *)&local_48[4], a3);
            }
        }
    }
    return (uint64_t)v2;
}

struct s_143248d10_0 *sub_14324aef0(struct s_143248eb0_0 *a1, int32_t a2, uint32_t a3, void *a4)
{
    struct s_143248d10_0 *v1;
    struct s_14324ace0_0 *v2;

    v1 = (struct s_143248d10_0 *)sub_143248c60(a1, (uint32_t)a2);
    if (v1 == NULL) {
        return v1;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1480184d0)));
    v2 = (struct s_14324ace0_0 *)sub_143248eb0(a1, v1, a3);
    if (v2 != NULL) {
        sub_14324ace0(v2, v1, *(uint32_u *)a4, a3);
    }
    return ((struct s_143248d10_0 *)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1480184d0)))));
}

uint64_t class_1463dca20::sub_14324af60(void *a2, struct s_141408c00_1 *a3)
{
    struct s_141408c00_0 *v1;
    uint32_t v2, v4;
    struct s_143248eb0_0 *v3;
    uint32_t local_58;
    uint8_t local_54[4];
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[8];

    v1 = (struct s_141408c00_0 *)sub_141408c00(((struct s_141408c00_0 *)(local_48)), a3, ((struct s_141408c00_2 *)(this->f0x18_64)));
    if (*(uint32_u *)&local_48[4] == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_141408c00_0 *)sub_143248bb0(&local_58, ((struct s_143248bb0_1 *)(local_48)));
    v2 = local_58;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v3 = (struct s_143248eb0_0 *)this->f0x30_64;
    v1 = (struct s_141408c00_0 *)sub_143248c40(*(uint32_u *)local_48);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v1 == 0), 0)) {
        v1 = (struct s_141408c00_0 *)sub_143248c60(v3, v2);
        if (v1 != NULL) {
            v4 = *(uint32_u *)&local_48[4];
            local_4c = 0xffffffff;
            local_50 = 0;
            sub_143248d10(((struct s_143248d10_0 *)(v1)), local_54, v4, &local_4c, ((uint64_t)(&local_50)));
            v1 = (struct s_141408c00_0 *)sub_143248dc0(local_4c, local_50);
            if ((uint8_t)(uint64_t)v1 != 0) {
                v1 = (struct s_141408c00_0 *)sub_14324b030(v3, v2, *(uint32_u *)&local_48[4], a2);
            }
        }
    }
    return (uint64_t)v1;
}

struct s_143248d10_0 *sub_14324b030(struct s_143248eb0_0 *a1, int32_t a2, uint32_t a3, void *a4)
{
    struct s_143248d10_0 *v1;
    struct s_143248fb0_0 *v2;

    v1 = (struct s_143248d10_0 *)sub_143248c60(a1, (uint32_t)a2);
    if (v1 == NULL) {
        return v1;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1480184d0)));
    v2 = (struct s_143248fb0_0 *)sub_143248eb0(a1, v1, a3);
    if (v2 != NULL) {
        sub_143248fb0(v2, v1, *(uint32_u *)a4, a3);
    }
    return ((struct s_143248d10_0 *)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1480184d0)))));
}

uint64_t class_1463dca20::sub_14324b0a0(void *a2, struct s_141408c00_1 *a3)
{
    struct s_141408c00_0 *v1;
    uint32_t v2, v4;
    struct s_143248eb0_0 *v3;
    uint32_t local_58;
    uint8_t local_54[4];
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[8];

    v1 = (struct s_141408c00_0 *)sub_141408c00(((struct s_141408c00_0 *)(local_48)), a3, ((struct s_141408c00_2 *)(this->f0x18_64)));
    if (*(uint32_u *)&local_48[4] == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_141408c00_0 *)sub_143248bb0(&local_58, ((struct s_143248bb0_1 *)(local_48)));
    v2 = local_58;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v3 = (struct s_143248eb0_0 *)this->f0x30_64;
    v1 = (struct s_141408c00_0 *)sub_143248c40(*(uint32_u *)local_48);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v1 == 0), 0)) {
        v1 = (struct s_141408c00_0 *)sub_143248c60(v3, v2);
        if (v1 != NULL) {
            v4 = *(uint32_u *)&local_48[4];
            local_4c = 0xffffffff;
            local_50 = 0;
            sub_143248d10(((struct s_143248d10_0 *)(v1)), local_54, v4, &local_4c, ((uint64_t)(&local_50)));
            v1 = (struct s_141408c00_0 *)sub_143248dc0(local_4c, local_50);
            if ((uint8_t)(uint64_t)v1 != 0) {
                v1 = (struct s_141408c00_0 *)sub_14324a940(v3, v2, *(uint32_u *)&local_48[4], a2);
            }
        }
    }
    return (uint64_t)v1;
}

struct s_143248d10_0 *sub_14324b170(struct s_143248eb0_0 *a1, int32_t a2, uint32_t a3, void *a4)
{
    struct s_143248d10_0 *v1;
    struct s_143248fb0_0 *v2;

    v1 = (struct s_143248d10_0 *)sub_143248c60(a1, (uint32_t)a2);
    if (v1 == NULL) {
        return v1;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1480184d0)));
    v2 = (struct s_143248fb0_0 *)sub_143248eb0(a1, v1, a3);
    if (v2 != NULL) {
        sub_143248fb0(v2, v1, (uint32_t)*(int16_u *)a4, a3);
    }
    return ((struct s_143248d10_0 *)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1480184d0)))));
}

struct s_143248d10_0 *sub_14324b1e0(struct s_143248eb0_0 *a1, int32_t a2, uint32_t a3, void *a4)
{
    struct s_143248d10_0 *v1;
    struct s_143248fb0_0 *v2;

    v1 = (struct s_143248d10_0 *)sub_143248c60(a1, (uint32_t)a2);
    if (v1 == NULL) {
        return v1;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1480184d0)));
    v2 = (struct s_143248fb0_0 *)sub_143248eb0(a1, v1, a3);
    if (v2 != NULL) {
        sub_143248fb0(v2, v1, *(uint8_t *)a4, a3);
    }
    return ((struct s_143248d10_0 *)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1480184d0)))));
}

struct s_143248d10_0 *sub_14324b250(struct s_143248eb0_0 *a1, int32_t a2, uint32_t a3, void *a4)
{
    struct s_143248d10_0 *v1;
    struct s_143248fb0_0 *v2;

    v1 = (struct s_143248d10_0 *)sub_143248c60(a1, (uint32_t)a2);
    if (v1 == NULL) {
        return v1;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1480184d0)));
    v2 = (struct s_143248fb0_0 *)sub_143248eb0(a1, v1, a3);
    if (v2 != NULL) {
        sub_143248fb0(v2, v1, (uint32_t)*(int8_t *)a4, a3);
    }
    return ((struct s_143248d10_0 *)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1480184d0)))));
}

struct s_143248d10_0 *sub_14324b2c0(struct s_143248eb0_0 *a1, int32_t a2, uint32_t a3, void *a4)
{
    struct s_143248d10_0 *v1;
    struct s_14324b330_0 *v2;

    v1 = (struct s_143248d10_0 *)sub_143248c60(a1, (uint32_t)a2);
    if (v1 == NULL) {
        return v1;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1480184d0)));
    v2 = (struct s_14324b330_0 *)sub_143248eb0(a1, v1, a3);
    if (v2 != NULL) {
        sub_14324b330(v2, v1, *(uint8_t *)a4, a3);
    }
    return ((struct s_143248d10_0 *)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1480184d0)))));
}

void sub_14324b330(struct s_14324b330_0 *a1, struct s_143248d10_0 *a2, uint8_t a3, uint32_t a4)
{
    uint32_t v1;
    struct s_14324b330_32 *v2;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    local_20 = 0xffffffff;
    local_24 = 0;
    sub_143248d10(a2, &local_1c, a4, &local_20, ((uint64_t)(&local_24)));
    v1 = local_1c;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_14324b330_32 *)sub_142ebf6c0(((void *)(a1->f0x18_64)), a1->f0x20_16, v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        sub_143dd05c0(a1, v1, a3);
    } else if (v2->f0x8_16 != 3) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4b08)), 1, 537, 0xb3e27498);
    } else {
        v2->f0x10_8 = a3;
    }
    sub_143249060(local_20, local_24); return;
}

uint64_t sub_14324b3e0(uint32_t a1)
{
    return ((uint64_t)(sub_1411da070(((struct s_141d97b50_32 *)(*(uint64_u *)&g_149a36c00)), a1)));
}

void class_1463dc0e0::sub_14324b3f0(struct s_140040480_32 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_143248c60(this, a4)));
    this->sub_14324b430(a2, a3, a4, v1);
    return;
}

void class_1463dc0e0::sub_14324b430(struct s_140040480_32 *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    struct s_14324b5d0_0 *v1;
    uint32_t v2, v3;
    uint32_t local_274;
    uint8_t local_270[48];
    uint8_t local_240[8];
    uint8_t local_238[512];

    v1 = (struct s_14324b5d0_0 *)a5;
    *(ptr_u *)local_270 = this;
    *(ptr_u *)&local_270[8] = a2;
    *(uint64_u *)&local_270[16] = 0;
    *(uint32_u *)&local_270[24] = a4;
    *(ptr_u *)&local_270[32] = &local_274;
    *(uint64_u *)local_240 = 128;
    local_274 = 0;
    *(ptr_u *)&local_270[40] = local_240;
    sub_14324b4e0(local_270);
    v2 = *(uint32_u *)&local_240[4];
    sub_14324b5a0(((struct s_1411d9b40_35 *)(a2)), a4, ((uint64_t)(local_240)));
    v3 = *(uint32_u *)&local_240[4];
    local_274 = local_274 + (v3 - v2);
    if (v1 != NULL) {
        sub_14324b5d0(v1, a2->f0x24_32, a3, local_238, v3);
    }
    return;
}

void sub_14324b4e0(void *a1)
{
    v256_t v1;
    uint8_t local_770[88];
    uint64_t local_718;
    uint8_t local_710[8];
    uint8_t local_708[1088];
    uint64_t local_2c8;
    uint8_t local_b0[144];

    ((struct class_14659ef10 *)((struct class_14659ef10 *)local_770))->ctor();
    *(ptr_u *)local_770 = (void *)&g_1463dcc60;
    v1 = *(v256_u *)(((char *)(a1)) + 16);
    *(v256_u *)&local_770[40] = *(v256_u *)a1;
    *(v256_u *)&local_770[56] = v1;
    memset(local_710, 0, 1776);
    local_718 = (uint64_t)&g_14655b9a0;
    ((struct class_14655b9e0 *)((struct class_14655b9e0 *)local_708))->ctor();
    ((struct class_14655b9b0 *)((struct class_14655b9b0 *)&local_2c8))->ctor();
    sub_1457f31f0(((struct class_146307100 *)(local_770)), &local_718);
    local_718 = (uint64_t)&g_14655b9a0;
    local_2c8 = (uint64_t)&g_14655b9b0;
    sub_1403c9020(((struct s_140008d40_0 *)(local_b0)));
    return;
}

void sub_14324b5a0(struct s_14324bb80_0 *a1, uint32_t a2, uint64_t a3)
{
    if (a2 == 0xe8b25bc7) {
        sub_14324bb00(a1, 0x998c95d2, 3, 4, a3);
    }
    return;
}

void sub_14324b5d0(struct s_14324b5d0_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint32_t a5)
{
    struct s_1416b4340_1 *v1;
    struct s_1416b4340_0 *v2;
    uint64_t v3, v8, v10, v13, v14, v17, v18, v28, v29;
    uint16_t v4, v6, v26;
    uint32_t v5;
    void *v7, *v9, *v16, *v27;
    v256_t v11, v12, v15, v19, v20, v21, v22, v23, v25;
    uint128_t v24;
    uint8_t local_a8[12];

    sub_14324b860(a1, a2, a3);
    v1 = (struct s_1416b4340_1 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = ((struct s_140040120_33 *)(*(ptr_u *)&g_149a36c00));
    v3 = a5;
    *(uint64_u *)local_a8 = 0;
    *(uint32_u *)&local_a8[8] = 0;
    sub_1416b4340(v2, v1, ((struct s_140123730_33 *)(local_a8)));
    v4 = a1->f0x12_16;
    v5 = v4 + v3;
    if (__builtin_expect(!!(v5 > v4), 1)) {
        v6 = a1->f0x10_16;
        v7 = (void *)a1->f0x8_64;
        v8 = (int64_t)(int32_t)v5 << 2;
        v9 = (void *)sub_144d9c140(4, v8);
        v10 = (uint64_t)v6 << 2;
        memcpy(v9, v7, v10);
        if (__builtin_expect(!!(v5 != v6), 0)) {
            v11 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v12 = v_eq32x8(v11, v11);
            v13 = v8 - v10 - 4;
            v14 = ((v13 >> 2) + 8) & 0xfffffffffffffff8;
            v15 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v13), zext256_64(v13), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v16 = ((char *)(v9)) + v10;
            v17 = 0;
            do {
                v18 = v17 + 8;
                v19 = v_shuffle64x4(zext256_64(v17), zext256_64(v17), 0, 0, 0, 0);
                v20 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v16 + 24), (uint128_t)((uint64_t)v16 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v16 + 16), (uint128_t)((uint64_t)v16 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v16 + 8), (uint128_t)((uint64_t)v16 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v16, (uint128_t)((uint64_t)v16 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v21 = xor256(v_shuffle64x4(v20, v20, 0, 2, 1, 3), v12);
                v22 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v19, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v15)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v19, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v15)));
                v23 = xor256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), v12);
                v24 = (((uint128_t)v_truncsats32to16x4(extract128_256(v23, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v23))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v21, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v21)));
                v25 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v24, v24, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v16,   0,   trunc128_256(v25),   0,   extract128_256(v25, 128));
                v16 = ((char *)(v16)) + 32;
                v17 = v18;
            } while (v14 != v17);
        }
        if (v7 != NULL) {
            sub_144d9c130(((uint64_t)(v7)));
        }
        v3 = a5;
        a1->f0x12_16 = v5;
        a1->f0x8_64 = (uint64_t)v9;
    }
    if ((uint32_t)v3 != 0) {
        v27 = *(ptr_u *)local_a8;
        v26 = *(uint16_u *)&local_a8[8];
        v28 = 0;
        do {
            sub_14324b890(a1, v27, v26, *(uint32_u *)(((char *)(a4)) + (v28 << 2)));
            v28 = v28 + 1;
        } while ((uint32_t)v3 != v28);
    }
    if (*(uint16_u *)&local_a8[10] != 0) {
        v29 = *(uint64_u *)local_a8;
        if (v29 != 0) {
            sub_144d9c130(v29);
        }
    }
    return;
}

void sub_14324b860(struct s_14324b860_0 *a1, uint32_t a2, uint32_t a3)
{
    a1->f0x0_64 = ((uint64_t)(sub_140c1e750(((void *)(*(uint64_u *)&g_149a36c00)), a2)));
    a1->f0x18_32 = a3;
    return;
}

void sub_14324b890(struct s_14324b890_0 *a1, void *a2, uint16_t a3, uint64_t a4)
{
    void *v1, *v9, *v12, *v13, *v15, *v16;
    uint16_t v2;
    uint64_t v3, v4, v5, v6, v8, v10, v11;
    struct s_14324b890_32 *v7;
    uint128_t v14, v21, v22, v23, v24, v28;
    v256_t v17, v18, v19, v20, v25, v26, v27, v29;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x10_16;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 2;
        v4 = 0;
        do {
            if (*(uint32_u *)(((char *)(v1)) + v4) == (uint32_t)a4) {
                return;
            }
            v4 = v4 + 4;
        } while (v3 != v4);
    }
    if (a3 == 0) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146adade0)), 4, 631, 0xba998d14); return;
    }
    v5 = (uint32_t)a3 << 3;
    v6 = 0;
    do {
        v7 = ((struct s_140001550_33 *)(*(ptr_u *)(((char *)(a2)) + v6)));
        if (v7 == NULL) goto continue_14324b8ed;
        if (v7->f0x4_32 != (uint32_t)a4) goto continue_14324b8ed;
        if (v2 != a1->f0x12_16) {
            v8 = v2;
            v9 = v1;
            v10 = v2;
        } else {
            v11 = (uint64_t)v2 << 2;
            v9 = (void *)sub_144d9c140(4, v11 + 64);
            memcpy(v9, v1, v11);
            v12 = ((char *)(v9)) + v11;
            v13 = ((char *)(v12)) + 28;
            v14 = (uint64_t)v12 + 48;
            v15 = ((char *)(v12)) + 52;
            v16 = ((char *)(v12)) + 60;
            v17 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v12 + 8), (uint128_t)((uint64_t)v12 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v12, (uint128_t)((uint64_t)v12 + 4), 0, 2)), v256(0, 0, 0, 0));
            v18 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v12 + 24), (uint128_t)(uint64_t)v13, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v12 + 16), (uint128_t)((uint64_t)v12 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v17));
            v19 = v_eq32x8(v17, v17);
            v20 = xor256(v_shuffle64x4(v18, v18, 0, 2, 1, 3), v19);
            v21 = ((uint128_t)v_truncsats32to16x4(extract128_256(v20, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v20));
            v22 = v_shuffle64x2((uint128_t)((uint64_t)v12 + 40), (uint128_t)((uint64_t)v12 + 44), 0, 2);
            v23 = v_shuffle64x2((uint128_t)((uint64_t)v12 + 32), (uint128_t)((uint64_t)v12 + 36), 0, 2);
            v24 = (uint64_t)v12 + 56;
            v25 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v21, v21, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v13,   0.0,   trunc128_256(v25),   0,   extract128_256(v25, 128));
            v26 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2(v24, (uint128_t)(uint64_t)v16, 0, 2), v_shuffle64x2(v14, (uint128_t)(uint64_t)v15, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v22, v23), v256(0, 0, 0, 0))));
            v27 = xor256(v_shuffle64x4(v26, v26, 0, 2, 1, 3), v19);
            v28 = ((uint128_t)v_truncsats32to16x4(extract128_256(v27, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v27));
            v29 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v28, v28, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v16,   0.0,   trunc128_256(v29),   0,   extract128_256(v29, 128));
            if (v1 != NULL) {
                sub_144d9c130(((uint64_t)(v1)));
            }
            a1->f0x12_16 = v2 + 16;
            a1->f0x8_64 = (uint64_t)v9;
            v8 = a1->f0x10_16;
            a4 = (uint32_t)a4;
            v10 = v8;
        }
        a1->f0x10_16 = (uint32_t)v8 + 1;
        *(uint32_u *)(((char *)(v9)) + (v10 << 2)) = a4;
        return;
    continue_14324b8ed:
        v6 = v6 + 8;
    } while (v5 != v6);
    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146adade0)), 4, 631, 0xba998d14); return;
}

void sub_14324bb00(struct s_14324bb80_0 *a1, uint32_t a2, uint16_t a3, uint32_t a4, uint64_t a5)
{
    struct s_14324bb00_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_14324bb00_32 *)a5;
    if (v1 == NULL) {
        sub_14324bb80(a1, a2, a4);
        sub_1411da030(((struct s_140123730_33 *)(*(uint64_u *)&g_149a36c00)), a2, a3); return;
    }
    v2 = v1->f0x4_32;
    if (v2 > 127) {
        v3 = v2;
    } else {
        sub_14324bb80(a1, a2, a4);
        sub_1411da030(((struct s_140123730_33 *)(*(uint64_u *)&g_149a36c00)), a2, a3);
        v3 = v1->f0x4_32;
    }
    v1->f0x4_32 = v3 + 1;
    *(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)(uint32_t)v3 << 2) + 8) = a2;
    return;
}

void sub_14324bb80(struct s_14324bb80_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_14324bb80_32 *v1;

    v1 = (struct s_14324bb80_32 *)sub_1411da050(((void *)(a1->f0x10_64)), a1->f0x18_16, a2);
    if (v1 == NULL) {
        v1 = (struct s_14324bb80_32 *)sub_1411da100(a1, a2);
        if (v1 == NULL) {
            return;
        }
    }
    v1->f0x20_32 = a3;
    v1->f0x18_32 = a2;
    return;
}

uint64_t class_1463dcc60::sub_14324bbd0(uint64_t a2, struct s_141408c00_1 *a3)
{
    return this->sub_14324bbf0(a3);
}

uint64_t class_1463dcc60::vf37(uint64_t a2, uint64_t a3, struct s_141408c00_1 *a4)
{
    return this->sub_14324bbf0(a4);
}

uint64_t class_1463dcc60::sub_14324bbf0(struct s_141408c00_1 *a2)
{
    uint64_t v1;
    uint32_t v2;
    uint32_t local_34;
    uint8_t local_30[32];

    sub_141408c00(((struct s_141408c00_0 *)(local_30)), a2, ((struct s_141408c00_2 *)(this->f0x10_64)));
    v1 = sub_143248c40(*(uint32_u *)local_30);
    if ((uint8_t)v1 != 0) {
        return v1;
    }
    if (*(uint32_u *)&local_30[4] == 0) {
        return v1;
    }
    sub_143248bb0(&local_34, ((struct s_143248bb0_1 *)(local_30)));
    v2 = local_34;
    if (v2 == 0) {
        v1 = sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146adade0)), 1, 248, 0x1056d815);
    } else if (this->f0x40_32 != v2) {
        v1 = v2;
    } else {
        v1 = sub_143248c40(*(uint32_u *)local_30);
        if ((uint8_t)v1 == 0) {
            sub_14324bb00(((struct s_1411d9b40_35 *)(this->f0x30_64)), *(uint32_u *)&local_30[4], *(uint16_u *)&local_30[30], 4, this->f0x50_64);
            v1 = this->f0x48_64;
            *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
        }
    }
    return v1;
}

void class_1463dc0e0::dtor()
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    this->vt = ((struct class_1463dc0e0_vtbl *)((void *)&g_1463dc0e0));
    if (this->f0x12a_16 != 0) {
        v1 = this->f0x120_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x10a_16 != 0) {
        v2 = this->f0x100_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (this->f0xea_16 != 0) {
        v3 = this->f0xe0_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (this->f0xca_16 != 0) {
        v4 = this->f0xc0_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (this->f0xaa_16 != 0) {
        v5 = this->f0xa0_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (this->f0x8a_16 != 0) {
        v6 = this->f0x80_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (this->f0x6a_16 != 0) {
        v7 = this->f0x60_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (this->f0x4a_16 != 0) {
        v8 = this->f0x40_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (this->f0x2a_16 != 0) {
        v9 = this->f0x20_64;
        if (v9 != 0) {
            sub_144d9c130(v9); return;
        }
    }
    return;
}

struct class_1463dc760 *class_1463dc760::deleting_dtor(uint32_t a2)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_14324bda0_32 *v4, *v5;

    this->vt = ((struct class_1463dc760_vtbl *)((void *)&g_1463dc760));
    v1 = this->f0x48_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_14324bda0_32 *)(*(ptr_u *)(this->f0x40_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_14324bda0_32 *)v4->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
                v4 = v5;
            } while (v4 != NULL);
            v3 = this->f0x48_32;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = this->f0x40_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x40_64 = 0;
    this->f0x50_32 = 0;
    this->f0x48_32 = 0;
    sub_1441cd560(((struct s_1408906f0_0 *)(((char *)((void *)this)) + 16)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 120);
    }
    return this;
}

void class_1463dc760::vf9()
{
    this->f0x8_8 = 1;
    return;
}

struct class_1463dc000 *class_1463dc000::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

uint64_t class_1463dc000__vf3(uint64_t a1, struct s_14324be80_1 *a2)
{
    struct s_14324be80_32 *v1;
    uint64_t v2;

    v1 = (struct s_14324be80_32 *)a2->f0x8_64;
    v2 = v1->f0x38_64;
    if (*(uint32_u *)(v2 != 0 ? v2 + 8 : (uint64_t)&g_14671a1d0) == 0x4f31c2d3) {
        v1 = (struct s_14324be80_32 *)sub_144da4370((v2 & 0xffffffffffffff00) | v1->f0x44_8);
        if ((uint8_t)(uint64_t)v1 != 0) {
            return sub_141ca0150();
        }
    }
    return (uint64_t)v1;
}

void class_1463dc000::dtor()
{
    uint16_t v1, v14;
    void *v2, *v5;
    uint64_t v3, v4, v9, v13, v15, v16;
    struct class_1463dc0e0 *v6;
    struct s_14324bed0_32 *v7;
    uint32_t v8, v10;
    struct s_14324bed0_33 *v11, *v12;

    this->vt = ((struct class_1463dc000_vtbl *)((void *)&g_1463dc000));
    sub_140004b40(((struct s_140004b40_0 *)(&g_1485686e0)));
    v1 = this->f0x38_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x30_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v6 = (struct class_1463dc0e0 *)this->f0x40_64;
    if (v6 != NULL) {
        v6->vt->vf0_deleting_dtor(v6, 1);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1485686e0)));
    v7 = ((struct s_14324bed0_32 *)(*(ptr_u *)&g_149a36c00));
    if (v7 != NULL) {
        v8 = v7->f0x58_32;
        if (v8 != 0) {
            v9 = 0;
            v10 = v8;
            do {
                v11 = ((struct s_14324bed0_33 *)(*(ptr_u *)(v7->f0x50_64 + (v9 << 3))));
                if (v11 == NULL) goto continue_b13;
                do {
                    v12 = (struct s_14324bed0_33 *)v11->f0x8_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 16);
                    v11 = v12;
                } while (v11 != NULL);
                v10 = v7->f0x58_32;
            continue_b13:
                v9 = v9 + 1;
            } while (v9 < v10);
        }
        v13 = v7->f0x50_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        v7->f0x50_64 = 0;
        v7->f0x60_32 = 0;
        v7->f0x58_32 = 0;
        sub_14324c030(((void *)(v7->f0x30_64)), v7->f0x3a_16);
        sub_14324c030(((void *)(v7->f0x20_64)), v7->f0x2a_16);
        v14 = v7->f0x1a_16;
        if (__builtin_expect(!!(v14 != 0), 0)) {
            sub_1456d8180(((void *)(v7->f0x10_64)), v14);
        }
        if (v7->f0xa_16 != 0) {
            v15 = v7->f0x0_64;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 104);
    }
    *(uint64_u *)&g_149a36c00 = 0;
    if (this->f0x3a_16 != 0) {
        v16 = this->f0x30_64;
        if (v16 != 0) {
            sub_144d9c130(v16); return;
        }
    }
    return;
}

void sub_14324c030(void *a1, uint16_t a2)
{
    void *v1, *v2, *v5, *v8;
    struct s_14324c030_32 *v3;
    uint16_t v4;
    uint64_t v6, v7, v9, v10;

    if (a2 == 0) {
        return;
    }
    v1 = ((char *)(a1)) + ((uint64_t)a2 << 3);
    v2 = a1;
    do {
        v3 = ((struct s_141dc1700_32 *)(*(ptr_u *)v2));
        if (v3 == NULL) goto continue_b3;
        v4 = v3->f0x1a_16;
        if (v4 != 0) {
            v5 = (void *)v3->f0x10_64;
            v6 = (uint64_t)((uint32_t)v4 << 3) * 5;
            v7 = 0;
            do {
                v8 = ((char *)(v5)) + v7;
                if (*(uint16_u *)(((char *)(v8)) + 18) == 0) goto continue_b8;
                v9 = *(uint64_u *)(((char *)(v8)) + 8);
                if (__builtin_expect(!!(v9 != 0), 0)) {
                    sub_144d9c130(v9);
                }
            continue_b8:
                v7 = v7 + 40;
            } while (v6 != v7);
            if (v5 != NULL) {
                sub_144d9c130(((uint64_t)(v5)));
            }
        }
        if (v3->f0xa_16 != 0) {
            v10 = v3->f0x0_64;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 40);
    continue_b3:
        v2 = ((char *)(v2)) + 8;
    } while (v2 != v1);
    if (a1 != NULL) {
        sub_144d9c130(((uint64_t)(a1))); return;
    }
    return;
}

void sub_14324c110(struct class_1463dc000 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;
    struct class_1463dbfd0 *v6;
    struct class_146395130 *v7;

    if (!(a2 == 8)) {
        if (a2 != 1) {
            return;
        }
        if (a1->f0x50_32 == 1) {
            sub_1441d4360(((char *)((void *)a1)) + 80);
        }
        if (a1->f0x48_32 == 1) {
            sub_1441d4360(((char *)((void *)a1)) + 72);
        }
        sub_140004b40(((struct s_140004b40_0 *)(&g_1485686e0)));
        sub_14324c1e0();
    } else {
        sub_140004b40(((struct s_140004b40_0 *)(&g_1485686e0)));
        v1 = a1->f0x38_16;
        if (v1 != 0) {
            v2 = (void *)a1->f0x30_64;
            v3 = (uint32_t)v1 << 3;
            v4 = 0;
            do {
                v5 = *(ptr_u *)(((char *)(v2)) + v4);
                VCALL(v5, 3)(v5);
                v4 = v4 + 8;
            } while (v3 != v4);
        }
        v6 = ((struct class_1463dbfd0 *)(*(ptr_u *)&g_14856c770));
        if (v6 != NULL) {
            v6->vt->vf0_deleting_dtor(v6, 1);
        }
        v7 = ((struct class_146395130 *)(*(ptr_u *)&g_14a922bd8));
        *(uint64_u *)&g_14856c770 = 0;
        sub_142edd5b0(v7, a1);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1485686e0))); return;
}

void sub_14324c1e0(void)
{
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_148018438 + 16))(&g_148018438); return;
}

int8_t sub_14324c200(void)
{
    sub_145a44530(2);
    return 1;
}

int32_t sub_14324c220(struct class_1463dc000 *a1, uint32_t a2)
{
    int8_t v1;
    int64_t v2, v4, v9, v10, v12, v14, v15, v16, v17, v18, v19, v20, v21;
    void *v3, *v7, *v8, *v11, *v13;
    uint16_t v5;
    uint32_t v6;
    uint16_t local_1a2;
    uint64_t local_1a0;
    uint64_t local_198;
    uint8_t local_181[89];
    uint8_t local_128[15];
    uint8_t local_119[89];
    uint8_t local_b1[113];

    if ((uint8_t)sub_14042df60() == 0) {
        return 0;
    }
    if (a1->f0x50_32 == 1 || a1->f0x48_32 == 1) {
        return 0;
    }
    v1 = *(uint8_t *)&g_148018520;
    if (__builtin_expect(!!(v1 > 2), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146adadb0)), 1, 1196, 0xa4cc0fe3);
        v2 = 0;
    } else {
        v2 = v1;
    }
    if ((uint8_t)sub_14324c670() == 0) {
        if (a2 != 0) goto L_14324c29c;
    } else {
        v3 = ((char *)((void *)a1)) + v2 * 12;
        v4 = sub_14324c6b0(*(uint32_u *)(((char *)(v3)) + 8), *(uint32_u *)(((char *)(v3)) + 12));
        if (a2 != 0 || (uint8_t)v4 != 0) goto L_14324c29c;
    }
    v5 = a1->f0x38_16;
    v6 = (v2 & 0xffffffffffffff00) | 1;
    if (v5 == 0) {
        return v6;
    }
    v7 = (void *)a1->f0x30_64;
    v8 = ((char *)((void *)a1)) + 8;
    v9 = (uint32_t)v5 << 3;
    v10 = 0;
    for (;;) {
        v11 = *(ptr_u *)(((char *)(v7)) + v10);
        v12 = VCALL(v11, 15)(v11);
        if (__builtin_expect(!!(a1->f0x2c_32 <= (uint8_t)v12), 0)) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146adadb0)), 1, 1215, 0x1bc5f884);
            v12 = 0;
        }
        v13 = ((char *)(v8)) + (uint64_t)(uint8_t)v12 * 12;
        if ((uint8_t)sub_14324c6b0(*(uint32_u *)v13, *(uint32_u *)(((char *)(v13)) + 4)) != 0) break;
        v10 = v10 + 8;
        if (v9 == v10) {
            return v6;
        }
    }
L_14324c29c:
    sub_1441e44c0(&local_1a0, ((uint64_t)(&g_146adadb0)));
    v14 = (uint64_t)local_181 & 0xfffffffffffffff0;
    if (v14 != 0) {
        *(ptr_u *)v14 = a1;
        *(uint32_u *)(v14 + 8) = a2;
    }
    v15 = local_1a0;
    local_1a2 = 0;
    *(v256_u *)&local_b1[65] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_b1[97] = 0;
    *(ptr_u *)&local_181[65] = (void *)sub_14324c6d0;
    *(ptr_u *)&local_181[81] = (void *)sub_140004380;
    *(ptr_u *)&local_181[73] = (void *)sub_1408d04c0;
    *(uint64_u *)&local_b1[105] = v15;
    v16 = (uint64_t)local_119 & 0xfffffffffffffff0;
    if (v16 == 0) {
        v17 = (uint64_t)sub_14324c6d0;
        v18 = (uint64_t)sub_140004380;
    } else {
        *(uint128_t *)v16 = *(uint128_t *)v14;
        v17 = *(uint64_u *)&local_181[65];
        v18 = *(uint64_u *)&local_181[81];
    }
    *(uint64_u *)&local_119[65] = v17;
    *(ptr_u *)&local_119[73] = (void *)sub_1408d04c0;
    *(uint64_u *)&local_119[81] = v18;
    sub_142209700(&local_198, ((struct s_14007c4d0_32 *)(((char *)((void *)a1)) + 80)), 3, ((struct s_1422099f0_1 *)(local_128)), ((uint64_t)(&local_1a2)));
    v19 = *(uint64_u *)&local_b1[81];
    if (v19 != 0) {
        ((fn_t)v19)((uint64_t)local_b1 & 0xfffffffffffffff0);
    }
    v20 = *(uint64_u *)&local_119[81];
    if (v20 != 0) {
        ((fn_t)v20)(v16);
    }
    sub_141897a40(((struct s_140201750_32 *)(local_198)));
    v21 = *(uint64_u *)&local_181[81];
    if (v21 != 0) {
        ((fn_t)v21)(v14);
    }
    return (v14 & 0xffffffffffffff00) | 1;
}

void sub_14324c470(void)
{
    struct s_14324c470_32 *v1;

    v1 = ((struct s_1406385c0_0 *)(*(ptr_u *)&g_14aad4500));
    if (v1 == NULL || v1->f0x20_8 != 1) {
        return;
    }
    sub_1427f0f40(v1, 200);
    sub_1427f0f40(v1, 201);
    sub_1427f0f40(v1, 202);
    sub_1427f0f40(v1, 203);
    sub_1427f0f40(v1, 204);
    sub_1427f0f40(v1, 205);
    sub_1427f0f40(v1, 206);
    sub_1427f0f40(v1, 207);
    sub_1427f0f40(v1, 208);
    sub_1427f0f40(v1, 209);
    sub_1427f0f40(v1, 210);
    sub_1427f0f40(v1, 211);
    sub_1427f0f40(v1, 212);
    sub_1427f0f40(v1, 213);
    sub_1427f0f40(v1, 214);
    sub_1427f0f40(v1, 215);
    sub_1427f0f40(v1, 216);
    sub_1427f0f40(v1, 217);
    sub_1427f0f40(v1, 218);
    sub_1427f0f40(v1, 219);
    sub_1427f0f40(v1, 220);
    sub_1427f0f40(v1, 221);
    sub_1427f0f40(v1, 222);
    sub_1427f0f40(v1, 223);
    sub_1427f0f40(v1, 224);
    sub_1427f0f40(v1, 225);
    sub_1427f0f40(v1, 226);
    sub_1427f0f40(v1, 227);
    sub_1427f0f40(v1, 228);
    sub_1427f0f40(v1, 229);
    sub_1427f0f40(v1, 230);
    sub_1427f0f40(v1, 231);
    sub_1427f0f40(v1, 232);
    sub_1427f0f40(v1, 233);
    sub_1427f0f40(v1, 234);
    sub_1427f0f40(v1, 235); return;
}

int32_t sub_14324c670(void)
{
    uint64_t rbx;
    uint32_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1480184d0)));
    v1 = (rbx & 0xffffffffffffff00) | (uint8_t)(*(uint16_u *)&g_148018500 != 0);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1480184d0)));
    return v1;
}

int8_t sub_14324c6b0(uint32_t a1, uint32_t a2)
{
    return (*(uint32_u *)&g_14a943768 > a1) | (a2 == 0);
}

int8_t sub_14324c6d0(struct s_14324c6d0_0 *a1, struct s_14324c6f0_1 *a2)
{
    sub_14324c6f0(((struct s_14324c6f0_0 *)(a1->f0x0_64)), a2, a1->f0x8_32);
    return 2;
}

void sub_14324c6f0(struct s_14324c6f0_0 *a1, struct s_14324c6f0_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v6, v11, v12, v13, v19, v21, v23;
    void *v3, *v7, *v16, *v22;
    struct s_14324c6f0_34 *v4;
    uint32_t v5, v14;
    uint16_t v8;
    uint8_t v9, v20;
    struct s_14324c6f0_35 *v10;
    v256_t v15;
    int32_t v17;
    struct s_14324c6f0_36 *v18;
    uint8_t local_e0[24];
    uint8_t local_c8[48];
    uint8_t local_98[40];
    uint8_t local_68[40];

    sub_140004b40(((struct s_140004b40_0 *)(&g_1485686e0)));
    sub_145206a00(local_c8, 0);
    *(uint64_u *)&local_e0[16] = *(uint64_u *)local_c8;
    v1 = sub_145268610();
    *(uint64_u *)local_e0 = 0;
    *(uint32_u *)&local_e0[8] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (a3 == 2) {
        if (a1->f0x38_16 != 0) {
            v2 = 0;
            do {
                v3 = *(ptr_u *)(a1->f0x30_64 + (v2 << 3));
                if ((((uint8_t (*)(FD_ANYARGS))VCALL(v3, 16))(v3)   & 1) != 0) {
                    VCALL(v3, 5)(v3);
                }
                v2 = v2 + 1;
            } while (v2 < a1->f0x38_16);
        }
    }
    v4 = ((struct s_14324c6f0_34 *)(*(ptr_u *)&g_14a922f98));
    if (v4 != NULL) {
        sub_14332e990(v4->f0x33c_32, ((void *)(v4->f0x340_64)));
    }
    sub_1433071a0();
    sub_14324c9c0(((struct s_140123730_33 *)(local_e0)));
    if (a1->f0x38_16 == 0) {
        v5 = 0;
    } else {
        v6 = 0;
        v5 = 0;
        do {
            v7 = *(ptr_u *)(a1->f0x30_64 + (v6 << 3));
            if ((((uint8_t (*)(FD_ANYARGS))VCALL(v7, 16))(v7)   & 2) != 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 14))(v7)   == 0) goto continue_b16;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 6))(v7, local_e0)   != 0) {
                v5 = v5 | ((uint32_t)1 << ((uint32_t)v6 & 0x1f));
            }
        continue_b16:
            v6 = v6 + 1;
        } while (v6 < a1->f0x38_16);
    }
    v8 = *(uint16_u *)&local_e0[8];
    if (v8 == 0) {
        v9 = 0;
    } else if ((uint8_t)sub_144da4370(a2->f0x11c_16) == 0) {
        v10 = ((struct s_14324c6f0_35 *)(*(ptr_u *)&g_149e24d98));
        v11 = *(uint64_u *)&local_e0[16];
        *(uint128_u *)&local_c8[32] = *(uint128_t *)&g_1476d1990;
        v13 = v10->f0x148_64;
        v12 = v10->f0x178_64;
        v14 = v10->f0x170_32;
        *(uint64_u *)&local_c8[8] = v11;
        *(uint32_u *)local_c8 = v14;
        *(uint64_u *)&local_c8[16] = v13;
        *(uint64_u *)&local_c8[24] = v12;
        sub_140d8a210(((struct s_140d8a210_0 *)(local_68)), ((uint64_t)(sub_143246000)), 0, 1);
        v15 = *(v256_u *)local_68;
        v16 = *(ptr_u *)local_e0;
        *(uint64_u *)&local_98[32] = *(uint64_u *)&local_68[32];
        *(v256_u *)local_98 = v15;
        if ((uint8_t)sub_143dd3170((uint32_t)v1, 0x1c010015, v16, v8, ((uint64_t)(local_98)), ((uint64_t)(local_c8)), ((uint64_t)(((char *)((void *)a1)) + 72))) == 0) {
            v9 = 0;
        } else {
            v17 = a1->f0x2c_32;
            if (v17 != 0) {
                v18 = ((struct s_140005030_32 *)(((char *)((void *)a1)) + 8));
                v19 = ((int64_t)v17 << 2) + ((int64_t)v17 << 3);
                do {
                    if ((uint8_t)sub_14324c6b0(v18->f0x0_32, v18->f0x4_32) != 0) {
                        sub_14324cd90(v18);
                    }
                    v18 = ((struct s_140005030_32 *)(((char *)((void *)v18)) + 12));
                    v19 = v19 - 12;
                } while (v19 != 0);
            }
            v9 = 1;
        }
    } else {
        v9 = 0;
    }
    v20 = (uint8_t)sub_14042e020((uint32_t)v1) ^ 1;
    if (a1->f0x38_16 != 0) {
        v21 = 0;
        do {
            v22 = *(ptr_u *)(a1->f0x30_64 + (v21 << 3));
            VCALL(v22, 7)(v22, (uint32_t)v1, (v5 >> ((uint32_t)v21 & 0x1f)) & 1 & v9, v20);
            v21 = v21 + 1;
        } while (v21 < a1->f0x38_16);
    }
    sub_14324cda0(v20);
    if (*(uint16_u *)&local_e0[10] != 0) {
        v23 = *(uint64_u *)local_e0;
        if (v23 != 0) {
            sub_144d9c130(v23);
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1485686e0)));
    return;
}

uint64_t sub_14324c9c0(struct s_14324c9c0_0 *a1)
{
    uint32_t v1, v2, v10, v11, v18, v20, v30, v31, v32;
    uint64_t v3, v4, v7, v8, v9, v13, v16, v19, v24, v25, v27, v41, v42, v44, v45, v48, v49, v56, v57,
        v59, v60;
    void *v5, *v6, *v14, *v15, *v17, *v22, *v23, *v26, *v29, *v33, *v34, *v35, *v37, *v43, *v50, *v52,
        *v58, *v63;
    uint16_t v12, v21, v28, v36, v38, v39, v40, v47, v51, v53, v54, v55, v62;
    int32_t v46, v61, v64;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_4c;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1480184d0)));
    if (*(uint16_u *)&g_148018500 == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1480184d0)))));
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = v1;
        v4 = *(uint64_u *)&g_1480184f8 + v3 * 24;
        v5 = (void *)(v4 + 16);
        if (*(uint16_u *)v5 == 0) goto continue_b55;
        v6 = (void *)(v4 + 8);
        if (__builtin_expect(!!(v2 > 0x7fff), 0)) {
            v7 = 0;
        } else {
            local_60 = v3;
            local_4c = v1;
            v8 = 0;
            for (;;) {
                v9 = sub_14324cde0(((struct s_14324cde0_0 *)(*(uint64_u *)(*(uint64_u *)v6 + (v8 << 3)))));
                v7 = v8 + 1;
                v10 = (uint32_t)v9 + v2;
                if (v7 >= *(uint16_u *)v5 || v10 >= 0x8000) {
                    break;
                } else {
                    v2 = v10;
                    v8 = v7;
                }
            }
            v11 = *(uint16_u *)&g_148018510;
            v12 = *(uint16_u *)&g_148018512;
            local_58 = (uint64_t)v6;
            v13 = 0xffffffffffffffff;
            do {
                v14 = *(ptr_u *)v6;
                v15 = *(ptr_u *)&g_148018508;
                if ((uint16_t)v11 != v12) goto continue_b12;
                v16 = (uint64_t)v12 << 3;
                v17 = (void *)sub_144d9c140(8, v16 + 128);
                memcpy(v17, v15, v16);
                if (v15 != NULL) {
                    sub_144d9c130(((uint64_t)(v15)));
                }
                v18 = (uint32_t)v12 + 16;
                *(uint16_u *)&g_148018512 = v18;
                *(ptr_u *)&g_148018508 = v17;
                v11 = *(uint16_u *)&g_148018510;
                v15 = v17;
                v12 = v18;
            continue_b12:
                v19 = *(uint64_u *)(((char *)(v14)) + (v13 << 3) + 8);
                v20 = v11 + 1;
                v13 = v13 + 1;
                *(uint16_u *)&g_148018510 = v20;
                *(uint64_u *)(((char *)(v15)) + ((uint64_t)(uint16_t)v11 << 3)) = v19;
                v11 = v20;
            } while (v8 != v13);
            v1 = v3;
            v2 = v10;
        }
        if (a1 != NULL) {
            v21 = a1->f0x8_16;
            v22 = *(ptr_u *)v6;
            v23 = (void *)a1->f0x0_64;
            if (v21 != a1->f0xa_16) {
                v24 = v21;
            } else {
                local_60 = v3;
                local_58 = (uint64_t)v6;
                v25 = (uint64_t)v21 << 3;
                v26 = (void *)sub_144d9c140(8, v25 + 128);
                memcpy(v26, v23, v25);
                if (v23 != NULL) {
                    sub_144d9c130(((uint64_t)(v23)));
                }
                a1->f0xa_16 = v21 + 16;
                a1->f0x0_64 = (uint64_t)v26;
                v24 = a1->f0x8_16;
                v23 = v26;
            }
            v27 = *(uint64_u *)(((char *)(v22)) + (v3 << 3));
            a1->f0x8_16 = v24 + 1;
            *(uint64_u *)(((char *)(v23)) + ((uint64_t)(uint16_t)v24 << 3)) = v27;
        }
        if ((uint32_t)v7 >= *(uint16_u *)v5) {
            v28 = *(uint16_u *)&g_148018500;
            if (*(uint8_t *)&g_1480184f0 != 1) {
                v29 = *(ptr_u *)&g_1480184f8;
                v30 = (uint32_t)v28 - 1;
                *(uint16_u *)&g_148018500 = v30;
                v31 = v30 & 0xffff;
                v32 = v1 & 0xffff;
                v33 = ((char *)(v29)) + (uint64_t)v31 * 24;
                v34 = ((char *)(v29)) + (uint64_t)v32 * 24;
                *(uint32_u *)v34 = *(uint32_u *)v33;
                if (v32 == v31) {
                    v1 = v1 - 1;
                } else {
                    v35 = ((char *)(v34)) + 16;
                    v36 = *(uint16_u *)v35;
                    v37 = ((char *)(v33)) + 16;
                    v38 = *(uint16_u *)v37;
                    if (__builtin_expect(!!(v36 == v38 || *(uint16_u *)(((char *)(v34)) + 18) == 0), 0)) {
                        v39 = v36;
                        v40 = v38;
                    } else {
                        v41 = *(uint64_u *)(((char *)(v34)) + 8);
                        if (v41 == 0) {
                            v39 = v36;
                            v40 = v38;
                        } else {
                            sub_144d9c130(v41);
                            v39 = *(uint16_u *)v35;
                            v40 = *(uint16_u *)v37;
                        }
                    }
                    if (v39 != v40) {
                        *(uint16_u *)v35 = v40;
                        *(uint16_u *)(((char *)(v34)) + 18) = v40;
                        if (v40 == 0) {
                            *(uint64_u *)(((char *)(v34)) + 8) = 0;
                            v1 = v1 - 1;
                            goto continue_b55;
                        }
                        v42 = sub_144d9c140(8, (uint32_t)v40 << 3);
                        *(uint64_u *)(((char *)(v34)) + 8) = v42;
                        v40 = *(uint16_u *)v35;
                    } else {
                        v42 = *(uint64_u *)(((char *)(v34)) + 8);
                    }
                    if (v40 == 0) {
                        v1 = v1 - 1;
                    } else {
                        v43 = *(ptr_u *)(((char *)(v33)) + 8);
                        v44 = (uint32_t)v40 << 3;
                        v45 = 0;
                        do {
                            *(uint64_u *)(v42 + v45) = *(uint64_u *)(((char *)(v43)) + v45);
                            v45 = v45 + 8;
                        } while (v44 != v45);
                        v1 = v1 - 1;
                    }
                }
            } else {
                v46 = (uint32_t)v28 - 1;
                if (v46 <= (uint16_t)v1) {
                    v47 = v46;
                    *(uint16_u *)&g_148018500 = v47;
                } else {
                    v48 = (uint16_t)v1;
                    do {
                        v49 = *(uint64_u *)&g_1480184f8 + v48 * 24;
                        *(uint32_u *)v49 = *(uint32_u *)(v49 + 24);
                        v50 = (void *)(v49 + 16);
                        v51 = *(uint16_u *)v50;
                        v52 = (void *)(v49 + 40);
                        v53 = *(uint16_u *)v52;
                        if (__builtin_expect(!!(v51 == v53 || *(uint16_u *)(v49 + 18) == 0), 0)) {
                            v54 = v51;
                            v55 = v53;
                        } else {
                            v56 = *(uint64_u *)(v49 + 8);
                            if (v56 == 0) {
                                v54 = v51;
                                v55 = v53;
                            } else {
                                sub_144d9c130(v56);
                                v54 = *(uint16_u *)v50;
                                v55 = *(uint16_u *)v52;
                            }
                        }
                        if (v54 != v55) {
                            *(uint16_u *)v50 = v55;
                            *(uint16_u *)(v49 + 18) = v55;
                            if (v55 == 0) {
                                *(uint64_u *)(v49 + 8) = 0;
                                goto continue_b38;
                            }
                            v57 = sub_144d9c140(8, (uint32_t)v55 << 3);
                            *(uint64_u *)(v49 + 8) = v57;
                            v55 = *(uint16_u *)v50;
                        } else {
                            v57 = *(uint64_u *)(v49 + 8);
                        }
                        if (v55 == 0) goto continue_b38;
                        v58 = *(ptr_u *)(v49 + 32);
                        v59 = (uint32_t)v55 << 3;
                        v60 = 0;
                        do {
                            *(uint64_u *)(v57 + v60) = *(uint64_u *)(((char *)(v58)) + v60);
                            v60 = v60 + 8;
                        } while (v59 != v60);
                    continue_b38:
                        v48 = v48 + 1;
                        v61 = (uint32_t)*(uint16_u *)&g_148018500 - 1;
                    } while (v61 > (int32_t)v48);
                    v62 = v61;
                    *(uint16_u *)&g_148018500 = v62;
                }
                v1 = v1 - 1;
            }
        } else {
            v63 = *(ptr_u *)v6;
            sub_14147b9f0(((struct s_14045f0d0_0 *)(v6)), v63, ((char *)(v63)) + ((uint64_t)(uint32_t)v7 << 3));
        }
    continue_b55:
        v64 = v1 + 1;
        v1 = v64;
    } while ((int32_t)v1 < *(uint16_u *)&g_148018500);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1480184d0)))));
}

int32_t sub_14324cd90(struct s_14324cd90_0 *a1)
{
    uint32_t v1, v2, v3;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = v1 + *(uint32_u *)&g_14a943768;
        a1->f0x0_32 = v3;
        v2 = v3;
    }
    return v2;
}

void sub_14324cda0(uint8_t a1)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_1480184d0)));
    sub_143239fa0();
    if (a1 != 0) {
        sub_14323a040();
    }
    *(uint8_t *)&g_148018520 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1480184d0))); return;
}

int32_t sub_14324cde0(struct s_14324cde0_0 *a1)
{
    uint32_t v1;
    uint16_t v2;
    uint64_t v3;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146adadf8)), 1, 525, 0x76ca59d3);
        v1 = 0;
    } else {
        v2 = a1->f0x10_16;
        v3 = ((uint32_t)((uint64_t)v2 * 3) << 3) - v2;
        v1 = v3 + ((uint64_t)(uint32_t)(sub_1404e8550(a1->f0x20_16) * 5) << 2);
    }
    return v1;
}

void sub_14324ce30(uint32_t a1)
{
    uint64_t v1, v4, v5;
    uint16_t v2;
    struct s_14324ce30_32 *v3;
    uint32_t v6;
    v256_t v7;
    void *v8;
    uint8_t local_a8[48];
    uint8_t local_78[40];
    uint8_t local_48[40];

    sub_145206a00(local_a8, 0);
    v1 = *(uint64_u *)local_a8;
    sub_140004b40(((struct s_140004b40_0 *)(&g_1480184d0)));
    sub_14324c9c0(0);
    v2 = *(uint16_u *)&g_148018510;
    if (v2 != 0) {
        v3 = ((struct s_14324c6f0_35 *)(*(ptr_u *)&g_149e24d98));
        *(uint128_u *)&local_a8[32] = *(uint128_t *)&g_1476d1990;
        v4 = v3->f0x178_64;
        v5 = v3->f0x148_64;
        v6 = v3->f0x170_32;
        *(uint64_u *)&local_a8[8] = v1;
        *(uint32_u *)local_a8 = v6;
        *(uint64_u *)&local_a8[16] = v5;
        *(uint64_u *)&local_a8[24] = v4;
        sub_140d8a210(((struct s_140d8a210_0 *)(local_48)), ((uint64_t)(sub_143246000)), 0, 1);
        v7 = *(v256_u *)local_48;
        v8 = *(ptr_u *)&g_148018508;
        *(v256_u *)local_78 = v7;
        *(uint64_u *)&local_78[32] = *(uint64_u *)&local_48[32];
        sub_143dd3170(a1, 0x1c010016, v8, v2, ((uint64_t)(local_78)), ((uint64_t)(local_a8)), ((uint64_t)(&g_148018518)));
        sub_143239fa0();
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1480184d0)));
    return;
}

int32_t sub_14324cf30(struct class_1463dc000 *a1)
{
    struct s_14324cf30_32 *v1;

    if (a1->f0x58_32 == 0) {
        return 0;
    }
    if ((uint8_t)sub_1400c71b0() == 0) {
        return 0;
    }
    if ((uint8_t)sub_14042df60() == 0) {
        return 0;
    }
    if (a1->f0x50_32 == 1 || a1->f0x48_32 == 1) {
        return 0;
    }
    sub_14324cfb0(a1);
    sub_14324d030(a1);
    a1->f0x58_32 = 0;
    v1 = ((struct s_1406385c0_0 *)(*(ptr_u *)&g_14aad4500));
    if (v1 == NULL || v1->f0x20_8 != 1) {
        return 1;
    }
    sub_1427f0f40(v1, 170);
    return 1;
}

void sub_14324cfb0(struct class_1463dc000 *a1)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    if ((uint8_t)sub_14042df60() == 0) {
        return;
    }
    sub_14324d040();
    v1 = a1->f0x38_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x30_64;
    v3 = (uint32_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(((char *)(v2)) + v4);
        if (__builtin_expect(!!(v5 == NULL), 0)) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146adadb0)), 1, 822, 0x97427131);
        } else {
            VCALL(v5, 11)(v5, 1);
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}

void sub_14324d030(struct class_1463dc000 *a1)
{
    sub_14324c220(a1, 2); return;
}

void sub_14324d040(void)
{
    uint64_t v1;

    if (*(uint32_u *)&g_148018518 != 1) {
        v1 = sub_145268610();
        sub_143dd2de0((uint32_t)v1); return;
    }
    return;
}

int32_t sub_14324d070(struct class_1463dc000 *a1, uint8_t a2)
{
    return sub_14324c220(a1, a2);
}

void sub_14324d080(struct class_1463dc000 *a1, uint8_t a2, struct s_14324d080_2 *a3)
{
    uint64_t v1, v5;
    struct s_14324d080_33 *v2;
    struct s_14324d080_32 *v3;
    uint128_t v4;
    uint128_t local_38;
    uint128_t local_28;

    if (a1->f0x58_32 == 0) {
        v1 = sub_14324d070(a1, a2 ^ 1);
    } else {
        v1 = sub_14324cf30(a1);
    }
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        v2 = ((struct s_1406385c0_0 *)(*(ptr_u *)&g_14aad4500));
        if (__builtin_expect(!!(v2 == NULL || v2->f0x20_8 != 1), 1)) {
            return;
        }
        sub_1456be3e0(v2, 170, 0xffffffff); return;
    }
    if ((uint8_t)sub_1428bbb90(((struct s_1401b6170_1 *)(a3))) != 0) {
        v3 = ((struct s_1406385c0_0 *)(*(ptr_u *)&g_14aad4500));
        if (__builtin_expect(!!(v3 != NULL && v3->f0x20_8 == 1), 0)) {
            v4 = *(uint128_u *)a3;
            local_38 = a3->f0x10_64;
            local_28 = v4;
            v5 = sub_14324d130(&local_28, &local_38);
            sub_1456be3e0(v3, 170, (uint32_t)v5);
        }
    }
    sub_14324c470(); return;
}

int32_t sub_14324d130(void *a1, void *a2)
{
    uint64_t v1;
    uint8_t local_18[24];

    *(uint128_t *)local_18 = *(uint128_t *)a1;
    *(uint64_u *)&local_18[16] = *(uint64_u *)a2;
    v1 = sub_144dd1900(local_18, 24, 0);
    return (uint32_t)(v1 + 1) < 2 ? 1 : (uint32_t)v1;
}

void sub_14324d170(struct class_1463dc000 *a1, uint8_t a2, struct s_14324d170_2 *a3)
{
    uint128_t v1;
    uint64_t v2, v6, v7, v12, v13;
    uint32_t v3, v5, v8;
    struct s_14324d170_32 *v4;
    struct class_1463dc0e0 *v9;
    uint16_t v10;
    void *v11, *v14;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_u *)a3;
    local_48 = a3->f0x10_64;
    local_38 = v1;
    v2 = sub_14324d130(&local_38, &local_48);
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v3 = 1;
        a1->f0x58_32 = v3;
    } else if ((uint8_t)sub_1428bbb90(((struct s_1401b6170_1 *)(a3))) != 0) {
        v4 = ((struct s_1406385c0_0 *)(*(ptr_u *)&g_14aad4500));
        if (v4 != NULL) {
            if (v4->f0x20_8 == 1) {
                v5 = (uint32_t)sub_140638570(v4, 170);
                if (v5 != 0 && v5 != (uint32_t)v2) {
                    v6 = sub_140cac900();
                    v7 = sub_1409d3e70(0xa4185625, (__clobbered_rdx & 0xffffffffffffff00) | 1);
                    if ((uint8_t)v6 != 0) {
                        if ((uint8_t)v7 != 0) {
                            v8 = 2;
                            a1->f0x58_32 = v8;
                        }
                    }
                }
            }
        }
    }
    v9 = (struct class_1463dc0e0 *)a1->f0x40_64;
    if (v9 != NULL) {
        v9->vt->vf9(v9);
    }
    v10 = a1->f0x38_16;
    if (v10 != 0) {
        v11 = (void *)a1->f0x30_64;
        v12 = (uint32_t)v10 << 3;
        v13 = 0;
        do {
            v14 = *(ptr_u *)(((char *)(v11)) + v13);
            VCALL(v14, 9)(v14);
            v13 = v13 + 8;
        } while (v12 != v13);
    }
    return;
}

void sub_14324d240(struct class_1463dc000 *a1)
{
    struct class_1463dc0e0 *v1;
    uint16_t v2;
    void *v3, *v6;
    uint64_t v4, v5;

    v1 = (struct class_1463dc0e0 *)a1->f0x40_64;
    if (v1 != NULL) {
        v1->vt->vf10(v1);
    }
    v2 = a1->f0x38_16;
    if (v2 != 0) {
        v3 = (void *)a1->f0x30_64;
        v4 = (uint32_t)v2 << 3;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(((char *)(v3)) + v5);
            VCALL(v6, 10)(v6);
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    return;
}

void class_1463dc0e0::sub_14324d290(uint8_t a2, uint32_t a3)
{
    if (this != NULL) {
        this->sub_14324d2a0(a2, a3); return;
    }
    return;
}

void class_1463dc0e0::sub_14324d2a0(uint8_t a2, uint32_t a3)
{
    uint32_t v1;
    uint32_t local_18;
    uint32_t local_14;

    local_14 = 0;
    local_18 = 0;
    if ((uint8_t)sub_14324d300(a2, &local_14, &local_18) != 0) {
        v1 = local_14;
        if (v1 != 0) {
            this->sub_14324d330(v1, a3);
            this->sub_14324d3a0(local_18); return;
        }
    }
    return;
}

int8_t sub_14324d300(uint8_t a1, void *a2, void *a3)
{
    uint32_t v1, v2;

    if (a1 == 0) {
        v1 = 0xd595ca0a;
        v2 = 0x6ea53824;
    } else {
        if (a1 != 1) {
            return 0;
        }
        v1 = 0x27db785f;
        v2 = 0x1584ee5c;
    }
    *(uint32_u *)a2 = v1;
    *(uint32_u *)a3 = v2;
    return 1;
}

void class_1463dc0e0::sub_14324d330(uint32_t a2, uint32_t a3)
{
    void *v1;
    struct s_143248fb0_0 *v2;

    if ((uint8_t)sub_14324d520(a2) == 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1480184d0)));
    v1 = ((char *)((void *)this)) + 24;
    v2 = (struct s_143248fb0_0 *)sub_143248eb0(this, ((struct s_143248d10_0 *)(v1)), a2);
    if (v2 != NULL) {
        sub_143248fb0(v2, ((struct s_143248d10_0 *)(v1)), a3, a2);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1480184d0))); return;
}

void class_1463dc0e0::sub_14324d3a0(uint32_t a2)
{
    uint64_t v1;
    void *v2;
    struct s_143dd0750_0 *v3;

    v1 = sub_14324d430(a2);
    if ((uint32_t)v1 == -1) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1480184d0)));
    if (!((this->f0x14_32 >> ((uint32_t)v1 & 0x1f)) & 1)) {
        v2 = ((char *)((void *)this)) + 24;
        v3 = (struct s_143dd0750_0 *)sub_143248eb0(this, ((struct s_143248d10_0 *)(v2)), a2);
        if (v3 != NULL) {
            if ((uint32_t)sub_14324d4e0(v3, ((struct s_143248d10_0 *)(v2)), a2) != 0) {
                this->f0x14_32 = this->f0x14_32 | ((uint32_t)1 << ((uint8_t)v1 & 0x1f));
            }
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1480184d0))); return;
}

int32_t sub_14324d430(int32_t a1)
{
    if (a1 < 361033308) {
        if (a1 > -800703351) {
            if (__builtin_expect(!!(a1 == -800703350), 1)) {
                return 7;
            }
            if (a1 == -679370940) {
                return 8;
            }
        } else {
            if (a1 == -2045675352) {
                return 4;
            }
            if (a1 == -1497159547) {
                return 0;
            }
        }
    } else if (a1 < 1614115218) {
        if (a1 == 361033308) {
            return 5;
        }
        if (__builtin_expect(!!(a1 == 844931969), 0)) {
            return 2;
        }
    } else {
        if (a1 == 1614115218) {
            return 3;
        }
        if (a1 == 1615557282) {
            return 1;
        }
        if (a1 == 1856321572) {
            return 6;
        }
    }
    return (uint32_t)-(int32_t)(a1 != 369382658) | 9;
}

int32_t sub_14324d4e0(struct s_143dd0750_0 *a1, struct s_143248d10_0 *a2, uint32_t a3)
{
    uint32_t local_1c;
    uint8_t local_18[4];
    uint8_t local_14[4];

    sub_143248d10(a2, &local_1c, a3, local_14, ((uint64_t)(local_18)));
    return sub_143dd0750(a1, local_1c);
}

int8_t sub_14324d520(uint32_t a1)
{
    return (a1 == 0x27db785f) | (a1 == 0xd595ca0a);
}

void class_1463dc0e0::sub_14324d540(uint8_t a2, uint64_t x1)
{
    if (this != NULL) {
        this->sub_14324d550(a2); return;
    }
    return;
}

void class_1463dc0e0::sub_14324d550(uint8_t a2)
{
    uint32_t v1;
    uint32_t local_10;
    uint8_t local_c[4];

    local_10 = 0;
    if ((uint8_t)sub_14324d300(a2, local_c, &local_10) != 0) {
        v1 = local_10;
        if (v1 != 0) {
            this->sub_14324d3a0(v1); return;
        }
    }
    return;
}

void class_1463dc0e0::sub_14324d5a0()
{
    if (this != NULL) {
        this->sub_14324d5b0(); return;
    }
    return;
}

void class_1463dc0e0::sub_14324d5b0()
{
    this->sub_14324d3a0(0x604b72a2); return;
}

void class_1463dc0e0::sub_14324d5c0()
{
    if (this != NULL) {
        this->sub_14324d5d0(); return;
    }
    return;
}

void class_1463dc0e0::sub_14324d5d0()
{
    this->sub_14324d3a0(0x325ca381); return;
}

void class_1463dc0e0::sub_14324d5e0()
{
    if (this != NULL) {
        this->sub_14324d5f0(); return;
    }
    return;
}

void class_1463dc0e0::sub_14324d5f0()
{
    this->sub_14324d3a0(0xd0463c8a); return;
}

void class_1463dc0e0::sub_14324d600()
{
    if (this != NULL) {
        this->sub_14324d610(); return;
    }
    return;
}

void class_1463dc0e0::sub_14324d610()
{
    this->sub_14324d3a0(0x861178a8); return;
}

void class_1463dc0e0::sub_14324d620()
{
    if (this != NULL) {
        this->sub_14324d630(); return;
    }
    return;
}

void class_1463dc0e0::sub_14324d630()
{
    this->sub_14324d3a0(0x60357192); return;
}

void class_1463dc0e0::sub_14324d640()
{
    if (this != NULL) {
        this->sub_14324d650(); return;
    }
    return;
}

void class_1463dc0e0::sub_14324d650()
{
    this->sub_14324d3a0(0x16045502); return;
}

void class_1463dc0e0::sub_14324d660()
{
    if (this == NULL) {
        return;
    }
    this->vt->vf13(this); return;
}

void class_1463dc0e0::sub_14324d670()
{
    if (this != NULL) {
        this->sub_14324d680(); return;
    }
    return;
}

void class_1463dc0e0::sub_14324d680()
{
    uint8_t v1;

    v1 = this->f0x10_8;
    if ((v1 & 2) == 0) {
        this->f0x10_8 = v1 | 2;
    }
    return;
}

void class_1463dc0e0::sub_14324d690()
{
    if (this != NULL) {
        sub_14076cdc0(this); return;
    }
    return;
}

void class_1463dc0e0::sub_14324d6a0(uint8_t a2)
{
    if (this != NULL) {
        this->sub_14324d6b0(a2); return;
    }
    return;
}

void class_1463dc0e0::sub_14324d6b0(uint8_t a2)
{
    uint8_t local_1;

    local_1 = a2;
    this->sub_14324d6d0(&local_1);
    return;
}

void class_1463dc0e0::sub_14324d6d0(void *a2)
{
    struct s_143248d10_0 *v1;
    struct s_14324b330_0 *v2;

    v1 = (struct s_143248d10_0 *)sub_143248c60(this, 0xe8b25bc7);
    if (v1 == NULL) {
        return;
    }
    ((void * (*)(FD_ANYARGS))sub_140004b40)(&g_1480184d0, 199);
    v2 = (struct s_14324b330_0 *)sub_143248eb0(this, v1, 0x998c95d2);
    if (v2 != NULL) {
        sub_14324b330(v2, v1, *(uint8_t *)a2, 0x998c95d2);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1480184d0))); return;
}

void class_1463dc0e0::sub_14324d750(void *a2, void *a3)
{
    this->sub_14324d760(a2, a3); return;
}

void class_1463dc0e0::sub_14324d760(void *a2, void *a3)
{
    if ((this->f0x10_8 & 1) != 0) {
        this->sub_14324d770(a2, a3); return;
    }
    return;
}

void class_1463dc0e0::sub_14324d770(void *a2, void *a3)
{
    uint64_t v1, v2, v5, v6;
    struct s_1457d1ec0_0 *v3;
    int64_t v4;
    uint8_t local_60[57];

    ((struct class_14659f150 *)((struct class_14659f150 *)local_60))->ctor();
    *(ptr_u *)local_60 = (void *)&g_1463dcea0;
    *(ptr_u *)&local_60[48] = this;
    *(uint8_t *)&local_60[56] = 0;
    v1 = VCALL(a2, 1)(a2);
    v2 = VCALL(a3, 1)(a3);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v3 = (struct s_1457d1ec0_0 *)&g_146adade0;
        v4 = 1;
        v5 = 1324;
        v6 = 0x8954dfec;
    } else {
        if (__builtin_expect(!!(v2 != 0), 1)) {
            sub_141a341c0(local_60, a2, v1, a3, v2);
            return;
        }
        v3 = (struct s_1457d1ec0_0 *)&g_146adade0;
        v4 = 1;
        v5 = 1329;
        v6 = 0xf9f2e790;
    }
    sub_1457d1ec0(v3, v4, v5, v6);
    return;
}

uint64_t class_1463dcea0::vf28(void *a2, void *a3, struct s_141408c00_1 *a4)
{
    uint64_t rax;
    uint8_t v1, v3;
    struct s_14324d820_32 *v2;
    uint64_t v4, v5;
    int32_t v6;
    uint32_t v7, v8;
    uint32_t local_48;
    uint32_t local_44;
    uint64_t local_40;
    uint8_t local_38[8];

    v1 = a2 == NULL;
    if (__builtin_expect(!!(((a3 == NULL) | v1) != 0), 0)) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v2 = (struct s_14324d820_32 *)a4->f0x8_64;
    v3 = v2->f0x1d_8;
    if (__builtin_expect(!!(v3 > 3), 0)) {
        v4 = 0;
        v5 = 0;
    } else {
        switch ((uint64_t)v3) {
        case 0:
            v4 = *(uint64_u *)a3;
            v5 = *(uint64_u *)a2;
            break;
        case 1:
            v4 = *(int32_u *)a3;
            v5 = *(int32_u *)a2;
            break;
        case 2:
            v4 = *(uint16_u *)a3;
            v5 = *(uint16_u *)a2;
            break;
        case 3:
            v4 = *(uint8_t *)a3;
            v5 = *(uint8_t *)a2;
            break;
        default:
            __unreachable();
        }
    }
    local_40 = v4;
    if (this->f0x38_8 == 0 && v5 == v4) {
        return (uint64_t)v2;
    }
    v2 = (struct s_14324d820_32 *)sub_1454f5400(((struct s_14004bc60_32 *)(v2)));
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v6 = *(uint32_u *)(((char *)((void *)v2)) + 24);
    if (v6 > -822551718) {
        if (v6 < 1031436462) {
            if (v6 < -595615881) {
                if (v6 == -822551717 || v6 == -814009004) goto L_14324d9c3;
            } else if (v6 == -595615881 || v6 == -337066643 || v6 == 506817807) goto L_14324d9c3;
        } else if (v6 > 1799576161) {
            if (v6 == 1799576162 || v6 == 1948668456 || v6 == 1815131568) goto L_14324d9c3;
        } else if (v6 == 1031436462 || v6 == 1199659717 || v6 == 1702627836) goto L_14324d9c3;
    } else if (v6 < -1441952481) {
        if (v6 < -1863145832) {
            if (v6 == -2072895589 || v6 == -2065294632) goto L_14324d9c3;
        } else if (v6 == -1863145832 || v6 == -1703971232 || v6 == -1579662145) goto L_14324d9c3;
    } else if (v6 > -1084171286) {
        if (v6 == -1084171285 || v6 == -1029843685 || v6 == -1013908420) goto L_14324d9c3;
    } else if (v6 == -1441952481 || v6 == -1427799668 || v6 == -1392154330) goto L_14324d9c3;
    v2 = (struct s_14324d820_32 *)sub_141408c00(((struct s_141408c00_0 *)(local_38)), a4, ((struct s_141408c00_2 *)(this->f0x18_64)));
    if (*(uint32_u *)&local_38[4] != 0) {
        v2 = (struct s_14324d820_32 *)sub_143248bb0(&local_44, ((struct s_143248bb0_1 *)(local_38)));
        v7 = local_44;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            v2 = (struct s_14324d820_32 *)sub_143248c40(*(uint32_u *)local_38);
            if ((uint8_t)(uint64_t)v2 == 0) {
                v2 = (struct s_14324d820_32 *)sub_14324a940(((struct class_1463dc0e0 *)(this->f0x30_64)), v7, *(uint32_u *)&local_38[4], &local_40);
            }
        }
    }
    return (uint64_t)v2;
L_14324d9c3:
    local_48 = v4;
    v2 = (struct s_14324d820_32 *)sub_141408c00(((struct s_141408c00_0 *)(local_38)), a4, ((struct s_141408c00_2 *)(this->f0x18_64)));
    if (*(uint32_u *)&local_38[4] == 0) {
        return (uint64_t)v2;
    }
    v2 = (struct s_14324d820_32 *)sub_143248bb0(&local_44, ((struct s_143248bb0_1 *)(local_38)));
    v8 = local_44;
    if (__builtin_expect(!!(v8 == 0), 1)) {
        return (uint64_t)v2;
    }
    v2 = (struct s_14324d820_32 *)sub_143248c40(*(uint32_u *)local_38);
    if ((uint8_t)(uint64_t)v2 != 0) {
        return (uint64_t)v2;
    }
    v2 = (struct s_14324d820_32 *)sub_14324b030(((struct class_1463dc0e0 *)(this->f0x30_64)), v8, *(uint32_u *)&local_38[4], &local_48);
    return (uint64_t)v2;
}

uint64_t class_1463dcea0::vf30(void *a2, void *a3, struct s_141408c00_1 *a4)
{
    uint64_t rax;
    uint8_t v1, v2;
    struct s_141408c00_0 *v3;
    uint32_t v4;
    uint32_t local_3c;
    uint8_t local_38[8];

    v1 = a2 == NULL;
    if (__builtin_expect(!!(((a3 == NULL) | v1) != 0), 0)) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    if (this->f0x38_8 == 0) {
        v2 = *(uint8_t *)a2;
        if (v2 == *(uint8_t *)a3) {
            return (rax & 0xffffffffffffff00) | v2;
        }
    }
    v3 = (struct s_141408c00_0 *)sub_141408c00(((struct s_141408c00_0 *)(local_38)), a4, ((struct s_141408c00_2 *)(this->f0x18_64)));
    if (*(uint32_u *)&local_38[4] != 0) {
        v3 = (struct s_141408c00_0 *)sub_143248bb0(&local_3c, ((struct s_143248bb0_1 *)(local_38)));
        v4 = local_3c;
        if (__builtin_expect(!!(v4 != 0), 1)) {
            v3 = (struct s_141408c00_0 *)sub_143248c40(*(uint32_u *)local_38);
            if ((uint8_t)(uint64_t)v3 == 0) {
                v3 = (struct s_141408c00_0 *)sub_14324b2c0(((struct class_1463dc0e0 *)(this->f0x30_64)), v4, *(uint32_u *)&local_38[4], a3);
            }
        }
    }
    return (uint64_t)v3;
}

uint64_t class_1463dcea0::vf31(void *a2, void *a3, struct s_141408c00_1 *a4)
{
    uint64_t rax;
    uint8_t v1, v2;
    struct s_141408c00_0 *v3;
    uint32_t v4;
    uint32_t local_3c;
    uint8_t local_38[8];

    v1 = a2 == NULL;
    if (__builtin_expect(!!(((a3 == NULL) | v1) != 0), 0)) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    if (this->f0x38_8 == 0) {
        v2 = *(uint8_t *)a2;
        if (v2 == *(uint8_t *)a3) {
            return (rax & 0xffffffffffffff00) | v2;
        }
    }
    v3 = (struct s_141408c00_0 *)sub_141408c00(((struct s_141408c00_0 *)(local_38)), a4, ((struct s_141408c00_2 *)(this->f0x18_64)));
    if (*(uint32_u *)&local_38[4] != 0) {
        v3 = (struct s_141408c00_0 *)sub_143248bb0(&local_3c, ((struct s_143248bb0_1 *)(local_38)));
        v4 = local_3c;
        if (__builtin_expect(!!(v4 != 0), 1)) {
            v3 = (struct s_141408c00_0 *)sub_143248c40(*(uint32_u *)local_38);
            if ((uint8_t)(uint64_t)v3 == 0) {
                v3 = (struct s_141408c00_0 *)sub_14324b250(((struct class_1463dc0e0 *)(this->f0x30_64)), v4, *(uint32_u *)&local_38[4], a3);
            }
        }
    }
    return (uint64_t)v3;
}

uint64_t class_1463dcea0::vf32(void *a2, void *a3, struct s_141408c00_1 *a4)
{
    uint64_t rax;
    uint8_t v1, v2;
    struct s_141408c00_0 *v3;
    uint32_t v4;
    uint32_t local_3c;
    uint8_t local_38[8];

    v1 = a2 == NULL;
    if (__builtin_expect(!!(((a3 == NULL) | v1) != 0), 0)) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    if (this->f0x38_8 == 0) {
        v2 = *(uint8_t *)a2;
        if (v2 == *(uint8_t *)a3) {
            return (rax & 0xffffffffffffff00) | v2;
        }
    }
    v3 = (struct s_141408c00_0 *)sub_141408c00(((struct s_141408c00_0 *)(local_38)), a4, ((struct s_141408c00_2 *)(this->f0x18_64)));
    if (*(uint32_u *)&local_38[4] != 0) {
        v3 = (struct s_141408c00_0 *)sub_143248bb0(&local_3c, ((struct s_143248bb0_1 *)(local_38)));
        v4 = local_3c;
        if (__builtin_expect(!!(v4 != 0), 1)) {
            v3 = (struct s_141408c00_0 *)sub_143248c40(*(uint32_u *)local_38);
            if ((uint8_t)(uint64_t)v3 == 0) {
                v3 = (struct s_141408c00_0 *)sub_14324b1e0(((struct class_1463dc0e0 *)(this->f0x30_64)), v4, *(uint32_u *)&local_38[4], a3);
            }
        }
    }
    return (uint64_t)v3;
}

uint64_t class_1463dcea0::vf33(void *a2, void *a3, struct s_141408c00_1 *a4)
{
    uint64_t rax;
    uint8_t v1;
    uint16_t v2;
    struct s_141408c00_0 *v3;
    uint32_t v4;
    uint32_t local_3c;
    uint8_t local_38[8];

    v1 = a2 == NULL;
    if (__builtin_expect(!!(((a3 == NULL) | v1) != 0), 0)) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    if (this->f0x38_8 == 0) {
        v2 = *(uint16_u *)a2;
        if (v2 == *(uint16_u *)a3) {
            return v2;
        }
    }
    v3 = (struct s_141408c00_0 *)sub_141408c00(((struct s_141408c00_0 *)(local_38)), a4, ((struct s_141408c00_2 *)(this->f0x18_64)));
    if (*(uint32_u *)&local_38[4] != 0) {
        v3 = (struct s_141408c00_0 *)sub_143248bb0(&local_3c, ((struct s_143248bb0_1 *)(local_38)));
        v4 = local_3c;
        if (__builtin_expect(!!(v4 != 0), 1)) {
            v3 = (struct s_141408c00_0 *)sub_143248c40(*(uint32_u *)local_38);
            if ((uint8_t)(uint64_t)v3 == 0) {
                v3 = (struct s_141408c00_0 *)sub_14324b170(((struct class_1463dc0e0 *)(this->f0x30_64)), v4, *(uint32_u *)&local_38[4], a3);
            }
        }
    }
    return (uint64_t)v3;
}

uint64_t class_1463dcea0::sub_14324dcc0(void *a2, void *a3, struct s_141408c00_1 *a4)
{
    uint64_t rax;
    uint8_t v1;
    uint16_t v2;
    struct s_141408c00_0 *v3;
    uint32_t v4;
    uint32_t local_3c;
    uint8_t local_38[8];

    v1 = a2 == NULL;
    if (__builtin_expect(!!(((a3 == NULL) | v1) != 0), 0)) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    if (this->f0x38_8 == 0) {
        v2 = *(uint16_u *)a2;
        if (v2 == *(uint16_u *)a3) {
            return v2;
        }
    }
    v3 = (struct s_141408c00_0 *)sub_141408c00(((struct s_141408c00_0 *)(local_38)), a4, ((struct s_141408c00_2 *)(this->f0x18_64)));
    if (*(uint32_u *)&local_38[4] != 0) {
        v3 = (struct s_141408c00_0 *)sub_143248bb0(&local_3c, ((struct s_143248bb0_1 *)(local_38)));
        v4 = local_3c;
        if (__builtin_expect(!!(v4 != 0), 1)) {
            v3 = (struct s_141408c00_0 *)sub_143248c40(*(uint32_u *)local_38);
            if ((uint8_t)(uint64_t)v3 == 0) {
                v3 = (struct s_141408c00_0 *)sub_14324aaa0(((struct class_1463dc0e0 *)(this->f0x30_64)), v4, *(uint32_u *)&local_38[4], a3);
            }
        }
    }
    return (uint64_t)v3;
}

uint64_t class_1463dcea0::sub_14324dd50(void *a2, void *a3, struct s_141408c00_1 *a4)
{
    uint64_t rax;
    uint8_t v1;
    struct s_141408c00_0 *v2;
    uint32_t v3;
    uint32_t local_3c;
    uint8_t local_38[8];

    v1 = a2 == NULL;
    if (__builtin_expect(!!(((a3 == NULL) | v1) != 0), 0)) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    if (this->f0x38_8 == 0) {
        v2 = ((struct s_141408c00_0 *)(*(ptr_u *)a2));
        if ((uint64_t)v2 == *(uint64_u *)a3) {
            return (uint64_t)v2;
        }
    }
    v2 = (struct s_141408c00_0 *)sub_141408c00(((struct s_141408c00_0 *)(local_38)), a4, ((struct s_141408c00_2 *)(this->f0x18_64)));
    if (*(uint32_u *)&local_38[4] != 0) {
        v2 = (struct s_141408c00_0 *)sub_143248bb0(&local_3c, ((struct s_143248bb0_1 *)(local_38)));
        v3 = local_3c;
        if (__builtin_expect(!!(v3 != 0), 1)) {
            v2 = (struct s_141408c00_0 *)sub_143248c40(*(uint32_u *)local_38);
            if ((uint8_t)(uint64_t)v2 == 0) {
                v2 = (struct s_141408c00_0 *)sub_14324a940(((struct class_1463dc0e0 *)(this->f0x30_64)), v3, *(uint32_u *)&local_38[4], a3);
            }
        }
    }
    return (uint64_t)v2;
}

uint64_t class_1463dcea0::vf36(void *a2, void *a3, struct s_141408c00_1 *a4)
{
    uint64_t rax;
    uint8_t v1;
    uint32_t v2, v4;
    struct s_141408c00_0 *v3;
    uint32_t local_3c;
    uint8_t local_38[8];

    v1 = a2 == NULL;
    if (__builtin_expect(!!(((a3 == NULL) | v1) != 0), 0)) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    if (this->f0x38_8 == 0) {
        v2 = *(uint32_u *)a2;
        if (v2 == *(uint32_u *)a3) {
            return v2;
        }
    }
    v3 = (struct s_141408c00_0 *)sub_141408c00(((struct s_141408c00_0 *)(local_38)), a4, ((struct s_141408c00_2 *)(this->f0x18_64)));
    if (*(uint32_u *)&local_38[4] != 0) {
        v3 = (struct s_141408c00_0 *)sub_143248bb0(&local_3c, ((struct s_143248bb0_1 *)(local_38)));
        v4 = local_3c;
        if (__builtin_expect(!!(v4 != 0), 1)) {
            v3 = (struct s_141408c00_0 *)sub_143248c40(*(uint32_u *)local_38);
            if ((uint8_t)(uint64_t)v3 == 0) {
                v3 = (struct s_141408c00_0 *)sub_14324b030(((struct class_1463dc0e0 *)(this->f0x30_64)), v4, *(uint32_u *)&local_38[4], a3);
            }
        }
    }
    return (uint64_t)v3;
}

uint64_t class_1463dcea0::sub_14324de70(void *a2, void *a3, struct s_141408c00_1 *a4)
{
    uint64_t rax;
    uint8_t v1;
    uint32_t v2, v4;
    struct s_141408c00_0 *v3;
    uint32_t local_3c;
    uint8_t local_38[8];

    v1 = a2 == NULL;
    if (__builtin_expect(!!(((a3 == NULL) | v1) != 0), 0)) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    if (this->f0x38_8 == 0) {
        v2 = *(uint32_u *)a2;
        if (v2 == *(uint32_u *)a3) {
            return v2;
        }
    }
    v3 = (struct s_141408c00_0 *)sub_141408c00(((struct s_141408c00_0 *)(local_38)), a4, ((struct s_141408c00_2 *)(this->f0x18_64)));
    if (*(uint32_u *)&local_38[4] != 0) {
        v3 = (struct s_141408c00_0 *)sub_143248bb0(&local_3c, ((struct s_143248bb0_1 *)(local_38)));
        v4 = local_3c;
        if (__builtin_expect(!!(v4 != 0), 1)) {
            v3 = (struct s_141408c00_0 *)sub_143248c40(*(uint32_u *)local_38);
            if ((uint8_t)(uint64_t)v3 == 0) {
                v3 = (struct s_141408c00_0 *)sub_143248e40(((struct class_1463dc0e0 *)(this->f0x30_64)), v4, *(uint32_u *)&local_38[4], a3);
            }
        }
    }
    return (uint64_t)v3;
}

uint64_t class_1463dcea0::vf39(void *a2, void *a3, struct s_141408c00_1 *a4)
{
    return this->sub_14324e240(a2, a3, a4);
}

uint64_t class_1463dcea0::vf40(void *a2, void *a3, struct s_141408c00_1 *a4)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2;
    uint128_t v3, v4;
    uint32_t local_8;
    uint32_t local_4;

    v1 = a2 == NULL;
    if (__builtin_expect(!!(((a3 == NULL) | v1) != 0), 0)) {
        v2 = (rax & 0xffffffffffffff00) | v1;
    } else {
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)a2,   &v3);
        local_4 = v3;
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)a3,   &v4);
        local_8 = v4;
        v2 = this->sub_14324e240(&local_4, &local_8, a4);
    }
    return v2;
}

uint64_t class_1463dcea0::vf43(void *a2, void *a3, struct s_141408c00_1 *a4)
{
    uint64_t rax;
    uint8_t v1;
    struct s_141408c00_0 *v2;
    double v3, v4, v5;
    uint32_t v6;
    uint32_t local_3c;
    uint8_t local_38[8];

    v1 = a2 == NULL;
    v2 = (struct s_141408c00_0 *)((rax & 0xffffffffffffff00) | v1);
    if (__builtin_expect(!!(((a3 == NULL) | v1) != 0), 0)) {
        return (uint64_t)v2;
    }
    if (this->f0x38_8 == 0) {
        v3 = *(double_u *)a3;
        v4 = *(double_u *)a2;
        v5 = v4 - v3;
        if (f64_max_x86(f64_max_x86(1.0, f64_max_x86(as_f64((uint64_t)((uint128_t)as_u64(v4) ^ u128(0x8000000000000000, 0x8000000000000000))), v4)), f64_max_x86(as_f64(as_u64(v3) ^ 0x8000000000000000), v3)) * 9.999999960041972e-13 >= f64_max_x86(as_f64((uint64_t)((uint128_t)as_u64(v5) ^ u128(0x8000000000000000, 0x8000000000000000))), v5)) {
            return (uint64_t)v2;
        }
    }
    v2 = (struct s_141408c00_0 *)sub_141408c00(((struct s_141408c00_0 *)(local_38)), a4, ((struct s_141408c00_2 *)(this->f0x18_64)));
    if (*(uint32_u *)&local_38[4] != 0) {
        v2 = (struct s_141408c00_0 *)sub_143248bb0(&local_3c, ((struct s_143248bb0_1 *)(local_38)));
        v6 = local_3c;
        if (__builtin_expect(!!(v6 != 0), 1)) {
            v2 = (struct s_141408c00_0 *)sub_143248c40(*(uint32_u *)local_38);
            if ((uint8_t)(uint64_t)v2 == 0) {
                v2 = (struct s_141408c00_0 *)sub_14324ac60(((struct class_1463dc0e0 *)(this->f0x30_64)), v6, *(uint32_u *)&local_38[4], a3);
            }
        }
    }
    return (uint64_t)v2;
}

uint64_t class_1463dcea0::vf44(struct s_140008a30_3 *a2, struct s_140008a30_3 *a3, struct s_141408c00_1 *a4)
{
    uint64_t rax;
    uint8_t v1;
    struct s_141408c00_0 *v2;
    float v3, v4, v5, v6;
    uint32_t v7;
    uint32_t local_3c;
    uint8_t local_38[8];

    v1 = a2 == NULL;
    v2 = (struct s_141408c00_0 *)((rax & 0xffffffffffffff00) | v1);
    if (__builtin_expect(!!(((a3 == NULL) | v1) != 0), 0)) {
        return (uint64_t)v2;
    }
    if (this->f0x38_8 == 0) {
        v3 = a3->f0x0_f32;
        v4 = a2->f0x0_f32;
        if (v4 >= v3 + -1e-12f) {
            if (v3 + 1e-12f >= v4) {
                v5 = a3->f0x4_f32;
                v6 = a2->f0x4_f32;
                if (v6 >= v5 + -1e-12f) {
                    if (v5 + 1e-12f >= v6) {
                        return (uint64_t)v2;
                    }
                }
            }
        }
    }
    v2 = (struct s_141408c00_0 *)sub_141408c00(((struct s_141408c00_0 *)(local_38)), a4, ((struct s_141408c00_2 *)(this->f0x18_64)));
    if (*(uint32_u *)&local_38[4] != 0) {
        v2 = (struct s_141408c00_0 *)sub_143248bb0(&local_3c, ((struct s_143248bb0_1 *)(local_38)));
        v7 = local_3c;
        if (v7 != 0) {
            v2 = (struct s_141408c00_0 *)sub_143248c40(*(uint32_u *)local_38);
            if (__builtin_expect(!!((uint8_t)(uint64_t)v2 == 0), 0)) {
                v2 = (struct s_141408c00_0 *)sub_14324ab10(((struct class_1463dc0e0 *)(this->f0x30_64)), v7, *(uint32_u *)&local_38[4], a3);
            }
        }
    }
    return (uint64_t)v2;
}

uint64_t class_1463dcea0::sub_14324e120(void *a2, void *a3, struct s_141408c00_1 *a4)
{
    uint64_t rax;
    uint8_t v1;
    int32_t v2, v3, v5;
    struct s_141408c00_0 *v4;
    uint32_t local_38;
    uint32_t local_34;
    uint8_t local_30[8];

    v1 = a2 == NULL;
    if (__builtin_expect(!!(((a3 == NULL) | v1) != 0), 0)) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v2 = *(uint32_u *)a2;
    v3 = *(uint32_u *)a3;
    local_38 = v3;
    if (this->f0x38_8 == 0 && v2 == v3) {
        return v2;
    }
    v4 = (struct s_141408c00_0 *)sub_141408c00(((struct s_141408c00_0 *)(local_30)), a4, ((struct s_141408c00_2 *)(this->f0x18_64)));
    if (*(uint32_u *)&local_30[4] != 0) {
        v4 = (struct s_141408c00_0 *)sub_143248bb0(&local_34, ((struct s_143248bb0_1 *)(local_30)));
        v5 = local_34;
        if (v5 != 0) {
            v4 = (struct s_141408c00_0 *)sub_143248c40(*(uint32_u *)local_30);
            if (__builtin_expect(!!((uint8_t)(uint64_t)v4 == 0), 1)) {
                v4 = (struct s_141408c00_0 *)sub_143248e40(((struct class_1463dc0e0 *)(this->f0x30_64)), v5, *(uint32_u *)&local_30[4], &local_38);
            }
        }
    }
    return (uint64_t)v4;
}

uint64_t class_1463dcea0::sub_14324e1b0(void *a2, void *a3, struct s_141408c00_1 *a4)
{
    uint64_t rax;
    uint8_t v1;
    struct s_141408c00_0 *v2;
    uint64_t v3;
    uint32_t v4;
    uint64_t local_40;
    uint32_t local_34;
    uint8_t local_30[8];

    v1 = a2 == NULL;
    if (__builtin_expect(!!(((a3 == NULL) | v1) != 0), 0)) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v2 = ((struct s_141408c00_0 *)(*(ptr_u *)a2));
    v3 = *(uint64_u *)a3;
    local_40 = v3;
    if (this->f0x38_8 == 0 && (uint64_t)v2 == v3) {
        return (uint64_t)v2;
    }
    v2 = (struct s_141408c00_0 *)sub_141408c00(((struct s_141408c00_0 *)(local_30)), a4, ((struct s_141408c00_2 *)(this->f0x18_64)));
    if (*(uint32_u *)&local_30[4] != 0) {
        v2 = (struct s_141408c00_0 *)sub_143248bb0(&local_34, ((struct s_143248bb0_1 *)(local_30)));
        v4 = local_34;
        if (v4 != 0) {
            v2 = (struct s_141408c00_0 *)sub_143248c40(*(uint32_u *)local_30);
            if ((uint8_t)(uint64_t)v2 == 0) {
                v2 = (struct s_141408c00_0 *)sub_14324a940(((struct class_1463dc0e0 *)(this->f0x30_64)), v4, *(uint32_u *)&local_30[4], &local_40);
            }
        }
    }
    return (uint64_t)v2;
}

uint64_t class_1463dcea0::sub_14324e240(void *a2, void *a3, struct s_141408c00_1 *a4)
{
    uint64_t rax;
    uint8_t v1;
    struct s_141408c00_0 *v2;
    float v3, v4, v5;
    uint32_t v6;
    uint32_t local_3c;
    uint8_t local_38[8];

    v1 = a2 == NULL;
    v2 = (struct s_141408c00_0 *)((rax & 0xffffffffffffff00) | v1);
    if (__builtin_expect(!!(((a3 == NULL) | v1) != 0), 0)) {
        return (uint64_t)v2;
    }
    if (this->f0x38_8 == 0) {
        v3 = *(float_u *)a3;
        v4 = *(float_u *)a2;
        v5 = v4 - v3;
        if (f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v4) ^ u128(0x8000000080000000, 0x8000000080000000))), v4)), f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3)) * 1e-12f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v5) ^ u128(0x8000000080000000, 0x8000000080000000))), v5)) {
            return (uint64_t)v2;
        }
    }
    v2 = (struct s_141408c00_0 *)sub_141408c00(((struct s_141408c00_0 *)(local_38)), a4, ((struct s_141408c00_2 *)(this->f0x18_64)));
    if (*(uint32_u *)&local_38[4] != 0) {
        v2 = (struct s_141408c00_0 *)sub_143248bb0(&local_3c, ((struct s_143248bb0_1 *)(local_38)));
        v6 = local_3c;
        if (__builtin_expect(!!(v6 != 0), 1)) {
            v2 = (struct s_141408c00_0 *)sub_143248c40(*(uint32_u *)local_38);
            if ((uint8_t)(uint64_t)v2 == 0) {
                v2 = (struct s_141408c00_0 *)sub_14324aef0(((struct class_1463dc0e0 *)(this->f0x30_64)), v6, *(uint32_u *)&local_38[4], a3);
            }
        }
    }
    return (uint64_t)v2;
}

void sub_14324e310(uint32_t a1)
{
    struct class_1463dc000 *v1;

    sub_14324c110(((struct class_1463dc000 *)(*(uint64_u *)&g_14856c778)), a1);
    if (a1 == 1) {
        v1 = ((struct class_1463dc000 *)(*(ptr_u *)&g_14856c778));
        if (v1 != NULL) {
            v1->vt->vf0_deleting_dtor(v1, 1);
        }
        *(uint64_u *)&g_14856c778 = 0;
    }
    return;
}
