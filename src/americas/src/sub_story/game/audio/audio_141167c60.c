#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141167c60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/peds/peds_14302c3d0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

void *sub_141167c60(struct s_141167c60_0 *a1)
{
    struct s_141167c60_32 *v1;
    void *v2;

    v1 = (struct s_141167c60_32 *)sub_1450da490(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (void *)v1->f0xa90_64;
        if (v2 != NULL) {
            return v2;
        }
    }
    return sub_141167ca0(*(uint64_u *)&g_14a02e2c8, a1);
}

uint64_t sub_141167ca0(struct s_141167d00_0 *a1, struct s_141167ca0_1 *a2)
{
    struct s_141167ca0_32 *v1;
    uint64_t v2, v3;
    uint8_t v4;

    v1 = (struct s_141167ca0_32 *)a2->f0x20_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x60_64;
    }
    v3 = sub_141167d00(a1, v2);
    if (v3 == 0) {
        v4 = a2->f0x30_8 - 2;
        if (v4 <= 2) {
            return sub_141167d80(a1, *(uint32_u *)(g_1463ba070 + ((uint64_t)v4 << 2)), a2);
        }
        v3 = 0;
    }
    return v3;
}

uint64_t sub_141167d00(struct s_141167d00_0 *a1, uint64_t a2)
{
    uint16_t v1;
    struct s_141167d00_32 *v2, *v4;
    uint64_t v3, v5, v7;
    void *v6;

    v1 = a1->f0xa0_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_141167d00_32 *)a1->f0x98_64;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint64_u *)v6;
        v3 = v7 >= a2 ? v5 : ~v5 + v3;
        v4 = (struct s_141167d00_32 *)(v7 < a2 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_64 == a2) {
        return sub_1400ff260(a1->f0x8_64, a1->f0x10_16, v4->f0x8_32);
    }
    return 0;
}

uint64_t sub_141167d80(struct s_141167d80_0 *a1, uint32_t a2, void *a3)
{
    uint16_t v1;
    struct s_141167d80_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7, v8;
    uint32_t local_1c;

    v1 = a1->f0xb8_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_141167d80_32 *)a1->f0xb0_64;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a2 ? v5 : ~v5 + v3;
        v4 = (struct s_141167d80_32 *)(v7 < a2 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a2) {
        sub_14302c3d0(&local_1c, v4->f0x8_64, a3);
        v8 = local_1c;
        if (v8 != 0) {
            return sub_1400ff260(a1->f0x8_64, a1->f0x10_16, v8);
        }
    }
    return 0;
}
