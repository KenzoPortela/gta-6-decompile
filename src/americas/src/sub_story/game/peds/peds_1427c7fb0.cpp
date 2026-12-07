#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427c7fb0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/physics/physics_1409ef2b0.h"
#include "americas/src/sub_story/game/physics/physics_140bfe220.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671a1f8 *class_14671a1f8::deleting_dtor(uint32_t a2)
{
    void *v1;
    uint32_t v2;
    struct s_140bfec60_0 *v3;
    uint64_t v4;

    this->vt = ((struct class_14671a1f8_vtbl *)((void *)&g_14671a1f8));
    v1 = (void *)this->f0x18_64;
    v2 = this->f0x14_32;
    if (v2 != 0) {
        v3 = ((struct s_140058f30_0 *)(((char *)(v1)) + 72));
        v4 = (uint64_t)v2 * 88;
        do {
            sub_140bfec60(v3);
            ((struct class_14655d110 *)((struct class_14655d110 *)((uint64_t)v3 - 48)))->dtor();
            v3 = ((struct s_140058f30_0 *)(((char *)((void *)v3)) + 88));
            v4 = v4 - 88;
        } while (v4 != 0);
        v1 = (void *)this->f0x18_64;
    }
    this->f0x14_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x18_64 = 0;
    this->f0x10_32 = 0;
    sub_140bfec60(((struct s_140058f30_0 *)(((char *)((void *)this)) + 16)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
