#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143ba44a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1401bc110.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e590.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c9a70.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/physics/physics_1409fdd00.h"
#include "americas/src/sub_story/game/peds/peds_140a03670.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/physics/physics_140c03540.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/task/ai_140f17710.h"
#include "americas/src/sub_story/game/system/system_140f345e0.h"
#include "americas/src/sub_story/game/system/system_140faffe0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141033e20.h"
#include "americas/src/sub_story/game/peds/peds_1413653f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a4120.h"
#include "americas/src/sub_story/game/renderer/renderer_1416069c0.h"
#include "americas/src/sub_story/game/task/ai_1419d45a0.h"
#include "americas/src/sub_story/game/script/script_1419fe920.h"
#include "americas/src/sub_story/game/network/network_141a8d7d0.h"
#include "americas/src/sub_story/game/physics/physics_14207fae0.h"
#include "americas/src/sub_story/game/renderer/renderer_14207fb70.h"
#include "americas/src/sub_story/game/camera/camera_14253d910.h"
#include "americas/src/sub_story/game/streaming/streaming_14253d940.h"
#include "americas/src/sub_story/game/streaming/streaming_14253d970.h"
#include "americas/src/sub_story/game/streaming/streaming_14253d9a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14253d9d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1426d22a0.h"
#include "americas/src/sub_story/game/text/text_1426d7ba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427fa200.h"
#include "americas/src/sub_story/game/task/ai_14282ff10.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"
#include "americas/src/sub_story/game/physics/physics_1446919a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/physics/physics_14525f330.h"
#include "americas/src/sub_story/game/peds/peds_1452da5b0.h"
#include "americas/src/sub_story/game/task/ai_1452f70d0.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14578f8a0.h"
#include "americas/src/sub_story/game/text/text_14599c230.h"
#include "americas/src/sub_story/game/stats/stats_145aab300.h"

float sub_143ba44a0(void *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a2 > 18), 0)) {
        return 1.0f;
    }
    return *(float_u *)(a1 + (uint64_t)a2 * 12 + 224);
}

void sub_143ba44c0(void *a1, uint32_t a2, float a3)
{
    if (a2 <= 18) {
        *(float_u *)(a1 + (uint64_t)a2 * 12 + 228) = a3;
    }
    return;
}

int8_t sub_143ba44e0(struct s_143ba44e0_0 *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v3;
    struct s_143ba44e0_0 *v2;
    void *v4;
    uint32_t v5;

    if (a2 == 0) {
        return 0 & 1;
    }
    v1 = a2;
    v2 = a1;
    do {
        v3 = v1 >> 1;
        v4 = (void *)v2 + (v3 << 4);
        v5 = *(uint32_u *)v4;
        v1 = v5 >= a3 ? v3 : ~v3 + v1;
        v2 = (struct s_143ba44e0_0 *)(v5 < a3 ? (uint64_t)v4 + 16 : (uint64_t)v2);
    } while ((int64_t)v1 > 0);
    if ((uint64_t)v2 != (uint64_t)a1 + ((uint32_t)a2 << 4) && v2->f0x0_32 == a3) {
        return v2->f0xc_8 & 1;
    }
    return 0 & 1;
}

int8_t sub_143ba4540(struct s_143ba4540_0 *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v3;
    struct s_143ba4540_0 *v2;
    void *v4;
    uint32_t v5;

    if (a2 == 0) {
        return 0;
    }
    v1 = a2;
    v2 = a1;
    do {
        v3 = v1 >> 1;
        v4 = (void *)v2 + (v3 << 4);
        v5 = *(uint32_u *)v4;
        v1 = v5 >= a3 ? v3 : ~v3 + v1;
        v2 = (struct s_143ba4540_0 *)(v5 < a3 ? (uint64_t)v4 + 16 : (uint64_t)v2);
    } while ((int64_t)v1 > 0);
    if ((uint64_t)v2 != (uint64_t)a1 + ((uint32_t)a2 << 4) && v2->f0x0_32 == a3) {
        return (v2->f0xc_8 & 2) >> 1;
    }
    return 0;
}

int8_t sub_143ba45a0(struct s_143ba45a0_0 *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v3;
    struct s_143ba45a0_0 *v2;
    void *v4;
    uint32_t v5;

    if (a2 == 0) {
        return 0;
    }
    v1 = a2;
    v2 = a1;
    do {
        v3 = v1 >> 1;
        v4 = (void *)v2 + (v3 << 4);
        v5 = *(uint32_u *)v4;
        v1 = v5 >= a3 ? v3 : ~v3 + v1;
        v2 = (struct s_143ba45a0_0 *)(v5 < a3 ? (uint64_t)v4 + 16 : (uint64_t)v2);
    } while ((int64_t)v1 > 0);
    if ((uint64_t)v2 != (uint64_t)a1 + ((uint32_t)a2 << 4) && v2->f0x0_32 == a3) {
        return (v2->f0xc_8 & 4) >> 2;
    }
    return 0;
}

void sub_143ba4600(struct s_143ba4610_0 *a1, uint32_t a2, uint128_t a3)
{
    sub_143ba4610(a1, a2, a3); return;
}

void sub_143ba4610(struct s_143ba4610_0 *a1, uint32_t a2, float a3)
{
    int16_t v1, v14;
    struct s_143ba4610_32 *v2, *v4, *v9, *v15;
    uint64_t v3, v5, v8, v11, v12;
    void *v6, *v13;
    uint32_t v7, v10;
    uint8_t local_54[12];

    v1 = a1->f0xa8_16;
    v2 = (struct s_143ba4610_32 *)a1->f0xa0_64;
    if (v1 != 0) {
        v3 = v1;
        v4 = v2;
        do {
            v5 = v3 >> 1;
            v6 = (void *)v4 + (v5 << 4);
            v7 = *(uint32_u *)v6;
            v3 = v7 >= a2 ? v5 : ~v5 + v3;
            v4 = (struct s_143ba4610_32 *)(v7 < a2 ? (uint64_t)v6 + 16 : (uint64_t)v4);
        } while ((int64_t)v3 > 0);
        if ((uint64_t)v4 != ((uint32_t)v1 << 4) + (uint64_t)v2 && v4->f0x0_32 == a2) {
            v4->f0x4_32 = as_u32(a3);
            return;
        }
    }
    sub_1416069c0(local_54);
    *(float_u *)local_54 = a3;
    a1->f0x98_8 = 0;
    if (v1 != a1->f0xaa_16) {
        v8 = v1;
        v9 = v2;
    } else {
        v10 = (uint64_t)v1 + 16;
        v9 = (struct s_143ba4610_32 *)sub_144d9c140(4, v10 << 4);
        v11 = (uint32_t)v1 << 4;
        memcpy(v9, v2, v11);
        v12 = v11 + (uint64_t)v9;
        if (v9 != NULL) {
            *(uint32_u *)v12 = 0;
            sub_1416069c0(v12 + 4);
        }
        *(uint32_u *)(v12 + 16) = 0;
        sub_1416069c0(v12 + 20);
        *(uint32_u *)(v12 + 32) = 0;
        sub_1416069c0(v12 + 36);
        *(uint32_u *)(v12 + 48) = 0;
        sub_1416069c0(v12 + 52);
        *(uint32_u *)(v12 + 64) = 0;
        sub_1416069c0(v12 + 68);
        *(uint32_u *)(v12 + 80) = 0;
        sub_1416069c0(v12 + 84);
        *(uint32_u *)(v12 + 96) = 0;
        sub_1416069c0(v12 + 100);
        *(uint32_u *)(v12 + 112) = 0;
        sub_1416069c0(v12 + 116);
        *(uint32_u *)(v12 + 128) = 0;
        sub_1416069c0(v12 + 132);
        *(uint32_u *)(v12 + 144) = 0;
        sub_1416069c0(v12 + 148);
        *(uint32_u *)(v12 + 160) = 0;
        sub_1416069c0(v12 + 164);
        *(uint32_u *)(v12 + 176) = 0;
        sub_1416069c0(v12 + 180);
        *(uint32_u *)(v12 + 192) = 0;
        sub_1416069c0(v12 + 196);
        *(uint32_u *)(v12 + 208) = 0;
        sub_1416069c0(v12 + 212);
        *(uint32_u *)(v12 + 224) = 0;
        sub_1416069c0(v12 + 228);
        *(uint32_u *)(v12 + 240) = 0;
        sub_1416069c0(v12 + 244);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        a1->f0xaa_16 = v10;
        a1->f0xa0_64 = (uint64_t)v9;
        v8 = a1->f0xa8_16;
    }
    a1->f0xa8_16 = v8 + 1;
    v13 = (void *)v9 + ((uint32_t)(uint16_t)v8 << 4);
    *(uint32_u *)v13 = a2;
    *(uint32_u *)(v13 + 12) = *(uint32_u *)&local_54[8];
    *(uint64_u *)(v13 + 4) = *(uint64_u *)local_54;
    if (a1->f0x98_8 != 0) {
        return;
    }
    v14 = a1->f0xa8_16;
    if (v14 != 0) {
        v15 = (struct s_143ba4610_32 *)a1->f0xa0_64;
        sub_140a03670(v15, (void *)v15 + ((uint32_t)v14 << 4), v14);
    }
    a1->f0x98_8 = 1;
    return;
}

