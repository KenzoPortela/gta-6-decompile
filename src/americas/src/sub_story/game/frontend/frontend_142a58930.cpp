#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a58930.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/network/network_14011a030.h"
#include "americas/src/sub_story/game/network/network_14011a080.h"
#include "americas/src/sub_story/game/network/network_14011a0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14011a6c0.h"
#include "americas/src/sub_story/game/network/network_14011a7b0.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_14018a7e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1401d6340.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/vfx/vfx_1402af090.h"
#include "americas/src/sub_story/game/renderer/renderer_1402af310.h"
#include "americas/src/sub_story/game/system/system_140324f20.h"
#include "americas/src/sub_story/game/peds/peds_140427a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140427c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140427cb0.h"
#include "americas/src/sub_story/game/peds/peds_140435530.h"
#include "americas/src/sub_story/game/camera/camera_14043ffa0.h"
#include "americas/src/sub_story/game/camera/camera_140440660.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/scene/scene_14052fa20.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/scene/removeChild.h"
#include "americas/src/sub_story/game/audio/audio_1406741c0.h"
#include "americas/src/sub_story/game/audio/audio_1406748f0.h"
#include "americas/src/sub_story/game/system/system_1406b9a20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/audio/audio_140936a60.h"
#include "americas/src/sub_story/game/physics/physics_1409f5a40.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1b0d0.h"
#include "americas/src/sub_story/game/stats/stats_140b44c90.h"
#include "americas/src/sub_story/game/streaming/streaming_140c753c0.h"
#include "americas/src/sub_story/game/audio/audio_141077750.h"
#include "americas/src/sub_story/game/audio/audio_141077b30.h"
#include "americas/src/sub_story/game/frontend/frontend_141093220.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/peds/peds_1412d6dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413d46b0.h"
#include "americas/src/sub_story/game/audio/audio_1415609c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14168bd30.h"
#include "americas/src/sub_story/game/physics/physics_1416c3540.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/renderer/renderer_141b78840.h"
#include "americas/src/sub_story/game/system/system_141e197f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/network/network_142261740.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a69d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422b4780.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e66b0.h"
#include "americas/src/sub_story/game/renderer/WindNew.h"
#include "americas/src/sub_story/game/renderer/renderer_1423d3fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4d930.h"
#include "americas/src/sub_story/game/frontend/frontend_142a571d0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a5dca0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9ed60.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9b630.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc81d0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"
#include "americas/src/sub_story/game/audio/audio_145266ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_145272ec0.h"
#include "americas/src/sub_story/game/frontend/frontend_1452f3130.h"
#include "americas/src/sub_story/game/frontend/frontend_14535c920.h"
#include "americas/src/sub_story/game/script/script_1453c6320.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/system/system_1456f3170.h"
#include "americas/src/sub_story/game/frontend/frontend_14573bac0.h"
#include "americas/src/sub_story/game/network/network_14586f4b0.h"

int32_t sub_142a58930(struct s_142a58930_0 *a1, int32_t a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(a2 > -556794297), 0)) {
        if (__builtin_expect(!!(a2 == -556794296), 1)) {
            v1 = a1->f0x1024_32;
        } else {
            if (a2 == 227584209) {
                return a1->f0x101c_32;
            }
            v1 = 0;
        }
    } else {
        if (a2 == -1191593232) {
            return a1->f0x1018_32;
        }
        if (a2 == -1066529936) {
            return a1->f0x1020_32;
        }
        v1 = 0;
    }
    return v1;
}

int8_t sub_142a58980(void *a1, int32_t a2)
{
    uint32_t v1;

    v1 = a2 >> 8;
    return (*(uint32_u *)(((char *)(a1)) + ((uint64_t)(v1 >> 5) << 2) + 2872) >> (v1 & 0x1f)) & 1;
}

int8_t sub_142a589a0(uint64_t a1, uint8_t a2, int32_t a3)
{
    uint64_t v1;
    uint32_t v2;

    if (a2 != 2) {
        v1 = 2040;
    } else {
        v1 = 1624;
    }
    v2 = a3 >> 8;
    return (*(uint32_u *)(a1 + v1 + ((uint64_t)(v2 >> 5) << 2)) >> (v2 & 0x1f)) & 1;
}

uint64_t sub_142a589d0(void *a1, uint32_t a2)
{
    return ((uint64_t)(sub_1407abda0(a1, a2)));
}

void *sub_142a589e0(void *a1, uint32_t a2)
{
    struct s_142a589e0_32 *v1;
    void *v2;
    struct s_142a589e0_33 *v3;

    v1 = (struct s_142a589e0_32 *)sub_142a589d0(a1, a2);
    if (__builtin_expect(!!((uint8_t)sub_140006170(v1->f0x14_32) == 0 || v1->f0x8_32 != 0), 0)) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140014250_35 *)(*(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14ab42e88)), v1->f0x20_32)));
        if (v3 == NULL) {
            v2 = NULL;
        } else {
            v2 = *(ptr_u *)v3->f0x30_64;
        }
    }
    return v2;
}

void sub_142a58a30(struct s_142a58a30_0 *a1)
{
    uint64_t v1, v2;

    sub_142a58a80(a1);
    if (a1->f0x1a_16 != 0) {
        v1 = a1->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a1->f0xa_16 != 0) {
        v2 = a1->f0x0_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void sub_142a58a80(struct s_142a58a80_0 *a1)
{
    uint64_t v1;

    if (a1->f0x8_16 != 0) {
        v1 = 0;
        do {
            sub_142a58ad0(((struct s_140073030_34 *)(*(uint64_u *)(a1->f0x0_64 + (v1 << 3)))), *(uint32_u *)a1->f0x20_64);
            v1 = v1 + 1;
        } while (v1 < a1->f0x8_16);
    }
    a1->f0x8_16 = 0;
    a1->f0x20_64 = 0;
    return;
}

void sub_142a58ad0(struct s_142a58ad0_0 *a1, uint32_t a2)
{
    uint16_t v1, v8;
    void *v2, *v3;
    uint64_t v4, v5, v6, v9;
    int32_t v7, v10;

    v1 = a1->f0x18_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = v2;
    v4 = 0;
    v5 = (uint64_t)v1 << 2;
    while (*(uint32_u *)v3 != a2) {
        if (v5 == 4) {
            return;
        }
        v3 = ((char *)(v3)) + 4;
        v4 = v4 + 1;
        v5 = v5 - 4;
    }
    v6 = (uint64_t)v3 - (uint64_t)v2;
    if ((uint32_t)(~v6 >> 2) != 0) {
        v7 = (uint32_t)v1 - 1;
        if (v7 <= (int32_t)(((uint32_t)v6 >> 2) & 0xffff)) {
            v8 = v7;
        } else {
            do {
                v9 = a1->f0x10_64 + (v4 << 2);
                *(uint32_u *)v9 = *(uint32_u *)(v9 + 4);
                v4 = v4 + 1;
                v10 = (uint32_t)a1->f0x18_16 - 1;
            } while (v10 > (int32_t)v4);
            v8 = v10;
        }
        a1->f0x18_16 = v8;
        return;
    }
    return;
}

int8_t sub_142a58b40(void *a1, uint16_t a2)
{
    uint64_t v1, v2;
    struct s_142a58b40_32 *v3;

    if (a2 == 0) {
        return 0;
    }
    v1 = (uint32_t)a2 << 4;
    v2 = 0;
    for (;;) {
        v3 = ((struct s_1400ca9a0_35 *)(*(ptr_u *)(((char *)(a1)) + v2)));
        if (v3 != NULL && v3->f0x28_32 == 7) break;
        v2 = v2 + 16;
        if (v1 == v2) {
            return 0;
        }
    }
    return 1;
}

uint64_t sub_142a58b70(struct s_142a58b70_0 *a1)
{
    struct s_144fd9d80_16 *v1;
    uint64_t v2, v3;
    uint64_t local_18;

    v1 = (struct s_144fd9d80_16 *)sub_142a58bf0(a1);
    if (a1->f0x1a_16 != 0) {
        v2 = a1->f0x10_64;
        sub_144fc9930(&local_18, 0);
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        v1 = (struct s_144fd9d80_16 *)sub_144fd9d80(local_18);
    }
    if (a1->f0xa_16 != 0) {
        v3 = a1->f0x0_64;
        sub_144fc9930(&local_18, 0);
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        v1 = (struct s_144fd9d80_16 *)sub_144fd9d80(local_18);
    }
    return (uint64_t)v1;
}

struct s_144fd9d80_16 *sub_142a58bf0(struct s_142a58bf0_0 *a1)
{
    void *v1, *v5;
    uint16_t v2;
    uint64_t v3, v4;
    struct s_144fd9d80_16 *v6;
    uint64_t local_28;

    a1->f0x20_64 = 0;
    a1->f0x18_16 = 0;
    v1 = (void *)a1->f0x0_64;
    v2 = a1->f0x8_16;
    if (v2 != 0) {
        v3 = (uint32_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v1)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)a1->f0x0_64;
    }
    sub_144fc9930(&local_28, 0);
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    v6 = (struct s_144fd9d80_16 *)sub_144fd9d80(local_28);
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return v6;
}

struct class_146315cb0 *class_146315cb0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;
    uint64_t local_20;

    this->vt = ((struct class_146315cb0_vtbl *)((void *)&g_146315cb0));
    if (this->f0x42_16 != 0) {
        v1 = this->f0x38_64;
        sub_144fc9930(&local_20, 0);
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        sub_144fd9d80(local_20);
    }
    this->vt = ((struct class_146315cb0_vtbl *)((void *)&g_146315c50));
    sub_1422ac0e0(((struct s_141e197f0_0 *)(((char *)((void *)this)) + 16)));
    v2 = this->f0x18_64;
    sub_144fc9930(&local_20, 0);
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    sub_144fd9d80(local_20);
    this->f0x18_64 = 0;
    sub_144fefc30(((char *)((void *)this)) + 12);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

int8_t class_146315cb0::vf1(uint64_t a2)
{
    uint32_t v1, v2, v4, v6, v7, v8;
    void *v3, *v5, *v9, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24,
        *v25, *v26, *v27;
    uint64_t v10, v11;

    v1 = *(uint32_u *)(*(uint64_u *)&g_14a92e790 + ((a2 % *(uint32_u *)&g_14a92e798) << 2));
    if (v1 == -1) {
        v2 = 0x3fffff;
    } else {
        v3 = *(ptr_u *)&g_14a92e780;
        v4 = v1;
        for (;;) {
            v5 = ((char *)(v3)) + ((uint64_t)v4 << 4);
            if (*(uint64_u *)v5 == a2) break;
            v6 = *(uint32_u *)(((char *)(v5)) + 12);
            if (v6 == -1) {
                v2 = 0x3fffff;
                goto L_b7;
            }
            v4 = v6;
        }
        v7 = *(uint32_u *)(((char *)(v5)) + 8);
        if (v7 == -1) {
            v2 = 0x3fffff;
        } else {
            v2 = ((*(uint32_u *)&g_14a92e70c & 0x3f) << 22) | (v7 & 0x3fffff);
        }
    }
L_b7:
    this->f0x20_32 = v2;
    v8 = this->f0x10_32;
    if (v8 == 0) {
        this->f0x14_32 = 0;
        return (~v2 & 0x3fffff) != 0;
    }
    v9 = (void *)this->f0x18_64;
    v10 = ((uint64_t)v8 << 4) + ((uint64_t)v8 << 6);
    v11 = 0;
    do {
        v12 = ((char *)(v9)) + v11;
        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
            *(uint8_t *)v12 = 128;
        }
        v13 = ((char *)(v12)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
        }
        v14 = ((char *)(v12)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
        }
        v15 = ((char *)(v12)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
        }
        v16 = ((char *)(v12)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
        }
        v17 = ((char *)(v12)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = ((char *)(v12)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = ((char *)(v12)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v20 = ((char *)(v12)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
        }
        v21 = ((char *)(v12)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
        }
        v22 = ((char *)(v12)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
        }
        v23 = ((char *)(v12)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
        }
        v24 = ((char *)(v12)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
        }
        v25 = ((char *)(v12)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
        }
        v26 = ((char *)(v12)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
        }
        v27 = ((char *)(v12)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
        }
        v11 = v11 + 80;
    } while (v10 != v11);
    v2 = this->f0x20_32;
    this->f0x14_32 = 0;
    return (~v2 & 0x3fffff) != 0;
}

int32_t sub_142a58eb0(struct s_142a58eb0_0 *a1, uint8_t a2, uint32_t a3)
{
    uint64_t v1, v19, v20, v21, v27, v28, v30, v31, v36;
    uint32_t v2, v4, v6, v8, v9, v12, v13, v14, v15, v16, v17, v18, v24, v25, v26, v29, v34, v35, v37,
        v38, v40;
    void *v3, *v5, *v10, *v22, *v32, *v39;
    uint128_t v7, v11, v23, v33;
    uint32_t local_5c;
    uint8_t local_58[17];

    local_5c = a3;
    if (__builtin_expect(!!(a2 != 0), 1)) {
        if ((~a1->f0x20_32 & 0x3fffff) != 0) {
            v1 = sub_140006170(a1->f0x14_32);
            sub_142a593f0(((struct s_141e197f0_0 *)(((char *)((void *)a1)) + 16)), ((uint64_t)(local_58)), ((uint64_t)(&local_5c)));
            if (*(uint8_t *)&local_58[16] == 1) {
                v2 = *(uint32_u *)&local_58[12];
                *(uint32_u *)((uint64_t)(v2 >> 4) * 80 + *(uint64_u *)local_58 + ((uint64_t)(v2 & 0xf) << 2) + 16) = a3;
            }
            if ((uint8_t)v1 == 0) {
                v3 = ((char *)((void *)a1)) + 12;
                sub_1451d0a60(local_58, a1->f0x20_32, *(uint32_u *)&g_14a92e70c);
                sub_144fefc40(v3, *(uint32_u *)local_58, (__clobbered_r8 & 0xffffffffffff0000) | 44);
                a1->f0x30_64 = 0;
            }
            return ((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 ^ 1);
        }
    }
    v4 = a1->f0x10_32;
    if (v4 != 0) {
        v5 = (void *)a1->f0x18_64;
        v6 = v4 - 1;
        v7 = (uint8_t)a3 & 0x7f;
        v8 = a3 >> 7;
        for (;;) {
            v9 = v8 & v6;
            v10 = ((char *)(v5)) + (uint64_t)v9 * 80;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v12 != 0), 0)) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 2) + 16) != a3) goto continue_142a58f34;
                    v15 = (v9 << 4) | v14;
                    if (v15 == -1) goto break_b31;
                    v16 = v15 >> 4;
                    v17 = v16;
                    v18 = v14 & 0xf;
                    v19 = v4;
                    for (;;) {
                        v20 = v16;
                        v21 = v20 * 80;
                        v22 = ((char *)(v5)) + v21;
                        v23 = *(uint128_t *)v22;
                        v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                        v25 = v24 == 0 ? 16 : ctz32(v24);
                        if (__builtin_expect(!!(v16 != v17), 1)) {
                            if (v25 == 0) break;
                            v26 = v19 + 0x1ffffff;
                            v27 = 0;
                            for (;;) {
                                v28 = (uint64_t)v22 + (v27 << 2) + 16;
                                v29 = (*(uint32_u *)v28 >> 7) & v26;
                                if ((v17 < v29 ? (uint32_t)v19 : 0) + (v17 - v29) <= (v16 < v29 ? (uint32_t)v19 : 0) + (v16 - v29)) break;
                                v27 = v27 + 1;
                                if (v25 == v27) {
                                    v30 = v25;
                                    goto L_b28;
                                }
                            }
                            v31 = v18;
                            v32 = ((char *)(v5)) + (uint64_t)v17 * 80;
                            *(uint8_t *)(((char *)(v32)) + v31) = *(uint8_t *)(((char *)(v22)) + v27);
                            *(uint32_u *)(((char *)(v32)) + (v31 << 2) + 16) = *(uint32_u *)v28;
                            v5 = (void *)a1->f0x18_64;
                            v22 = ((char *)(v5)) + v21;
                            v33 = *(uint128_t *)v22;
                            v34 = movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0));
                            v30 = v34 == 0 ? 16 : ctz32(v34);
                        } else {
                            v30 = v25;
                            v27 = v18;
                        }
                        v35 = v30 - 1;
                        if (v35 != (uint32_t)v27) {
                            v36 = (uint32_t)v27;
                            *(uint8_t *)(((char *)(v22)) + v36) = *(uint8_t *)(((char *)(v22)) + v35);
                            *(uint32_u *)(((char *)(v22)) + (v36 << 2) + 16) = *(uint32_u *)(((char *)(v22)) + ((uint64_t)v35 << 2) + 16);
                            v5 = (void *)a1->f0x18_64;
                            v17 = v20;
                            v18 = v35;
                        } else {
                            v17 = v20;
                            v18 = v27;
                        }
                    L_b28:
                        if ((uint32_t)v30 != 16) break;
                        v37 = a1->f0x10_32;
                        v16 = (v16 + 1) & (v37 - 1);
                        v19 = v37;
                    }
                    *(uint8_t *)(((char *)(v5)) + (uint64_t)v17 * 80 + v18) = 128;
                    a1->f0x14_32 = a1->f0x14_32 - 1;
                    goto break_b31;
                continue_142a58f34:
                    v38 = (v13 - 1) & v13;
                    v13 = v38;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b31:
    if ((uint8_t)sub_140006170(a1->f0x14_32) != 0) {
        return 0;
    }
    v39 = ((char *)((void *)a1)) + 12;
    sub_144f16940(v39, local_58);
    if ((~*(uint32_u *)local_58 & 0xfffffff) == 0) {
        return 0;
    }
    if (a1->f0x2c_8 == 1) {
        v40 = a1->f0x20_32;
        if ((~v40 & 0x3fffff) != 0) {
            sub_144d9ed60(*(uint32_u *)&g_14a92e708, v40);
        }
    }
    a1->f0x2c_8 = 0;
    sub_144fefc30(v39);
    return 0;
}

