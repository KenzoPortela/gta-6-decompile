#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422b4780.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/system/system_1401268b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/system/system_1401f13d0.h"
#include "americas/src/sub_story/game/camera/camera_1401fef90.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/stats/stats_140353450.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/text/text_14042a1d0.h"
#include "americas/src/sub_story/game/peds/peds_140435530.h"
#include "americas/src/sub_story/game/camera/camera_14043ffa0.h"
#include "americas/src/sub_story/game/camera/camera_140440660.h"
#include "americas/src/sub_story/game/frontend/frontend_14047e480.h"
#include "americas/src/sub_story/game/task/ai_1404c2ba0.h"
#include "americas/src/sub_story/game/stats/stats_1404e81d0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/scene/scene_1405389d0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/streaming/streaming_140609df0.h"
#include "americas/src/sub_story/game/scene/scene_1406386d0.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/renderer/renderer_1406aeab0.h"
#include "americas/src/sub_story/game/control/control_1406f9820.h"
#include "americas/src/sub_story/game/audio/audio_1407a6400.h"
#include "americas/src/sub_story/game/system/system_140b25cb0.h"
#include "americas/src/sub_story/game/stats/stats_140b44980.h"
#include "americas/src/sub_story/game/system/system_140bd1520.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80b80.h"
#include "americas/src/sub_story/game/task/ai_140d8a760.h"
#include "americas/src/sub_story/game/scene/scene_14102d7c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1415a7cf0.h"
#include "americas/src/sub_story/game/streaming/streaming_141601940.h"
#include "americas/src/sub_story/game/physics/physics_1416bd150.h"
#include "americas/src/sub_story/game/animation/animation_1418e4cd0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b15ab0.h"
#include "americas/src/sub_story/game/network/network_141b62d60.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/control/pingOverlay.h"
#include "americas/src/sub_story/game/audio/audio_1422590e0.h"
#include "americas/src/sub_story/game/audio/audio_14225be70.h"
#include "americas/src/sub_story/game/streaming/streaming_14225e170.h"
#include "americas/src/sub_story/game/streaming/streaming_14225faa0.h"
#include "americas/src/sub_story/game/network/network_142262f90.h"
#include "americas/src/sub_story/game/weapons/weapons_1422a40e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a69d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422adaf0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422af6a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142307a10.h"
#include "americas/src/sub_story/game/network/network_142318c70.h"
#include "americas/src/sub_story/game/network/network_14231a3b0.h"
#include "americas/src/sub_story/game/task/ai_14235bf10.h"
#include "americas/src/sub_story/game/streaming/streaming_142397150.h"
#include "americas/src/sub_story/game/network/network_1423c2710.h"
#include "americas/src/sub_story/game/streaming/streaming_1427f4130.h"
#include "americas/src/sub_story/game/control/control_1427f4bf0.h"
#include "americas/src/sub_story/game/script/SignOut.h"
#include "americas/src/sub_story/game/physics/physics_142a71e60.h"
#include "americas/src/sub_story/game/network/network_144037ae0.h"
#include "americas/src/sub_story/game/streaming/streaming_1444fb290.h"
#include "americas/src/sub_story/game/streaming/streaming_1444fb5b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1444fb5c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1444fb630.h"
#include "americas/src/sub_story/game/streaming/streaming_1444fb640.h"
#include "americas/src/sub_story/game/streaming/streaming_1444fb840.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb0f10.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6940.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/streaming/streaming_14542f160.h"
#include "americas/src/sub_story/game/renderer/renderer_1456be060.h"
#include "americas/src/sub_story/game/streaming/streaming_145841b30.h"
#include "americas/src/sub_story/game/frontend/frontend_145ea9700.h"

void sub_1422b4780(void)
{
    uint64_t v1, v2, v3;

    sub_140004b40(&g_1474f7688);
    sub_1422b5450();
    v1 = *(uint64_u *)&g_1474f76c0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1474f76c0 = 0;
    v2 = *(uint64_u *)&g_1474f76c8;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_1474f76c8 = 0;
    v3 = *(uint64_u *)&g_1474f76d0;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint64_u *)&g_1474f76d0 = 0;
    sub_144d9dab0(&g_1474f7688); return;
}

