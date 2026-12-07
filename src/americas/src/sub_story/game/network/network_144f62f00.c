#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144f62f00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/scene/scene_144f62f30.h"

uint64_t sub_144f62f00(void *a1)
{
    struct s_144f62f00_33 *v1;

    v1 = (struct s_144f62f00_33 *)sub_144f62f30(*(uint64_u *)(*(uint64_u *)(a1 + ((uint64_t)*(uint8_t *)(a1 + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48));
    return sub_144d9fa40(v1->f0x9c_32);
}