int8_t class_146315cb0::vf3()
{
    void *v1, *v7, *v23, *v26;
    uint64_t v2, v4, v10, v16, v25, v28, v29, v32;
    uint32_t v3, v24, v27, v30, v31;
    struct s_142a59190_32 *v5;
    uint16_t v6, v8;
    uint128_t v9, v13, v15, v17, v18, v21;
    v256_t v11, v12, v14, v19, v20, v22;
    bool v33;
    int32_t v34, v35;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;

    v1 = ((char *)((void *)this)) + 12;
    sub_144f16940(v1, &local_70);
    if ((~local_70 & 0xfffffff) == 0) {
        return 0;
    }
    if (this->f0x2c_8 != 0) {
        return 0;
    }
    v2 = sub_144e7ac10(v1);
    if ((uint8_t)v2 == 0) {
        return 1;
    }
    sub_144f16940(v1, &local_6c);
    v3 = local_6c;
    if (__builtin_expect(!!((~v3 & 0xfffffff) == 0), 0)) {
        v4 = 0x3fffff;
    } else {
        sub_1453c6320(&local_74, v3);
        v4 = local_74;
    }
    v5 = ((struct s_14011ab90_32 *)(*(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14a92e700)), v4)));
    this->f0x30_64 = (uint64_t)v5;
    v6 = this->f0x40_16;
    if (v6 == 0) {
        this->f0x2c_8 = 1;
        return 0;
    }
    v7 = (void *)this->f0x38_64;
    v8 = v5->f0x28_16;
    if (v8 == 0) {
        v9 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
        v10 = (uint32_t)((uint64_t)v6 + 3) >> 2 << 8;
        v11 = zext256_64((uint64_t)v6 - 1);
        v12 = v_shuffle64x4(v11, v11, 0, 0, 0, 0);
        v13 = trunc128_256(v12) ^ u128(0x8000000000000000, 0x8000000000000000);
        v14 = xor256(v12, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v15 = u128(0x1, 0x0);
        v16 = 0;
        v17 = u128(0x3, 0x2);
        for (;;) {
            v18 = v_sgt64x2(v15 ^ u128(0x8000000000000000, 0x8000000000000000), v13);
            if (((uint8_t)~(uint32_t)v18 & 1) != 0) {
                *(uint64_u *)(((char *)(v7)) + v16 + 48) = 0;
            }
            if (((uint8_t)((v_shuffle32x4(v18, v18, 2, 2, 2, 2) ^ v9) >> 32) & 1) != 0) {
                *(uint64_u *)(((char *)(v7)) + v16 + 112) = 0;
            }
            v19 = concat256_128(v17, v15);
            v20 = v_sgt64x4(xor256(v19, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14);
            v21 = extract64_256(v20, 128);
            if (((uint8_t)((v_shuffle64x2(v21, v21, 0, 0) ^ v9) >> 64) & 1) != 0) {
                *(uint64_u *)(((char *)(v7)) + v16 + 176) = 0;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v20, 128), extract128_256(v20, 128), 2, 2, 2, 2) ^ v9) >> 96) & 1) != 0) {
                *(uint64_u *)(((char *)(v7)) + v16 + 240) = 0;
            }
            v22 = v_add64x4(v19, v256(0x4, 0x4, 0x4, 0x4));
            v16 = v16 + 256;
            if (v10 == v16) {
                this->f0x2c_8 = 1;
                return 0;
            }
            v15 = trunc128_256(v22);
            v17 = extract128_256(v22, 128);
        }
    }
    v24 = (uint32_t)v8 - 1;
    v23 = (void *)v5->f0x20_64;
    v25 = 0;
    do {
        v26 = ((char *)(v7)) + (v25 << 6);
        v27 = *(uint32_u *)v26;
        v28 = 0;
        v29 = v24;
        for (;;) {
            v30 = (uint32_t)(v28 + v29) >> 1;
            v31 = *(uint32_u *)(((char *)(v23)) + ((uint64_t)v30 << 2));
            if (v31 == v27) {
                v32 = *(uint64_u *)(v5->f0x30_64 + ((uint64_t)v30 << 3));
                break;
            }
            v33 = v31 < v27;
            v35 = v33 ? v30 + 1 : (uint32_t)v28;
            v34 = v33 ? (uint32_t)v29 : v30 - 1;
            if (__builtin_expect(!!(v35 > v34), 0)) {
                v32 = 0;
                break;
            }
            v28 = (uint32_t)v35;
            v29 = (uint32_t)v34;
        }
        v25 = v25 + 1;
        *(uint64_u *)(((char *)(v26)) + 48) = v32;
    } while (v25 != v6);
    this->f0x2c_8 = 1;
    return 0;
}

int8_t sub_142a593e0(struct s_142a593e0_0 *a1)
{
    return a1->f0x2c_8;
}

void sub_142a593f0(struct s_142a593f0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24,
        v26, v27, v28, v30, v45, v47, v48, v53;
    void *v2, *v9, *v25, *v41, *v43, *v46, *v51;
    uint8_t v7;
    uint128_t v10, v52;
    struct s_142a593f0_32 *v19;
    struct s_142a593f0_33 *v29;
    uint64_t v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v42, v44, v49, v50, v54;
    uint64_t local_70;
    uint8_t local_68[16];

    *(uint64_u *)&local_68[8] = a3;
    local_70 = a2;
    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (__builtin_expect(!!(v1 == 0), 1)) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v1 - 1;
            v6 = *(uint32_u *)*(uint64_u *)&local_68[8];
            v7 = (uint8_t)v6 & 0x7f;
            v8 = (v6 >> 7) & v5;
            for (;;) {
                v9 = ((char *)(v2)) + (uint64_t)v8 * 80;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(((char *)(v9)) + ((uint64_t)v13 << 2) + 16) != v6) goto continue_142a59497;
                        v14 = v1 << 4;
                        v15 = v13 | (v8 << 4);
                        if (v15 == v14) {
                            v16 = v14;
                        } else {
                            v17 = v15;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v17 >> 4) * 80 + (v17 & 0xf)))) {
                                    v16 = v17;
                                    goto L_b31;
                                }
                                v18 = v17 + 1;
                                v17 = v18;
                            } while (v14 != v17);
                            v16 = v14;
                        }
                    L_b31:
                        v19 = (struct s_142a593f0_32 *)local_70;
                        v19->f0x8_32 = v14;
                        v19->f0xc_32 = v16;
                        v19->f0x0_64 = (uint64_t)v2;
                        v19->f0x10_8 = 0;
                        return;
                    continue_142a59497:
                        v20 = (v12 - 1) & v12;
                        v12 = v20;
                    } while (v12 != 0);
                }
                v21 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v21 != 0) break;
                v8 = (v8 + 1) & v5;
            }
            v22 = a1->f0x4_32;
            if (__builtin_expect(!!(v22 != v1 * 1392 / 100), 0)) {
                v23 = ctz32(v21);
                *(uint8_t *)(((char *)(v9)) + v23) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v24 = (v8 << 4) | v23;
                v26 = a1->f0x0_32 << 4;
                v25 = (void *)a1->f0x8_64;
                if (v24 == v26) {
                    v27 = v24;
                } else {
                    v27 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v25)) + (uint64_t)(v27 >> 4) * 80 + (v27 & 0xf)))) break;
                        v28 = v27 + 1;
                        if (v26 == v28) {
                            v27 = v26;
                            break;
                        }
                        v27 = v28;
                    }
                }
                v29 = (struct s_142a593f0_33 *)local_70;
                v29->f0x0_64 = (uint64_t)v25;
                v29->f0x8_32 = v26;
                v29->f0xc_32 = v27;
                v29->f0x10_8 = 1;
                break;
            }
            v3 = v22;
            v4 = v1;
        }
        v30 = v3 << 1;
        v31 = mulhi_u64((uint64_t)(v30 < 17 ? 16 : v30) * 100 + 86, 0x2f149902f149903) - 1;
        v32 = (v31 >> 1) | v31;
        v33 = (v32 >> 2) | v32;
        v34 = (v33 >> 4) | v33;
        v35 = (v34 >> 8) | v34;
        v36 = ((v35 >> 16) | v35) + 1;
        v37 = (v36 & 0xfffffffffffffff0) * 5;
        sub_144fc9930(local_68, 0);
        v38 = sub_144d9c140(16, v37);
        sub_144fd9d80(*(uint64_u *)local_68);
        a1->f0x8_64 = v38;
        a1->f0x0_32 = (uint32_t)(v36 >> 4);
        v39 = 0;
        do {
            *(uint64_u *)(v38 + v39) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v38 + v39))) + 8) = 0x8080808080808080;
            v39 = v39 + 80;
        } while (v37 != v39);
        if (v4 != 0) {
            v40 = (uint64_t)v4 * 80 + (uint64_t)v2;
            v41 = v2;
            do {
                v42 = 0;
                do {
                    v43 = ((char *)(v41)) + v42;
                    if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b20;
                    v44 = (uint64_t)v41 + (v42 << 2) + 16;
                    v45 = *(uint32_u *)v44;
                    v47 = a1->f0x0_32 - 1;
                    v46 = (void *)a1->f0x8_64;
                    v48 = (v45 >> 7) & v47;
                    v49 = v48 * 80;
                    v50 = v48;
                    for (;;) {
                        v51 = ((char *)(v46)) + v49;
                        v52 = *(uint128_t *)v51;
                        v53 = movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0));
                        if (v53 != 0) break;
                        v50 = ((uint32_t)v50 + 1) & v47;
                        v49 = v50 * 80;
                    }
                    v54 = ctz32(v53);
                    *(uint8_t *)(((char *)(v51)) + v54) = (uint8_t)v45 & 0x7f;
                    *(uint32_u *)(((char *)(v51)) + (v54 << 2) + 16) = *(uint32_u *)v44;
                    *(uint8_t *)v43 = 128;
                continue_b20:
                    v42 = v42 + 1;
                } while (v42 != 16);
                v41 = ((char *)(v41)) + 80;
            } while ((uint64_t)v41 != v40);
        }
        sub_144fc9930(local_68, 0);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        sub_144fd9d80(*(uint64_u *)local_68);
    }
    return;
}

struct class_146315c20 *class_146315c20::deleting_dtor(uint32_t a2)
{
    uint64_t v1;
    uint64_t local_20;

    this->vt = ((struct class_146315c20_vtbl *)((void *)&g_146315c50));
    sub_1422ac0e0(((struct s_141e197f0_0 *)(((char *)((void *)this)) + 16)));
    v1 = this->f0x18_64;
    sub_144fc9930(&local_20, 0);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_20);
    this->f0x18_64 = 0;
    sub_144fefc30(((char *)((void *)this)) + 12);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

int8_t class_146315c20::vf1(uint64_t a2)
{
    uint128_t xmm0;
    uint128_t ymm0h;
    uint32_t v1, v2, v4, v6, v7, v8;
    void *v3, *v5, *v9, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24,
        *v25, *v26, *v27;
    uint64_t v10, v11;
    v256_t v28;

    v1 = *(uint32_u *)(*(uint64_u *)&g_14a92e790 + ((a2 % *(uint32_u *)&g_14a92e798) << 2));
    if (v1 == -1) {
        v2 = 0x3fffff;
    } else {
        v3 = *(ptr_u *)&g_14a92e780;
        v4 = v1;
        for (;;) {
            v5 = ((char *)(v3)) + ((uint64_t)v4 << 4);
            if (*(uint64_u *)v5 == a2) break;
            v6 = *(uint32_u *)(((char *)(v5)) + 12);
            if (v6 == -1) {
                v2 = 0x3fffff;
                goto L_b7;
            }
            v4 = v6;
        }
        v7 = *(uint32_u *)(((char *)(v5)) + 8);
        if (v7 == -1) {
            v2 = 0x3fffff;
        } else {
            v2 = ((*(uint32_u *)&g_14a92e70c & 0x3f) << 22) | (v7 & 0x3fffff);
        }
    }
L_b7:
    this->f0x20_32 = v2;
    v8 = this->f0x10_32;
    if (v8 != 0) {
        v9 = (void *)this->f0x18_64;
        v10 = ((uint64_t)v8 << 4) + ((uint64_t)v8 << 6);
        v11 = 0;
        do {
            v12 = ((char *)(v9)) + v11;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v12)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v12)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v12)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v12)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v12)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v12)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v12)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v12)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v12)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v12)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v12)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v12)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v12)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v12)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v12)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v11 = v11 + 80;
        } while (v10 != v11);
        v2 = this->f0x20_32;
    }
    v28 = concat256_128(ymm0h, xmm0);
    this->f0x14_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 60) = v_eq32x8(v28, v28);
    return (~v2 & 0x3fffff) != 0;
}

int8_t class_146315c20::vf3(struct s_140004ce0_1 *a2)
{
    void *v1, *v9, *v10, *v11;
    uint64_t v2, v4, v12, v13, v14, v16, v17;
    uint32_t v3, v6, v7, v15, v18, v19, v20;
    struct s_142a59920_32 *v5;
    uint16_t v8;
    bool v21;
    int32_t v22, v23;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;

    v1 = ((char *)((void *)this)) + 12;
    sub_144f16940(v1, &local_38);
    if ((~local_38 & 0xfffffff) == 0) {
        return 0;
    }
    if (this->f0x2c_8 != 0) {
        return 0;
    }
    v2 = sub_144e7ac10(v1);
    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
        return 1;
    }
    sub_144f16940(v1, &local_34);
    v3 = local_34;
    if (__builtin_expect(!!((~v3 & 0xfffffff) == 0), 0)) {
        v4 = 0x3fffff;
    } else {
        sub_1453c6320(&local_3c, v3);
        v4 = local_3c;
    }
    v5 = ((struct s_140080e00_33 *)(*(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14a92e700)), v4)));
    this->f0x30_64 = (uint64_t)v5;
    if (this->f0x38_32 != 0) {
        this->f0x2c_8 = 1;
        return 0;
    }
    v6 = a2->f0x8_32;
    v7 = (uint16_t)v6 < 8 ? v6 : 8;
    if (v5 == NULL) {
        this->f0x38_32 = 0;
    } else {
        v8 = v5->f0x28_16;
        this->f0x38_32 = v8;
        if ((uint16_t)v6 == 0) {
            this->f0x2c_8 = 1;
            return 0;
        }
        v9 = ((char *)((void *)this)) + 60;
        if (v8 == 0) {
            memset(v9, (__clobbered_rdx & 0xffffffffffffff00) | 255, ((((uint64_t)(v7 & 0x3fff) << 2) + 0x3fffffffc) & 0x3fffffffc) + 4);
        } else {
            v10 = (void *)a2->f0x0_64;
            v11 = (void *)v5->f0x20_64;
            v12 = (uint32_t)v8 - 1;
            v13 = 0;
            do {
                v14 = v13 << 2;
                v15 = *(uint32_u *)(((char *)(v10)) + v14);
                v16 = 0;
                v17 = v12;
                for (;;) {
                    v18 = (uint32_t)(v16 + v17) >> 1;
                    v19 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v18 << 2));
                    if (v19 == v15) {
                        v20 = v18;
                        break;
                    }
                    v21 = v19 < v15;
                    v22 = v21 ? (uint32_t)v17 : v18 - 1;
                    v23 = v21 ? v18 + 1 : (uint32_t)v16;
                    if (__builtin_expect(!!(v23 > v22), 1)) {
                        v20 = 0xffffffff;
                        break;
                    }
                    v16 = (uint32_t)v23;
                    v17 = (uint32_t)v22;
                }
                *(uint32_u *)(((char *)(v9)) + v14) = v20;
                v13 = v13 + 1;
            } while (v13 != (uint16_t)v7);
        }
    }
    this->f0x2c_8 = 1;
    return 0;
}

