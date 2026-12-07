#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144efb740.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/task/ai_144efb7e0.h"

int8_t sub_144efb740(void *a1)
{
    return sub_144efb760(*(uint64_u *)(a1 + ((uint64_t)*(uint8_t *)(a1 + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32);
}

int8_t sub_144efb760(struct s_144efb760_0 *a1)
{
    uint64_t v1, v2, v4, v5;
    uint8_t v3;

    v1 = sub_144efb7e0(a1->f0x8_64, 6);
    if (__builtin_expect(!!(v1 != 0), 1)) {
        return 1;
    }
    v2 = sub_144efb7e0(a1->f0x8_64, 4);
    if (v2 != 0) {
        v3 = 1;
    } else {
        if (*(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 593) == 1) {
            v4 = sub_144efb7e0(a1->f0x8_64, 7);
            if (v4 != 0) {
                return 1;
            }
        }
        v5 = sub_144efb7e0(a1->f0x8_64, 9);
        v3 = v5 != 0;
    }
    return v3;
}