void sub_1422b4800(void)
{
    sub_1427f6cb0();
    sub_1444fb840();
    sub_1444fb5b0();
    sub_1444fb630();
    sub_1444fb5c0();
    sub_1444fb640();
    sub_1444fb4e0(1); return;
}

void sub_1422b4830(struct s_1422b4830_0 *a1)
{
    uint64_t v1, v2, v3, v4, v7, v10;
    uint32_t v5, v6, v8;
    void *v9;
    struct s_1422b4830_32 *v11, *v12;

    if (a1->f0x20_16 != 0) {
        v1 = 16;
        v2 = 0;
        do {
            v3 = *(uint64_u *)(a1->f0x18_64 + v1);
            sub_140440220(a1, v3, 1, a1->f0x60_64 == v3);
            v2 = v2 + 1;
            v1 = v1 + 32;
        } while (v2 < a1->f0x20_16);
    }
    a1->f0x20_16 = 0;
    v4 = a1->f0x60_64;
    if (v4 != 0) {
        sub_140440220(a1, v4, 0, 1);
    }
    sub_1422b5300(a1);
    v5 = a1->f0x30_32;
    v6 = a1->f0x38_32;
    if (((v6 != 0) & (v5 != 0)) != 1) {
        a1->f0x38_32 = 0;
        return;
    }
    v7 = 0;
    v8 = v6;
    do {
        v9 = (void *)a1->f0x28_64;
        v10 = v7 << 3;
        v11 = *(ptr_u *)(v9 + v10);
        if (v11 == NULL) goto continue_b10;
        do {
            v12 = (struct s_1422b4830_32 *)v11->f0x10_64;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 24);
            v8 = v8 - 1;
            v11 = v12;
        } while (v11 != NULL);
        v9 = (void *)a1->f0x28_64;
    continue_b10:
        *(uint64_u *)(v9 + v10) = 0;
        v7 = v7 + 1;
    } while (v7 < v5 && v8 != 0);
    a1->f0x38_32 = 0;
    return;
}

void sub_1422b4910(void *a1, uint32_t a2)
{
    if (a2 == 1) {
        sub_1422b52c0(a1);
    }
    *(uint128_u *)(a1 + 1192) = 0;
    return;
}

void sub_1422b4940(struct s_1422b4940_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint64_t local_18;

    if (__builtin_expect(!!(a2 == 8), 0)) {
        sub_145844170(a1);
        v1 = a1->f0x8_64;
        sub_144fc9930(&local_18, 0);
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        sub_144fd9d80(local_18);
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
    }
    return;
}

void sub_1422b49a0(struct s_1422b5120_0 *a1, uint32_t a2)
{
    if (a2 != 1) {
        if (a2 != 8) {
            return;
        }
        sub_1422b50e0(a1);
    }
    sub_1422b5120(a1); return;
}