int8_t class_146315c20::vf4(uint64_t a2)
{
    uint32_t v1, v3, v5, v6, v7, v10, v11;
    void *v2, *v4, *v9;
    uint8_t v8;
    uint32_t local_28;
    uint32_t local_24;

    v1 = *(uint32_u *)(*(uint64_u *)&g_14a92e790 + ((a2 % *(uint32_u *)&g_14a92e798) << 2));
    if (v1 == -1) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14a92e780;
    v3 = v1;
    do {
        v4 = ((char *)(v2)) + ((uint64_t)v3 << 4);
        if (*(uint64_u *)v4 != a2) goto continue_142a59ad5;
        v5 = *(uint32_u *)(((char *)(v4)) + 8);
        if (v5 == -1) break;
        v6 = v5 & 0x3fffff;
        if (v6 == 0x3fffff) break;
        if ((this->f0x20_32 & 0x3fffff) == v6) break;
        v7 = ((*(uint32_u *)&g_14a92e70c & 0x3f) << 22) | v6;
        if ((uint8_t)sub_140006170(this->f0x14_32) == 0) {
            v8 = 0;
            this->f0x20_32 = v7;
            return v8;
        }
        v9 = ((char *)((void *)this)) + 12;
        sub_144f16940(v9, &local_28);
        if ((~local_28 & 0xfffffff) == 0) {
            v8 = 0;
            this->f0x20_32 = v7;
            return v8;
        }
        if (this->f0x2c_8 == 1) {
            v10 = this->f0x20_32;
            if ((~v10 & 0x3fffff) != 0) {
                sub_144d9ed60(*(uint32_u *)&g_14a92e708, v10);
            }
            sub_144fefc30(v9);
        }
        this->f0x38_32 = 0;
        this->f0x2c_8 = 0;
        sub_1451d0a60(&local_24, v7, *(uint32_u *)&g_14a92e70c);
        sub_144fefc40(v9, local_24, (__clobbered_r8 & 0xffffffffffff0000) | 44);
        this->f0x30_64 = 0;
        v8 = 1;
        this->f0x20_32 = v7;
        return v8;
    continue_142a59ad5:
        v11 = *(uint32_u *)(((char *)(v4)) + 12);
        v3 = v11;
    } while (v3 != -1);
    return 0;
}

struct class_146315c80 *class_146315c80::deleting_dtor(uint32_t a2)
{
    uint64_t v1;
    uint64_t local_20;

    this->vt = ((struct class_146315c80_vtbl *)((void *)&g_146315c50));
    sub_1422ac0e0(((struct s_141e197f0_0 *)(((char *)((void *)this)) + 16)));
    v1 = this->f0x18_64;
    sub_144fc9930(&local_20, 0);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_20);
    this->f0x18_64 = 0;
    sub_144fefc30(((char *)((void *)this)) + 12);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

int8_t class_146315c80::vf1(uint64_t a2)
{
    uint32_t v1, v2, v4, v6, v7, v8;
    void *v3, *v5, *v9, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24,
        *v25, *v26, *v27;
    uint64_t v10, v11;

    v1 = *(uint32_u *)(*(uint64_u *)&g_14ab42f18 + ((a2 % *(uint32_u *)&g_14ab42f20) << 2));
    if (v1 == -1) {
        v2 = 0x3fffff;
    } else {
        v3 = *(ptr_u *)&g_14ab42f08;
        v4 = v1;
        for (;;) {
            v5 = ((char *)(v3)) + ((uint64_t)v4 << 4);
            if (*(uint64_u *)v5 == a2) break;
            v6 = *(uint32_u *)(((char *)(v5)) + 12);
            if (v6 == -1) {
                v2 = 0x3fffff;
                goto L_b7;
            }
            v4 = v6;
        }
        v7 = *(uint32_u *)(((char *)(v5)) + 8);
        if (v7 == -1) {
            v2 = 0x3fffff;
        } else {
            v2 = ((*(uint32_u *)&g_14ab42e94 & 0x3f) << 22) | (v7 & 0x3fffff);
        }
    }
L_b7:
    this->f0x20_32 = v2;
    v8 = this->f0x10_32;
    if (v8 == 0) {
        this->f0x14_32 = 0;
        return (~v2 & 0x3fffff) != 0;
    }
    v9 = (void *)this->f0x18_64;
    v10 = ((uint64_t)v8 << 4) + ((uint64_t)v8 << 6);
    v11 = 0;
    do {
        v12 = ((char *)(v9)) + v11;
        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
            *(uint8_t *)v12 = 128;
        }
        v13 = ((char *)(v12)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
        }
        v14 = ((char *)(v12)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
        }
        v15 = ((char *)(v12)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
        }
        v16 = ((char *)(v12)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
        }
        v17 = ((char *)(v12)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = ((char *)(v12)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = ((char *)(v12)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v20 = ((char *)(v12)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
        }
        v21 = ((char *)(v12)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
        }
        v22 = ((char *)(v12)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
        }
        v23 = ((char *)(v12)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
        }
        v24 = ((char *)(v12)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
        }
        v25 = ((char *)(v12)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
        }
        v26 = ((char *)(v12)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
        }
        v27 = ((char *)(v12)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
        }
        v11 = v11 + 80;
    } while (v10 != v11);
    v2 = this->f0x20_32;
    this->f0x14_32 = 0;
    return (~v2 & 0x3fffff) != 0;
}

int32_t class_146315c80::vf2(uint8_t a2, uint32_t a3)
{
    uint32_t v1, v3, v5, v6, v9, v10, v11, v12, v13, v14, v15, v21, v22, v23, v26, v31, v32, v34, v35,
        v37, v39;
    void *v2, *v7, *v19, *v29, *v36, *v40;
    uint128_t v4, v8, v20, v30;
    uint64_t v16, v17, v18, v24, v25, v27, v28, v33, v38;
    uint32_t local_5c;
    uint8_t local_58[17];

    local_5c = a3;
    if (a2 == 0) {
        v1 = this->f0x10_32;
        if (v1 != 0) {
            v2 = (void *)this->f0x18_64;
            v3 = v1 - 1;
            v4 = (uint8_t)a3 & 0x7f;
            v5 = a3 >> 7;
            for (;;) {
                v6 = v5 & v3;
                v7 = ((char *)(v2)) + (uint64_t)v6 * 80;
                v8 = *(uint128_t *)v7;
                v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v9 != 0) {
                    v10 = (uint16_t)v9;
                    do {
                        v11 = ctz32(v10);
                        if (*(uint32_u *)(((char *)(v7)) + ((uint64_t)v11 << 2) + 16) != a3) goto continue_142a59eb1;
                        v12 = (v6 << 4) | v11;
                        if (v12 == -1) goto break_b29;
                        v13 = v12 >> 4;
                        v14 = v13;
                        v15 = v11 & 0xf;
                        v16 = v1;
                        for (;;) {
                            v17 = v13;
                            v18 = v17 * 80;
                            v19 = ((char *)(v2)) + v18;
                            v20 = *(uint128_t *)v19;
                            v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                            v22 = v21 == 0 ? 16 : ctz32(v21);
                            if (__builtin_expect(!!(v13 != v14), 1)) {
                                if (v22 == 0) break;
                                v23 = v16 + 0x1ffffff;
                                v24 = 0;
                                for (;;) {
                                    v25 = (uint64_t)v19 + (v24 << 2) + 16;
                                    v26 = (*(uint32_u *)v25 >> 7) & v23;
                                    if ((v14 < v26 ? (uint32_t)v16 : 0) + (v14 - v26) <= (v13 < v26 ? (uint32_t)v16 : 0) + (v13 - v26)) break;
                                    v24 = v24 + 1;
                                    if (v22 == v24) {
                                        v27 = v22;
                                        goto L_b26;
                                    }
                                }
                                v28 = v15;
                                v29 = ((char *)(v2)) + (uint64_t)v14 * 80;
                                *(uint8_t *)(((char *)(v29)) + v28) = *(uint8_t *)(((char *)(v19)) + v24);
                                *(uint32_u *)(((char *)(v29)) + (v28 << 2) + 16) = *(uint32_u *)v25;
                                v2 = (void *)this->f0x18_64;
                                v19 = ((char *)(v2)) + v18;
                                v30 = *(uint128_t *)v19;
                                v31 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                                v27 = v31 == 0 ? 16 : ctz32(v31);
                            } else {
                                v27 = v22;
                                v24 = v15;
                            }
                            v32 = v27 - 1;
                            if (v32 != (uint32_t)v24) {
                                v33 = (uint32_t)v24;
                                *(uint8_t *)(((char *)(v19)) + v33) = *(uint8_t *)(((char *)(v19)) + v32);
                                *(uint32_u *)(((char *)(v19)) + (v33 << 2) + 16) = *(uint32_u *)(((char *)(v19)) + ((uint64_t)v32 << 2) + 16);
                                v2 = (void *)this->f0x18_64;
                                v14 = v17;
                                v15 = v32;
                            } else {
                                v14 = v17;
                                v15 = v24;
                            }
                        L_b26:
                            if ((uint32_t)v27 != 16) break;
                            v34 = this->f0x10_32;
                            v13 = (v13 + 1) & (v34 - 1);
                            v16 = v34;
                        }
                        *(uint8_t *)(((char *)(v2)) + (uint64_t)v14 * 80 + v15) = 128;
                        this->f0x14_32 = this->f0x14_32 - 1;
                        goto break_b29;
                    continue_142a59eb1:
                        v35 = (v10 - 1) & v10;
                        v10 = v35;
                    } while (v10 != 0);
                }
                if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
                v5 = v6 + 1;
            }
        }
    break_b29:
        if ((uint8_t)sub_140006170(this->f0x14_32) != 0) {
            return 0;
        }
        v36 = ((char *)((void *)this)) + 12;
        sub_144f16940(v36, local_58);
        if ((~*(uint32_u *)local_58 & 0xfffffff) == 0) {
            return 0;
        }
        if ((uint8_t)sub_144e7ac10(v36) != 0) {
            v37 = this->f0x20_32;
            if ((~v37 & 0x3fffff) != 0) {
                sub_144d9ed60(*(uint32_u *)&g_14ab42e90, v37);
            }
        }
        sub_144fefc30(v36);
    } else {
        v38 = sub_140006170(this->f0x14_32);
        sub_142a593f0(((struct s_141e197f0_0 *)(((char *)((void *)this)) + 16)), ((uint64_t)(local_58)), ((uint64_t)(&local_5c)));
        if (*(uint8_t *)&local_58[16] == 1) {
            v39 = *(uint32_u *)&local_58[12];
            *(uint32_u *)((uint64_t)(v39 >> 4) * 80 + *(uint64_u *)local_58 + ((uint64_t)(v39 & 0xf) << 2) + 16) = a3;
        }
        if ((uint8_t)v38 == 0) {
            v40 = ((char *)((void *)this)) + 12;
            sub_1451d0a60(local_58, this->f0x20_32, *(uint32_u *)&g_14ab42e94);
            sub_144fefc40(v40, *(uint32_u *)local_58, (__clobbered_r8 & 0xffffffffffff0000) | 44);
        }
    }
    return 0;
}

int8_t class_146315c80::vf5()
{
    return sub_144e7ac10(((char *)((void *)this)) + 12);
}

struct class_146318dc0 *class_146318dc0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146318dc0_vtbl *)((void *)&g_146318dc0));
    while (this->f0x38_32 != 0) {
        sub_14573bac0(this);
    }
    sub_141b18a00(((struct class_146568950 *)(((char *)((void *)this)) + 8)), 0, 0);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128, 0);
    }
    return this;
}

void sub_142a5a100(struct s_142a5a100_0 *a1)
{
    uint64_t v1, v2, v5, v6, v24, v25, v26, v29, v30, v47;
    void *v3, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v27, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45,
        *v46;
    uint32_t v4, v28;
    uint16_t v23;
    uint64_t local_30;

    sub_142a5a630(a1);
    a1->f0x24c_32 = 0;
    v1 = a1->f0x250_64;
    sub_144fc9930(&local_30, 0);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_30);
    a1->f0x250_64 = 0;
    a1->f0x248_32 = 0;
    sub_144fc9930(&local_30, 0);
    sub_144fd9d80(local_30);
    a1->f0x250_64 = 0;
    sub_1422625b0(((struct s_141f69030_32 *)(((char *)((void *)a1)) + 568)));
    v2 = a1->f0x240_64;
    sub_144fc9930(&local_30, 0);
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    sub_144fd9d80(local_30);
    a1->f0x240_64 = 0;
    sub_144fefc30(((char *)((void *)a1)) + 544);
    v3 = (void *)a1->f0x218_64;
    v4 = a1->f0x210_32;
    if (v4 != 0) {
        v5 = ((uint64_t)v4 << 4) + ((uint64_t)v4 << 7);
        v6 = 0;
        do {
            v7 = ((char *)(v3)) + v6;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v7)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v7)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v7)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v7)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v7)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v7)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v7)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v7)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v7)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v7)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v7)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v7)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v7)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v7)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v7)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v6 = v6 + 144;
        } while (v5 != v6);
        v3 = (void *)a1->f0x218_64;
    }
    a1->f0x214_32 = 0;
    sub_144fc9930(&local_30, 0);
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    sub_144fd9d80(local_30);
    a1->f0x218_64 = 0;
    a1->f0x210_32 = 0;
    sub_144fc9930(&local_30, 0);
    sub_144fd9d80(local_30);
    a1->f0x218_64 = 0;
    a1->f0x190_64 = (uint64_t)&g_146318dc0;
    while (a1->f0x1c8_32 != 0) {
        sub_14573bac0(((char *)((void *)a1)) + 400);
    }
    sub_141b18a00(((struct class_146568950 *)(((char *)((void *)a1)) + 408)), 0, 0);
    v23 = a1->f0x142_16;
    if (v23 != 0) {
        v24 = a1->f0x138_64;
        v25 = (uint64_t)((uint32_t)v23 << 4) * 3;
        v26 = 0;
        do {
            sub_142a58a30(((struct s_142a58a30_0 *)(v24 + v26)));
            v26 = v26 + 48;
        } while (v25 != v26);
        sub_144fc9930(&local_30, 0);
        if (v24 != 0) {
            sub_144d9c130(v24);
        }
        sub_144fd9d80(local_30);
    }
    v27 = (void *)a1->f0x130_64;
    v28 = a1->f0x128_32;
    if (v28 != 0) {
        v29 = (uint64_t)v28 * 784;
        v30 = 0;
        do {
            v31 = ((char *)(v27)) + v30;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
                sub_142a58b70(((struct s_142a58b70_0 *)(((char *)(v31)) + 24)));
            }
            v32 = ((char *)(v31)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
                sub_142a58b70(((struct s_142a58b70_0 *)(((char *)(v31)) + 72)));
            }
            v33 = ((char *)(v31)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
                sub_142a58b70(((struct s_142a58b70_0 *)(((char *)(v31)) + 120)));
            }
            v34 = ((char *)(v31)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
                sub_142a58b70(((struct s_142a58b70_0 *)(((char *)(v31)) + 168)));
            }
            v35 = ((char *)(v31)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
                sub_142a58b70(((struct s_142a58b70_0 *)(((char *)(v31)) + 216)));
            }
            v36 = ((char *)(v31)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
                sub_142a58b70(((struct s_142a58b70_0 *)(((char *)(v31)) + 264)));
            }
            v37 = ((char *)(v31)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
                sub_142a58b70(((struct s_142a58b70_0 *)(((char *)(v31)) + 312)));
            }
            v38 = ((char *)(v31)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
                sub_142a58b70(((struct s_142a58b70_0 *)(((char *)(v31)) + 360)));
            }
            v39 = ((char *)(v31)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
                sub_142a58b70(((struct s_142a58b70_0 *)(((char *)(v31)) + 408)));
            }
            v40 = ((char *)(v31)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
                sub_142a58b70(((struct s_142a58b70_0 *)(((char *)(v31)) + 456)));
            }
            v41 = ((char *)(v31)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
                sub_142a58b70(((struct s_142a58b70_0 *)(((char *)(v31)) + 504)));
            }
            v42 = ((char *)(v31)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
                sub_142a58b70(((struct s_142a58b70_0 *)(((char *)(v31)) + 552)));
            }
            v43 = ((char *)(v31)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
                sub_142a58b70(((struct s_142a58b70_0 *)(((char *)(v31)) + 600)));
            }
            v44 = ((char *)(v31)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
                sub_142a58b70(((struct s_142a58b70_0 *)(((char *)(v31)) + 648)));
            }
            v45 = ((char *)(v31)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
                sub_142a58b70(((struct s_142a58b70_0 *)(((char *)(v31)) + 696)));
            }
            v46 = ((char *)(v31)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
                sub_142a58b70(((struct s_142a58b70_0 *)(((char *)(v31)) + 744)));
            }
            v30 = v30 + 784;
        } while (v29 != v30);
        v27 = (void *)a1->f0x130_64;
    }
    a1->f0x12c_32 = 0;
    sub_144fc9930(&local_30, 0);
    if (v27 != NULL) {
        sub_144d9c130(((uint64_t)(v27)));
    }
    sub_144fd9d80(local_30);
    a1->f0x130_64 = 0;
    a1->f0x128_32 = 0;
    sub_144fc9930(&local_30, 0);
    sub_144fd9d80(local_30);
    a1->f0x130_64 = 0;
    sub_1422625b0(((struct s_141f69030_32 *)(((char *)((void *)a1)) + 280)));
    v47 = a1->f0x120_64;
    sub_144fc9930(&local_30, 0);
    if (v47 != 0) {
        sub_144d9c130(v47);
    }
    sub_144fd9d80(local_30);
    a1->f0x120_64 = 0;
    sub_142a4d940(((struct s_142a4d940_0 *)(a1)));
    return;
}

void sub_142a5a630(struct s_142a5a630_0 *a1)
{
    uint32_t v1, v11, v13;
    void *v2, *v3, *v6, *v7, *v8, *v12, *v16;
    uint64_t v4, v5, v14, v15;
    struct s_142a5a630_32 *v9;
    struct s_142a5a630_33 *v10;
    uint8_t local_50[8];
    uint32_t local_44;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_149df79c4;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_149df79c8;
        v3 = v2;
        v4 = (uint64_t)v1 << 3;
        while (*(uint64_u *)v3 != (uint64_t)sub_142a5a7d0) {
            if (v4 == 8) goto L_b8;
            v3 = ((char *)(v3)) + 8;
            v4 = v4 - 8;
        }
        v5 = v1 - 1;
        v6 = ((char *)(v2)) + (v5 << 3);
        if (v6 != v3) {
            *(uint64_u *)v3 = *(uint64_u *)v6;
            v5 = *(uint32_u *)&g_149df79c4 - 1;
        }
        *(uint32_u *)&g_149df79c4 = v5;
    }
