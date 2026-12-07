#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9cf50.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14004bc60.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/network/network_1402945d0.h"
#include "americas/src/sub_story/game/stats/stats_1404e60b0.h"
#include "americas/src/sub_story/game/physics/physics_14405ded0.h"
#include "americas/src/sub_story/game/camera/camera_1451d2d60.h"

void class_14659fed0::vf65(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_140a9cf50_33 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_140a9cf50_33 *)a5;
    v2 = *(uint8_t *)(v1->f0x8_64 + 29);
    if (__builtin_expect(!!(v2 == 0), 1)) {
        sub_140a9cfd0(v1, ((void *)(this->f0x8_64))); return;
    }
    if (__builtin_expect(!!(v2 <= 12), 0)) {
        v3 = (uint32_t)v2 & 0x1f;
        if (lshr32(5152, v3) & 1) {
            sub_140a9cfd0(v1, ((void *)(this->f0x8_64))); return;
        }
        if (lshr32(456, v3) & 1) {
            ((void (*)(FD_ANYARGS))sub_140a9cfd0)(v1, this->f0x8_64, 200);
            *(uint64_u *)(this->f0x8_64 + *(uint64_u *)(v1->f0x8_64 + 16)) = 0;
        }
    }
    return;
}

void sub_140a9cfd0(struct s_140a9cfd0_0 *a1, void *a2)
{
    struct s_140a9cfd0_32 *v1;
    uint8_t v2;
    int32_t v3;

    v1 = (struct s_140a9cfd0_32 *)a1->f0x8_64;
    v2 = v1->f0x1d_8;
    if (v2 == 0) {
        sub_140a9d040(a1, ((struct s_140a9d040_1 *)(((char *)(a2)) + v1->f0x10_64)), 0); return;
    }
    v3 = (uint32_t)v2 - 1;
    if (v3 > 11) {
        return;
    }
    switch ((uint64_t)v3) {
    case 0: case 2: case 5: case 6: case 7:
        sub_1402945d0(a1, a2, 0, 0); return;
    case 1: case 3: case 8:
        break;
    case 4:
        ((uint128_t (*)(FD_ANYARGS))sub_14405e5f0)(a1, ((char *)(a2)) + v1->f0x10_64, 0, &g_1467625e0); return;
    case 9:
        ((uint128_t (*)(FD_ANYARGS))sub_140a9d0a0)(a1, ((char *)(a2)) + v1->f0x10_64, 0, &g_1467625e0); return;
    case 10:
        ((uint64_t (*)(FD_ANYARGS))sub_14405e6c0)(a1, ((char *)(a2)) + v1->f0x10_64, 0, 224); return;
    case 11:
        ((void (*)(FD_ANYARGS))sub_14405e640)(a1, ((char *)(a2)) + v1->f0x10_64, 0, &g_1467625e0); return;
    default:
        __unreachable();
    }
    return;
}

void sub_140a9d040(struct s_1404e60b0_3 *a1, struct s_140a9d040_1 *a2, uint8_t a3)
{
    uint16_t v1;

    v1 = a2->f0x8_16;
    if (__builtin_expect(!!(((v1 == 0) | (a3 ^ 1)) == 0), 0)) {
        sub_1404e60b0(((void *)(a2->f0x0_64)), 0, v1, a1);
    }
    sub_1451d2d60(a1, ((void *)(a2->f0x0_64)));
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0;
    return;
}

uint128_t sub_140a9d0a0(struct s_1404e60b0_3 *a1, struct s_140a9d0a0_1 *a2, uint8_t a3)
{
    uint32_t v1;

    v1 = a2->f0x4_32;
    if (__builtin_expect(!!(((v1 == 0) | (a3 ^ 1)) == 0), 0)) {
        sub_1404e60b0(((void *)(a2->f0x8_64)), 0, v1, a1);
    }
    sub_1451d2d60(a1, ((void *)(a2->f0x8_64)));
    *(uint128_u *)a2 = 0;
    return 0;
}