void sub_1422b49d0(void *a1)
{
    sub_14225be70(a1 + 0x860a8);
    *(uint64_u *)&g_1478aef28 = 0;
    sub_1422b4c80(a1);
    sub_14235bf10(a1 + 0x881c8);
    *(uint64_u *)&g_1478aef10 = 0;
    sub_1427f4130(a1 + 0x888d8);
    *(uint64_u *)&g_1474f8aa8 = 0;
    *(uint64_u *)&g_1478aeee0 = 0;
    sub_1422b4c90(a1 + 0x9f018);
    sub_1427f4fa0(a1 + 0x9fb58);
    sub_1422b4cc0(a1 + 0x85e20);
    *(uint64_u *)&g_149e24da0 = 0;
    *(uint64_u *)&g_1474fc248 = 0;
    sub_1422b4cd0(a1 + 0x89f70);
    sub_1422ac710(a1 + 0x8cd18);
    *(uint64_u *)&g_1474f8af8 = 0;
    *(uint64_u *)&g_14999aba0 = 0;
    sub_1422590e0(a1 + 0x87c28);
    *(uint64_u *)&g_1474f8ac8 = 0;
    *(uint64_u *)&g_149e24e10 = 0;
    *(uint64_u *)&g_14999abd8 = 0;
    *(uint64_u *)&g_1474fa580 = 0;
    *(uint64_u *)&g_1474fa5b0 = 0;
    *(uint64_u *)&g_1474f8b00 = 0;
    *(uint64_u *)&g_1474f8ae8 = 0;
    sub_14225e170(a1 + 0x875f0);
    *(uint64_u *)&g_1474f8b10 = 0;
    *(uint64_u *)&g_1474fc240 = 0;
    *(uint64_u *)&g_1478aef38 = 0;
    *(uint64_u *)&g_149e24da0 = 0;
    *(uint64_u *)&g_1478aef48 = 0;
    *(uint64_u *)&g_1474f8a90 = 0;
    *(uint64_u *)&g_147c32790 = 0;
    *(uint64_u *)&g_1474fc260 = 0;
    *(uint64_u *)&g_1474f8a98 = 0;
    *(uint64_u *)&g_1474fc268 = 0;
    *(uint64_u *)&g_147bc7e70 = 0;
    *(uint64_u *)&g_1474f8aa0 = 0;
    *(uint64_u *)&g_147bc7e68 = 0;
    sub_1422b4d00(a1 + 0xa0578);
    *(uint64_u *)&g_149e24db8 = 0;
    *(uint64_u *)&g_1474f8af0 = 0;
    sub_1422b4f00(a1 + 0x8a058);
    *(uint64_u *)&g_1478aef18 = 0;
    sub_142a71fa0();
    *(uint64_u *)&g_14a02d008 = 0;
    *(uint64_u *)&g_1474f8ab0 = 0;
    *(uint64_u *)&g_1474f8ab8 = 0;
    *(uint64_u *)&g_1474fa598 = 0;
    *(uint64_u *)&g_1474f8b18 = 0;
    *(uint64_u *)&g_1474fa5a8 = 0;
    sub_142318f00(a1 + 0x851c0);
    *(uint64_u *)&g_149e24e00 = 0;
    sub_142397150(a1 + 0x89f20);
    *(uint64_u *)&g_1474f8b00 = 0;
    *(uint64_u *)&g_1474f8b10 = 0;
    *(uint64_u *)&g_147bc7ec8 = 0;
    *(uint64_u *)&g_147bc7e90 = 0;
    sub_14225faa0(a1 + 0x85d30);
    *(uint64_u *)&g_147bc7e80 = 0;
    sub_1423c2b40(a1 + 0x8cc50);
    sub_1422b4f10(a1 + 0xa07c0);
    *(uint64_u *)&g_1474f8ad0 = 0;
    sub_1422b4f50(a1 + 0xa07f8);
    *(uint64_u *)&g_1474f8ad8 = 0;
    *(uint64_u *)&g_1474f8ae0 = 0;
    *(uint64_u *)&g_1474f8b58 = 0;
    sub_142262f90(a1 + 0xa0b20);
    *(uint64_u *)&g_1474f8b30 = 0;
    return;
}

void sub_1422b4c30(void *a1)
{
    sub_14231d7e0(a1 + 0x891f0);
    *(uint64_u *)&g_147528420 = 0;
    *(uint64_u *)&g_14999abf0 = 0;
    sub_1427f69a0(a1 + 0x87ca8);
    *(uint64_u *)&g_1478aeed0 = 0;
    sub_145ea9700(a1 + 9608); return;
}

void sub_1422b4c80(void *a1)
{
    sub_142308b80(a1 + 0x9fc30); return;
}

void sub_1422b4c90(struct s_1422b4c90_0 *a1)
{
    sub_1422b50a0((void *)a1 + 72);
    VCALL(&a1->f0x910_64, 18)((void *)a1 + 2320); return;
}

void sub_1422b4cc0(void *a1)
{
    sub_14292f5d0(a1 + 16); return;
}

uint64_t sub_1422b4cd0(void *a1)
{
    void *v1;
    uint64_t v2;

    v1 = a1 + 16;
    v2 = sub_142209460(*(uint64_u *)&g_147f00518, 23, v1);
    *(uint128_u *)v1 = 0;
    return v2;
}

