#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e589b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"

void *sub_144e589b0(struct s_144e589b0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x10_32;
    if (((uint8_t)v1 & 0x20) != 0) {
        return (void *)a1->f0x898_64;
    }
    if ((v1 & 0x800) != 0) {
        return (void *)a1->f0x8e8_64;
    }
    return NULL;
}