L_b8:
    v7 = ((char *)((void *)a1)) + 400;
    v8 = ((char *)((void *)a1)) + 408;
    while (a1->f0x1c8_32 != 0) {
        local_40 = 0;
        sub_145272ec0(((struct class_146568950 *)(v8)), &local_40, local_50);
        v9 = (struct s_142a5a630_32 *)local_40;
        VCALL(v9, 1)(v9, local_50);
        sub_1410de4a0(&local_44);
        if (*(uint32_u *)local_50 != local_44) goto continue_b13;
        v10 = (struct s_142a5a630_33 *)v9->f0x8_64;
        v11 = atomic_add32((uint64_t)&v10->f0x8_32, 0xffffffff);
        if (v11 == 1) {
            VCALL(v10, 0)(v10, 1);
        }
    continue_b13:
        sub_14573bac0(v7);
    }
    v12 = (void *)a1->f0x250_64;
    v13 = a1->f0x24c_32;
    if (v13 != 0) {
        v14 = (uint64_t)v13 << 3;
        v15 = 0;
        do {
            v16 = *(ptr_u *)(((char *)(v12)) + v15);
            if (v16 != NULL) {
                VCALL(v16, 4)(v16, 1);
            }
            v15 = v15 + 8;
        } while (v14 != v15);
        v12 = (void *)a1->f0x250_64;
    }
    a1->f0x24c_32 = 0;
    sub_144fc9930(local_50, 0);
    if (v12 != NULL) {
        sub_144d9c130(((uint64_t)(v12)));
    }
    sub_144fd9d80(*(uint64_u *)local_50);
    a1->f0x250_64 = 0;
    a1->f0x248_32 = 0;
    sub_142a5a7f0(a1);
    sub_144fefc30(((char *)((void *)a1)) + 544);
    a1->f0x270_8 = 0;
    a1->f0x272_8 = 0;
    return;
}

void sub_142a5a7d0(uint64_t a1, uint8_t a2)
{
    struct s_142a5c440_0 *v1;

    if (a2 == 0) {
        v1 = ((struct s_142a5c440_0 *)(*(ptr_u *)&g_147bc7e60));
        if (v1 != NULL) {
            sub_142a5c440(v1, a1); return;
        }
    }
    return;
}

uint64_t sub_142a5a7f0(struct s_142a5a7f0_0 *a1)
{
    void *v1, *v13, *v18, *v22, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38,
        *v39, *v40, *v41, *v42;
    int64_t v2, v6;
    uint64_t v3, v7, v10, v11, v15, v17, v19, v23, v24, v25, v26;
    struct s_142a5a7f0_32 *v4;
    uint32_t v5, v9, v12, v14, v16, v21;
    struct s_142a5a7f0_33 *v8;
    bool v20;

    v1 = ((char *)((void *)a1)) + 352;
    sub_140c75480(((struct s_140c75480_0 *)(v1)));
    if ((int32_t)a1->f0x158_32 >= 1) {
        v2 = 0;
        do {
            v3 = (uint64_t)a1 + (v2 << 3) + 328;
            sub_142a5ac00(((struct s_142a5ae50_0 *)(*(uint64_u *)v3)));
            sub_142a5ac40(((void *)(*(uint64_u *)v3)));
            v4 = ((struct s_140004ce0_1 *)(*(ptr_u *)v3));
            v5 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
            if (v5 == 1) {
                VCALL(v4, 0)(v4, 1);
            }
            v2 = v2 + 1;
        } while (v2 < (int32_t)a1->f0x158_32);
    }
    a1->f0x158_32 = 0;
    sub_144e9b630(((struct s_140c75480_0 *)(v1)));
    if ((int32_t)a1->f0x188_32 >= 1) {
        v6 = 0;
        do {
            v7 = (uint64_t)a1 + (v6 << 3) + 376;
            sub_142a5ac00(((struct s_142a5ae50_0 *)(*(uint64_u *)v7)));
            sub_142a5ac40(((void *)(*(uint64_u *)v7)));
            v8 = ((struct s_140004ce0_1 *)(*(ptr_u *)v7));
            v9 = atomic_add32((uint64_t)&v8->f0x8_32, 0xffffffff);
            if (v9 == 1) {
                VCALL(v8, 0)(v8, 1);
            }
            v6 = v6 + 1;
        } while (v6 < (int32_t)a1->f0x188_32);
    }
    a1->f0x188_32 = 0;
    if (a1->f0x140_16 != 0) {
        v10 = 0;
        v11 = 0;
        do {
            sub_142a58a80(((struct s_142a58a30_0 *)(a1->f0x138_64 + v10)));
            v11 = v11 + 1;
            v10 = v10 + 48;
        } while (v11 < a1->f0x140_16);
    }
    a1->f0x140_16 = 0;
    v12 = a1->f0x128_32;
    v13 = (void *)a1->f0x130_64;
    v14 = v12 << 4;
    if (v14 == 0) {
        v15 = 0;
    } else {
        v15 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v13)) + (uint64_t)((uint32_t)v15 >> 4) * 784 + ((uint32_t)v15 & 0xf)))) break;
            v16 = (uint32_t)v15 + 1;
            if (__builtin_expect(!!(v14 == v16), 0)) {
                v15 = v14;
                break;
            }
            v15 = v16;
        }
    }
    v17 = (uint64_t)((uint32_t)v15 >> 4) * 784 + ((uint32_t)v15 & 0xf) * 48;
    if (__builtin_expect(!!(v17 != (uint64_t)(v12 & 0xfffffff) * 784), 1)) {
        v18 = ((char *)(v13)) + (v17 + 16);
        do {
            sub_142a58bf0(((struct s_142a58b70_0 *)(((char *)(v18)) + 8)));
            if ((uint32_t)v15 == v14) {
                v19 = v14;
                goto continue_b30;
            }
            v19 = (uint32_t)v15 + 1;
            for (;;) {
                v20 = (uint32_t)v19 == v14;
                if (__builtin_expect(!!((uint32_t)v19 >= v14), 1)) {
                    if (v20) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v13)) + (uint64_t)((uint32_t)v19 >> 4) * 784 + ((uint32_t)v19 & 0xf)))) goto continue_b30;
                v19 = (uint32_t)v19 + 1;
            }
            v19 = v14;
        continue_b30:
            v21 = a1->f0x128_32;
            v22 = (void *)a1->f0x130_64;
            v23 = ((uint32_t)v19 & 0xf) * 48 + ((uint64_t)((uint32_t)v19 >> 4) * 784 + (uint64_t)v13);
            v18 = (void *)(v23 + 16);
            v15 = (uint32_t)v19;
        } while (v23 != (uint64_t)(v21 & 0xfffffff) * 784 + (uint64_t)v22);
        v24 = v21;
        v13 = v22;
    } else {
        v24 = v12;
    }
    if ((uint32_t)v24 == 0) {
        a1->f0x12c_32 = 0;
        return v24;
    }
    v24 = (uint32_t)v24;
    v25 = v24 * 784;
    v26 = 0;
    do {
        v27 = ((char *)(v13)) + v26;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
            v24 = sub_142a58b70(((struct s_142a58b70_0 *)(((char *)(v27)) + 24)));
        }
        v28 = ((char *)(v27)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
            v24 = sub_142a58b70(((struct s_142a58b70_0 *)(((char *)(v27)) + 72)));
        }
        v29 = ((char *)(v27)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
            v24 = sub_142a58b70(((struct s_142a58b70_0 *)(((char *)(v27)) + 120)));
        }
        v30 = ((char *)(v27)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
            v24 = sub_142a58b70(((struct s_142a58b70_0 *)(((char *)(v27)) + 168)));
        }
        v31 = ((char *)(v27)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
            v24 = sub_142a58b70(((struct s_142a58b70_0 *)(((char *)(v27)) + 216)));
        }
        v32 = ((char *)(v27)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
            v24 = sub_142a58b70(((struct s_142a58b70_0 *)(((char *)(v27)) + 264)));
        }
        v33 = ((char *)(v27)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
            *(uint8_t *)v33 = 128;
            v24 = sub_142a58b70(((struct s_142a58b70_0 *)(((char *)(v27)) + 312)));
        }
        v34 = ((char *)(v27)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
            *(uint8_t *)v34 = 128;
            v24 = sub_142a58b70(((struct s_142a58b70_0 *)(((char *)(v27)) + 360)));
        }
        v35 = ((char *)(v27)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
            *(uint8_t *)v35 = 128;
            v24 = sub_142a58b70(((struct s_142a58b70_0 *)(((char *)(v27)) + 408)));
        }
        v36 = ((char *)(v27)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
            *(uint8_t *)v36 = 128;
            v24 = sub_142a58b70(((struct s_142a58b70_0 *)(((char *)(v27)) + 456)));
        }
        v37 = ((char *)(v27)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
            *(uint8_t *)v37 = 128;
            v24 = sub_142a58b70(((struct s_142a58b70_0 *)(((char *)(v27)) + 504)));
        }
        v38 = ((char *)(v27)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
            *(uint8_t *)v38 = 128;
            v24 = sub_142a58b70(((struct s_142a58b70_0 *)(((char *)(v27)) + 552)));
        }
        v39 = ((char *)(v27)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
            *(uint8_t *)v39 = 128;
            v24 = sub_142a58b70(((struct s_142a58b70_0 *)(((char *)(v27)) + 600)));
        }
        v40 = ((char *)(v27)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
            *(uint8_t *)v40 = 128;
            v24 = sub_142a58b70(((struct s_142a58b70_0 *)(((char *)(v27)) + 648)));
        }
        v41 = ((char *)(v27)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
            *(uint8_t *)v41 = 128;
            v24 = sub_142a58b70(((struct s_142a58b70_0 *)(((char *)(v27)) + 696)));
        }
        v42 = ((char *)(v27)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
            *(uint8_t *)v42 = 128;
            v24 = sub_142a58b70(((struct s_142a58b70_0 *)(((char *)(v27)) + 744)));
        }
        v26 = v26 + 784;
    } while (v25 != v26);
    a1->f0x12c_32 = 0;
    return v24;
}

void sub_142a5ac00(struct s_142a5ae50_0 *a1)
{
    sub_142a5adb0(((struct s_140964080_52 *)(((char *)((void *)a1)) + 0x1a4e0)));
    sub_142a5adc0(((struct s_142a5adc0_0 *)(((char *)((void *)a1)) + 16)));
    sub_142a5ae50(a1);
    sub_1423d7970(((struct s_140b85cc0_0 *)(((char *)((void *)a1)) + 0x1d8e0))); return;
}

void sub_142a5ac40(void *a1)
{
    sub_142a5ac50(((struct s_142a5ac60_0 *)(((char *)(a1)) + 0x19bd0))); return;
}

void sub_142a5ac50(struct s_142a5ac60_0 *a1)
{
    sub_142a5ac60(a1); return;
}

void sub_142a5ac60(struct s_142a5ac60_0 *a1)
{
    sub_1456f39a0(((struct s_1454a8650_44 *)(a1)));
    a1->f0x760_64 = 0;
    sub_142a5ac90(((struct s_142a5ac90_0 *)(a1))); return;
}

void sub_142a5ac90(struct s_142a5ac90_0 *a1)
{
    struct s_14236ed60_0 *v1;
    struct s_14236ed60_0 *v2;
    struct s_141b78860_0 *v3;
    struct s_1406b9a20_0 *v4;
    void *v5, *v6, *v7;
    uint8_t local_48[56];

    *(v256_u *)(a1->f0x758_64 + 0x198a0) = v256(0, 0, 0, 0);
    v1 = (struct s_14236ed60_0 *)a1->f0x818_64;
    if (v1 != NULL) {
        sub_14236ed60(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 120);
    }
    a1->f0x818_64 = 0;
    v2 = (struct s_14236ed60_0 *)a1->f0x820_64;
    if (v2 != NULL) {
        sub_14236ed60(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 120);
    }
    a1->f0x820_64 = 0;
    v3 = (struct s_141b78860_0 *)a1->f0x7c0_64;
    if (v3 != NULL) {
        sub_141b78860(v3);
        a1->f0x7c0_64 = 0;
    }
    v4 = (struct s_1406b9a20_0 *)a1->f0x7c8_64;
    if (v4 != NULL) {
        sub_1406b9a20(v4);
        a1->f0x7c8_64 = 0;
    }
    v5 = ((char *)((void *)a1)) + 1928;
    v6 = *(ptr_u *)&g_147bc7e78;
    *(uint128_t *)local_48 = *(uint128_u *)v5;
    v7 = ((char *)((void *)a1)) + 1952;
    *(v256_u *)&local_48[24] = *(v256_u *)v7;
    VCALL(v6, 3)(v6, *(uint32_u *)(a1->f0x758_64 + 0x19a20), local_48);
    *(v256_u *)v7 = v256(0, 0, 0, 0);
    *(v256_u *)v5 = v256(0, 0, 0, 0);
    return;
}

void sub_142a5adb0(struct s_142a5aeb0_0 *a1)
{
    sub_142a5aeb0(a1); return;
}

void sub_142a5adc0(struct s_142a5adc0_0 *a1)
{
    struct s_142a5adc0_32 *v1;
    struct s_144faf600_0 *v2;
    struct s_144faf600_0 *v3;
    struct s_144faf600_0 *v4;

    sub_142a5ae80(((char *)((void *)a1)) + 0x198f0);
    v1 = (struct s_142a5adc0_32 *)a1->f0x19b68_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144faf600_0 *)v1->f0x0_64;
    if (v2 != NULL) {
        sub_144faf600(v2);
        v1->f0x0_64 = 0;
    }
    v3 = (struct s_144faf600_0 *)v1->f0x8_64;
    if (v3 != NULL) {
        sub_144faf600(v3);
        v1->f0x8_64 = 0;
    }
    v4 = (struct s_144faf600_0 *)v1->f0x10_64;
    if (v4 != NULL) {
        sub_144faf600(v4);
        v1->f0x10_64 = 0;
    }
    sub_142495980(((struct s_140a8c260_32 *)(v1)));
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
    a1->f0x19b68_64 = 0;
    return;
}

void sub_142a5ae50(struct s_142a5ae50_0 *a1)
{
    uint32_t local_4;

    local_4 = a1->f0x19a30_32;
    sub_1423d7af0(((struct s_140b85cc0_0 *)(((char *)((void *)a1)) + 0x1d8e0)), &local_4);
    return;
}

void sub_142a5ae80(void *a1)
{
    VCALL(a1, 1)(a1);
    sub_14586f4b0(((struct class_146568950 *)(((char *)(a1)) + 32)));
    sub_14586f4b0(((struct class_146568950 *)(((char *)(a1)) + 120)));
    VCALL(a1, 2)(a1); return;
}

void sub_142a5aeb0(struct s_142a5aeb0_0 *a1)
{
    void *v1;
    uint32_t v2;
    struct s_142a5aeb0_33 *v3;
    uint64_t v4;

    v1 = (void *)(a1->f0x758_64 + 0x198f0);
    VCALL(v1, 1)(v1);
    sub_142a5af50(((struct s_142a5af50_0 *)(a1)));
    v2 = a1->f0x338c_32;
    if (v2 != 0) {
        v3 = (struct s_142a5aeb0_33 *)a1->f0x3390_64;
        v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 6);
        do {
            v3->f0x41_8 = 0;
            sub_142a5b0c0(((struct s_142a5b0c0_0 *)(v3)));
            v3 = ((struct s_140090e10_37 *)(((char *)((void *)v3)) + 72));
            v4 = v4 - 72;
        } while (v4 != 0);
    }
    sub_141077750(a1);
    sub_142a5afd0(a1);
    sub_142a5b030(((struct s_142a5b030_0 *)(a1)));
    sub_142a5b090(a1);
    VCALL(v1, 2)(v1); return;
}

void sub_142a5af50(struct s_142a5af50_0 *a1)
{
    int32_t v1, v4;
    uint64_t v2, v3, v5, v6;

    v1 = a1->f0x32b0_32;
    if (v1 != 0) {
        v2 = (int64_t)v1 << 3;
        v3 = 0;
        do {
            sub_142a5c2c0(((struct s_142a5c2c0_0 *)(*(uint64_u *)(((char *)((void *)a1)) + v3 + 0x3230))), 0);
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    a1->f0x32b0_32 = 0;
    v4 = a1->f0x3338_32;
    if (v4 != 0) {
        v5 = (int64_t)v4 << 3;
        v6 = 0;
        do {
            sub_142a5c2c0(((struct s_142a5c2c0_0 *)(*(uint64_u *)(((char *)((void *)a1)) + v6 + 0x32b8))), 0);
            v6 = v6 + 8;
        } while (v5 != v6);
    }
    a1->f0x3338_32 = 0;
    a1->f0x33bc_32 = 0;
    return;
}

void sub_142a5afd0(struct s_142a5afd0_0 *a1)
{
    void *v1;

    v1 = (void *)(a1->f0x758_64 + 0x198f0);
    VCALL(v1, 1)(v1);
    sub_142a5b7d0(a1);
    sub_142a5b7e0(a1);
    sub_142a5b7f0(((struct s_142a5b7f0_0 *)(a1)));
    sub_142a5bbc0(a1);
    VCALL(v1, 2)(v1); return;
}

void sub_142a5b030(struct s_142a5b030_0 *a1)
{
    uint64_t v1;
    uint64_t local_18;

    sub_142a5b520(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 1968)));
    v1 = a1->f0x7b8_64;
    sub_144fc9930(&local_18, 0);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_18);
    a1->f0x7b8_64 = 0;
    a1->f0x7b0_32 = 0;
    return;
}

