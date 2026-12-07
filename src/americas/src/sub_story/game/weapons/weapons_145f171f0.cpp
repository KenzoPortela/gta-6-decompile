#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145f171f0.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/audio/audio_14005ae10.h"
#include "americas/src/sub_story/game/physics/physics_14442de60.h"

int8_t class_146600470::vf4()
{
    int32_t v1, v3;
    uint8_t v2;

    v1 = *(uint32_u *)&g_14ab5cdd0;
    if (v1 < (int32_t)this->f0x10_32 || v1 > (int32_t)this->f0x18_32) {
        v2 = 0;
    } else {
        v3 = *(uint32_u *)&g_14ab5cdd4;
        v2 = (v3 <= (int32_t)this->f0x1c_32) & (v3 >= (int32_t)this->f0x14_32);
    }
    return v2;
}
