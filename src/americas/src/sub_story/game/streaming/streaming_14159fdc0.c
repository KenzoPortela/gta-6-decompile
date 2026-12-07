#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14159fdc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/scene/scene_1400feec0.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/network/network_140a54dc0.h"
#include "americas/src/sub_story/game/task/ai_14186a0c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int8_t sub_14159fdc0(void *a1, uint8_t a2)
{
    uint64_t v1, v2, v3;

    v1 = sub_14159fe20(*(uint64_u *)&g_14a922f78, a1);
    if ((uint8_t)v1 != 0) {
        v2 = (uint32_t)v1;
        for (;;) {
            sub_14186a110(*(uint64_u *)&g_14a4bbff8, v2, a2);
            v3 = sub_14159fe20(*(uint64_u *)&g_14a922f78, a1);
            v1 = (uint32_t)v1;
            if ((uint8_t)v3 == 0) break;
            v2 = (uint32_t)v3;
        }
    }
    return (uint8_t)v1 != 0;
}

int32_t sub_14159fe20(struct s_14159fe20_0 *a1, void *a2)
{
    void *v1, *v7, *v8;
    uint32_t v2, v3, v5;
    struct s_14159fe20_32 *v4;
    uint64_t v6;

    v1 = (void *)a1 + 32;
    sub_140004b40(v1);
    v2 = a1->f0x4_32;
    if (v2 == 0) {
        v3 = 0;
        sub_144d9dab0(v1);
        return v3;
    }
    v4 = (struct s_14159fe20_32 *)a1->f0x8_64;
    v5 = *(uint32_u *)a2;
    v6 = (uint64_t)v2 << 3;
    v7 = (void *)v4 + v6;
    while (v4->f0x4_32 != v5) {
        if (v6 == 8) {
            v3 = 0;
            sub_144d9dab0(v1);
            return v3;
        }
        v4 = (void *)v4 + 8;
        v6 = v6 - 8;
    }
    v3 = ((uint64_t)a2 & 0xffffffffffffff00) | v4->f0x0_8;
    v8 = (void *)v4 + 8;
    memmove(v4, v8, v7 - (uint64_t)v8);
    a1->f0x4_32 = a1->f0x4_32 - 1;
    sub_144d9dab0(v1);
    return v3;
}
