#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e92400.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/system/system_145d3ba80.h"

uint64_t sub_142e92400(struct s_142e92400_0 *a1)
{
    struct s_145d3ba80_0 *v1;
    struct s_142e92400_32 *v2;

    v1 = (struct s_145d3ba80_0 *)a1->f0x0_64;
    v2 = (struct s_142e92400_32 *)a1->f0x8_64;
    return sub_145d3ba80(v1, v2->f0x48_64, v2->f0x40_64);
}