void sub_142a5b090(void *a1)
{
    sub_1452f3130(((struct s_14052fd40_0 *)(((char *)(a1)) + 1888)));
    sub_1452f3130(((struct s_14052fd40_0 *)(((char *)(a1)) + 1904))); return;
}

void sub_142a5b0c0(struct s_142a5b0c0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v6, v7, v11, v13, v16, v36, v56;
    void *v2, *v9, *v10, *v14, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31,
        *v32, *v33, *v34, *v35, *v37, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v47, *v48, *v49, *v50,
        *v51, *v52, *v53, *v54, *v55, *v57, *v60, *v61, *v62, *v63, *v64, *v65, *v66, *v67, *v68, *v69,
        *v70, *v71, *v72, *v73, *v74, *v75;
    uint64_t v8, v15, v17, v18, v19, v38, v39, v58, v59;
    bool v12;

    v1 = a1->f0x20_32;
    v2 = (void *)a1->f0x28_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 80 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v6 = v3;
                goto L_b11;
            }
            v4 = v5;
        }
    }
    if (v4 == v3) {
        v6 = v3;
    } else {
        do {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 80 + (v4 & 0xf)))) {
                v6 = v4;
                goto L_b11;
            }
            v7 = v4 + 1;
            v4 = v7;
        } while (v3 != v4);
        v6 = v3;
    }
L_b11:
    v8 = (uint64_t)(v6 >> 4) * 80 + ((uint64_t)(v6 & 0xf) << 2);
    if (v8 != (uint64_t)v3 * 5) {
        v9 = ((char *)(v2)) + (v8 + 16);
        do {
            v10 = (void *)sub_1407abda0(((void *)(*(uint64_u *)*(uint64_u *)(a1->f0x8_64 + 8))), *(uint32_u *)v9);
            VCALL(v10, 2)(v10, 0, a1->f0x0_32);
            if (v6 == v3) {
                v11 = v3;
                goto continue_b22;
            }
            v11 = v6 + 1;
            for (;;) {
                v12 = v11 == v3;
                if (v11 >= v3) {
                    if (v12) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v11 >> 4) * 80 + (v11 & 0xf)))) goto continue_b22;
                v11 = v11 + 1;
            }
            v11 = v3;
        continue_b22:
            v13 = a1->f0x20_32;
            v14 = (void *)a1->f0x28_64;
            v15 = (uint64_t)(v11 >> 4) * 80 + (uint64_t)v2 + ((uint64_t)(v11 & 0xf) << 2);
            v9 = (void *)(v15 + 16);
            v6 = v11;
        } while (v15 != (uint64_t)(v13 & 0xfffffff) * 80 + (uint64_t)v14);
        v16 = v13;
        v2 = v14;
    } else {
        v16 = v1;
    }
    if (v16 != 0) {
        v17 = v16;
        v18 = (v17 << 4) + (v17 << 6);
        v19 = 0;
        do {
            v20 = ((char *)(v2)) + v19;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v20)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v20)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v20)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v20)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v20)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v20)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v20)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v20)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v20)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v20)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v20)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v20)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v20)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v20)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v20)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v19 = v19 + 80;
        } while (v18 != v19);
    }
    a1->f0x24_32 = 0;
    v36 = a1->f0x10_32;
    if (v36 != 0) {
        v37 = (void *)a1->f0x18_64;
        v38 = ((uint64_t)v36 << 4) + ((uint64_t)v36 << 6);
        v39 = 0;
        do {
            v40 = ((char *)(v37)) + v39;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = ((char *)(v40)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = ((char *)(v40)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = ((char *)(v40)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = ((char *)(v40)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = ((char *)(v40)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = ((char *)(v40)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = ((char *)(v40)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = ((char *)(v40)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = ((char *)(v40)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = ((char *)(v40)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = ((char *)(v40)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = ((char *)(v40)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = ((char *)(v40)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v54 = ((char *)(v40)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
            }
            v55 = ((char *)(v40)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v39 = v39 + 80;
        } while (v38 != v39);
    }
    a1->f0x14_32 = 0;
    v56 = a1->f0x30_32;
    if (v56 == 0) {
        a1->f0x34_32 = 0;
        return;
    }
    v57 = (void *)a1->f0x38_64;
    v58 = ((uint64_t)v56 << 4) + ((uint64_t)v56 << 7);
    v59 = 0;
    do {
        v60 = ((char *)(v57)) + v59;
        if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
            *(uint8_t *)v60 = 128;
        }
        v61 = ((char *)(v60)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
            *(uint8_t *)v61 = 128;
        }
        v62 = ((char *)(v60)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
            *(uint8_t *)v62 = 128;
        }
        v63 = ((char *)(v60)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
            *(uint8_t *)v63 = 128;
        }
        v64 = ((char *)(v60)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
            *(uint8_t *)v64 = 128;
        }
        v65 = ((char *)(v60)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
            *(uint8_t *)v65 = 128;
        }
        v66 = ((char *)(v60)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
            *(uint8_t *)v66 = 128;
        }
        v67 = ((char *)(v60)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
            *(uint8_t *)v67 = 128;
        }
        v68 = ((char *)(v60)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
            *(uint8_t *)v68 = 128;
        }
        v69 = ((char *)(v60)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
            *(uint8_t *)v69 = 128;
        }
        v70 = ((char *)(v60)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
            *(uint8_t *)v70 = 128;
        }
        v71 = ((char *)(v60)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
            *(uint8_t *)v71 = 128;
        }
        v72 = ((char *)(v60)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
            *(uint8_t *)v72 = 128;
        }
        v73 = ((char *)(v60)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
            *(uint8_t *)v73 = 128;
        }
        v74 = ((char *)(v60)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
            *(uint8_t *)v74 = 128;
        }
        v75 = ((char *)(v60)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
            *(uint8_t *)v75 = 128;
        }
        v59 = v59 + 144;
    } while (v58 != v59);
    a1->f0x34_32 = 0;
    return;
}

void sub_142a5b520(struct s_142a5b520_0 *a1)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36;
    uint64_t v3, v4;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 * 912;
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + v4;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            v6 = ((char *)(v5)) + 56;
            *(uint8_t *)v5 = 128;
            sub_1452f3130(((struct s_14052fd40_0 *)(v6)));
            ((struct class_1461ac380 *)((struct class_1461ac380 *)v6))->dtor();
        }
        v7 = ((char *)(v5)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            v8 = ((char *)(v5)) + 112;
            *(uint8_t *)v7 = 128;
            sub_1452f3130(((struct s_14052fd40_0 *)(v8)));
            ((struct class_1461ac380 *)((struct class_1461ac380 *)v8))->dtor();
        }
        v9 = ((char *)(v5)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            v10 = ((char *)(v5)) + 168;
            *(uint8_t *)v9 = 128;
            sub_1452f3130(((struct s_14052fd40_0 *)(v10)));
            ((struct class_1461ac380 *)((struct class_1461ac380 *)v10))->dtor();
        }
        v11 = ((char *)(v5)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            v12 = ((char *)(v5)) + 224;
            *(uint8_t *)v11 = 128;
            sub_1452f3130(((struct s_14052fd40_0 *)(v12)));
            ((struct class_1461ac380 *)((struct class_1461ac380 *)v12))->dtor();
        }
        v13 = ((char *)(v5)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            v14 = ((char *)(v5)) + 280;
            *(uint8_t *)v13 = 128;
            sub_1452f3130(((struct s_14052fd40_0 *)(v14)));
            ((struct class_1461ac380 *)((struct class_1461ac380 *)v14))->dtor();
        }
        v15 = ((char *)(v5)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            v16 = ((char *)(v5)) + 336;
            *(uint8_t *)v15 = 128;
            sub_1452f3130(((struct s_14052fd40_0 *)(v16)));
            ((struct class_1461ac380 *)((struct class_1461ac380 *)v16))->dtor();
        }
        v17 = ((char *)(v5)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            v18 = ((char *)(v5)) + 392;
            *(uint8_t *)v17 = 128;
            sub_1452f3130(((struct s_14052fd40_0 *)(v18)));
            ((struct class_1461ac380 *)((struct class_1461ac380 *)v18))->dtor();
        }
        v19 = ((char *)(v5)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            v20 = ((char *)(v5)) + 448;
            *(uint8_t *)v19 = 128;
            sub_1452f3130(((struct s_14052fd40_0 *)(v20)));
            ((struct class_1461ac380 *)((struct class_1461ac380 *)v20))->dtor();
        }
        v21 = ((char *)(v5)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            v22 = ((char *)(v5)) + 504;
            *(uint8_t *)v21 = 128;
            sub_1452f3130(((struct s_14052fd40_0 *)(v22)));
            ((struct class_1461ac380 *)((struct class_1461ac380 *)v22))->dtor();
        }
        v23 = ((char *)(v5)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            v24 = ((char *)(v5)) + 560;
            *(uint8_t *)v23 = 128;
            sub_1452f3130(((struct s_14052fd40_0 *)(v24)));
            ((struct class_1461ac380 *)((struct class_1461ac380 *)v24))->dtor();
        }
        v25 = ((char *)(v5)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            v26 = ((char *)(v5)) + 616;
            *(uint8_t *)v25 = 128;
            sub_1452f3130(((struct s_14052fd40_0 *)(v26)));
            ((struct class_1461ac380 *)((struct class_1461ac380 *)v26))->dtor();
        }
        v27 = ((char *)(v5)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            v28 = ((char *)(v5)) + 672;
            *(uint8_t *)v27 = 128;
            sub_1452f3130(((struct s_14052fd40_0 *)(v28)));
            ((struct class_1461ac380 *)((struct class_1461ac380 *)v28))->dtor();
        }
        v29 = ((char *)(v5)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            v30 = ((char *)(v5)) + 728;
            *(uint8_t *)v29 = 128;
            sub_1452f3130(((struct s_14052fd40_0 *)(v30)));
            ((struct class_1461ac380 *)((struct class_1461ac380 *)v30))->dtor();
        }
        v31 = ((char *)(v5)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            v32 = ((char *)(v5)) + 784;
            *(uint8_t *)v31 = 128;
            sub_1452f3130(((struct s_14052fd40_0 *)(v32)));
            ((struct class_1461ac380 *)((struct class_1461ac380 *)v32))->dtor();
        }
        v33 = ((char *)(v5)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
            v34 = ((char *)(v5)) + 840;
            *(uint8_t *)v33 = 128;
            sub_1452f3130(((struct s_14052fd40_0 *)(v34)));
            ((struct class_1461ac380 *)((struct class_1461ac380 *)v34))->dtor();
        }
        v35 = ((char *)(v5)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
            v36 = ((char *)(v5)) + 896;
            *(uint8_t *)v35 = 128;
            sub_1452f3130(((struct s_14052fd40_0 *)(v36)));
            ((struct class_1461ac380 *)((struct class_1461ac380 *)v36))->dtor();
        }
        v4 = v4 + 912;
    } while (v3 != v4);
    a1->f0x4_32 = 0;
    return;
}

void sub_142a5b7d0(void *a1)
{
    sub_142a5bbe0(((struct s_141ec3a30_34 *)(((char *)(a1)) + 1984))); return;
}

void sub_142a5b7e0(void *a1)
{
    sub_142a5bbd0(((struct s_14052fd40_0 *)(((char *)(a1)) + 2016))); return;
}

void sub_142a5b7f0(struct s_142a5b7f0_0 *a1)
{
    uint32_t v1, v21;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v22, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39,
        *v40;
    uint64_t v3, v4, v23, v24;

    v1 = a1->f0x790_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x798_64;
        v3 = (uint64_t)v1 * 400;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v5 + 24)))->dtor();
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v5 + 48)))->dtor();
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v5 + 72)))->dtor();
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v5 + 96)))->dtor();
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v5 + 120)))->dtor();
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v5 + 144)))->dtor();
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v5 + 168)))->dtor();
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v5 + 192)))->dtor();
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v5 + 216)))->dtor();
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v5 + 240)))->dtor();
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v5 + 264)))->dtor();
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v5 + 288)))->dtor();
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v5 + 312)))->dtor();
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v5 + 336)))->dtor();
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v5 + 360)))->dtor();
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v5 + 384)))->dtor();
            }
            v4 = v4 + 400;
        } while (v3 != v4);
    }
    a1->f0x794_32 = 0;
    v21 = a1->f0x7a0_32;
    if (v21 == 0) {
        a1->f0x7a4_32 = 0;
        sub_1452f3130(((struct s_14052fd40_0 *)(((char *)((void *)a1)) + 1920))); return;
    }
    v22 = (void *)a1->f0x7a8_64;
    v23 = (uint64_t)v21 * 656;
    v24 = 0;
    do {
        v25 = ((char *)(v22)) + v24;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
            ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v25 + 24)))->dtor();
        }
        v26 = ((char *)(v25)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
            ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v25 + 64)))->dtor();
        }
        v27 = ((char *)(v25)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
            ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v25 + 104)))->dtor();
        }
        v28 = ((char *)(v25)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
            ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v25 + 144)))->dtor();
        }
        v29 = ((char *)(v25)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
            ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v25 + 184)))->dtor();
        }
        v30 = ((char *)(v25)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
            ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v25 + 224)))->dtor();
        }
        v31 = ((char *)(v25)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
            ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v25 + 264)))->dtor();
        }
        v32 = ((char *)(v25)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
            ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v25 + 304)))->dtor();
        }
        v33 = ((char *)(v25)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
            *(uint8_t *)v33 = 128;
            ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v25 + 344)))->dtor();
        }
        v34 = ((char *)(v25)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
            *(uint8_t *)v34 = 128;
            ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v25 + 384)))->dtor();
        }
        v35 = ((char *)(v25)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
            *(uint8_t *)v35 = 128;
            ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v25 + 424)))->dtor();
        }
        v36 = ((char *)(v25)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
            *(uint8_t *)v36 = 128;
            ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v25 + 464)))->dtor();
        }
        v37 = ((char *)(v25)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
            *(uint8_t *)v37 = 128;
            ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v25 + 504)))->dtor();
        }
        v38 = ((char *)(v25)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
            *(uint8_t *)v38 = 128;
            ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v25 + 544)))->dtor();
        }
        v39 = ((char *)(v25)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
            *(uint8_t *)v39 = 128;
            ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v25 + 584)))->dtor();
        }
        v40 = ((char *)(v25)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
            *(uint8_t *)v40 = 128;
            ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v25 + 624)))->dtor();
        }
        v24 = v24 + 656;
    } while (v23 != v24);
    a1->f0x7a4_32 = 0;
    sub_1452f3130(((struct s_14052fd40_0 *)(((char *)((void *)a1)) + 1920))); return;
}

void sub_142a5bbc0(void *a1)
{
    sub_142a5bbd0(((struct s_14052fd40_0 *)(((char *)(a1)) + 2032))); return;
}

void sub_142a5bbd0(struct s_1452f3130_0 *a1)
{
    sub_1452f3130(a1); return;
}