float sub_143ba4890(struct s_143ba4890_0 *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v3;
    struct s_143ba4890_0 *v2;
    void *v4;
    uint32_t v5, v6;

    if (a2 == 0) {
        return 1.0f;
    }
    v1 = a2;
    v2 = a1;
    do {
        v3 = v1 >> 1;
        v4 = (void *)v2 + (v3 << 4);
        v5 = *(uint32_u *)v4;
        v1 = v5 >= a3 ? v3 : ~v3 + v1;
        v2 = (struct s_143ba4890_0 *)(v5 < a3 ? (uint64_t)v4 + 16 : (uint64_t)v2);
    } while ((int64_t)v1 > 0);
    if ((uint64_t)v2 == (uint64_t)a1 + ((uint32_t)a2 << 4) || v2->f0x0_32 != a3) {
        v6 = 0x3f800000;
    } else {
        v6 = v2->f0x4_32;
    }
    return as_f32(v6);
}

float sub_143ba48f0(struct s_143ba48f0_0 *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v3;
    struct s_143ba48f0_0 *v2;
    void *v4;
    uint32_t v5, v6;

    if (a2 == 0) {
        return 1.0f;
    }
    v1 = a2;
    v2 = a1;
    do {
        v3 = v1 >> 1;
        v4 = (void *)v2 + (v3 << 4);
        v5 = *(uint32_u *)v4;
        v1 = v5 >= a3 ? v3 : ~v3 + v1;
        v2 = (struct s_143ba48f0_0 *)(v5 < a3 ? (uint64_t)v4 + 16 : (uint64_t)v2);
    } while ((int64_t)v1 > 0);
    if ((uint64_t)v2 == (uint64_t)a1 + ((uint32_t)a2 << 4) || v2->f0x0_32 != a3) {
        v6 = 0x3f800000;
    } else {
        v6 = v2->f0x8_32;
    }
    return as_f32(v6);
}

void sub_143ba4950(struct s_143ba4950_0 *a1, uint32_t a2, uint8_t a3)
{
    int16_t v1, v14;
    struct s_143ba4950_32 *v2, *v4, *v9, *v15;
    uint64_t v3, v5, v8, v11, v12;
    void *v6, *v13;
    uint32_t v7, v10;
    uint8_t local_44[12];

    v1 = a1->f0xc0_16;
    v2 = (struct s_143ba4950_32 *)a1->f0xb8_64;
    if (v1 != 0) {
        v3 = v1;
        v4 = v2;
        do {
            v5 = v3 >> 1;
            v6 = (void *)v4 + (v5 << 4);
            v7 = *(uint32_u *)v6;
            v3 = v7 >= a2 ? v5 : ~v5 + v3;
            v4 = (struct s_143ba4950_32 *)(v7 < a2 ? (uint64_t)v6 + 16 : (uint64_t)v4);
        } while ((int64_t)v3 > 0);
        if ((uint64_t)v4 != ((uint32_t)v1 << 4) + (uint64_t)v2 && v4->f0x0_32 == a2) {
            v4->f0xc_8 = (v4->f0xc_8 & 0xfe) | a3;
            return;
        }
    }
    sub_1416069c0(local_44);
    *(uint8_t *)&local_44[8] = (*(uint8_t *)&local_44[8] & 0xfe) | a3;
    a1->f0xb0_8 = 0;
    if (v1 != a1->f0xc2_16) {
        v8 = v1;
        v9 = v2;
    } else {
        v10 = (uint64_t)v1 + 16;
        v9 = (struct s_143ba4950_32 *)sub_144d9c140(4, v10 << 4);
        v11 = (uint32_t)v1 << 4;
        memcpy(v9, v2, v11);
        v12 = v11 + (uint64_t)v9;
        if (v9 != NULL) {
            *(uint32_u *)v12 = 0;
            sub_1416069c0(v12 + 4);
        }
        *(uint32_u *)(v12 + 16) = 0;
        sub_1416069c0(v12 + 20);
        *(uint32_u *)(v12 + 32) = 0;
        sub_1416069c0(v12 + 36);
        *(uint32_u *)(v12 + 48) = 0;
        sub_1416069c0(v12 + 52);
        *(uint32_u *)(v12 + 64) = 0;
        sub_1416069c0(v12 + 68);
        *(uint32_u *)(v12 + 80) = 0;
        sub_1416069c0(v12 + 84);
        *(uint32_u *)(v12 + 96) = 0;
        sub_1416069c0(v12 + 100);
        *(uint32_u *)(v12 + 112) = 0;
        sub_1416069c0(v12 + 116);
        *(uint32_u *)(v12 + 128) = 0;
        sub_1416069c0(v12 + 132);
        *(uint32_u *)(v12 + 144) = 0;
        sub_1416069c0(v12 + 148);
        *(uint32_u *)(v12 + 160) = 0;
        sub_1416069c0(v12 + 164);
        *(uint32_u *)(v12 + 176) = 0;
        sub_1416069c0(v12 + 180);
        *(uint32_u *)(v12 + 192) = 0;
        sub_1416069c0(v12 + 196);
        *(uint32_u *)(v12 + 208) = 0;
        sub_1416069c0(v12 + 212);
        *(uint32_u *)(v12 + 224) = 0;
        sub_1416069c0(v12 + 228);
        *(uint32_u *)(v12 + 240) = 0;
        sub_1416069c0(v12 + 244);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        a1->f0xc2_16 = v10;
        a1->f0xb8_64 = (uint64_t)v9;
        v8 = a1->f0xc0_16;
    }
    a1->f0xc0_16 = v8 + 1;
    v13 = (void *)v9 + ((uint32_t)(uint16_t)v8 << 4);
    *(uint32_u *)v13 = a2;
    *(uint32_u *)(v13 + 12) = *(uint32_u *)&local_44[8];
    *(uint64_u *)(v13 + 4) = *(uint64_u *)local_44;
    if (a1->f0xb0_8 != 0) {
        return;
    }
    v14 = a1->f0xc0_16;
    if (v14 != 0) {
        v15 = (struct s_143ba4950_32 *)a1->f0xb8_64;
        sub_140a03670(v15, (void *)v15 + ((uint32_t)v14 << 4), v14);
    }
    a1->f0xb0_8 = 1;
    return;
}

