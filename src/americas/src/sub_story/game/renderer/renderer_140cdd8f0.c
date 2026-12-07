#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdd8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401160a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140313fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4e9d0.h"

int32_t sub_140cdd8f0(uint64_t a1, void *a2, void *a3)
{
    struct s_140cdd930_1 *v1;
    uint64_t v2;

    v1 = (struct s_140cdd930_1 *)sub_140e4e9d0(a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        *(uint128_u *)(a3 + 16) = *(uint128_u *)((void *)v1 + 8);
        v2 = sub_140cdd930(__noarg, v1, 0, a3, 16);
    }
    return v2;
}

int32_t sub_140cdd930(uint64_t a1, struct s_140cdd930_1 *a2, uint64_t a3, void *a4, uint32_t a5)
{
    int32_t v1, v4;
    uint32_t v2;
    uint64_t v3;

    v1 = a5;
    if ((uint64_t)a2 == 0xffffffffffffffff) {
        v2 = 0;
    } else {
        v3 = a2->f0x8_64;
        if (v3 <= a3) {
            v2 = 0;
        } else {
            v4 = v1 + a3 > v3 ? (uint32_t)v3 - (uint32_t)a3 : (uint32_t)v1;
            sub_140313fc0(a2, a3, a4, (uint32_t)v4);
            a2->f0x18_64 = v4 + a3;
            v2 = v4;
        }
    }
    return v2;
}
