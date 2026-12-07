#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1426a31a0.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_141a9dbc0.h"

struct class_146214eb0 *class_146214eb0::class_1462adee0__vf140_off1()
{
    struct s_1426a31a0_16 *v1;
    uint32_t local_14;

    v1 = (struct s_1426a31a0_16 *)sub_140871a00();
    if (v1 != NULL) {
        local_14 = this->f0xc0_32;
        ((struct class_146214eb0 *)((struct class_146214eb0 *)v1))->ctor(&local_14);
        v1->f0x0_64 = (uint64_t)&g_1462adee0;
        v1->f0x10_32 = 6;
        v1->f0xb8_64 = this->f0xb8_64;
    }
    return v1;
}
