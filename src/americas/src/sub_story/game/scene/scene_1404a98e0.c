#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1404a98e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/scene/scene_1404a9b00.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ecb080.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_1404a98e0(struct s_1404a98f0_0 *a1)
{
    return sub_1404a98f0(a1);
}

int32_t sub_1404a98f0(struct s_1404a98f0_0 *a1)
{
    struct s_1404a98f0_32 *v1;
    uint32_t v2, v5, v6, v9;
    struct s_1404a98f0_33 *v3;
    uint64_t v4;
    uint8_t v7, v8;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint64_t local_38;
    uint32_t local_2c;

    v1 = (struct s_1404a98f0_32 *)sub_144ecb080(a1);
    if (v1 != NULL && (v1->f0x91_8 & 2) != 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 3;
    }
    v2 = a1->f0xb4_32 & 0x3e;
    if (v2 == 6) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | (((a1->f0x102_8 & 8) == 0) ^ 3);
    }
    if ((a1->f0x101_8 & 0x40) != 0) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | (((a1->f0x102_8 & 8) == 0) ^ 3);
    }
    v3 = (struct s_1404a98f0_33 *)a1->f0x20_64;
    if ((v3->f0x50_32 >> 19) & 1) {
        sub_1400497c0(v3, local_48);
        if (*(uint32_u *)local_48 != 0 && (a1->f0xb0_8 & 2) == 0) {
            v4 = sub_144e8f2f0(a1, &g_14999eee0);
            if ((uint8_t)v4 == 0) {
                return (v4 & 0xffffffffffffff00) | 3;
            }
        }
    }
    __chkstk();
    *(ptr_u *)&local_48[8] = local_58;
    *(uint64_u *)local_48 = 1;
    local_38 = 0;
    v1 = (struct s_1404a98f0_32 *)sub_1404a9b00(a1->f0x20_64, &local_38, local_48);
    if ((uint8_t)(uint64_t)v1 != 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 3;
    }
    sub_1404a9aa0(v3, &local_2c);
    v5 = local_2c;
    sub_1404a9ad0(v3, &local_2c);
    v6 = local_2c;
    v7 = a1->f0x30_8;
    if (v7 != 4 && v7 != 1) {
        v8 = 0;
        return (v6 | v5) != 0 ? (uint32_t)(uint8_t)(((v8 ^ 1) << 1) + 1) : 1;
    }
    v9 = (a1->f0xb4_32 >> 1) & 0x1f;
    if (v9 > 23 || !(lshr32(0x820100, v9) & 1)) {
        v8 = 0;
        return (v6 | v5) != 0 ? (uint32_t)(uint8_t)(((v8 ^ 1) << 1) + 1) : 1;
    }
    if ((a1->f0xd2_8 & 2) != 0) {
        v8 = a1->f0xd4_32 != -1;
        return (v6 | v5) != 0 ? (uint32_t)(uint8_t)(((v8 ^ 1) << 1) + 1) : 1;
    }
    v8 = 0;
    return (v6 | v5) != 0 ? (uint32_t)(uint8_t)(((v8 ^ 1) << 1) + 1) : 1;
}

void sub_1404a9aa0(void *a1, void *a2)
{
    struct s_1404a9aa0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1404a9aa0_32 *)sub_144e8f430(a1 + 16, *(uint32_u *)&g_14999ad7c);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x8_32;
    }
    *(uint32_u *)a2 = v2;
    return;
}

void sub_1404a9ad0(void *a1, void *a2)
{
    struct s_1404a9ad0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1404a9ad0_32 *)sub_144e8f430(a1 + 16, *(uint32_u *)&g_14999ad7c);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0xc_32;
    }
    *(uint32_u *)a2 = v2;
    return;
}
