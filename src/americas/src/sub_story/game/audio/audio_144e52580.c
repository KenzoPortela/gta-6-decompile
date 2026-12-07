#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e52580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/audio/audio_144e525d0.h"

void *class_146535930__vf172(struct class_146535930 *self)
{
    void *v1;
    struct s_144e52580_32 *v2;
    uint64_t v3;

    if ((uint32_t)self->f0x155_8 - 3 < 2) {
        v1 = NULL;
    } else if ((self->f0x154_8 & 1) == 0) {
        v1 = NULL;
    } else {
        v2 = (struct s_144e52580_32 *)self->f0x48_64;
        if (v2 == NULL) {
            v1 = NULL;
        } else {
            v3 = sub_144e525d0(v2->f0x9c_32);
            v1 = (void *)(v3 == 0 ? v3 : v3 + 16);
        }
    }
    return v1;
}
