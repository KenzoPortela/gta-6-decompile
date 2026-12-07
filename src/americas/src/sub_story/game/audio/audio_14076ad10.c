#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14076ad10.h"
#include "americas/src/sub_story/game/audio/audio_1400f5270.h"
#include "americas/src/sub_story/game/scene/scene_1439c0750.h"

int8_t sub_14076ad10(struct s_14076ad10_0 *a1)
{
    uint32_t v1;
    struct s_1439c0750_1 *v2;

    v1 = a1->f0x7c_32;
    if (a1->f0x150_32 == 0) {
        v2 = NULL;
    } else {
        v2 = (struct s_1439c0750_1 *)a1->f0x140_64;
    }
    return sub_1439c0750(a1, v1 == 11 ? (uint64_t)v2 : 0);
}
