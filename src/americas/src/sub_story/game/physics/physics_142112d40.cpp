#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142112d40.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"

uint64_t class_1463362e0::vf5(uint64_t a2, uint64_t a3, struct s_142112d40_3 *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    struct s_142112d40_32 *v2;

    v1 = (void *)a6;
    v2 = (struct s_142112d40_32 *)a4->f0x18_64;
    if (v2->f0x30_8 == 2) {
        v2 = (struct s_142112d40_32 *)sub_144f1bda0(v2->f0x68_32);
        if ((uint8_t)(uint64_t)v2 == 0) {
            *(uint8_t *)v1 = 1;
            v2 = (struct s_142112d40_32 *)v1;
        }
    }
    return (uint64_t)v2;
}
