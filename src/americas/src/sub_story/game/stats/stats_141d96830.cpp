#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141d96830.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/network/network_145d413d0.h"

void class_146187830::sub_141d96830(void *a2, uint64_t a3)
{
    uint32_t v1, v2;
    struct s_141d96830_32 *v3;
    uint32_t local_1c;
    uint64_t local_18;

    v1 = (uint32_t)sub_144fc21d0(a2, 0);
    local_1c = v1;
    v2 = this->f0x10_32;
    if (v2 != 0) {
        v3 = ((struct s_141d96830_32 *)(*(ptr_u *)(this->f0x8_64 + ((uint64_t)(v1 % v2) << 3))));
        for (; v3 != NULL; v3 = ((struct s_141d96830_32 *)(v3->f0x10_64))) {
            if (v1 == v3->f0x0_32) {
                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146ada8b8)), 1, 410, 0x183f0193); return;
            }
        }
    }
    local_18 = a3;
    sub_145d413d0(((struct s_1400f1680_0 *)(((char *)((void *)this)) + 8)), &local_1c, &local_18);
    return;
}
