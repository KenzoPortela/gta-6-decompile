#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1400709f0.h"
#include "americas/src/sub_story/game/scene/scene_1400709b0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/weapons/weapons_143e0a770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

struct s_144fd9d80_16 *sub_1400709f0(void *a1, uint64_t a2, uint64_t a3)
{
    struct s_1400709f0_33 *v1;
    uint64_t local_8;

    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    local_8 = a3;
    return (struct s_144fd9d80_16 *)sub_143e1fcb0(v1->f0x1470_64, a1, a2, &local_8, 0);
}
