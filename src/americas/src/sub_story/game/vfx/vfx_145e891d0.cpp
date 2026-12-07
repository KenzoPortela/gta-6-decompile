#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145e891d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14040b420.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"

uint64_t class_1466afaa0::vf138()
{
    struct s_145e891d0_32 *v1;

    v1 = (struct s_145e891d0_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v1 = (struct s_145e891d0_32 *)sub_144fe39f0(v1->f0x9c_32);
        if (v1 != NULL) {
            *(uint8_t *)(((char *)((void *)v1)) + 96) = *(uint8_t *)(((char *)((void *)v1)) + 96) & 0xfd;
        }
    }
    return (uint64_t)v1;
}
