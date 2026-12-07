#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/streaming/streaming_140005360.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_14529ffb0.h"

void class_1463cdb30::dtor()
{
    struct class_1463cdb30 *self = this;
    uint64_t v1;
    void *v2;

    self->vt = ((struct class_1463cdb30_vtbl *)((void *)&g_1463cdb30));
    self->f0xd0_64 = (uint64_t)&g_1463cded0;
    self->f0x140_64 = (uint64_t)&g_146687ed0;
    sub_140487090(((struct class_14671af50 *)(((char *)((void *)self)) + 320)));
    ((struct class_14671af50 *)((struct class_14671af50 *)&self->f0xd0_64))->dtor();
    if (self->f0xaa_16 != 0) {
        v1 = self->f0xa0_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_1463cda50 *)((struct class_1463cda50 *)((uint64_t)self + 80)))->dtor();
    self->f0x38_64 = (uint64_t)&g_146688308;
    v2 = (void *)self->f0x40_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, (uint32_t)self->f0x48_8 ^ 1);
        self->f0x40_64 = 0;
    }
    ((struct class_14671af50 *)((struct class_14671af50 *)self))->dtor(); return;
}