void sub_143ba4bd0(struct s_143ba4be0_0 *a1, uint32_t a2, uint128_t a3)
{
    sub_143ba4be0(a1, a2, a3); return;
}

void sub_143ba4be0(struct s_143ba4be0_0 *a1, uint32_t a2, float a3)
{
    int16_t v1, v14;
    struct s_143ba4be0_32 *v2, *v4, *v9, *v15;
    uint64_t v3, v5, v8, v11, v12;
    void *v6, *v13;
    uint32_t v7, v10;
    uint8_t local_54[12];

    v1 = a1->f0xc0_16;
    v2 = (struct s_143ba4be0_32 *)a1->f0xb8_64;
    if (v1 != 0) {
        v3 = v1;
        v4 = v2;
        do {
            v5 = v3 >> 1;
            v6 = (void *)v4 + (v5 << 4);
            v7 = *(uint32_u *)v6;
            v3 = v7 >= a2 ? v5 : ~v5 + v3;
            v4 = (struct s_143ba4be0_32 *)(v7 < a2 ? (uint64_t)v6 + 16 : (uint64_t)v4);
        } while ((int64_t)v3 > 0);
        if ((uint64_t)v4 != ((uint32_t)v1 << 4) + (uint64_t)v2 && v4->f0x0_32 == a2) {
            v4->f0x4_32 = as_u32(a3);
            return;
        }
    }
    sub_1416069c0(local_54);
    *(float_u *)local_54 = a3;
    a1->f0xb0_8 = 0;
    if (v1 != a1->f0xc2_16) {
        v8 = v1;
        v9 = v2;
    } else {
        v10 = (uint64_t)v1 + 16;
        v9 = (struct s_143ba4be0_32 *)sub_144d9c140(4, v10 << 4);
        v11 = (uint32_t)v1 << 4;
        memcpy(v9, v2, v11);
        v12 = v11 + (uint64_t)v9;
        if (v9 != NULL) {
            *(uint32_u *)v12 = 0;
            sub_1416069c0(v12 + 4);
        }
        *(uint32_u *)(v12 + 16) = 0;
        sub_1416069c0(v12 + 20);
        *(uint32_u *)(v12 + 32) = 0;
        sub_1416069c0(v12 + 36);
        *(uint32_u *)(v12 + 48) = 0;
        sub_1416069c0(v12 + 52);
        *(uint32_u *)(v12 + 64) = 0;
        sub_1416069c0(v12 + 68);
        *(uint32_u *)(v12 + 80) = 0;
        sub_1416069c0(v12 + 84);
        *(uint32_u *)(v12 + 96) = 0;
        sub_1416069c0(v12 + 100);
        *(uint32_u *)(v12 + 112) = 0;
        sub_1416069c0(v12 + 116);
        *(uint32_u *)(v12 + 128) = 0;
        sub_1416069c0(v12 + 132);
        *(uint32_u *)(v12 + 144) = 0;
        sub_1416069c0(v12 + 148);
        *(uint32_u *)(v12 + 160) = 0;
        sub_1416069c0(v12 + 164);
        *(uint32_u *)(v12 + 176) = 0;
        sub_1416069c0(v12 + 180);
        *(uint32_u *)(v12 + 192) = 0;
        sub_1416069c0(v12 + 196);
        *(uint32_u *)(v12 + 208) = 0;
        sub_1416069c0(v12 + 212);
        *(uint32_u *)(v12 + 224) = 0;
        sub_1416069c0(v12 + 228);
        *(uint32_u *)(v12 + 240) = 0;
        sub_1416069c0(v12 + 244);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        a1->f0xc2_16 = v10;
        a1->f0xb8_64 = (uint64_t)v9;
        v8 = a1->f0xc0_16;
    }
    a1->f0xc0_16 = v8 + 1;
    v13 = (void *)v9 + ((uint32_t)(uint16_t)v8 << 4);
    *(uint32_u *)v13 = a2;
    *(uint32_u *)(v13 + 12) = *(uint32_u *)&local_54[8];
    *(uint64_u *)(v13 + 4) = *(uint64_u *)local_54;
    if (a1->f0xb0_8 != 0) {
        return;
    }
    v14 = a1->f0xc0_16;
    if (v14 != 0) {
        v15 = (struct s_143ba4be0_32 *)a1->f0xb8_64;
        sub_140a03670(v15, (void *)v15 + ((uint32_t)v14 << 4), v14);
    }
    a1->f0xb0_8 = 1;
    return;
}

void sub_143ba4e60(void *a1, struct s_143ba4e60_1 *a2, struct s_143ba4e60_2 *a3, struct s_143ba4e60_3 *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint64_t a10)
{
    void *v1;
    uint32_t v2, v9, v10, v17;
    struct s_143ba4e60_32 *v3;
    uint64_t v4, v5, v7, v11, v12, v13, v18;
    struct s_143ba4e60_1 *v6;
    uint128_t v8;
    struct s_1426d7580_1 *v14;
    struct s_143ba5ca0_1 *v15;
    struct s_1415a4120_1 *v16;
    uint64_t local_90;
    uint64_t local_88;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (void *)a6;
    v2 = a9;
    v3 = (struct s_143ba4e60_32 *)a8;
    v4 = a7;
    local_88 = (uint64_t)a2;
    local_90 = (uint64_t)a3;
    v5 = *(uint64_u *)v1;
    if ((v5 >> 30) & 1) {
        v3->f0x20_32 = *(uint32_u *)a1;
        *(uint32_u *)a1 = 0;
    } else {
        if (a2 == NULL) {
            v6 = NULL;
        } else {
            v6 = a2->f0x30_8 == 3 ? a2 : NULL;
        }
        sub_143ba5100(a1, v6, a3, v3, v4, v5, a4, v2);
        sub_143ba5340(a1, v6, a3, v4, *(uint64_u *)v1, a4);
        if (v6 == NULL) {
            v7 = 0;
        } else {
            v7 = (uint32_t)sub_144e238f0(v6->f0x9c_32);
        }
        sub_143ba5630(a1, *(uint64_u *)v1, v7, a3);
        sub_143ba57e0(a1, *(uint64_u *)v1, v3->f0x24_32);
        sub_143ba5800(a1, *(uint64_u *)v1, v6, a3);
        sub_143ba5860(a1, v4, *(uint64_u *)v1, a3, v3, a4->f0x0_32, a4->f0x4_32);
        sub_143ba59a0(a1, *(uint64_u *)v1, v6, a3);
        sub_14207fae0(a1, a3->f0x9c_32, a4);
        sub_14207fb70(a1, a4->f0x4_32, *(uint64_u *)v1);
        sub_143ba5a70(a1, v6, v2);
        v8 = *(uint128_t *)((void *)a3 + 80);
        local_78 = *(uint128_t *)((void *)a3 + 112);
        local_68 = v8;
        sub_143ba5b30(a1, v6, &local_68, &local_78, v2);
    }
    v9 = a4->f0x0_32;
    v10 = a4->f0x4_32;
    v11 = sub_140f355d0(v9, v10);
    v12 = sub_140f177d0(v9, v10);
    v13 = sub_1452f7180(v10);
    v14 = (struct s_1426d7580_1 *)local_88;
    v15 = (struct s_143ba5ca0_1 *)local_90;
    v16 = (struct s_1415a4120_1 *)a8;
    sub_1415a4120(a1, v16, v1, v13, v12, v11, a5, v15, v14, v2, v4, a10);
    sub_143ba5ca0(a1, v15);
    v17 = a4->f0x0_32;
    v18 = *(uint64_u *)v1;
    sub_140019da0(a4->f0x4_32, &local_7c);
    sub_143ba5d00(a1, v14, v15, local_7c, v17, v18, v4, v16);
    return;
}

