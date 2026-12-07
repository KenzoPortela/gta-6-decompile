#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145573b00.h"
#include "americas/src/sub_story/game/system/system_140b036a0.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"

int8_t sub_145573b00(uint16_t a1)
{
    uint64_t v1;
    uint8_t v2;
    struct s_145573b00_32 *v3;

    v1 = sub_144ee71a0(a1);
    if ((int32_t)v1 < 0) {
        v2 = 0;
    } else {
        sub_144ee7210();
        v3 = (struct s_145573b00_32 *)sub_144ee7160((uint16_t)v1);
        v2 = v3->f0xf75_8;
    }
    return v2;
}
