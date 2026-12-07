#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc210.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/renderer/renderer_140204a00.h"
#include "americas/src/sub_story/game/streaming/streaming_144da7570.h"
#include "americas/src/sub_story/game/frontend/frontend_144ecb0f0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1a30.h"

uint64_t sub_1450cc210(struct s_1450cc210_0 *a1, struct s_1450c1a30_1 *a2, struct s_144da7930_2 *a3)
{
    uint64_t v1;

    v1 = *(uint64_u *)(a1->f0x0_64 + 32);
    if (v1 == (uint64_t)sub_1450c1a30) {
        return ((uint64_t (*)(FD_ANYARGS))sub_1450c1a30)(a1, a2, a3, 48);
    }
    if (v1 == (uint64_t)sub_144ecb0f0) {
        return sub_144ecb0f0(a1);
    }
    if (v1 == (uint64_t)sub_140204a00) {
        return ((uint64_t (*)(FD_ANYARGS))sub_140204a00)((struct class_14659fa50 *)a1, a2, a3, sub_140204a00);
    }
    return ((fn_t)v1)(a1, a2, a3, sub_140204a00);
}
