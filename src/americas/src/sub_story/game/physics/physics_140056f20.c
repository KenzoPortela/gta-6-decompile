#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140056f20.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145207e20.h"

uint64_t sub_140056f20(struct s_140056f20_0 *a1, struct s_140056f20_1 *a2)
{
    struct s_140056f20_32 *v1;
    uint64_t v2;

    v1 = (struct s_140056f20_32 *)a1->f0x8_64;
    v1->f0x121a4_8 = 1;
    sub_145207f10(v1, a2);
    v2 = atomic_xchg64((uint64_t)&a2->f0x20_64, 2);
    if ((uint32_t)v2 == 1) {
        a2->f0x20_64 = 0;
    }
    return v2;
}
