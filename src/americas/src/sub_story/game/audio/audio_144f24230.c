#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f24230.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/system/system_144decf20.h"

int8_t sub_144f24230(uint32_t a1)
{
    struct s_144f24230_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_144f24230_32 *)sub_144ded1e0(&g_14a024230);
    v2 = a1 & 0x3fffff;
    if (v2 == 0x3fffff) {
        v3 = 0xffffffff;
    } else {
        v3 = v2;
    }
    return (uint16_t)((uint32_t)*(uint16_u *)(v1->f0x18_64 + ((uint64_t)v3 << 1)) & 0x180) != 128;
}