void sub_1422b4d00(struct s_1422b4d00_0 *a1)
{
    uint128_t xmm0;
    void *v1, *v3, *v5, *v6;
    struct class_146194cc0 *v2;
    uint64_t v4, v8, v10, v18, v19;
    struct s_1422b4d00_33 *v7, *v13, *v14;
    bool v9;
    struct s_1422b4d00_34 *v11;
    struct s_1422b4d00_35 *v12;
    struct s_1422b4d00_36 *v15, *v16;
    struct s_1422b4d00_37 *v17;

    if (a1->f0x80_64 != 0) {
        v1 = (void *)a1 + 120;
        v2 = *(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8);
        v2->vt->vf28(v2, v1);
        *(uint128_u *)v1 = 0;
        xmm0 = 0;
    }
    if (a1->f0xd0_64 != 0) {
        v3 = (void *)a1 + 200;
        sub_144ec8b40();
        v4 = sub_144fc6940() + 144;
        v5 = (void *)a1 + 160;
        sub_144039890(*(uint64_u *)v4, a1->f0x118_32, v5);
        sub_144039890(*(uint64_u *)v4, a1->f0x11c_32, v3);
        v6 = (void *)a1 + 240;
        sub_144039890(*(uint64_u *)v4, a1->f0x120_32, v6);
        *(uint128_u *)v5 = 0;
        *(uint128_u *)v3 = 0;
        *(uint128_u *)v6 = 0;
        xmm0 = 0;
    }
    if (a1->f0x68_64 != 0) {
        for (;;) {
            v7 = (struct s_1422b4d00_33 *)a1->f0x58_64;
            if (v7 == NULL) continue;
            v8 = atomic_cas64((uint64_t)&v7->f0x20_64, (uint64_t)&a1->f0x58_64, 0);
            v9 = (uint64_t)&a1->f0x58_64 == v8;
            if (__builtin_expect(!!((uint64_t)&a1->f0x58_64 != (v9 ? (uint64_t)&a1->f0x58_64 : v8)), 0)) {
                v10 = a1->f0x68_64;
            } else {
                v11 = (struct s_1422b4d00_34 *)a1->f0x70_64;
                for (; v11 != NULL; v11 = v11->f0x0_64) {
                    v12 = (struct s_1422b4d00_35 *)v11->f0x8_64;
                    if ((void *)v7 == v12 && (uint64_t)v12 != v11->f0x18_64) {
                        v11->f0x8_64 = v12->f0x10_64;
                        v11->f0x28_8 = v11->f0x28_8 & 0xfe;
                    }
                }
                v13 = (struct s_1422b4d00_33 *)a1->f0x58_64;
                if (__builtin_expect(!!(v13 == v7), 0)) {
                    a1->f0x58_64 = v13->f0x10_64;
                    v7->f0x10_64 = 0;
                    v14 = (struct s_1422b4d00_33 *)a1->f0x58_64;
                    if (__builtin_expect(!!(v14 != NULL), 0)) {
                        v14->f0x18_64 = 0;
                    } else {
                        a1->f0x60_64 = 0;
                    }
                } else {
                    v15 = (struct s_1422b4d00_36 *)a1->f0x60_64;
                    if ((void *)v15 == v7) {
                        a1->f0x60_64 = v15->f0x18_64;
                        v7->f0x18_64 = 0;
                        v16 = (struct s_1422b4d00_36 *)a1->f0x60_64;
                        if (__builtin_expect(!!(v16 != NULL), 0)) {
                            v16->f0x10_64 = 0;
                        }
                    } else {
                        v17 = (struct s_1422b4d00_37 *)v7->f0x10_64;
                        *(ptr_u *)(v7->f0x18_64 + 16) = v17;
                        v17->f0x18_64 = v7->f0x18_64;
                        *(uint128_u *)&v7->f0x10_64 = 0;
                    }
                }
                v10 = a1->f0x68_64 - 1;
                a1->f0x68_64 = v10;
            }
            if (v10 == 0) break;
        }
        xmm0 = 0;
    }
    *(uint128_u *)((void *)a1 + 16) = v_eq32x4(xmm0, xmm0);
    a1->f0x20_8 = 1;
    if (a1->f0x32_16 != 0) {
        v18 = a1->f0x28_64;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
    }
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    a1->f0x38_8 = 1;
    if (a1->f0x4a_16 != 0) {
        v19 = a1->f0x40_64;
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
    }
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0;
    return;
}

void sub_1422b4f00(struct s_1422b4f90_0 *a1)
{
    sub_1422b4f90(a1); return;
}

void sub_1422b4f10(struct s_1422b4f10_0 *a1)
{
    if (__builtin_expect(!!((uint32_t)sub_1404e8550(a1->f0x30_16) != 0), 0)) {
        sub_1422b4f80(a1);
    }
    if ((uint8_t)sub_144fb0f10() == 0) {
        return;
    }
    sub_143da30d0(a1); return;
}

