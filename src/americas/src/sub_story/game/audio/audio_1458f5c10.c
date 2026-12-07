#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458f5c10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452a9590.h"
#include "americas/src/sub_story/game/streaming/streaming_145852dd0.h"

void sub_1458f5c10(uint64_t a1, struct s_1458f5c10_1 *a2, struct s_1458f5c10_2 *a3, uint32_t a4)
{
    uint64_t v1;

    v1 = a3->f0x20_64 + ((uint64_t)a4 << 3);
    sub_1458f5c30(*(uint32_u *)v1, *(uint32_u *)(v1 + 4), a2->f0x50_32); return;
}

void sub_1458f5c30(uint32_t a1, uint32_t a2, uint128_t a3)
{
    uint64_t v1;
    struct s_1452a9890_0 *v2, *v3;
    uint128_t v4, v5;

    v1 = sub_145852eb0(a1);
    if (0.0f >= as_f32((uint32_t)a3) || (uint8_t)v1 == 0) {
        return;
    }
    v2 = (struct s_1452a9890_0 *)sub_140494d20(&g_14ab468c0, a1);
    v3 = (struct s_1452a9890_0 *)sub_140494d20(&g_14ab468c0, a2);
    if (v2 == NULL) {
        return;
    }
    if (__builtin_expect(!!(v3 == NULL || v3 == v2), 0)) {
        v4 = a3;
        v3 = v2;
    } else {
        v5 = sub_140496960();
        v4 = insert128(v5, as_u32(as_f32((uint32_t)v5) * as_f32((uint32_t)a3)), 0, 32);
        sub_1452a9890(v2, insert128(0x3f800000, as_u32((1.0f - as_f32((uint32_t)v5)) * as_f32((uint32_t)a3)), 0, 32), 0xffffffff);
    }
    sub_1452a9890(v3, v4, 0xffffffff); return;
}
