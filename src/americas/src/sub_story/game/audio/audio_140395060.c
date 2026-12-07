#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140395060.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/vfx/vfx_140395890.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/audio/audio_144ee4df0.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"

int8_t sub_140395060(uint64_t a1, uint32_t a2)
{
    struct s_140395060_32 *v1;
    struct s_140395060_33 *v2;
    uint64_t v3, v4;
    struct s_140395060_34 *v5;
    uint8_t v6;
    uint32_t local_24;

    v1 = (struct s_140395060_32 *)sub_144f57850(a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140395060_33 *)v1->f0x20_64;
    v3 = v2->f0x60_64;
    if ((a2 & 0xffff0000) == 0xfffc0000 || (a2 & 0x30000) != 0) {
        v4 = 0;
    } else {
        sub_144d9d8a0((uint16_t)(a2 >> 16), &local_24);
        v4 = sub_144ee6940(v2->f0xd8_64, local_24);
    }
    v5 = (struct s_140395060_34 *)sub_140395890(v3, (uint32_t)v4);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v6 = v5->f0x34_8;
    }
    return v6;
}
