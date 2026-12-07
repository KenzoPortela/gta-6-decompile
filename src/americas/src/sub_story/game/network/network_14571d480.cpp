#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14571d480.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/audio/audio_141ba1440.h"

void class_1465b5218::vf1()
{
    struct class_1465b5218 *self = this;
    uint32_t v1;
    void *v2;

    v1 = atomic_cas32((uint64_t)&self->f0x34_32, 0, 1);
    if (-v1 == 0) {
        v2 = (void *)self->f0x10_64;
        if (v2 != NULL) {
            self->vt->vf0_deleting_dtor(self, 0);
            sub_140093420(v2, ((uint64_t)(self))); return;
        }
    }
    return;
}