void sub_143ba5100(void *a1, struct s_143ba5100_1 *a2, struct s_143ba5100_2 *a3, struct s_143ba5100_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    float v1, v22, v23, v24, v25, v26, v27;
    uint64_t v2, v3, v8, v15, v19, v20, v21, v30;
    struct s_143ba5100_33 *v4;
    uint32_t v5, v7, v16, v17, v28, v29;
    struct s_143ba5100_32 *v6;
    bool v9;
    uint128_t v10, v11, v12, v13, v14, v18, v31, v32;

    v1 = as_f32(a8);
    v2 = a5;
    v3 = a6;
    v4 = (struct s_143ba5100_33 *)a7;
    v5 = v4->f0x4_32;
    v6 = (struct s_143ba5100_32 *)sub_1452f7180(v5);
    if (v6 == NULL) {
        return;
    }
    sub_1419d45a0(a1, a3->f0x9c_32, v3, v4->f0x0_32, v5);
    v7 = a3->f0x9c_32;
    v8 = sub_144e238f0(v7);
    v9 = a2 == NULL;
    if ((v9 | ((uint8_t)v8 ^ 1)) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_144e238f0(a2->f0x9c_32) != 0), 0)) {
            ((void (*)(FD_ANYARGS))sub_14253d910)(v4->f0x0_32, v4->f0x4_32,   &v10);
            *(float_u *)a1 = as_f32((uint32_t)v10) * *(float_u *)a1;
            goto L_b11;
        }
    }
    if ((uint8_t)sub_144e238f0(v7) == 0) {
        if (!v9) {
            if ((uint8_t)sub_144e238f0(a2->f0x9c_32) != 0) {
                ((void (*)(FD_ANYARGS))sub_1419fe920)(v4->f0x0_32, v4->f0x4_32,   &v11);
                *(float_u *)a1 = as_f32((uint32_t)v11) * *(float_u *)a1;
            }
        }
    } else {
        ((void (*)(FD_ANYARGS))sub_14253d940)(v4->f0x0_32, v4->f0x4_32,   &v12);
        *(float_u *)a1 = as_f32((uint32_t)v12) * *(float_u *)a1;
        if (!v9) {
            ((void (*)(FD_ANYARGS))sub_1446919a0)(a2, a3,   &v13);
            *(float_u *)a1 = as_f32((uint32_t)v13) * *(float_u *)a1;
        }
    }
L_b11:
    if (((uint8_t)v3 & 2) != 0) {
        ((void (*)(FD_ANYARGS))sub_14253d9a0)(v4->f0x0_32, v4->f0x4_32,   &v14);
        *(float_u *)a1 = as_f32((uint32_t)v14) * *(float_u *)a1;
    }
    if ((a4->f0x9_8 & 8) != 0) {
        v15 = sub_144e238f0(a3->f0x9c_32);
        v16 = v4->f0x0_32;
        v17 = v4->f0x4_32;
        if ((uint8_t)v15 == 0) {
            ((void (*)(FD_ANYARGS))sub_145aab300)(v16, v17,   &v18);
            if ((v3 >> 22) & 1) {
                *(float_u *)a1 = as_f32((uint32_t)v18) * *(float_u *)a1;
                goto L_b21;
            }
            v19 = 172;
            v20 = 176;
        } else {
            ((void (*)(FD_ANYARGS))sub_14253d970)(v16, v17,   &v18);
            if ((v3 >> 22) & 1) {
                *(float_u *)a1 = as_f32((uint32_t)v18) * *(float_u *)a1;
                goto L_b21;
            }
            v19 = 180;
            v20 = 184;
        }
        v21 = v6->f0x10_64;
        v22 = *(float_u *)(v21 + v19);
        v23 = *(float_u *)(v21 + v20);
        v24 = v23 - v22;
        if (v24 >= 1e-6f) {
            v25 = (v1 - v22) / v24;
            v26 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v25 < 0.0f) & as_u32(f32_min_x86(1.0f, v25))), 1.0f - as_f32((uint32_t)v18), as_f32((uint32_t)v18));
            *(float_u *)a1 = v26 * *(float_u *)a1;
        } else {
            v27 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v23 <= v1), u128(0x3f8000003f800000, 0x3f8000003f800000), v18));
            *(float_u *)a1 = v27 * *(float_u *)a1;
        }
    }
L_b21:
    v28 = v4->f0x0_32;
    v29 = v4->f0x4_32;
    v30 = sub_1452f70d0(v28, v29, 0, v2);
    if (__builtin_expect(!!(((uint8_t)v3 & 4) != 0 && (uint32_t)v30 != 2), 0)) {
        ((void (*)(FD_ANYARGS))sub_14599c230)(v28, v29,   &v31);
        *(float_u *)a1 = as_f32((uint32_t)v31) * *(float_u *)a1;
    }
    if ((v3 >> 11) & 1) {
        ((void (*)(FD_ANYARGS))sub_14253d9d0)(v4->f0x0_32, v4->f0x4_32,   &v32);
        *(float_u *)a1 = as_f32((uint32_t)v32) * *(float_u *)a1;
    }
    return;
}