void sub_1422b4f50(struct s_1422b4f50_0 *a1)
{
    if (__builtin_expect(!!((uint32_t)sub_1404e8550(a1->f0x30_16) != 0), 0)) {
        sub_1422b4f80(a1);
    }
    sub_143da33c0(a1); return;
}

void sub_1422b4f80(struct s_1422b4f80_0 *a1)
{
    a1->f0x30_16 = 0;
    return;
}

void sub_1422b4f90(struct s_1422b4f90_0 *a1)
{
    struct s_1422b4f90_32 *v1;
    void *v2;
    uint32_t v3, v4, v6, v7;
    struct s_1422b4f90_33 *v5;

    sub_1456be350(a1);
    v1 = (struct s_1422b4f90_32 *)a1->f0xb8_64;
    v2 = (void *)a1 + 176;
    if (v1 != NULL) {
        v3 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v1, 1)(v1);
            v4 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v1, 2)(v1);
            }
        }
    }
    *(uint128_u *)v2 = 0;
    v5 = (struct s_1422b4f90_33 *)a1->f0xc8_64;
    if (v5 != NULL) {
        v6 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
        if (v6 == 1) {
            VCALL(v5, 1)(v5);
            v7 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
            if (v7 == 1) {
                VCALL(v5, 2)(v5);
            }
        }
    }
    *(uint128_u *)((void *)a1 + 192) = 0;
    sub_1422b5030(a1); return;
}

void sub_1422b5030(struct s_1422b5030_0 *a1)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6;

    v1 = a1->f0x12_16;
    v2 = (void *)a1->f0x8_64;
    if (v1 != 0) {
        v3 = (uint64_t)((uint32_t)v1 << 3) * 3;
        v4 = 0;
        do {
            v5 = v2 + v4;
            if (*(uint16_u *)(v5 + 18) == 0) goto continue_b5;
            v6 = *(uint64_u *)(v5 + 8);
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        continue_b5:
            v4 = v4 + 24;
        } while (v3 != v4);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    return;
}

void sub_1422b50a0(struct s_1422b50a0_0 *a1)
{
    a1->f0x8b0_8 = 0;
    a1->f0x4bc_64 = 0;
    a1->f0x1c_32 = 0;
    a1->f0x28_64 = 0;
    a1->f0x2d_64 = 0;
    a1->f0x36_32 = 0;
    VCALL(&a1->f0x40_64, 18)((void *)a1 + 64); return;
}

void sub_1422b50e0(void *a1)
{
    sub_1422adaf0(a1, 0, 0, 0);
    sub_1422adaf0(a1, 1, 0, 0);
    sub_1422adaf0(a1, 2, 0, 0); return;
}

void sub_1422b5120(struct s_1422b5120_0 *a1)
{
    uint32_t v1, v3, v4, v5, v13, v14;
    void *v2, *v7, *v10;
    uint64_t v6, v15;
    struct s_1422b5120_32 *v8;
    int32_t v9, v12;
    int64_t v11;

    v1 = a1->f0x98_32;
    v2 = (void *)a1->f0xa0_64;
    v3 = v1 << 4;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 0x7a10 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 0x7a10 + (v4 & 0xf) * 1952;
    if (__builtin_expect(!!(v6 == (uint64_t)(v1 & 0xfffffff) * 0x7a10), 0)) {
        return;
    }
    v7 = *(ptr_u *)&g_14999abd0;
    v8 = v2 + (v6 + 16);
    do {
        v9 = v8->f0x790_32;
        if (__builtin_expect(!!(v9 > 0), 0)) {
            v10 = (void *)v8 + 32;
            v11 = 0;
            v12 = v9;
            for (;;) {
                v13 = *(uint32_u *)v10;
                if (v13 != 0) {
                    sub_1401f13d0(v7, v13);
                    *(uint32_u *)v10 = 0;
                    v12 = v8->f0x790_32;
                }
                v11 = v11 + 1;
                v10 = v10 + 32;
                if (v11 >= v12) break;
            }
        }
        v8->f0x790_32 = 0;
        if (v4 == v3) {
            v14 = v3;
            goto continue_b15;
        }
        v14 = v4 + 1;
        for (;;) {
            if (v14 >= v3) {
                if (__builtin_expect(!!(v14 == v3), 1)) {
                    v14 = v3;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v14 >> 4) * 0x7a10 + (v14 & 0xf)))) break;
            v14 = v14 + 1;
        }
    continue_b15:
        v15 = (uint64_t)(v14 & 0xf) * 1952 + ((uint64_t)(v14 >> 4) * 0x7a10 + (uint64_t)v2);
        v8 = (struct s_1422b5120_32 *)(v15 + 16);
        v4 = v14;
    } while (v15 != (uint64_t)(a1->f0x98_32 & 0xfffffff) * 0x7a10 + a1->f0xa0_64);
    return;
}

