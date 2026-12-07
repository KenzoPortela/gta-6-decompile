#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142989400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/renderer/renderer_141417630.h"

struct s_141417630_0 *sub_142989400(struct s_141417630_0 *a1, struct s_142989400_1 *a2)
{
    uint32_t v1, v3, v4, v6;
    struct s_142989400_32 *v2;
    struct s_1414176e0_0 *v5;

    if ((void *)a1 == a2) {
        return a1;
    }
    v1 = a2->f0x8_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_149eddc80;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) > 0x1ffff) {
            v5 = NULL;
        } else {
            v6 = v2->f0x30_32;
            if ((v4 & v6) != v6) {
                v5 = NULL;
            } else {
                v5 = (struct s_1414176e0_0 *)(v3 * v2->f0x8_32 + v2->f0x0_64);
            }
        }
    } else {
        v5 = NULL;
    }
    sub_141417630(a1, v5);
    return a1;
}
