#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143172d00.h"
#include "americas/src/sub_story/game/animation/animation_143172cb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99290.h"

uint64_t class_1463d26f0::vf8(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1;
    struct s_143172d00_33 *v2;

    v1 = (void *)a7;
    v2 = (struct s_143172d00_33 *)a5;
    if (v2 != NULL) {
        v2 = (struct s_143172d00_33 *)v2->f0x228_64;
        if (v2 != NULL) {
            return sub_144f99290(((struct s_14003bdc0_0 *)(((char *)((void *)v2)) + (uint64_t)*(uint32_u *)(((char *)((void *)v2)) + 16) * 48 + 24)), *(uint32_u *)v1, this->f0x8_32);
        }
    }
    return (uint64_t)v2;
}