void sub_143ba5340(void *a1, struct s_143ba5340_1 *a2, struct s_143ba5340_2 *a3, uint8_t a4, uint64_t a5, uint64_t a6)
{
    struct s_143ba5340_44 *v1;
    uint8_t v2;
    bool v3, v5, v11;
    struct s_143ba5340_32 *v4;
    struct s_143ba5340_33 *v6;
    struct s_143ba5340_34 *v7;
    struct s_143ba5340_35 *v8;
    uint32_t v9, v33;
    struct s_143ba5340_36 *v10;
    uint64_t v12, v16, v31, v34;
    uint128_t v13, v20;
    float v14, v15, v17, v18, v19, v21, v23, v25, v26, v27, v29, v30;
    struct s_143ba5340_38 *v22;
    struct s_143ba5340_39 *v24;
    struct s_143ba5340_41 *v28;
    struct s_143ba5340_43 *v32;

    v1 = (struct s_143ba5340_44 *)a6;
    v2 = a5;
    v3 = a2 == NULL;
    if (v3) {
        v4 = NULL;
    } else {
        v4 = (struct s_143ba5340_32 *)sub_144eda820(a2->f0x9c_32);
    }
    v5 = a3 == NULL;
    if (v5) {
        v6 = NULL;
    } else {
        v6 = (struct s_143ba5340_33 *)sub_144eda820(a3->f0x9c_32);
    }
    if (v4 == NULL) {
        v7 = NULL;
    } else {
        v7 = (struct s_143ba5340_34 *)v4->f0x110_64;
    }
    if (v6 == NULL) {
        v8 = NULL;
    } else {
        v8 = (struct s_143ba5340_35 *)v6->f0x110_64;
    }
    if ((v2 & 8) == 0) {
        return;
    }
    v9 = v1->f0x4_32;
    v10 = (struct s_143ba5340_36 *)sub_1452f7180(v9);
    if (v7 != NULL) {
        v11 = v10 == NULL;
        if (!v11) {
            v12 = sub_1452f70d0(v1->f0x0_32, v9, 0, a4);
            v13 = sub_143ba44a0(v7, (uint32_t)v12);
            *(float_u *)a1 = as_f32((uint32_t)v13) * *(float_u *)a1;
        }
        if (v5) {
            v14 = *(float_u *)a1;
            v15 = v14 * v7->f0xc_f32;
        } else {
            v16 = sub_144e238f0(a3->f0x9c_32);
            v17 = *(float_u *)a1;
            if ((uint8_t)v16 == 0) {
                v18 = v17;
                v15 = v18 * v7->f0xc_f32;
            } else {
                v15 = v17 * v7->f0x8_f32;
            }
        }
        *(float_u *)a1 = v15;
        if (!v11) {
            v19 = as_f32((uint32_t)sub_143ba4890(v7->f0xa0_64, v7->f0xa8_16, v10->f0x20_32)) * v15;
            *(float_u *)a1 = v19;
            v20 = sub_143ba4890(v7->f0xb8_64, v7->f0xc0_16, *(uint32_u *)(v10->f0x10_64 + 44));
            v21 = as_f32((uint32_t)v20) * v19;
            *(float_u *)a1 = v21;
            v15 = v21;
        }
        if (!v5) {
            v22 = (struct s_143ba5340_38 *)sub_144fab120(a3->f0x9c_32);
            if (v22 != NULL && v22->f0xec_32 == 1) {
                v23 = v15 * v7->f0x10_f32;
                *(float_u *)a1 = v23;
                v15 = v23;
            }
            v24 = (struct s_143ba5340_39 *)a3->f0x20_64;
            if (v24 != NULL) {
                *(float_u *)a1 = v15 * as_f32((uint32_t)sub_143ba4890(v7->f0xd0_64, v7->f0xd8_16, v24->f0x264_32));
            }
        }
    }
    if (!v3) {
        if ((*(uint8_t *)(sub_144e59150(a2->f0x9c_32) + 43) & 2) != 0) {
            if (v8 != NULL) {
                v25 = *(float_u *)a1 * v8->f0x4_f32;
                *(float_u *)a1 = v25;
            }
        } else {
            v26 = *(float_u *)a1;
            if (v10 == NULL || v10->f0x118_16 == 0) {
                v27 = v26;
            } else {
                v28 = *(ptr_u *)v10->f0x110_64;
                if (v28 == NULL || *(uint32_u *)(v28->f0x10_64 + 28) != 2) {
                    v27 = v26;
                } else {
                    v29 = v26 * *(float_u *)&g_146dd58b8;
                    *(float_u *)a1 = v29;
                    v27 = v29;
                }
            }
            if (__builtin_expect(!!(v8 != NULL), 0)) {
                v30 = v27 * v8->f0x0_f32;
                *(float_u *)a1 = v30;
            }
        }
    }
    if (v5) {
        v31 = 0;
    } else {
        v31 = sub_144ef6280(a3->f0x9c_32);
    }
    v32 = (struct s_143ba5340_43 *)sub_140f177d0(v1->f0x0_32, v1->f0x4_32);
    if (__builtin_expect(!!(v32 != NULL && v31 != 0), 1)) {
        if ((*(uint32_u *)(v32->f0x10_64 + 364) & 0x20000000) != 0) {
            if ((*(uint8_t *)(v31 + 75) & 2) != 0 || (*(uint8_t *)(v31 + 215) & 2) != 0) {
                if ((uint8_t)sub_144e72530(a3->f0x9c_32) != 0) {
                    *(uint32_u *)a1 = 0;
                }
            }
        }
    }
    if ((v3 | v5) != 0) {
        return;
    }
    v33 = a3->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v33) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_144e238f0(a2->f0x9c_32) != 0), 0)) {
            v34 = sub_141a8d7d0() + 4;
            *(float_u *)a1 = *(float_u *)a1 * *(float_u *)v34;
            return;
        }
    }
    if ((uint8_t)sub_144e238f0(v33) != 0) {
        if ((uint8_t)sub_144e238f0(a2->f0x9c_32) == 0) {
            v34 = sub_141a8d7d0();
            *(float_u *)a1 = *(float_u *)a1 * *(float_u *)v34;
        }
    }
    return;
}

void sub_143ba5630(void *a1, uint64_t a2, uint8_t a3, struct s_143ba5630_3 *a4)
{
    uint8_t v1, v5;
    uint64_t v2, v3, v4, v6;

    if ((a2 >> 25) & 1) {
        v1 = (uint8_t)sub_144e238f0(a4->f0x9c_32);
        if (__builtin_expect(!!(((a3 ^ 1) | v1) != 1), 0)) {
            v2 = 148;
            *(float_u *)a1 = *(float_u *)a1 * *(float_u *)(g_149299678 + v2);
        } else if (((v1 ^ 1) | a3) == 0) {
            v3 = 152;
            *(float_u *)a1 = *(float_u *)a1 * *(float_u *)(g_149299678 + v3);
        }
    }
    if ((a2 >> 20) & 1) {
        *(float_u *)a1 = *(float_u *)a1 * *(float_u *)&g_1492996b0;
    }
    if ((a2 >> 21) & 1) {
        *(float_u *)a1 = *(float_u *)a1 * *(float_u *)&g_1492996c4;
    }
    if ((a2 >> 28) & 1) {
        *(float_u *)a1 = *(float_u *)a1 * *(float_u *)&g_1492996e4;
    }
    if ((a2 >> 22) & 1) {
        *(float_u *)a1 = *(float_u *)a1 * *(float_u *)&g_1492996f0;
    }
    if ((a2 >> 23) & 1) {
        v4 = sub_144e238f0(a4->f0x9c_32);
        *(float_u *)a1 = *(float_u *)a1 * *(float_u *)(g_149299678 + ((uint8_t)v4 == 0 ? 128 : (uint64_t)((uint32_t)(a3 ^ 1) << 2) | 0x80));
    }
    if ((int16_t)a2 <= -1) {
        *(float_u *)a1 = *(float_u *)a1 * *(float_u *)&g_14929972c;
    }
    if ((a2 >> 35) & 1) {
        return;
    }
    if ((a2 >> 24) & 1) {
        *(float_u *)a1 = *(float_u *)a1 * *(float_u *)&g_149299720;
    }
    if ((a2 >> 14) & 1) {
        *(float_u *)a1 = *(float_u *)a1 * *(float_u *)&g_149299728;
    }
    if ((a2 >> 33) & 1) {
        *(float_u *)a1 = *(float_u *)a1 * *(float_u *)&g_149299734;
    }
    if ((a2 >> 34) & 1) {
        v5 = (uint8_t)sub_144e238f0(a4->f0x9c_32);
        if (((a3 ^ 1) | v5) != 1) {
            v6 = 200;
        } else {
            if (__builtin_expect(!!(((v5 ^ 1) | a3) != 0), 0)) {
                return;
            }
            v6 = 204;
        }
        *(float_u *)a1 = *(float_u *)a1 * *(float_u *)(g_149299678 + v6);
    }
    return;
}

