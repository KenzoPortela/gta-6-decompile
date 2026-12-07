#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451c39a0.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/scene/scene_1406edae0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140793c00.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"

int32_t sub_1451c39a0(void)
{
    uint32_t v1, v2, v6, v8, v9;
    void *v3;
    struct s_140300240_0 *v4;
    uint64_t v5;
    int32_t v7;

    v1 = atomic_add32((uint64_t)&g_1493f3618, 1);
    if (v1 >= *(uint32_u *)&g_1499f7024) {
        return v1;
    }
    v2 = v1;
    v3 = *(ptr_u *)&g_1499f7028;
    for (;;) {
        v4 = (struct s_140300240_0 *)sub_144e68150(*(uint32_u *)(*(uint64_u *)(v3 + ((uint64_t)v2 << 3)) + 156));
        if (v4 == NULL) goto continue_b4;
        v5 = sub_140300240(v4);
        v3 = *(ptr_u *)&g_1499f7028;
        if ((uint8_t)v5 == 0) goto continue_b4;
        v6 = atomic_add32((uint64_t)&g_1493f361c, 0xffffffff);
        v7 = v6 - 1;
        if (v7 <= 0) {
            v8 = v7;
            break;
        }
    continue_b4:
        v9 = atomic_add32((uint64_t)&g_1493f3618, 1);
        if (v9 >= *(uint32_u *)&g_1499f7024) {
            v8 = v9;
            break;
        }
        v2 = v9;
    }
    return v8;
}
