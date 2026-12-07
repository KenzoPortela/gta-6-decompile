#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ecac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140b1b150.h"
#include "americas/src/sub_story/game/audio/audio_144e681d0.h"

void *sub_1413ecac0(struct s_1413ecac0_0 *a1, void *a2)
{
    struct s_140b1bb10_0 *v1;
    uint8_t v2;
    uint64_t local_20;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = (struct s_140b1bb10_0 *)a1->f0x28_64;
    if (v1 == NULL) {
        return NULL;
    }
    local_20 = 0;
    if (sub_144e681d0(a1->f0x9c_32) != 0) {
        v2 = a1->f0x30_8;
        if (v2 == 2 || v2 == 4) {
            sub_140b1bb10(v1, &local_20, a2);
            return (void *)local_20;
        }
    }
    return NULL;
}
