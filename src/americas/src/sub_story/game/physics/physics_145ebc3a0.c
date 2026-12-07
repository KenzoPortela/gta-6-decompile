#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145ebc3a0.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/camera/camera_142629550.h"

void *sub_145ebc3a0(void)
{
    struct s_145ebc3a0_32 *v1, *v3, *v4;
    void *v2;

    v1 = *(ptr_u *)&g_1476bca00;
    if ((void *)v1 == &g_1476bca00) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 401, 0xfa7f0d6e, 3, 16);
        v2 = NULL;
    } else {
        v3 = (struct s_145ebc3a0_32 *)v1->f0x0_64;
        v4 = (struct s_145ebc3a0_32 *)v1->f0x8_64;
        v3->f0x8_64 = (uint64_t)v4;
        v4->f0x0_64 = (uint64_t)v3;
        v1->f0x8_64 = (uint64_t)v1;
        v1->f0x0_64 = (uint64_t)&g_1476bca10;
        v1->f0x8_64 = *(uint64_u *)&g_1476bca18;
        *(ptr_u *)&g_1476bca18 = v1;
        *(ptr_u *)v1->f0x8_64 = v1;
        *(uint64_u *)&g_1476bca20 = *(uint64_u *)&g_1476bca20 + 1;
        v2 = (void *)v1 + 16;
    }
    return v2;
}
