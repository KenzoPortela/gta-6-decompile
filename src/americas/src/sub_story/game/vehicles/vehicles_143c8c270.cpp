#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143c8c270.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_140997540.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1590.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"

void class_14653d9a0::sub_143c8c270()
{
    void *v1;
    struct s_143c8c270_32 *v2;
    uint32_t v3;
    struct s_140997540_0 *v4;

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_143c8c270_32 *)sub_144e59150(*(uint32_u *)(((char *)(v1)) + 156));
    if (v2 != NULL) {
        v3 = v2->f0x160_32;
        if (v3 != 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_149e40620)));
            v4 = (struct s_140997540_0 *)sub_141ad1590(((struct s_14041b2e0_0 *)(*(uint64_u *)&g_14a9e8908)), v3);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e40620)));
            this->f0xa50_64 = (uint64_t)v4;
            if (v4 == NULL) {
                return;
            }
            sub_140997540(v4, v1); return;
        }
    }
    this->f0xa50_64 = 0;
    return;
}
