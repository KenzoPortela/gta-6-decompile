#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142fce840.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/animation/animation_141db7a70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463b6708 *sub_142fce840(void)
{
    struct class_1463b6708 *v1;
    uint64_t v2;

    v1 = (struct class_1463b6708 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(240, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_1463b6708;
        v2 = 16;
        do {
            sub_1407cc710((void *)v1 + v2);
            v2 = v2 + 8;
        } while (v2 != 232);
        v1->f0xe8_32 = 0;
    }
    return v1;
}