void sub_142a5bbe0(struct s_142a5bbe0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v9, v11, v13, v16, v18, v19, v20, v23;
    void *v2, *v12, *v17, *v22;
    uint64_t v6, v10, v15, v21, v25;
    struct s_142a5bbe0_32 *v7;
    struct s_14011a080_0 *v8;
    bool v14, v24;
    uint64_t local_48;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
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
    v6 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v6 != (uint64_t)(v1 & 0xfffffff) * 400) {
        v7 = ((struct s_142a5bbe0_32 *)(((char *)(v2)) + (v6 + 16)));
        do {
            v8 = (struct s_14011a080_0 *)v7->f0x10_64;
            v9 = v7->f0xc_32;
            if (v9 != 0) {
                v10 = ((uint64_t)v9 << 3) + ((uint64_t)v9 << 5);
                do {
                    sub_14011a080(v8);
                    v8 = ((struct s_14011a080_0 *)(((char *)((void *)v8)) + 40));
                    v10 = v10 - 40;
                } while (v10 != 0);
                v8 = (struct s_14011a080_0 *)v7->f0x10_64;
                v11 = v7->f0xc_32;
                if (v11 != 0) {
                    v12 = ((char *)((void *)v8)) + (uint64_t)v11 * 40;
                    do {
                        sub_14011a080(v8);
                        sub_144fefc30(((char *)((void *)v8)) + 4);
                        v8 = ((struct s_14011a080_0 *)(((char *)((void *)v8)) + 40));
                    } while (v8 != v12);
                    v8 = (struct s_14011a080_0 *)v7->f0x10_64;
                }
            }
            v7->f0xc_32 = 0;
            sub_144fc9930(&local_48, 0);
            if (v8 != NULL) {
                sub_144d9c130(((uint64_t)(v8)));
            }
            sub_144fd9d80(local_48);
            v7->f0x10_64 = 0;
            v7->f0x8_32 = 0;
            if (v4 == v3) {
                v13 = v3;
                goto continue_b25;
            }
            v13 = v4 + 1;
            for (;;) {
                v14 = v13 == v3;
                if (v13 >= v3) {
                    if (v14) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 400 + (v13 & 0xf)))) goto continue_b25;
                v13 = v13 + 1;
            }
            v13 = v3;
        continue_b25:
            v15 = (uint64_t)(v13 >> 4) * 400 + (uint64_t)v2 + (uint64_t)(v13 & 0xf) * 24;
            v7 = (struct s_142a5bbe0_32 *)(v15 + 16);
            v4 = v13;
        } while (v15 != (uint64_t)(a1->f0x0_32 & 0xfffffff) * 400 + a1->f0x8_64);
    }
    sub_142a5bea0(a1);
    v16 = a1->f0x10_32;
    v18 = v16 << 4;
    v17 = (void *)a1->f0x18_64;
    if (v18 == 0) {
        v19 = 0;
    } else {
        v19 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + (uint64_t)(v19 >> 4) * 1424 + (v19 & 0xf)))) break;
            v20 = v19 + 1;
            if (v18 == v20) {
                v19 = v18;
                break;
            }
            v19 = v20;
        }
    }
    v21 = (uint64_t)(v19 >> 4) * 1424 + (v19 & 0xf) * 88;
    if (v21 == (uint64_t)(v16 & 0xfffffff) * 1424) {
        sub_142a5bff0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 16)));
        return;
    }
    v22 = ((char *)(v17)) + (v21 + 16);
    do {
        sub_14011a030(((struct s_14011a030_0 *)(((char *)(v22)) + 8)));
        if (v19 == v18) {
            v23 = v18;
            goto continue_b42;
        }
        v23 = v19 + 1;
        for (;;) {
            v24 = v23 == v18;
            if (v23 >= v18) {
                if (v24) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + (uint64_t)(v23 >> 4) * 1424 + (v23 & 0xf)))) goto continue_b42;
            v23 = v23 + 1;
        }
        v23 = v18;
    continue_b42:
        v25 = (uint64_t)(v23 & 0xf) * 88 + ((uint64_t)(v23 >> 4) * 1424 + (uint64_t)v17);
        v22 = (void *)(v25 + 16);
        v19 = v23;
    } while (v25 != (uint64_t)(a1->f0x10_32 & 0xfffffff) * 1424 + a1->f0x18_64);
    sub_142a5bff0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 16)));
    return;
}

void sub_142a5bea0(struct s_142a5bea0_0 *a1)
{
    void *v1, *v3, *v5, *v6, *v7, *v8, *v10, *v12;
    uint32_t v2, v11;
    uint64_t v4;
    struct s_14011a080_0 *v9;
    uint8_t local_58[24];

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        *(ptr_u *)&local_58[8] = a1;
        *(ptr_u *)&local_58[16] = ((char *)(v1)) + (uint64_t)v2 * 400;
        do {
            v3 = ((char *)(v1)) + 16;
            v4 = 0;
            do {
                v5 = ((char *)(v1)) + v4;
                if (sub_overflow_s8(0, *(uint8_t *)v5)) goto continue_b11;
                *(uint8_t *)v5 = 128;
                v6 = ((char *)(v3)) + v4 * 24;
                v7 = ((char *)(v6)) + 8;
                v8 = ((char *)(v6)) + 16;
                v9 = ((struct s_14011a080_0 *)(*(ptr_u *)v8));
                v10 = ((char *)(v6)) + 12;
                v11 = *(uint32_u *)v10;
                if (v11 != 0) {
                    v12 = ((char *)((void *)v9)) + (uint64_t)v11 * 40;
                    do {
                        sub_14011a080(v9);
                        sub_144fefc30(((char *)((void *)v9)) + 4);
                        v9 = ((struct s_14011a080_0 *)(((char *)((void *)v9)) + 40));
                    } while (v9 != v12);
                    v9 = ((struct s_14011a080_0 *)(*(ptr_u *)v8));
                }
                *(uint32_u *)v10 = 0;
                sub_144fc9930(local_58, 0);
                if (v9 != NULL) {
                    sub_144d9c130(((uint64_t)(v9)));
                }
                sub_144fd9d80(*(uint64_u *)local_58);
                *(uint64_u *)v8 = 0;
                *(uint32_u *)v7 = 0;
                sub_144fc9930(local_58, 0);
                sub_144fd9d80(*(uint64_u *)local_58);
                *(uint64_u *)v8 = 0;
            continue_b11:
                v4 = v4 + 1;
            } while (v4 != 16);
            v1 = ((char *)(v1)) + 400;
        } while ((uint64_t)v1 != *(uint64_u *)&local_58[16]);
        a1 = ((struct s_141ec3a30_34 *)(*(ptr_u *)&local_58[8]));
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    sub_144fc9930(local_58, 0);
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    sub_144fd9d80(*(uint64_u *)local_58);
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

void sub_142a5bff0(struct s_142a5bff0_0 *a1)
{
    void *v1, *v4, *v6, *v7, *v8, *v10, *v11, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24,
        *v25, *v26, *v27, *v28, *v29, *v30;
    uint32_t v2, v12;
    uint64_t v3, v5, v9, v13, v14;
    uint8_t local_50[16];

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        *(ptr_u *)&local_50[8] = a1;
        v3 = (uint64_t)v2 * 1424 + (uint64_t)v1;
        do {
            v4 = ((char *)(v1)) + 16;
            v5 = 0;
            do {
                v6 = ((char *)(v1)) + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b44;
                *(uint8_t *)v6 = 128;
                v7 = ((char *)(v4)) + v5 * 88;
                v8 = ((char *)(v7)) + 8;
                sub_14011a030(((struct s_14011a030_0 *)(v8)));
                if (__builtin_expect(!!(*(uint16_u *)(((char *)(v7)) + 58) != 0), 0)) {
                    v9 = *(uint64_u *)(((char *)(v7)) + 48);
                    if (v9 != 0) {
                        sub_144d9c130(v9);
                    }
                }
                v10 = ((char *)(v7)) + 16;
                v11 = *(ptr_u *)v10;
                v12 = *(uint32_u *)v8;
                if (v12 != 0) {
                    v13 = (uint64_t)v12 * 464;
                    v14 = 0;
                    do {
                        v15 = ((char *)(v11)) + v14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                            *(uint8_t *)v15 = 128;
                        }
                        v16 = ((char *)(v15)) + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                            *(uint8_t *)v16 = 128;
                        }
                        v17 = ((char *)(v15)) + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                            *(uint8_t *)v17 = 128;
                        }
                        v18 = ((char *)(v15)) + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                            *(uint8_t *)v18 = 128;
                        }
                        v19 = ((char *)(v15)) + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                            *(uint8_t *)v19 = 128;
                        }
                        v20 = ((char *)(v15)) + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                            *(uint8_t *)v20 = 128;
                        }
                        v21 = ((char *)(v15)) + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                            *(uint8_t *)v21 = 128;
                        }
                        v22 = ((char *)(v15)) + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                            *(uint8_t *)v22 = 128;
                        }
                        v23 = ((char *)(v15)) + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                            *(uint8_t *)v23 = 128;
                        }
                        v24 = ((char *)(v15)) + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                            *(uint8_t *)v24 = 128;
                        }
                        v25 = ((char *)(v15)) + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                            *(uint8_t *)v25 = 128;
                        }
                        v26 = ((char *)(v15)) + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                            *(uint8_t *)v26 = 128;
                        }
                        v27 = ((char *)(v15)) + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                            *(uint8_t *)v27 = 128;
                        }
                        v28 = ((char *)(v15)) + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                            *(uint8_t *)v28 = 128;
                        }
                        v29 = ((char *)(v15)) + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                            *(uint8_t *)v29 = 128;
                        }
                        v30 = ((char *)(v15)) + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                            *(uint8_t *)v30 = 128;
                        }
                        v14 = v14 + 464;
                    } while (v13 != v14);
                    v11 = *(ptr_u *)v10;
                }
                *(uint32_u *)(((char *)(v7)) + 12) = 0;
                sub_144fc9930(local_50, 0);
                if (v11 != NULL) {
                    sub_144d9c130(((uint64_t)(v11)));
                }
                sub_144fd9d80(*(uint64_u *)local_50);
                *(uint64_u *)v10 = 0;
                *(uint32_u *)v8 = 0;
                sub_144fc9930(local_50, 0);
                sub_144fd9d80(*(uint64_u *)local_50);
                *(uint64_u *)v10 = 0;
            continue_b44:
                v5 = v5 + 1;
            } while (v5 != 16);
            v1 = ((char *)(v1)) + 1424;
        } while ((uint64_t)v1 != v3);
        a1 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_50[8]));
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    sub_144fc9930(local_50, 0);
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    sub_144fd9d80(*(uint64_u *)local_50);
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

void sub_142a5c2c0(struct s_142a5c2c0_0 *a1, uint8_t a2)
{
    uint32_t v1, v2;

    if (*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 8) + 32) + 20) != 0) {
        v1 = 0;
        do {
            sub_142a5c310(((struct s_140026830_32 *)(a1)), v1, a2);
            v2 = v1 + 1;
            v1 = v2;
        } while (v1 < *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 8) + 32) + 20));
    }
    return;
}

void sub_142a5c310(struct s_142a5c310_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_3c;
    uint8_t local_38[17];

    local_3c = a2;
    if ((uint8_t)sub_142a5c390(a1->f0x10_32, ((void *)(a1->f0x18_64)), a2) != a3) {
        sub_140937150(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 48)), ((struct s_1400155c0_1 *)(local_38)), &local_3c);
        if (*(uint8_t *)&local_38[16] == 1) {
            v1 = *(uint32_u *)&local_38[12];
            v2 = (uint64_t)(v1 >> 4) * 144 + *(uint64_u *)local_38 + ((uint64_t)(v1 & 0xf) << 3);
            *(uint32_u *)(v2 + 16) = a2;
            *(uint8_t *)(v2 + 20) = a3;
        }
    }
    return;
}

int8_t sub_142a5c390(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v6, v7, v10, v11, v12, v13;
    uint128_t v5, v9;
    void *v8;

    if (a1 == 0) {
        return 0;
    }
    v1 = a1 - 1;
    v2 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = (uint8_t)v4 & 0x7f;
    v6 = v4 >> 7;
    for (;;) {
        v7 = v6 & v1;
        v8 = ((char *)(a2)) + (uint64_t)v7 * 80;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v8)) + ((uint64_t)v12 << 2) + 16) == a3) {
                    return (v12 | (v7 << 4)) != -1;
                }
                v13 = (v11 - 1) & v11;
                v11 = v13;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return 0;
}

void sub_142a5c440(struct s_142a5c440_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v5, v6, v8, v9, v12, v14, v15, v17, v19, v20, v21, v22, v23, v26, v27, v28, v30,
        v31, v32, v34, v35, v36, v37, v38, v40, v41, v42, v43, v59, v61, v65, v67;
    void *v2, *v10, *v13, *v16, *v18, *v24, *v39, *v55, *v57, *v60, *v63;
    uint8_t v4;
    uint128_t v7, v11, v25, v64;
    struct s_144e9b630_0 *v29;
    uint64_t v33, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v56, v58, v62, v66;
    uint32_t local_88;
    uint32_t local_84;
    uint64_t local_80;
    uint8_t local_78[16];

    v1 = a1->f0x78_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x80_64;
    v3 = v1 - 1;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = ((uint64_t)(uint32_t)a2 & 0xffffffffffffff00) | v4;
    v6 = (uint32_t)a2 >> 7;
    v7 = v_shuffle8x16((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v8 = v6;
    for (;;) {
        v9 = v8 & v3;
        v10 = ((char *)(v2)) + (uint64_t)v9 * 400;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v7));
        if (v12 != 0) {
            v13 = ((char *)(v10)) + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint64_u *)(((char *)(v13)) + (uint64_t)v15 * 24) != a2) goto continue_142a5c4c2;
                if ((v15 | (v9 << 4)) == -1) {
                    return;
                }
                v16 = ((char *)((void *)a1)) + 352;
                local_84 = v6;
                local_88 = v5;
                local_80 = (uint64_t)v16;
                sub_140c75480(((struct s_140c75480_0 *)(v16)));
                for (;;) {
                    v17 = a1->f0x210_32;
                    v18 = (void *)a1->f0x218_64;
                    if (__builtin_expect(!!(v17 == 0), 0)) {
                        v19 = 0;
                        v20 = 0;
                    } else {
                        v21 = v17 - 1;
                        v22 = local_84;
                        for (;;) {
                            v23 = v22 & v21;
                            v24 = ((char *)(v18)) + (uint64_t)v23 * 144;
                            v25 = *(uint128_t *)v24;
                            v26 = movemask8x16(v_eq8x16(v25, v7));
                            if (v26 != 0) {
                                v27 = (uint16_t)v26;
                                do {
                                    v28 = ctz32(v27);
                                    if (*(uint64_u *)(((char *)(v24)) + ((uint64_t)v28 << 3) + 16) != a2) goto continue_142a5c576;
                                    v29 = (struct s_144e9b630_0 *)local_80;
                                    v30 = v17 << 4;
                                    v31 = v28 | (v23 << 4);
                                    if (v31 == v30) {
                                        sub_144e9b630(v29);
                                        return;
                                    }
                                    v32 = v30 - 1;
                                    v33 = v31;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v18)) + (uint64_t)((uint32_t)v33 >> 4) * 144 + ((uint32_t)v33 & 0xf)))) {
                                            sub_144e9b630(v29);
                                            return;
                                        }
                                        if (v32 != (uint32_t)v33) {
                                            v33 = (uint32_t)(v33 + 1);
                                        } else {
                                            break;
                                        }
                                    }
                                    sub_144e9b630(v29);
                                    return;
                                continue_142a5c576:
                                    v34 = (v27 - 1) & v27;
                                    v27 = v34;
                                } while (v27 != 0);
                            }
                            v35 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                            if (v35 != 0) break;
                            v22 = v23 + 1;
                        }
                        v36 = a1->f0x214_32;
                        if (v36 != v17 * 1392 / 100) {
                            v37 = ctz32(v35);
                            v38 = (v23 << 4) | v37;
                            *(uint8_t *)(((char *)(v24)) + v37) = local_88;
                            a1->f0x214_32 = a1->f0x214_32 + 1;
                            v39 = (void *)a1->f0x218_64;
                            v40 = a1->f0x210_32 << 4;
                            if (v38 == v40) {
                                v41 = v38;
                            } else {
                                v41 = v38;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v39)) + (uint64_t)(v41 >> 4) * 144 + (v41 & 0xf)))) break;
                                    v42 = v41 + 1;
                                    if (v40 == v42) {
                                        v41 = v40;
                                        break;
                                    }
                                    v41 = v42;
                                }
                            }
                            *(uint64_u *)(((char *)(v39)) + (uint64_t)(v41 >> 4) * 144 + ((uint64_t)(v41 & 0xf) << 3) + 16) = a2;
                            v29 = (struct s_144e9b630_0 *)local_80;
                            break;
                        }
                        v19 = v36;
                        v20 = v17;
                    }
                    v43 = v19 << 1;
                    *(uint64_u *)&local_78[8] = v20;
                    v44 = mulhi_u64((uint64_t)(v43 < 17 ? 16 : v43) * 100 + 86, 0x2f149902f149903) - 1;
                    v45 = (v44 >> 1) | v44;
                    v46 = (v45 >> 2) | v45;
                    v47 = (v46 >> 4) | v46;
                    v48 = (v47 >> 8) | v47;
                    v49 = ((v48 >> 16) | v48) + 1;
                    v50 = (v49 & 0xfffffffffffffff0) * 9;
                    sub_144fc9930(local_78, 0);
                    v51 = sub_144d9c140(16, v50);
                    sub_144fd9d80(*(uint64_u *)local_78);
                    a1->f0x218_64 = v51;
                    a1->f0x210_32 = (uint32_t)(v49 >> 4);
                    v52 = 0;
                    do {
                        *(uint64_u *)(v51 + v52) = 0x8080808080808080;
                        *(uint64_u *)(((char *)((void *)(v51 + v52))) + 8) = 0x8080808080808080;
                        v52 = v52 + 144;
                    } while (v50 != v52);
                    v53 = *(uint64_u *)&local_78[8];
                    if (v53 != 0) {
                        v54 = v53 * 144 + (uint64_t)v18;
                        v55 = v18;
                        do {
                            v56 = 0;
                            do {
                                v57 = ((char *)(v55)) + v56;
                                if (sub_overflow_s8(0, *(uint8_t *)v57)) goto continue_b29;
                                v58 = (uint64_t)v55 + (v56 << 3) + 16;
                                v59 = *(uint64_u *)v58;
                                v60 = (void *)a1->f0x218_64;
                                v61 = a1->f0x210_32 - 1;
                                v62 = (v59 >> 7) & v61;
                                for (;;) {
                                    v63 = ((char *)(v60)) + v62 * 144;
                                    v64 = *(uint128_t *)v63;
                                    v65 = movemask8x16(v_select8x16(v64, v_neg8x16(v64), v64) & v_ne8x16(v64, 0));
                                    if (v65 != 0) break;
                                    v62 = ((uint32_t)v62 + 1) & v61;
                                }
                                v66 = ctz32(v65);
                                *(uint8_t *)(((char *)(v63)) + v66) = (uint8_t)v59 & 0x7f;
                                *(uint64_u *)(((char *)(v63)) + (v66 << 3) + 16) = *(uint64_u *)v58;
                                *(uint8_t *)v57 = 128;
                            continue_b29:
                                v56 = v56 + 1;
                            } while (v56 != 16);
                            v55 = ((char *)(v55)) + 144;
                        } while ((uint64_t)v55 != v54);
                    }
                    sub_144fc9930(local_78, 0);
                    if (v18 != NULL) {
                        sub_144d9c130(((uint64_t)(v18)));
                    }
                    sub_144fd9d80(*(uint64_u *)local_78);
                }
                sub_144e9b630(v29);
                return;
            continue_142a5c4c2:
                v67 = (v14 - 1) & v14;
                v14 = v67;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return;
}