void sub_1422b52c0(void *a1)
{
    void *v1, *v2;

    sub_144ec8b40();
    v1 = (void *)sub_141601b80();
    v2 = a1 + 1232;
    sub_1427f6a00(v1, 34, v2);
    *(uint128_t *)v2 = 0;
    return;
}

void sub_1422b5300(struct s_1422b5300_0 *a1)
{
    int32_t v1, v12, v13;
    uint32_t v2, v10, v11;
    struct s_141b63ab0_0 *v3;
    struct s_141b637d0_0 *v4;
    void *v5, *v14;
    uint64_t v6, v16, v19;
    struct s_1422b5300_32 *v7;
    struct s_1422b5300_33 *v8;
    struct s_1422b5300_34 *v9;
    int64_t v15;
    struct s_1422b5300_35 *v17, *v18;

    v1 = a1->f0x30_32;
    if (v1 < 1) {
        v2 = v1;
    } else {
        v3 = *(ptr_u *)&g_147bc7ea0;
        v4 = *(ptr_u *)&g_147bc7e60;
        v5 = (void *)a1->f0x28_64;
        v6 = 0;
        for (;;) {
            v7 = *(ptr_u *)(v5 + (v6 << 3));
            if (v7 != NULL) break;
            v6 = v6 + 1;
            if ((uint64_t)v1 == v6) {
                v2 = v1;
                goto L_b16;
            }
        }
        do {
            v8 = (struct s_1422b5300_33 *)v7->f0x8_64;
            sub_141b63ab0(v3, v8->f0x10_64);
            sub_141b637d0(v4, v8->f0x10_64);
            v9 = (struct s_1422b5300_34 *)v8->f0x8_64;
            if (v9 != NULL) {
                v10 = atomic_add32((uint64_t)&v9->f0x8_32, 0xffffffff);
                if (v10 == 1) {
                    VCALL(v9, 1)(v9);
                    v11 = atomic_add32((uint64_t)&v9->f0xc_32, 0xffffffff);
                    if (v11 == 1) {
                        VCALL(v9, 2)(v9);
                    }
                }
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 24);
            v12 = a1->f0x30_32;
            v7 = (struct s_1422b5300_32 *)v7->f0x10_64;
            if (v7 != NULL) continue;
            v13 = v6 + 1;
            if (v13 >= v12) continue;
            v14 = (void *)a1->f0x28_64;
            v15 = (int64_t)v13 + 1;
            for (;;) {
                v7 = *(ptr_u *)(v14 + (v15 << 3) - 8);
                if (v7 != NULL) break;
                if (v15 < v12) {
                    v15 = v15 + 1;
                } else {
                    break;
                }
            }
            v6 = v15 - 1;
        } while (v7 != NULL);
        v2 = v12;
    }
L_b16:
    if (v2 != 0) {
        v16 = 0;
        do {
            v17 = *(ptr_u *)(a1->f0x28_64 + (v16 << 3));
            if (v17 == NULL) goto continue_b21;
            do {
                v18 = (struct s_1422b5300_35 *)v17->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v17, 24);
                v17 = v18;
            } while (v17 != NULL);
            v2 = a1->f0x30_32;
        continue_b21:
            v16 = v16 + 1;
        } while (v16 < v2);
    }
    v19 = a1->f0x28_64;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    a1->f0x28_64 = 0;
    a1->f0x38_32 = 0;
    a1->f0x30_32 = 0;
    return;
}

void sub_1422b5450(void)
{
    sub_140004b40(&g_1474f7688);
    sub_14542f3d0(0);
    sub_14542f3d0(1);
    sub_14542f3d0(2);
    sub_144d9dab0(&g_1474f7688); return;
}
