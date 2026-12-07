#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14036a040.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"

void sub_14036a040(struct s_14036a040_0 *a1)
{
    uint32_t v1, v4;
    void *v2;
    int32_t v3;
    uint16_t v5;
    uint64_t v6, v8;
    struct s_14036a040_34 *v7;

    a1->f0x6c8_32 = 0;
    a1->f0x6c0_64 = 0;
    v1 = *(uint32_u *)&g_146cae568;
    v2 = (void *)a1 + 1600;
    v3 = 0;
    while (v1 != (uint32_t)v3) {
        v4 = v3 + 1;
        *(uint128_t *)(v2 + ((int64_t)v3 << 4)) = 0;
        a1->f0x6c4_32 = a1->f0x6c4_32 | ((uint32_t)1 << ((uint8_t)v3 & 0x1f));
        v3 = v4;
    }
    v5 = *(uint16_u *)&g_1475e8f30;
    if (v5 != 0) {
        v6 = (uint32_t)v5 >> 2;
        v7 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        v8 = (uint64_t)v7 + (v6 << 3) + 0x5540;
        if (__builtin_expect(!!(*(uint64_u *)v8 != (uint64_t)&g_1475e8ef0), 0)) {
            *(ptr_u *)v8 = (void *)&g_1475e8ef0;
            v7->f0x20_64 = v7->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v5 & 3));
            sub_144da8e20(v7, v5, 0);
            *(uint16_u *)((void *)v7 + (v6 << 1) + 0x70c0) = 0;
        }
    }
    return;
}
