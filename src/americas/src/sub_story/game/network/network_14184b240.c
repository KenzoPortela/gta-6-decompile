#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14184b240.h"
#include "americas/src/sub_story/game/scene/scene_1415590e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void *sub_14184b240(struct s_14184b240_0 *a1)
{
    struct s_14184b240_32 *v1;
    v256_t v2;

    v1 = (struct s_14184b240_32 *)a1->f0x70_64;
    if (v1 == NULL) {
        v1 = (struct s_14184b240_32 *)sub_144f97130(104);
        if (v1 != NULL) {
            v2 = *(v256_t *)&g_146162ae0;
            v1->f0x10_32 = 0;
            *(uint128_u *)v1 = 0;
            v1->f0x5c_64 = 0x3f800000;
            v1->f0x64_16 = 0;
            v1->f0x44_64 = 0x3f8000003f800000;
            *(v256_u *)((void *)v1 + 20) = v2;
            *(uint64_u *)((void *)v1 + 52) = 0;
            *(uint64_u *)((void *)v1 + 60) = 0x3f8000003f800000;
            v1->f0x4c_32 = 0x3f800000;
        }
        a1->f0x70_64 = (uint64_t)v1;
    }
    a1->f0xa4_16 = a1->f0xa4_16 + 1;
    return (void *)v1;
}
