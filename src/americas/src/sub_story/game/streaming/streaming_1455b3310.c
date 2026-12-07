#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b3310.h"
#include "americas/src/sub_story/game/scene/scene_140633ab0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbe6f0.h"

int32_t sub_1455b3310(uint64_t a1)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = *(uint32_u *)&g_147665d68;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = *(ptr_u *)&g_147665d80;
    v3 = 0;
    for (;;) {
        v4 = v2 + (uint64_t)*(uint32_u *)(v2 + 56) * 24;
        if (*(uint32_u *)v4 == (uint32_t)a1 && *(uint32_u *)(v4 + 4) == (uint32_t)(a1 >> 32)) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            return 0xffffffff;
        }
        v2 = v2 + 656;
    }
    return v3;
}
