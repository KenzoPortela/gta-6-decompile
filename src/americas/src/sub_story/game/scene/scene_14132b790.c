#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14132b790.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/scene/scene_14132b830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14132b790(struct s_14132b790_0 *a1)
{
    uint32_t v1;
    struct s_140aeb590_16 *v2;
    uint64_t v3, v4, v5, v6;

    v1 = a1->f0x0_32;
    v2 = (struct s_140aeb590_16 *)sub_140aeb590(v1, v1, &g_14abc40f0);
    a1->f0x10_64 = (uint64_t)v2;
    v3 = *(uint64_u *)&g_14abce178;
    if (v3 <= (uint64_t)v2 && v3 + 0x1fffff >= (uint64_t)v2) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&a1->f0x10_64 - v4;
        if ((uint64_t)&a1->f0x10_64 >= v4 && v5 <= 0xffffff) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v2 = (struct s_140aeb590_16 *)a1->f0x10_64;
        }
    }
    sub_14132b830(v2, a1->f0x8_64, a1->f0x0_32);
    a1->f0x0_32 = 0;
    v6 = a1->f0x8_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x8_64 = 0;
    a1->f0x4_32 = 0;
    return;
}
