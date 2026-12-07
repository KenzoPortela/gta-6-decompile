#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141851c10.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_140c42200.h"

uint64_t sub_141851c10(uint32_t a1)
{
    return sub_141851c20(a1);
}

uint64_t sub_141851c20(uint32_t a1)
{
    struct s_141851c20_32 *v1;

    if ((int32_t)a1 >= 0) {
        v1 = *(ptr_u *)*(uint64_u *)&g_14a4acaa8;
        if (v1->f0x28_16 > a1) {
            return ((uint64_t)a1 << 5) + v1->f0x20_64;
        }
    }
    return 0;
}
