#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144dc9fb0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"

void *sub_144dc9fb0(struct s_144dc9fb0_0 *a1)
{
    void *v1;
    uint8_t v2;

    if (a1 != NULL) {
        v1 = *(ptr_u *)(a1->f0x38_64 + 152);
        v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14abc3ab0 + 192);
        if (v2 != 255) {
            return *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16);
        }
    }
    return NULL;
}
