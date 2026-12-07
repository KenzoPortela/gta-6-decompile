#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1429ea570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140093d90.h"
#include "americas/src/sub_story/game/network/network_1429ea3c0.h"
#include "americas/src/sub_story/game/scene/scene_145483220.h"

void class_146309d00::vf5()
{
    struct s_1429ea570_32 *v1;
    uint32_t v2, v3, v4;
    void *v5;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149e576c8));
    v2 = this->f0x10_32;
    v3 = v2 >> 8;
    v4 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v1->f0x30_32) == 0 && ((v4 ^ (v2 << 24)) & 0x7f000000) == 0) {
        v5 = (void *)v1->f0x0_64;
        if (v5 != NULL) {
            sub_145483220(((struct s_1407c0290_34 *)(((char *)(v5)) + v3 * v1->f0x8_32)), 4, 0, 0); return;
        }
    }
    return;
}
