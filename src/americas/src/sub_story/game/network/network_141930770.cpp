#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141930770.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t class_146319c70::vf7(struct s_1419307f0_0 *a2, uint64_t a3, uint8_t a4)
{
    struct s_1419307d0_0 *v1;
    uint8_t v2;

    v1 = (struct s_1419307d0_0 *)sub_1419307f0(a2);
    if (v1 != NULL) {
        v2 = (a4 ^ 1) & ((uint8_t)*(uint16_u *)(((char *)(sub_140420340(a2))) + 84) >> 1);
        v1 = (struct s_1419307d0_0 *)sub_1419307d0(v1, this->f0x8_64, this->f0x1c_16, this->f0x18_32, v2);
    }
    return (uint64_t)v1;
}

int8_t sub_1419307d0(struct s_1419307d0_0 *a1, uint64_t a2, int16_t a3, float a4, uint8_t a5)
{
    uint8_t v1;

    v1 = a5;
    a1->f0x0_64 = a2;
    a1->f0x1c_16 = a3;
    a1->f0x1e_8 = (a3 > 0) & v1;
    a1->f0x14_32 = as_u32(a4);
    return v1;
}

void *sub_1419307f0(struct s_1419307f0_0 *a1)
{
    struct s_1419307f0_32 *v1;

    v1 = (struct s_1419307f0_32 *)a1->f0x80_64;
    if (v1 == NULL) {
        v1 = (struct s_1419307f0_32 *)sub_144f97130(32);
        if (v1 != NULL) {
            v1->f0x0_64 = 0;
            v1->f0x8_64 = 0x3f80000000000000;
            v1->f0x10_32 = 0x3f800000;
            v1->f0x14_64 = 0;
            v1->f0x1b_32 = 0;
        }
        a1->f0x80_64 = (uint64_t)v1;
    }
    return (void *)v1;
}