void sub_142a5c820(struct s_142a5c820_0 *a1, uint32_t a2)
{
    void *v1, *v13, *v15, *v18, *v21;
    uint32_t v2, v17, v19, v23;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v16, v20, v24;
    uint128_t v22;
    uint64_t local_48;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 & 0xfffffffffffffff0) * 9;
    sub_144fc9930(&local_48, 0);
    v10 = sub_144d9c140(16, v9);
    sub_144fd9d80(local_48);
    a1->f0x8_64 = v10;
    a1->f0x0_32 = (uint32_t)(v8 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(v10 + v11) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v10 + v11))) + 8) = 0x8080808080808080;
        v11 = v11 + 144;
    } while (v9 != v11);
    if (v2 != 0) {
        v12 = (uint64_t)v2 * 144 + (uint64_t)v1;
        v13 = v1;
        do {
            v14 = 0;
            do {
                v15 = ((char *)(v13)) + v14;
                if (sub_overflow_s8(0, *(uint8_t *)v15)) goto continue_b10;
                v16 = (uint64_t)v13 + (v14 << 3) + 16;
                v17 = *(uint32_u *)v16;
                v19 = a1->f0x0_32 - 1;
                v18 = (void *)a1->f0x8_64;
                v20 = (v17 >> 7) & v19;
                for (;;) {
                    v21 = ((char *)(v18)) + v20 * 144;
                    v22 = *(uint128_t *)v21;
                    v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                    if (v23 != 0) break;
                    v20 = ((uint32_t)v20 + 1) & v19;
                }
                v24 = ctz32(v23);
                *(uint8_t *)(((char *)(v21)) + v24) = (uint8_t)v17 & 0x7f;
                *(uint64_u *)(((char *)(v21)) + (v24 << 3) + 16) = *(uint64_u *)v16;
                *(uint8_t *)v15 = 128;
            continue_b10:
                v14 = v14 + 1;
            } while (v14 != 16);
            v13 = ((char *)(v13)) + 144;
        } while ((uint64_t)v13 != v12);
    }
    sub_144fc9930(&local_48, 0);
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    sub_144fd9d80(local_48);
    return;
}

int32_t sub_142a5c9c0(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v7, v8, v9, v10, v11, v12;
    uint128_t v2, v6;
    void *v5;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = a1 - 1;
    v2 = (uint8_t)a3 & 0x7f;
    v3 = a3 >> 7;
    for (;;) {
        v4 = v3 & v1;
        v5 = ((char *)(a2)) + (uint64_t)v4 * 144;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v7 != 0) {
            v8 = (uint16_t)v7;
            do {
                v9 = ctz32(v8);
                if (*(uint32_u *)(((char *)(v5)) + ((uint64_t)v9 << 3) + 16) != a3) goto continue_142a5ca19;
                v10 = (v4 << 4) | v9;
                if (v10 == -1) {
                    return 0xffffffff;
                }
                return *(uint32_u *)(((char *)(a2)) + (uint64_t)(v10 >> 4) * 144 + ((uint64_t)(v9 & 0xf) << 3) + 20);
            continue_142a5ca19:
                v11 = (v8 - 1) & v8;
                v8 = v11;
            } while (v8 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) {
            v12 = 0xffffffff;
            break;
        }
        v3 = v4 + 1;
    }
    return v12;
}

void sub_142a5ca60(struct s_142a5ca60_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v7, *v11, *v14;
    uint32_t v2, v3, v4, v5, v6, v9, v10, v13, v15, v16, v17, v18;
    uint128_t v8, v12;

    v1 = (void *)(a1->f0x758_64 + 0x198f0);
    VCALL(v1, 1)(v1);
    v2 = a1->f0x950_32;
    if (v2 == 0) {
        VCALL(v1, 2)(v1); return;
    }
    v3 = v2 - 1;
    v4 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v7 = (void *)a1->f0x958_64;
    v6 = (v5 >> 16) ^ v5;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v6 >> 7;
    for (;;) {
        v10 = v9 & v3;
        v11 = ((char *)(v7)) + (uint64_t)v10 * 1424;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v13 != 0), 0)) {
            v14 = ((char *)(v11)) + 16;
            v15 = (uint16_t)v13;
            for (;;) {
                v16 = ctz32(v15);
                if (*(uint32_u *)(((char *)(v14)) + (uint64_t)v16 * 88) == a2) {
                    v17 = (v10 << 4) | v16;
                    if (v17 == -1) {
                        VCALL(v1, 2)(v1); return;
                    }
                    sub_14052faa0(((struct s_14052f920_1 *)(((char *)(v7)) + (uint64_t)(v17 >> 4) * 1424 + (uint64_t)(v16 & 0xf) * 88 + 24)), a3);
                    VCALL(v1, 2)(v1); return;
                }
                v18 = (v15 - 1) & v15;
                if (v18 == 0) break;
                v15 = v18;
            }
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    VCALL(v1, 2)(v1); return;
}

void sub_142a5cb70(uint32_t a1, struct s_142a5cb70_1 *a2, uint32_t a3, uint32_t a4)
{
    void *v1, *v8, *v12;
    uint32_t v2, v3, v4, v5, v7, v9, v10, v11, v14, v15, v16, v17, v18;
    uint128_t v6, v13;

    if (a1 == 0) {
        return;
    }
    v1 = ((char *)((void *)a2)) + (uint64_t)a1 * 72;
    v2 = ((a4 >> 16) ^ a4) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = v4 >> 7;
    v6 = (uint8_t)v4 & 0x7f;
    do {
        if (*(uint32_u *)(*(uint64_u *)a2->f0x8_64 + 48) != a3) goto L_b12;
        v7 = a2->f0x20_32;
        if (v7 == 0) goto L_b12;
        v8 = (void *)a2->f0x28_64;
        v9 = v7 - 1;
        v10 = v5;
        for (;;) {
            v11 = v10 & v9;
            v12 = ((char *)(v8)) + (uint64_t)v11 * 80;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = (uint16_t)v14;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 2) + 16) != a4) goto continue_142a5cc13;
                    v17 = v16 | (v11 << 4);
                    if (v17 == -1) goto L_b12;
                    sub_1415609c0(((struct s_140937310_0 *)(((char *)((void *)a2)) + 32)), v17);
                    a2->f0x40_8 = 1;
                    return;
                continue_142a5cc13:
                    v18 = (v15 - 1) & v15;
                    v15 = v18;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
    L_b12:
        a2 = ((struct s_142a5cb70_1 *)(((char *)((void *)a2)) + 72));
    } while (a2 != v1);
    return;
}

void sub_142a5cc60(uint32_t a1, void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint128_t xmm3;
    float v1, v2, v18;
    uint32_t v3, v4, v5, v6, v7, v8, v10, v11, v14, v16, v17, v19;
    uint128_t v9, v13;
    void *v12, *v15;

    v1 = as_f32(a6);
    v2 = as_f32(a7);
    v3 = a5;
    v4 = *(uint32_u *)a3;
    if (v4 == 0) {
        return;
    }
    if (a1 != 0) {
        v5 = a1 - 1;
        v6 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
        v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
        v8 = (v7 >> 16) ^ v7;
        v9 = (uint8_t)v8 & 0x7f;
        v10 = v8 >> 7;
        for (;;) {
            v11 = v10 & v5;
            v12 = ((char *)(a2)) + (uint64_t)v11 * 1424;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v14 != 0), 0)) {
                v15 = ((char *)(v12)) + 16;
                v16 = (uint16_t)v14;
                for (;;) {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(((char *)(v15)) + (uint64_t)v17 * 88) == v3) {
                        if ((v17 | (v11 << 4)) == -1) goto break_b12;
                        v18 = (float)(int32_t)(*(uint32_u *)&g_14ab73138 - v4) * 0.004f;
                        *(float_u *)a4 = f32_fma(as_f32((uint32_t)sub_140427cb0(~insert128(xmm3, (uint32_t)-(int32_t)(v18 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v18)), 0, 32), 5)), v2 - v1, v1);
                        goto break_b12;
                    }
                    v19 = (v16 - 1) & v16;
                    if (v19 == 0) break;
                    v16 = v19;
                }
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
    }
break_b12:
    if ((int32_t)(*(uint32_u *)&g_14ab73138 - v4) >= 250) {
        *(uint32_u *)a3 = 0;
    }
    return;
}

void sub_142a5cdc0(void *a1, struct s_144fc81d0_1 *a2)
{
    sub_144fc81d0(((struct s_144fc81d0_0 *)(*(uint64_u *)a1)), a2); return;
}

int8_t sub_142a5cdd0(uint32_t a1, struct s_142a5cdd0_1 *a2, uint32_t a3, uint8_t a4, uint32_t a5, uint32_t a6)
{
    float v1;
    uint32_t v2;
    uint64_t v3, v4, v6;
    struct s_142a5cdd0_32 *v5;

    v1 = as_f32(a6);
    v2 = a5;
    if (__builtin_expect(!!(((a3 == -1) | (a4 == 0)) != 0), 0)) {
        return 0;
    }
    if ((uint8_t)sub_140006170(v2) == 0) {
        return 0;
    }
    if (a1 == 0) {
        return 0;
    }
    v3 = a1;
    v4 = (v3 << 3) + (v3 << 6);
    for (;;) {
        v5 = ((struct s_142a5cdd0_32 *)(*(ptr_u *)a2->f0x8_64));
        if (v5->f0x10_8 == a4 && v1 >= v5->f0x0_f32 && v5->f0xc_f32 >= v1) break;
        if (__builtin_expect(!!(v4 == 72), 1)) {
            return 0;
        }
        a2 = ((struct s_142a5cdd0_1 *)(((char *)((void *)a2)) + 72));
        v4 = v4 - 72;
    }
    v6 = sub_140006170(a2->f0x24_32);
    return (uint8_t)v6 ^ 1;
}

void sub_142a5ce60(struct s_142a5ce60_0 *a1)
{
    void *v1, *v8, *v9;
    uint32_t v2, v3, v4, v5, v6, v10, v11, v13;
    uint64_t v7, v12, v15;
    bool v14;
    uint32_t local_5c;
    uint8_t local_58[17];

    v1 = (void *)a1->f0x18_64;
    v2 = a1->f0x10_32 << 4;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v3 >> 4) * 80 + (v3 & 0xf)))) break;
            v4 = v3 + 1;
            if (v2 == v4) {
                v5 = v2;
                goto L_b12;
            }
            v3 = v4;
        }
    }
    if (v3 == v2) {
        v5 = v2;
    } else {
        do {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v3 >> 4) * 80 + (v3 & 0xf)))) {
                v5 = v3;
                goto L_b12;
            }
            v6 = v3 + 1;
            v3 = v6;
        } while (v2 != v3);
        v5 = v2;
    }
L_b12:
    v7 = (uint64_t)(v5 >> 4) * 80 + ((uint64_t)(v5 & 0xf) << 2);
    if (v7 == (uint64_t)v2 * 5) {
        return;
    }
    v8 = ((char *)((void *)a1)) + 48;
    v9 = ((char *)(v1)) + (v7 + 16);
    do {
        v10 = *(uint32_u *)v9;
        local_5c = v10;
        sub_140937150(((struct s_140003fc0_0 *)(v8)), ((struct s_1400155c0_1 *)(local_58)), &local_5c);
        if (*(uint8_t *)&local_58[16] == 1) {
            v11 = *(uint32_u *)&local_58[12];
            v12 = (uint64_t)(v11 >> 4) * 144 + *(uint64_u *)local_58 + ((uint64_t)(v11 & 0xf) << 3);
            *(uint32_u *)(v12 + 16) = v10;
            *(uint8_t *)(v12 + 20) = 0;
        }
        if (v5 == v2) {
            v13 = v2;
            goto continue_b24;
        }
        v13 = v5 + 1;
        for (;;) {
            v14 = v13 == v2;
            if (v13 >= v2) {
                if (v14) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v13 >> 4) * 80 + (v13 & 0xf)))) goto continue_b24;
            v13 = v13 + 1;
        }
        v13 = v2;
    continue_b24:
        v15 = (uint64_t)(v13 >> 4) * 80 + (uint64_t)v1 + ((uint64_t)(v13 & 0xf) << 2);
        v9 = (void *)(v15 + 16);
        v5 = v13;
    } while (v15 != (uint64_t)(a1->f0x10_32 & 0xfffffff) * 80 + a1->f0x18_64);
    return;
}

int8_t sub_142a5cff0(struct s_142a5cff0_0 *a1)
{
    uint64_t v1;
    uint8_t v2, v3;
    int8_t v4;

    v1 = sub_140937110();
    v2 = *(uint8_t *)(v1 + 2);
    if ((uint32_t)((uint64_t)v2 - 2) > 3) {
        if (v2 != 0) {
            v3 = 0;
        } else {
            v3 = (a1->f0x2f9bc_8 & 2) == 0;
        }
    } else {
        v4 = *(uint8_t *)(v1 + 3);
        v3 = ((uint32_t)*(uint8_t *)(v1 + ((uint32_t)v4 >> 3) + 4) >> ((uint32_t)(uint8_t)v4 & 7)) & 1;
    }
    return v3;
}

uint64_t sub_142a5d040(struct s_142a5d040_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v27, v28, v29;
    float v26;

    v1 = a1->f0x10_32;
    if (v1 == 0) {
        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    } else if (a1->f0x2f990_8 == 3 || (a1->f0x17cc8_8 & 2) != 0) {
        v2 = 0;
    } else {
        v3 = *(uint128_t *)(((char *)((void *)a1)) + ((uint64_t)(v1 - 1) << 4) + 160);
        v4 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 0x2f9a0), v3);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        v9 = v_fmul32x4(v8, v4);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))), v9);
        v13 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v12, v12, 2, 0, 5, 7), v_fmul32x4(0x3f800000, v_shuffle32x4(v12, v12, 1, 2, 4, 7)));
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fmul32x4(v13, rsqrtps(v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))));
        v17 = v_fadd32x4(v_fmuladd32x4(v16, u128(0x4100000041000000, 0x4100000041000000), v_fneg32x4(v3)), *(uint128_u *)(((char *)((void *)a1)) + 0x2fab0));
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = rsqrtps(v20);
        v22 = v_fmul32x4(v17, v21);
        v23 = v_shuffle32x4(v_fmul32x4(v22, v16), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v20);
        v26 = as_f32((uint32_t)v25) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
        if (!(v26 >= 0.0f) || !(16.0f >= v26)) {
            v2 = 0;
        } else {
            v27 = v_shuffle32x4(v_fmul32x4(v22, v9), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)), v25);
            v2 = (uint32_t)(v_fcmp_ole32x4(0, v29) & v_fcmp_ole32x4(v29, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v7)), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(as_f32((uint32_t)v8) * as_f32((uint32_t)v8) * as_f32((uint32_t)v7), -0.5f, 0.5f), as_f32((uint32_t)v8), as_f32((uint32_t)v8)) * as_f32((uint32_t)v7)), 0, 32)));
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int8_t sub_142a5d220(struct s_142a5d220_0 *a1)
{
    uint32_t v1;
    uint8_t v2;
    float v3, v8, v9, v10;
    uint128_t v4, v5, v6, v7, v11, v12, v13, v14, v15, v16;

    v1 = a1->f0x10_32;
    v2 = 1;
    if (v1 == 0) {
        return v2;
    }
    if (a1->f0x2f990_8 == 3) {
        return 0;
    }
    v3 = a1->f0x2fa70_f32;
    if (!(v3 >= 15.0f)) {
        return 0;
    }
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 0x2f9a0);
    v5 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 0x2fab0), v4);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    v9 = as_f32(rsqrtss(as_u32(v8)));
    v10 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v8) & as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8));
    if (v3 > v10 || a1->f0x2fa74_f32 > v10) {
        return v2;
    }
    if (a1->f0x2fa64_8 == 0) {
        v11 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 160), v4);
        v12 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + ((uint64_t)(v1 - 1) << 4) + 160), v4);
        v13 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)))) {
            return v2;
        }
    }
    return 0;
}

void *sub_142a5d320(void)
{
    return *(ptr_u *)&g_147bc7e90;
}

