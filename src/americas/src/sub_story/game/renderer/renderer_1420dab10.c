#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420dab10.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"

int32_t sub_1420dab10(struct s_144da31b0_0 *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(sub_144da31b0(a1) == 0), 1)) {
        return 0;
    }
    if (__builtin_expect(!!(sub_144da31b0((void *)a1 + 8) == 0), 1)) {
        v1 = 1;
    } else if (sub_144da31b0((void *)a1 + 16) == 0) {
        v1 = 2;
    } else if (sub_144da31b0((void *)a1 + 24) == 0) {
        v1 = 3;
    } else {
        v1 = (uint32_t)-(int32_t)(sub_144da31b0((void *)a1 + 32) != 0) | 4;
    }
    return v1;
}