void sub_143ba57e0(void *a1, uint32_t a2, float a3)
{
    if ((a2 >> 29) & 1) {
        if (a3 > 0.0f) {
            *(float_u *)a1 = a3 * *(float_u *)a1;
        }
    }
    return;
}

void sub_143ba5800(void *a1, uint32_t a2, void *a3, struct s_143ba5800_3 *a4)
{
    uint64_t v1;
    float v2;

    v1 = sub_140e21510(a4->f0x9c_32);
    if (a4 == a3) {
        return;
    }
    if ((uint8_t)v1 != 0) {
        return;
    }
    if (((uint8_t)a2 & 0x10) != 0) {
        v2 = 4.0f;
    } else {
        if (!((a2 >> 18) & 1)) {
            return;
        }
        v2 = 2.0f;
    }
    *(float_u *)a1 = v2 * *(float_u *)a1;
    return;
}

void sub_143ba5860(void *a1, uint8_t a2, int8_t a3, struct s_143ba5860_3 *a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    struct s_143ba5860_35 *v1;
    uint32_t v2, v3, v9;
    struct s_143ba5860_32 *v4;
    uint64_t v5;
    struct s_143ba5860_33 *v6;
    struct s_143ba5860_34 *v7;
    float v8, v10, v11;
    uint128_t v12;

    v1 = (struct s_143ba5860_35 *)a5;
    v2 = a6;
    v3 = a7;
    v4 = (struct s_143ba5860_32 *)sub_1452f7180(v3);
    v5 = sub_1452f70d0(v2, v3, 0, a2);
    if (__builtin_expect(!!(((v4 == NULL) | ((a3 & 0x40) == 0)) == 0), 1)) {
        v6 = (struct s_143ba5860_33 *)sub_144eda820(a4->f0x9c_32);
        if (v6 != NULL) {
            v7 = (struct s_143ba5860_34 *)v6->f0x110_64;
            if (v7 != NULL) {
                v8 = *(float_u *)a1;
                if ((v1->f0x9_8 & 8) == 0) {
                    v8 = v8 * v7->f0x30_f32;
                    *(float_u *)a1 = v8;
                }
                v9 = v4->f0x20_32;
                if (v9 == 0x2335d2e1 || v9 == 0xcef2385b) {
                    v8 = v8 * v7->f0x34_f32;
                    *(float_u *)a1 = v8;
                }
                v10 = v8 * as_f32((uint32_t)sub_143ba48f0(v7->f0xa0_64, v7->f0xa8_16, v9));
                *(float_u *)a1 = v10;
                if ((v1->f0x9_8 & 8) == 0) {
                    *(float_u *)a1 = as_f32((uint32_t)sub_140fb0030(v7, (uint32_t)v5)) * v10;
                }
            }
        }
    }
    if (__builtin_expect(!!((((uint32_t)v5 != 10) | (a3 > -1)) == 0), 1)) {
        v11 = *(float_u *)a1;
        ((void * (*)(FD_ANYARGS))sub_14062de50)(a4,   &v12);
        if (!(0.0f >= as_f32((uint32_t)v12) - v11)) {
            *(uint32_u *)a1 = 0;
        }
    }
    return;
}

void sub_143ba59a0(void *a1, uint16_t a2, struct s_143ba59a0_2 *a3, struct s_143ba59a0_3 *a4)
{
    uint32_t v1, v4;
    struct s_143ba59a0_32 *v2;
    struct s_143ba59a0_33 *v3;
    struct s_143ba59a0_34 *v5;
    struct s_143ba59a0_35 *v6;

    if (__builtin_expect(!!(!((a2 >> 8) & 1)), 0)) {
        return;
    }
    v1 = a4->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) == 0) {
        if (a3 == NULL) {
            return;
        }
    } else {
        v2 = (struct s_143ba59a0_32 *)sub_144eda820(v1);
        if (v2 != NULL) {
            v3 = (struct s_143ba59a0_33 *)v2->f0x110_64;
            if (v3 != NULL) {
                *(float_u *)a1 = *(float_u *)a1 * v3->f0x94_f32;
            }
        }
        if (a3 == NULL) {
            return;
        }
        if ((uint8_t)sub_144e238f0(a3->f0x9c_32) == 0) {
            if ((uint8_t)sub_142830320(a4) != 0) {
                *(float_u *)a1 = *(float_u *)a1 * 0.5f;
            }
        }
    }
    v4 = a3->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v4) != 0) {
        v5 = (struct s_143ba59a0_34 *)sub_144eda820(v4);
        if (v5 != NULL) {
            v6 = (struct s_143ba59a0_35 *)v5->f0x110_64;
            if (v6 != NULL) {
                *(float_u *)a1 = *(float_u *)a1 * v6->f0x90_f32;
            }
        }
    }
    return;
}

void sub_143ba5a70(void *a1, struct s_143ba5a70_1 *a2, uint128_t a3)
{
    struct s_143ba5a70_32 *v1;
    struct s_143ba5a70_33 *v2;
    float v3, v4;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_143ba5a70_32 *)sub_144eda820(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143ba5a70_33 *)v1->f0x110_64;
    if (v2 == NULL) {
        return;
    }
    v3 = as_f32((uint32_t)sub_143ba64d0(a3, v2->f0x50_32, v2->f0x54_32, v2->f0x70_32, 0x3f800000));
    if (v3 != 1.0f) {
        *(float_u *)a1 = v3 * *(float_u *)a1;
    }
    v4 = as_f32((uint32_t)sub_143ba64d0(a3, v2->f0x60_32, v2->f0x64_32, 1.0f, v2->f0x74_32));
    if (v4 != 1.0f) {
        *(float_u *)a1 = v4 * *(float_u *)a1;
    }
    return;
}

void sub_143ba5b30(void *a1, struct s_143ba5b30_1 *a2, void *a3, void *a4, uint32_t a5)
{
    uint128_t v1, v2, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    struct s_143ba5b30_32 *v3;
    struct s_143ba5b30_33 *v4;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if (a2 == NULL) {
        return;
    }
    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a3;
    v3 = (struct s_143ba5b30_32 *)sub_144eda820(a2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_143ba5b30_33 *)v3->f0x110_64;
    if (v4 != NULL) {
        if (v4->f0x80_f32 >= as_f32(a5)) {
            v5 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = rsqrtps(v7);
            local_98 = *(uint128_t *)((void *)a2 + 112);
            sub_144dc3790(&local_98, &local_78);
            local_a8 = v1;
            sub_144dc3790(&local_a8, &local_88);
            v9 = v_fsub32x4(local_78, local_88);
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v_fmul32x4(v2, v_fcmp_olt32x4(0, v12) & v_fmul32x4(rsqrtps(v12), v9))), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)))) {
                *(float_u *)a1 = *(float_u *)a1 * v4->f0x7c_f32;
            }
        }
    }
    return;
}

