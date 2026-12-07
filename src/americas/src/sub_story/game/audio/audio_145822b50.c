#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145822b50.h"
#include "americas/src/sub_story/game/system/system_1413d6920.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t class_146319b90__vf7(uint64_t a1, struct s_145822b70_0 *a2)
{
    sub_145822b80(a2);
    return ((uint64_t (*)(FD_ANYARGS))sub_145822b70)(a2);
}

void sub_145822b70(struct s_145822b70_0 *a1)
{
    a1->f0xa6_16 = a1->f0xa6_16 + 1;
    return;
}

void sub_145822b80(struct s_145822b80_0 *a1)
{
    struct s_145822b80_32 *v1;

    if (a1->f0x78_64 == 0) {
        v1 = (struct s_145822b80_32 *)sub_144f97130(32);
        if (v1 != NULL) {
            v1->f0x0_32 = 0;
            v1->f0x14_64 = 0x3f800000;
            v1->f0x1c_16 = 0;
            v1->f0x4_64 = 0x3f800000;
            v1->f0xc_32 = 0x3f800000;
        }
        a1->f0x78_64 = (uint64_t)v1;
    }
    a1->f0x9c_16 = a1->f0x9c_16 + 1;
    return;
}
