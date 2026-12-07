#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14555f190.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/system/system_140325270.h"
#include "americas/src/sub_story/game/audio/audio_144f29860.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"

int32_t sub_14555f190(struct s_14555f190_0 *a1, void *a2)
{
    uint64_t rbx;
    uint64_t v1, v7;
    struct s_14555f190_32 *v2;
    uint8_t v3, v5;
    uint32_t v4;
    void *v6;
    float v8;

    v1 = sub_144f42240(a1->f0xc98_64 + 8, 0x8c03c988);
    v2 = (struct s_14555f190_32 *)a1->f0x0_64;
    v3 = v1 != 0;
    v4 = (rbx & 0xffffffffffffff00) | v3;
    v5 = (uint8_t)sub_144f29860(v2, 0x4620a35d, 3);
    if (v5 != 0) {
        v6 = (void *)a1->f0xc88_64;
        v7 = v2->f0x50_64 + ((uint32_t)v5 << 4);
        v8 = *(float_u *)(*(uint64_u *)(a2 + ((uint64_t)*(uint16_u *)(v7 - 8) << 3)) + *(uint16_u *)(v6 + (uint64_t)*(uint16_u *)v6 * 24 + (uint64_t)*(uint16_u *)(v7 - 6) * 24 + 12));
        v4 = (rbx & 0xffffffffffffff00) | (f32_lessgreater(0.0f, v8) | f32_unordered(0.0f, v8) | v3);
    }
    return v4;
}