void sub_143ba5ca0(void *a1, struct s_143ba5ca0_1 *a2)
{
    struct s_143ba5ca0_32 *v1;
    struct s_143ba5ca0_33 *v2;
    uint128_t v3;
    struct s_143ba5ca0_34 *v4;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_143ba5ca0_32 *)sub_14525f330(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143ba5ca0_33 *)v1->f0x5b8_64;
    if (v2 == NULL) {
        v3 = 0x3f800000;
    } else {
        v4 = (struct s_143ba5ca0_34 *)v2->f0x18_64;
        if (v4 == NULL || v4->f0x8_32 != 0) {
            v3 = 0x3f800000;
        } else {
            v3 = sub_14041e590(v2, v1);
        }
    }
    *(float_u *)a1 = as_f32((uint32_t)v3) * *(float_u *)a1;
    return;
}

void sub_143ba5d00(void *a1, struct s_1426d7580_1 *a2, struct s_143ba5d00_2 *a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint32_t v1;
    uint64_t v2, v4;
    struct s_143ba5d00_32 *v3;

    v1 = a5;
    v2 = a7;
    v3 = (struct s_143ba5d00_32 *)a8;
    v4 = a6;
    if ((v4 >> 17) & 1) {
        if ((uint8_t)sub_14534c8f0(a3) == 0) {
            *(uint32_u *)a1 = (uint32_t)sub_142b84220(a3);
        }
    }
    if ((v4 >> 27) & 1) {
        *(uint32_u *)a1 = 0x41200000;
    }
    if ((v4 >> 26) & 1) {
        *(float_u *)a1 = f32_max_x86(v3->f0x28_f32 * *(float_u *)a1, 1.0f);
    }
    if ((int32_t)v4 <= -1) {
        sub_143ba5e20(a1, a2, a3, a4, v1, v2, v3);
    }
    if ((v4 >> 10) & 1) {
        sub_143ba5eb0(a1, a3, v3);
    }
    if (!((v4 >> 19) & 1)) {
        if (!((v4 >> 36) & 1)) {
            sub_143ba60a0(a1, a2, a3, v2); return;
        }
        if ((uint8_t)sub_144e72530(a3->f0x9c_32) != 0) {
            sub_143ba60a0(a1, a2, a3, v2); return;
        }
    }
    sub_143ba5f50(a1, a3, v4, v3);
    sub_143ba60a0(a1, a2, a3, v2); return;
}

void sub_143ba5e20(void *a1, struct s_1426d7580_1 *a2, struct s_143ba5e20_2 *a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint32_t v1;
    uint64_t v2;
    struct s_143ba5e20_32 *v3;

    v1 = a5;
    v2 = a6;
    v3 = (struct s_143ba5e20_32 *)a7;
    if ((uint8_t)sub_1426e0980(a3->f0x9c_32, a2, a4) == 0) {
        if ((uint8_t)sub_1426d7220(a3, a2, a4, v1, v2, v3->f0x9_8, v3->f0x48_64, *(uint32_u *)a1) != 0) {
            v3->f0x8_8 = v3->f0x8_8 | 0x40;
        }
    } else {
        *(uint32_u *)a1 = 0;
    }
    return;
}

void sub_143ba5eb0(void *a1, struct s_143ba5eb0_1 *a2, struct s_143ba5eb0_2 *a3)
{
    uint128_t v1, v4;
    float v2, v3;

    ((void * (*)(FD_ANYARGS))sub_14062de50)(a2,   &v1);
    v2 = a3->f0x14_f32;
    if ((uint8_t)sub_144e3fa30(a2->f0x9c_32) == 0) {
        v3 = f32_max_x86(0.0f, *(float_u *)a1 - v2);
        ((void * (*)(FD_ANYARGS))sub_14062de50)(a2,   &v4);
        if (!(0.0f >= as_f32((uint32_t)v4) - v3)) {
            *(float_u *)a1 = f32_max_x86(0.0f, as_f32((uint32_t)v1) + 1e-6f + v2);
        }
    }
    return;
}

