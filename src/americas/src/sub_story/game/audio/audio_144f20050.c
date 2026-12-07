#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"

void *sub_144f20050(uint32_t a1)
{
    uint16_t v1;
    struct s_144f20050_32 *v2;

    if ((a1 & 0x3e0000) == 0x60000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 11) << 1));
        if (v1 != 0xffff) {
            v2 = *(ptr_u *)&g_14abbeee8;
            return (void *)(v1 * v2->f0xb8_64 + v2->f0xb0_64);
        }
    }
    return NULL;
}
