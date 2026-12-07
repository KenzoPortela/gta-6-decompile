#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455bf060.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14096a440.h"

void sub_1455bf060(struct s_1455bf060_0 *a1)
{
    struct s_1455bf060_32 *v1;
    uint32_t v2;

    v1 = (struct s_1455bf060_32 *)a1->f0x28_64;
    if (v1 != NULL) {
        v2 = (v1->f0x118_32 & 0xfffffeff) | ((uint32_t)(((uint32_t)28 >> (a1->f0x30_32 & 0x1f)) & 1) << 8);
        v1->f0x118_16 = v2;
        if (__builtin_expect(!!(a1->f0x30_8 == 14), 0)) {
            v1->f0x118_16 = (v2 & 0xfffff700) | 0xff;
        }
    }
    return;
}
