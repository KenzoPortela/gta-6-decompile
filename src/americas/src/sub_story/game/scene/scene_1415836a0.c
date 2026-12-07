#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1415836a0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/script/script_140aec460.h"
#include "americas/src/sub_story/game/scene/scene_141583730.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1415836a0(struct s_1415836a0_0 *a1, uint64_t a2)
{
    uint32_t v1;
    struct s_1415836a0_32 *v2;
    uint64_t v3;

    sub_140004b40(&g_1498c1858);
    v1 = a1->f0x284_32;
    if (v1 == 0) {
        sub_144d9dab0(&g_1498c1858); return;
    }
    v2 = (struct s_1415836a0_32 *)a1->f0x288_64;
    v3 = v1;
    while (v2->f0x0_64 != a2) {
        if (v3 == 1) {
            sub_144d9dab0(&g_1498c1858); return;
        }
        v2 = (void *)v2 + 328;
        v3 = v3 - 1;
    }
    v2->f0x0_64 = 0;
    if (v2->f0x8_32 == 0) {
        if (a1->f0x2d9_8 == 1) {
            v2->f0xa3_8 = v2->f0xa3_8 | 0x80;
            a1->f0x2da_8 = 1;
        } else {
            sub_141583730((void *)a1 + 640, v2);
        }
    }
    sub_144d9dab0(&g_1498c1858); return;
}