void sub_143ba5f50(void *a1, struct s_143ba5f50_1 *a2, uint64_t a3, struct s_143ba5f50_3 *a4)
{
    uint128_t v1, v4;
    float v2, v3, v7, v8, v9;
    uint64_t v5, v6;
    struct s_143ba5f50_32 *v10;

    ((void * (*)(FD_ANYARGS))sub_14062de50)(a2,   &v1);
    v2 = a4->f0x14_f32;
    if ((uint8_t)sub_144e3fa30(a2->f0x9c_32) != 0) {
        return;
    }
    v3 = f32_max_x86(0.0f, *(float_u *)a1 - v2);
    ((void * (*)(FD_ANYARGS))sub_14062de50)(a2,   &v4);
    if (0.0f >= as_f32((uint32_t)v4) - v3) {
        v5 = sub_141365d70(a2);
        v6 = a3 & 0x1000000000;
        if (v6 == 0) {
            v7 = 0.0f;
        } else {
            if ((a4->f0x9_8 & 8) != 0) {
                v7 = 0.15f;
            } else {
                v7 = 0.0f;
            }
            if ((uint8_t)v5 == 0) {
                v7 = 0.0f;
            }
        }
        *(float_u *)a1 = f32_max_x86(v7, as_f32((uint32_t)v1) + -1.0f + v2);
    } else {
        v6 = a3 & 0x1000000000;
    }
    if (v6 == 0) {
        v8 = *(float_u *)a1;
        if ((uint8_t)sub_141365d70(a2) == 0) {
            v9 = f32_max_x86(0.0f, v8 - v2);
            if ((uint8_t)sub_141033e20(a2, (uint128_t)as_u32(v9) ^ u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v10 = (struct s_143ba5f50_32 *)sub_14062dba0(a2->f0x9c_32);
                *(float_u *)a1 = f32_min_x86(v9, as_f32((uint32_t)sub_140a46a30(v10->f0x4_32, v10->f0x8_64)) + -0.1f);
            }
        }
    }
    return;
}

void sub_143ba60a0(void *a1, void *a2, struct s_143ba60a0_2 *a3, uint32_t a4)
{
    uint32_t v1, v12, v13, v23, v38, v51, v60;
    struct s_143ba60a0_32 *v2;
    struct s_143ba60a0_33 *v3;
    int32_t v4, v20, v34, v45, v59;
    uint128_t v5, v6, v7, v8, v24, v25, v26, v27, v28, v35;
    float v9, v10, v21, v22, v30, v31, v32, v33, v52;
    bool v11, v37;
    uint16_t v14, v39, v46;
    struct s_143ba60a0_34 *v15, *v17;
    uint64_t v16, v18, v36, v41, v43, v48, v50, v54, v55, v57;
    void *v19, *v44, *v58;
    uint8_t v29, v49;
    struct s_143ba60a0_35 *v40, *v42;
    struct s_143ba60a0_36 *v47;
    struct s_143ba60a0_37 *v53, *v56;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a3->f0x9c_32;
    if (((uint8_t)((a4 >> 30) & 1) & (uint8_t)sub_144e238f0(v1)) != 1) {
        return;
    }
    v2 = (struct s_143ba60a0_32 *)sub_144eda820(v1);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_143ba60a0_33 *)v2->f0x110_64;
    }
    v4 = (uint32_t)sub_144e23940(v1);
    if (a2 == NULL) {
        v5 = 0x4cbebc20;
    } else {
        local_a8 = *(uint128_t *)(a2 + 112);
        sub_144dc3790(&local_a8, &local_88);
        local_b8 = *(uint128_t *)((void *)a3 + 112);
        sub_144dc3790(&local_b8, &local_98);
        v6 = v_fsub32x4(local_88, local_98);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
        v10 = as_f32(rsqrtss(as_u32(v9)));
        v5 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v9), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9), 0, 32);
    }
    v11 = v3 == NULL;
    if (!v11) {
        v12 = v3->f0x8c_32;
        v13 = *(uint32_u *)&g_14abbef40;
        if (__builtin_expect(!!(v12 >= v13), 1)) {
            v14 = *(uint16_u *)&g_14a9ae1a0;
            if (v14 != 0) {
                v15 = *(ptr_u *)&g_14a9ae198;
                v16 = v14;
                v17 = v15;
                do {
                    v18 = v16 >> 1;
                    v19 = (void *)v17 + ((v18 + (v16 & 0xfffffffffffffffe)) << 3);
                    v20 = *(uint32_u *)v19;
                    v16 = v20 >= v4 ? v18 : ~v18 + v16;
                    v17 = (struct s_143ba60a0_34 *)(v20 < v4 ? (uint64_t)v19 + 24 : (uint64_t)v17);
                } while ((int64_t)v16 > 0);
                if ((uint64_t)v17 != (uint64_t)v15 + (uint64_t)v14 * 24 && v17->f0x0_32 == (uint32_t)v4) {
                    v21 = *(float_u *)a1;
                    if (v17->f0xc_f32 >= v21) {
                        v22 = v17->f0x10_f32;
                        v23 = v3->f0x88_32;
                        v24 = insert128(v5, as_u32(as_f32((uint32_t)v5) - v22), 0, 32);
                        v25 = (uint128_t)as_u32(v17->f0x14_f32 - v22);
                        v26 = sub_1452da5b0(v13, v23);
                        v27 = v_fdiv32x4(v_shuffle32x4(v26, v24, 0, 4, 2, 3), v_shuffle32x4(sub_1452da5b0(v12, v23), v25, 0, 4, 2, 3));
                        v28 = v_fcmp_olt32x4(0, v27);
                        v29 = movemask64x2(v_shuffle32x4(v28, v28, 0, 0, 5, 5));
                        if ((v29 & 2) != 0) {
                            v30 = as_f32((uint32_t)v_shuffle32x4(v27, v27, 1, 1, 3, 3));
                        } else {
                            v30 = 0.0f;
                        }
                        v31 = f32_min_x86(v30, 1.0f) * v21;
                        v32 = v21 - v31;
                        if ((v29 & 1) != 0) {
                            v33 = as_f32((uint32_t)v27);
                        } else {
                            v33 = 0.0f;
                        }
                        *(float_u *)a1 = f32_min_x86(v21, f32_fma(f32_min_x86(v33, 1.0f), v31, v32));
                    }
                }
            }
        }
    }
    v34 = (uint32_t)sub_1409fdd00(a3);
    ((void * (*)(FD_ANYARGS))sub_14062de50)(a3,   &v35);
    v36 = sub_141033f30(a3, insert128(v35, as_u32(as_f32((uint32_t)v35) - *(float_u *)a1), 0, 32));
    v37 = (uint32_t)v36 == (uint32_t)v4;
    if (__builtin_expect(!!((((uint32_t)v34 == (uint32_t)v36) | v37) != 0), 0)) {
        if (v37) {
            return;
        }
        v38 = v36;
    } else {
        v39 = *(uint16_u *)&g_14a9ae1a0;
        if (v39 == 0) {
            return;
        }
        v40 = *(ptr_u *)&g_14a9ae198;
        v41 = v39;
        v42 = v40;
        do {
            v43 = v41 >> 1;
            v44 = (void *)v42 + ((v43 + (v41 & 0xfffffffffffffffe)) << 3);
            v45 = *(uint32_u *)v44;
            v41 = v45 >= v34 ? v43 : ~v43 + v41;
            v42 = (struct s_143ba60a0_35 *)(v45 < v34 ? (uint64_t)v44 + 24 : (uint64_t)v42);
        } while ((int64_t)v41 > 0);
        if ((uint64_t)v42 == (uint64_t)v40 + (uint64_t)v39 * 24 || v42->f0x0_32 != (uint32_t)v34) {
            v46 = v39;
            goto L_b34;
        }
        if (!(v42->f0xc_f32 > *(float_u *)a1)) {
            v46 = v39;
            goto L_b34;
        }
        v38 = v34;
    }
    v47 = (struct s_143ba60a0_36 *)sub_14062dba0(a3->f0x9c_32);
    v48 = v47->f0x8_64;
    if (((v48 == 0) | (v47->f0x4_32 == 0)) == 0) {
        v49 = v47->f0x44_8;
        v50 = v48 + (((uint32_t)v49 << 6) + ((uint64_t)v49 << 2));
        v51 = ror32(*(uint32_u *)(v50 + 8), 18);
        v52 = as_f32(~rol32(ror32(*(uint32_u *)(v50 + 4) ^ v51, 16), (uint8_t)(((uint8_t)v51 & 0xf) + 2))) + 0.1f;
    } else {
        v52 = *(float_u *)a1;
    }
    *(float_u *)a1 = v52;
    v46 = *(uint16_u *)&g_14a9ae1a0;
    v36 = v38;
L_b34:
    if (v46 == 0) {
        return;
    }
    v53 = *(ptr_u *)&g_14a9ae198;
    v54 = v46;
    v55 = v54;
    v56 = v53;
    do {
        v57 = v55 >> 1;
        v58 = (void *)v56 + ((v57 + (v55 & 0xfffffffffffffffe)) << 3);
        v59 = *(uint32_u *)v58;
        v55 = v59 >= (int32_t)v36 ? v57 : ~v57 + v55;
        v56 = (struct s_143ba60a0_37 *)(v59 < (int32_t)v36 ? (uint64_t)v58 + 24 : (uint64_t)v56);
    } while ((int64_t)v55 > 0);
    if (__builtin_expect(!!((uint64_t)v56 == (uint64_t)v53 + v54 * 24 || v56->f0x0_32 != (uint32_t)v36), 1)) {
        return;
    }
    if (v11) {
        if (v2 == NULL) {
            v2 = (struct s_143ba60a0_32 *)sub_140c03540(a3);
        }
        v3 = (struct s_143ba60a0_33 *)sub_14578f8a0(v2);
        if (v3 == NULL) {
            return;
        }
    }
    v60 = v56->f0x4_32 + *(uint32_u *)&g_14abbef40;
    v3->f0x88_32 = v60;
    v3->f0x8c_32 = v60 + v56->f0x8_32;
    return;
}

float sub_143ba64d0(uint128_t a1, uint128_t a2, uint128_t a3, float a4, uint32_t a5)
{
    float v1;
    uint128_t v2;
    uint32_t v3;

    v1 = as_f32(a5);
    if (__builtin_expect(!!(as_f32((uint32_t)a3) > as_f32((uint32_t)a2)), 0)) {
        v2 = v_select32x4(insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) < as_f32((uint32_t)a2)), 0, 32), a2, insert128(a3, as_u32(f32_min_x86(as_f32((uint32_t)a3), as_f32((uint32_t)a1))), 0, 32));
        if (!(as_f32((uint32_t)v2) >= as_f32((uint32_t)a2)) || !(as_f32((uint32_t)a3) >= as_f32((uint32_t)v2))) {
            v3 = 0x3f800000;
        } else {
            v3 = as_u32((as_f32((uint32_t)v2) - as_f32((uint32_t)a2)) * (v1 - a4) / (as_f32((uint32_t)a3) - as_f32((uint32_t)a2)) + a4);
        }
    } else {
        v3 = 0x3f800000;
    }
    return as_f32(v3);
}