void sub_142a5d330(struct s_142a5d330_0 *a1, uint32_t a2)
{
    void *v1, *v2, *v6;
    uint64_t v3, v4;
    v256_t v5;
    uint64_t local_30;

    v1 = (void *)a1->f0x0_64;
    sub_144fc9930(&local_30, 0);
    v2 = (void *)sub_144d9c140(4, 320);
    sub_144fd9d80(local_30);
    v3 = a2;
    v4 = (v3 << 3) + (v3 << 5);
    memcpy(v2, v1, v4);
    if (a2 != 8) {
        v5 = concat256_128(__clobbered_ymm0h, __clobbered_xmm0);
        do {
            if (v2 != NULL) {
                v6 = ((char *)(v2)) + v4;
                *(v256_u *)v6 = v_eq32x8(v5, v5);
                *(uint64_u *)(((char *)(v6)) + 32) = 0xffffffffffffffff;
            }
            v4 = v4 + 40;
        } while (v4 != 320);
    }
    sub_144fc9930(&local_30, 0);
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    sub_144fd9d80(local_30);
    a1->f0xa_16 = 8;
    a1->f0x0_64 = (uint64_t)v2;
    return;
}

int32_t sub_142a5d3f0(struct s_142a5d3f0_0 *a1, struct s_142a5d3f0_1 *a2)
{
    if (((a2->f0x140_32 >> 14) & 3) == *(uint16_u *)(a1->f0x18_64 + 2)) {
        sub_142a5d4b0(((struct s_142a5d4b0_0 *)(a1->f0x0_64)), ((void *)(a1->f0x8_64)), ((void *)(a1->f0x10_64)), a2);
    }
    return 0;
}

int32_t sub_142a5d430(struct s_142a5d430_0 *a1, struct s_142a5d430_1 *a2)
{
    if (((a2->f0x140_32 >> 14) & 3) == *(uint16_u *)(a1->f0x18_64 + 2)) {
        sub_14535c920(((struct s_14535c920_0 *)(a1->f0x0_64)), a2);
    }
    return 0;
}

int32_t sub_142a5d460(uint32_t a1, void *a2, struct s_1401d6340_0 *a3)
{
    uint64_t v1, v2, v3;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = ((uint64_t)a1 << 2) - 4;
        v3 = 0;
        for (;;) {
            v1 = sub_1401d6340(a3, *(uint32_u *)(((char *)(a2)) + v3));
            if ((uint8_t)v1 != 0) {
                return v1;
            }
            if (v2 != v3) {
                v3 = v3 + 4;
            } else {
                break;
            }
        }
    }
    return v1;
}

void sub_142a5d4b0(struct s_142a5d4b0_0 *a1, void *a2, void *a3, struct s_142a5d4b0_3 *a4)
{
    uint32_t v1, v4, v8, v9, v11, v12, v13, v14, v16, v17, v20, v22, v23, v24;
    void *v2, *v3, *v10, *v18, *v21, *v28, *v36, *v38;
    uint64_t v5, v6, v25, v26, v27, v30, v31, v34, v35;
    uint16_t v7;
    uint128_t v15, v19;
    uint8_t v29, v32, v33, v37;
    uint64_t local_60;

    v1 = a4->f0x140_32;
    v2 = ((char *)((void *)a1)) + (int64_t)((int32_t)v1 >> 8) * 3;
    v3 = ((char *)(v2)) + 2400;
    v4 = *(uint32_u *)(a1->f0x758_64 + 0x19a80);
    v5 = VCALL(a3, 32)(a3, a4);
    v6 = (v5 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v5 != 0 && (*(uint32_u *)*(uint64_u *)(*(uint64_u *)(a1->f0x758_64 + 0x199c0) + 32) != 0xe252ca8b || (int16_t)a4->f0x114_16 <= -1)) {
        v6 = sub_142a5d730(((struct s_140427a00_1 *)(a4)), ((struct s_14007cb40_32 *)(((char *)((void *)a1)) + 2064)), ((struct s_1401d6340_0 *)(a1->f0x33c8_64)), a1->f0x33dd_8, v4);
    }
    *(uint8_t *)v3 = v6;
    v7 = a1->f0x3372_16;
    if (v7 == 0) {
        return;
    }
    v8 = a1->f0x950_32;
    local_60 = (uint64_t)a2;
    if (__builtin_expect(!!(v8 == 0), 0)) {
        v9 = 0xffffffff;
        v10 = (void *)a1->f0x958_64;
    } else {
        v11 = v8 - 1;
        v12 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
        v13 = ((v12 >> 13) ^ v12) * 0xc2b2ae35;
        v10 = (void *)a1->f0x958_64;
        v14 = (v13 >> 16) ^ v13;
        v15 = (uint8_t)v14 & 0x7f;
        v16 = v14 >> 7;
        for (;;) {
            v17 = v16 & v11;
            v18 = ((char *)(v10)) + (uint64_t)v17 * 1424;
            v19 = *(uint128_t *)v18;
            v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v20 != 0), 0)) {
                v21 = ((char *)(v18)) + 16;
                v22 = (uint16_t)v20;
                for (;;) {
                    v23 = ctz32(v22);
                    if (*(uint32_u *)(((char *)(v21)) + (uint64_t)v23 * 88) == v1) {
                        v9 = v23 | (v17 << 4);
                        goto break_b15;
                    }
                    v24 = (v22 - 1) & v22;
                    if (v24 == 0) break;
                    v22 = v24;
                }
            }
            if (__builtin_expect(!!(movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0), 1)) {
                v9 = 0xffffffff;
                break;
            }
            v16 = v17 + 1;
        }
    }
break_b15:
    v25 = (uint64_t)(v9 & 0xf) * 88;
    v26 = (uint64_t)(v9 >> 4) * 1424 + (uint64_t)v10;
    v27 = v25 + v26;
    v28 = (void *)((v9 != -1 ? v27 + 16 : 0) + 8);
    if ((uint8_t)((uint8_t)v6 - 3) > 253) {
        if (__builtin_expect(!!(v9 == -1), 0)) {
            v29 = 0;
        } else {
            v30 = sub_1406748f0(((struct s_140674320_0 *)(v28)), 2, v7);
            v31 = sub_140674320(((struct s_140674320_0 *)(v28)), 2, a1->f0x3372_16);
            v32 = *(uint8_t *)(v27 + 99);
            v29 = v32;
            v26 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(*(uint8_t *)(((char *)(v2)) + 2401) != v32);
            if ((uint8_t)v30 == 0) goto L_b22;
        }
        v33 = 2;
        goto L_b26;
    }
    v34 = VCALL(a3, 33)(a3, a4, v7, v25);
    if ((uint8_t)v34 != 0) {
        v35 = (v34 & 0xffffffffffffff00) | 1;
    } else {
        v35 = sub_142a5d860(a2, v1);
    }
    v36 = ((char *)(v2)) + 2402;
    *(uint8_t *)v36 = (*(uint8_t *)v36 & 0xfe) | (uint8_t)v35;
    if (v9 == -1) {
        v29 = 0;
        v33 = 2;
        goto L_b26;
    }
    v31 = sub_140674320(((struct s_140674320_0 *)(v28)), 1, a1->f0x3372_16);
    v37 = *(uint8_t *)(v27 + 99);
    v26 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(*(uint8_t *)(((char *)(v2)) + 2401) != v37);
    v29 = v37;
L_b22:
    if (__builtin_expect(!!((uint8_t)v31 != 0), 0)) {
        v33 = 2;
    } else {
        v33 = (uint8_t)v26 << 1;
    }
L_b26:
    v38 = ((char *)(v2)) + 2402;
    *(uint8_t *)v38 = (*(uint8_t *)v38 & 0xfd) | v33;
    *(uint8_t *)(((char *)(v2)) + 2401) = v29;
    return;
}

int32_t sub_142a5d730(struct s_142a5d730_0 *a1, struct s_142a5d730_1 *a2, struct s_1401d6340_0 *a3, uint8_t a4, uint32_t a5)
{
    struct s_142a5d730_32 *v1;
    uint8_t v2;
    uint64_t v3, v5, v6, v9, v11, v12;
    uint32_t v4, v13, v14;
    uint128_t v7;
    void *v8, *v10;
    uint32_t v15;
    uint128_t local_28;

    v1 = (struct s_142a5d730_32 *)a1->f0x60_64;
    if (((v1 == NULL) | a4) == 0) {
        v2 = v1->f0x64_8;
        if (((a3 != NULL) & (v2 < 2)) == 0) {
            if (v2 <= 1) goto L_b7;
            return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        }
    } else if (a3 == NULL) goto L_b7;
    v3 = sub_142a5d460(a1->f0x44_32, ((void *)(a1->f0x48_64)), a3);
    v4 = (v3 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v3 == 0), 1)) {
        return v4;
    }
L_b7:
    v5 = sub_140427c60(a2->f0x120_32);
    v6 = sub_145266ef0(a1, (uint8_t)v5);
    if (__builtin_expect(!!((uint32_t)v6 == -88), 0)) {
        return (v6 & 0xffffffffffffff00) | 1;
    }
    v7 = a5;
    v8 = (void *)a1->f0xb0_64;
    local_28 = *(uint128_t *)(((char *)((void *)a1)) + 208);
    v9 = VCALL(v8, 19)(v8, &local_28, a2, v7);
    v10 = (void *)a1->f0xb0_64;
    v11 = (uint32_t)v9;
    v12 = VCALL(v10, 28)(v10);
    if (!((uint32_t)v6 == -5)) {
        if ((uint32_t)v6 == -66) {
            if (__builtin_expect(!!((uint8_t)v9 != 0), 0)) {
                return (v12 & 0xffffffffffffff00) | 4;
            }
            v14 = *(uint32_u *)&g_14999aa68;
            v15 = v14 * v14;
            return ((uint64_t)(uint32_t)v15 & 0xffffffffffffff00) | (!((float)v15 >= a1->f0x108_f32) ^ 3);
        }
        if ((uint32_t)v6 != -100) {
            return (float)(int32_t)((uint32_t)v6 * (uint32_t)v6) >= a1->f0x108_f32 ? (uint32_t)(uint8_t)((uint8_t)v9 + 3) : 2;
        }
        v13 = (v11 & 0xffffffffffffff00) | (uint8_t)(((uint8_t)v9 | (uint8_t)v12) + 3);
    } else {
        v13 = (v11 & 0xffffffffffffff00) | (uint8_t)(((uint8_t)v9 << 1) + 2);
    }
    return v13;
}

int8_t sub_142a5d860(void *a1, int32_t a2)
{
    uint32_t v1;

    v1 = a2 >> 8;
    return (*(uint32_u *)(((char *)(a1)) + 432) == (uint32_t)a2) | ((*(uint32_u *)(((char *)(a1)) + ((uint64_t)(v1 >> 5) << 2)) >> (v1 & 0x1f)) & 1);
}

void sub_142a5d890(struct s_142a5d890_0 *a1, uint8_t a2, uint128_t a3, float a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_142a58930_0 *v1;
    uint32_t v2, v6, v8, v9, v10, v14, v15, v17, v20, v22, v25, v26, v27, v29;
    int32_t v3;
    uint64_t v4, v11, v12, v18, v19, v28, v30;
    float v5;
    void *v7, *v13, *v16, *v21, *v23, *v24;
    uint8_t local_d8[8];
    uint8_t local_d0[40];
    uint8_t local_a8[40];
    uint8_t local_80[16];
    uint8_t local_70[7];
    uint8_t local_69;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm7;
    local_68 = xmm6;
    a1->f0x800_8 = 0;
    *(uint32_u *)local_70 = 0;
    local_69 = 0;
    *(uint32_u *)&local_80[4] = 0;
    v1 = ((struct s_142a58930_0 *)(*(ptr_u *)&g_14999abd0));
    v2 = a1->f0x930_32;
    v3 = (uint32_t)sub_142a58930(v1, v2);
    v4 = (uint64_t)(((int64_t)v3 << 2) + 15) & 0xfffffffffffffff0;
    __chkstk();
    *(uint8_t *)&local_70[6] = a2;
    *(ptr_u *)&local_80[8] = ((char *)((void *)local_d8)) - v4;
    *(uint32_u *)local_80 = v3;
    if (!(0.0f > as_f32((uint32_t)a3))) {
        if (!(as_f32((uint32_t)a3) > 360.0f)) {
            v5 = as_f32((uint32_t)a3);
        } else {
            v5 = as_f32((uint32_t)as_u128(fmodf(as_f32((uint32_t)a3) + -360.0f, 360.0f)));
        }
    } else {
        v5 = 360.0f - as_f32((uint32_t)as_u128(fmodf(a3 ^ u128(0x8000000080000000, 0x8000000080000000), 360.0f)));
    }
    *(ptr_u *)local_d0 = a1;
    *(float_u *)&local_d0[8] = v5;
    *(float_u *)&local_d0[12] = a4;
    *(ptr_u *)&local_d0[16] = local_80;
    *(ptr_u *)local_a8 = local_d0;
    *(ptr_u *)&local_a8[8] = (void *)sub_142a5dca0;
    *(ptr_u *)&local_d0[24] = local_70;
    *(ptr_u *)&local_a8[16] = (void *)sub_1422e66b0;
    *(ptr_u *)&local_d0[32] = &local_69;
    *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
    sub_140a1b0d0(v1, ((struct s_140007b80_0 *)(local_a8)), v2);
    a1->f0x3224_32 = 0;
    if (*(int32_u *)local_70 < (int32_t)a1->f0x3204_32) {
        v6 = a1->f0x950_32;
        v7 = (void *)a1->f0x958_64;
        v8 = v6 << 4;
        if (v8 == 0) {
            v9 = 0;
        } else {
            v9 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v9 >> 4) * 1424 + (v9 & 0xf)))) break;
                v10 = v9 + 1;
                if (v8 == v10) {
                    v9 = v8;
                    break;
                }
                v9 = v10;
            }
        }
        v11 = (v9 & 0xf) * 88;
        v12 = (uint64_t)(v9 >> 4) * 1424 + v11;
        if (v12 != (uint64_t)(v6 & 0xfffffff) * 1424) {
            *(ptr_u *)&local_a8[32] = ((char *)((void *)a1)) + 2384;
            v13 = ((char *)(v7)) + (v12 + 16);
            v14 = v8;
            do {
                v15 = *(uint32_u *)&local_80[4];
                if (v15 != 0) {
                    v16 = *(ptr_u *)&local_80[8];
                    v17 = *(uint32_u *)v13;
                    v18 = (uint64_t)v15 << 2;
                    v19 = 0;
                    do {
                        if (*(uint32_u *)(((char *)(v16)) + v19) != v17) goto continue_142a5db3b;
                        v21 = (void *)a1->f0x3228_64;
                        v20 = a1->f0x3224_32;
                        a1->f0x3224_32 = v20 + 1;
                        *(ptr_u *)(((char *)(v21)) + ((uint64_t)v20 << 3)) = ((char *)(v13)) + 8;
                        if (__builtin_expect(!!(v9 == v14), 0)) {
                            v14 = v9;
                            goto continue_b31;
                        }
                        for (;;) {
                            v22 = v9 + 1;
                            if (v22 >= v14) {
                                if (v22 == v14) break;
                                v9 = v22;
                            } else {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v22 >> 4) * 1424 + (v22 & 0xf)))) {
                                    v9 = v22;
                                    goto continue_b31;
                                }
                                v9 = v22;
                            }
                        }
                        v9 = v14;
                        goto continue_b31;
                    continue_142a5db3b:
                        v19 = v19 + 4;
                    } while (v18 != v19);
                    v11 = v17;
                }
                v23 = ((char *)(v13)) + 8;
                v24 = (void *)(a1->f0x758_64 + 0x198f0);
                VCALL(v24, 1)(v24, v11);
                sub_141077b30(((struct s_141077b30_0 *)(v23)));
                if (__builtin_expect(!!(v9 != v14), 0)) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v9 >> 4) * 1424 + (v9 & 0xf)))) break;
                        v25 = v9 + 1;
                        if (v14 == v25) {
                            v9 = v14;
                            break;
                        }
                        v9 = v25;
                    }
                }
                sub_1416c3540(((struct s_140003fc0_0 *)(*(uint64_u *)&local_a8[32])), v9);
                v7 = (void *)a1->f0x958_64;
                v26 = a1->f0x950_32 << 4;
                if (v9 != v26) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v9 >> 4) * 1424 + (v9 & 0xf)))) break;
                        v27 = v9 + 1;
                        if (v26 == v27) {
                            v9 = v26;
                            break;
                        }
                        v9 = v27;
                    }
                }
                VCALL(v24, 2)(v24);
                v14 = v26;
            continue_b31:
                v11 = (uint64_t)(v9 & 0xf) * 88;
                v28 = v11 + ((uint64_t)(v9 >> 4) * 1424 + (uint64_t)v7);
                v13 = (void *)(v28 + 16);
            } while (v28 != (uint64_t)(a1->f0x950_32 & 0xfffffff) * 1424 + a1->f0x958_64);
        }
    }
    if (local_69 == 1) {
        qsort(((void *)(a1->f0x3228_64)), a1->f0x3224_32, 8, sub_140b44c90);
        v29 = a1->f0x3224_32;
        if (v29 != 0) {
            v30 = 0;
            do {
                sub_141093270(((void *)(*(uint64_u *)(a1->f0x3228_64 + (v30 << 3)))), (uint32_t)v30);
                v30 = v30 + 1;
            } while (v29 != v30);
        }
    }
    a1->f0x33dc_8 = 0;
    sub_1409f63b0(((struct s_140964080_53 *)(a1->f0x758_64)), 2, *(uint8_t *)&local_70[6] & a1->f0x800_8);
    return;
}
