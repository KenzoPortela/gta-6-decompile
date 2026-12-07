#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14507cb50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/task/ai_1401416f0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_143aea900.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144e68080.h"
#include "americas/src/sub_story/game/peds/peds_144ec0f30.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"

int32_t sub_14507cb50(struct s_14507cb50_0 *a1)
{
    uint64_t rsi;
    struct s_14507cb50_32 *v1;
    uint32_t v2;
    uint64_t v3, v6, v7, v10, v11, v12;
    int32_t v4;
    void *v5;
    struct s_14507cb50_34 *v8;
    float v9, v14;
    struct s_14507cb50_33 *v13;

    v1 = (struct s_14507cb50_32 *)sub_144f1bf10(a1->f0x9c_32);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return v2;
    }
    v3 = sub_144e68080(a1);
    if (__builtin_expect(!!(((uint8_t)v3 & (uint8_t)sub_14507cd10(v1)) != 0), 0)) {
        return 0;
    }
    v4 = v1->f0x24_32;
    if (v4 < 1) {
        return v2;
    }
    if ((uint8_t)v3 == 0) {
        v5 = (void *)v1->f0x30_64;
        v6 = ((uint64_t)(uint32_t)v4 << 6) + ((uint64_t)(uint32_t)v4 << 7);
        v7 = 0;
        do {
            v8 = *(ptr_u *)(v5 + v7 + 8);
            if ((v8->f0x18_8 & 1) != 0) {
                return 0;
            }
            v9 = v8->f0x8_f32;
            if (!(0.0f > v9) && f32_min_x86(1.0f, v9) > 0.01f) {
                return 0;
            }
            v7 = v7 + 192;
        } while (v6 != v7);
        return v2;
    }
    v10 = ((uint64_t)(uint32_t)v4 << 6) + ((uint64_t)(uint32_t)v4 << 7);
    v11 = 0;
    do {
        v12 = v1->f0x30_64 + v11;
        v13 = *(ptr_u *)(v12 + 8);
        if ((v13->f0x18_8 & 1) != 0) {
            return 0;
        }
        v14 = v13->f0x8_f32;
        if (!(0.0f > v14)) {
            if (f32_min_x86(1.0f, v14) > 0.01f) {
                return 0;
            }
        }
        if ((uint8_t)sub_14507cca0(a1->f0x9c_32, (uint32_t)*(int16_u *)(v12 + 100)) != 0) {
            return 0;
        }
        v11 = v11 + 192;
    } while (v10 != v11);
    return v2;
}

int8_t sub_14507cca0(uint32_t a1, uint32_t a2)
{
    struct s_144ec0f30_0 *v1;
    struct s_14507cca0_32 *v2;
    uint64_t v3;
    void *v4;

    v1 = (struct s_144ec0f30_0 *)sub_144e25990(a1);
    v2 = (struct s_14507cca0_32 *)sub_144db7a10(a1);
    if (__builtin_expect(!!(((v2 == NULL) | ((v1 == NULL) | (a2 == -1))) == 0), 0)) {
        v3 = sub_144ec0f30(v1, a2);
        if ((uint16_t)v3 != 0xffff) {
            v4 = (void *)v2->f0x128_64;
            if (v4 != NULL) {
                return (*(uint32_u *)(v4 + ((uint64_t)((uint32_t)(int16_t)v3 >> 5) << 2)) >> ((uint32_t)v3 & 0x1f)) & 1;
            }
        }
    }
    return 0;
}

int8_t sub_14507cd10(void *a1)
{
    uint8_t v1;

    v1 = 1;
    if (__builtin_expect(!!(*(uint8_t *)(a1 + 1227) == 0 && *(uint8_t *)(a1 + 1226) == 0 && *(uint8_t *)(a1 + 1225) == 0 && *(uint8_t *)(a1 + 1224) == 0 && *(uint8_t *)(a1 + 1223) == 0), 1)) {
        v1 = *(uint8_t *)(a1 + 1222);
    }
    return v1;
}
