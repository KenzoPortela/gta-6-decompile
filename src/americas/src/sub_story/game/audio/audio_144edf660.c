#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144edf660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/peds/peds_140430810.h"

int8_t sub_144edf660(struct s_144edf660_0 *a1)
{
    return sub_144edf670(a1->f0x9c_32);
}

int8_t sub_144edf670(uint32_t a1)
{
    uint8_t v1;
    struct s_144edf670_32 *v2;

    if ((a1 & 0x3e0000) != 0x60000 || *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 20) << 1)) == 0xffff) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_14abbeee8;
        v1 = v2->f0x140_64 != 0;
    }
    return v1;
}
