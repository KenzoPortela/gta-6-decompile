#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144db84b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140009010.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/audio/audio_140a04ab0.h"
#include "americas/src/sub_story/game/scene/scene_144db8640.h"

void sub_144db84b0(struct s_144db84b0_0 *a1)
{
    uint8_t v1, v2;
    uint64_t v3;

    v1 = a1->f0x158_8;
    if (__builtin_expect(!!((v1 & 1) != 0), 0)) {
        v2 = 16;
    } else {
        v3 = sub_144db85e0(a1);
        if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
            v2 = 16;
        } else {
            v2 = 0;
        }
    }
    a1->f0x158_8 = (v1 & 0xef) | v2;
    sub_144db8500((void *)a1 + 208);
    a1->f0x158_8 = a1->f0x158_8 & 0xfe;
    return;
}

void sub_144db8500(struct s_144db8500_0 *a1)
{
    uint32_t v1;
    struct s_144db8540_0 *v2;
    uint64_t v3;

    a1->f0x44_32 = 256;
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (struct s_144db8540_0 *)a1->f0x8_64;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 5);
        do {
            sub_144db8540(v2);
            v2 = (void *)v2 + 48;
            v3 = v3 - 48;
        } while (v3 != 0);
    }
    return;
}

void sub_144db8540(struct s_144db8540_0 *a1)
{
    sub_144db85d0(a1);
    sub_144db85d0((void *)a1 + 8);
    sub_144db85d0((void *)a1 + 16);
    sub_144db8570(a1->f0x1c_32, a1->f0x20_64); return;
}

void sub_144db8570(uint32_t a1, struct s_144db85b0_0 *a2)
{
    uint64_t v1, v2;

    if (a1 != 0) {
        v1 = a1;
        v2 = (v1 << 2) + (v1 << 3);
        do {
            sub_144db85b0(a2);
            a2 = (void *)a2 + 12;
            v2 = v2 - 12;
        } while (v2 != 0);
    }
    return;
}

void sub_144db85b0(struct s_144db85b0_0 *a1)
{
    sub_144db85d0(a1);
    a1->f0x8_32 = 0;
    return;
}

void sub_144db85d0(struct s_144db85d0_0 *a1)
{
    a1->f0x4_32 = 0;
    a1->f0x0_32 = *(uint32_u *)&g_149ab14c0;
    return;
}

int32_t sub_144db85e0(struct s_144db85e0_0 *a1)
{
    uint32_t v1, v3, v4, v5;
    uint128_t v2;
    bool v6;

    v1 = a1->f0xd4_32;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        ((uint64_t (*)(FD_ANYARGS))sub_144db8640)((void *)a1 + 208, 0, *(uint32_u *)&g_14a9b3f50 | 8,   &v2);
        v3 = as_f32((uint32_t)v2) != 0.0f;
        v4 = v1 - 1;
        for (;;) {
            v5 = v4 - 1;
            v6 = f32_unordered(as_f32((uint32_t)v2), 0.0f);
            if (f32_lessgreater(as_f32((uint32_t)v2), 0.0f) || v6 || v4 == 0) {
                return v3;
            }
            v4 = v5;
        }
    }
    return 0;
}
