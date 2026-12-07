#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f22c30.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/physics/physics_14267e9e0.h"

uint64_t sub_140f22c30(uint32_t a1)
{
    struct s_140f22c30_32 *v1;

    v1 = *(ptr_u *)&g_1492df768;
    return sub_14267e9e0(v1->f0x8_64, v1->f0x10_32, a1);
}
