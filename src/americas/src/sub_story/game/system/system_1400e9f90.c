#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1400e9f90.h"
#include "americas/src/sub_story/game/peds/peds_144f67cd0.h"

uint64_t sub_1400e9f90(struct s_1400e9f90_0 *a1)
{
    struct s_1400e9f90_32 *v1;
    int32_t v2;

    v1 = (struct s_1400e9f90_32 *)sub_144f67cd0(a1);
    if ((uint8_t)(uint64_t)v1 != 0) {
        v1 = (struct s_1400e9f90_32 *)a1->f0xe8_64;
        v2 = v1->f0x818_32;
        if (v2 != 256) {
            v1->f0x818_32 = v2 + 1;
            *(ptr_u *)((void *)v1 + ((int64_t)v2 << 3) + 24) = a1;
        }
    }
    return (uint64_t)v1;
}
