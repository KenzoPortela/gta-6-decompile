#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1451407e0.h"
#include "americas/src/sub_story/game/camera/camera_140440e30.h"
#include "americas/src/sub_story/game/stats/stats_14046abc0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"

void *sub_1451407e0(struct s_1451407e0_0 *a1)
{
    uint8_t v1;
    uint32_t v2;
    uint32_t local_c;

    if (a1->f0x24_8 != 0) {
        v1 = 1;
    } else {
        v1 = a1->f0x0_64 == 0;
    }
    if (v1 == 0) {
        v2 = a1->f0x18_32;
        if ((~v2 & 0x3fffff) != 0) {
            sub_144d9edb0(*(uint32_u *)&g_14a92e8a8, &local_c, v2);
            if ((uint8_t)sub_144e51f40(local_c) != 0) {
                return (void *)a1->f0x0_64;
            }
        }
    }
    return NULL;
}
