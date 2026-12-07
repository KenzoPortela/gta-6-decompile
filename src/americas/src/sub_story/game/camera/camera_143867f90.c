#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143867f90.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"

uint64_t sub_143867f90(uint32_t a1)
{
    struct s_143867f90_32 *v1;

    v1 = (struct s_143867f90_32 *)sub_144e4f2e0(a1);
    if (v1 != NULL) {
        v1 = (struct s_143867f90_32 *)v1->f0x88_64;
        if (v1 != NULL && *(uint64_u *)((void *)v1 + 264) != 0) {
            *(uint8_t *)((void *)v1 + 273) = 1;
        }
    }
    return (uint64_t)v1;
}
