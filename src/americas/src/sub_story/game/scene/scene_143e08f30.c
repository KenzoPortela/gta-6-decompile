#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143e08f30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/script/script_140aec460.h"
#include "americas/src/sub_story/game/peds/peds_140c18c80.h"
#include "americas/src/sub_story/game/scene/scene_141583730.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143e08f30(struct s_143e08f30_0 *a1, uint64_t a2)
{
    uint32_t v1, v4;
    struct s_143e08f30_33 *v2;
    uint64_t v3, v7;
    void *v5, *v6, *v8, *v9, *v10, *v11;

    sub_140004b40(&g_1498c1858);
    v1 = a1->f0x284_32;
    if (v1 == 0) {
        sub_144d9dab0(&g_1498c1858); return;
    }
    v2 = (struct s_143e08f30_33 *)a1->f0x288_64;
    v3 = 0;
    while (v2->f0x0_64 != a2) {
        v3 = v3 + 1;
        if (v1 == v3) {
            sub_144d9dab0(&g_1498c1858); return;
        }
        v2 = (void *)v2 + 328;
    }
    v4 = v2->f0x8_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = (void *)*(uint64_t __seg_gs *)0x58;
    v6 = (void *)a1 + 640;
    v7 = *(uint64_u *)v5 + 5208;
    v8 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v7 << 3)) + 136);
    sub_140004b40(v8);
    if (*(uint8_t *)(*(uint64_u *)(v5 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v9 = (void *)*(uint64_t __seg_gs *)0x58;
        v10 = *(ptr_u *)(*(uint64_u *)v9 + 5232);
        if (*(uint8_t *)(*(uint64_u *)(v9 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v10 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232);
    }
    sub_140c18c80(v10 + 5512, v4, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v7 << 3)) + 129) & 1);
    sub_144d9dab0(v8);
    v11 = (void *)(a1->f0x288_64 + v3 * 328);
    *(uint32_u *)(v11 + 8) = 0;
    sub_141583730(v6, v11);
    sub_144d9dab0(&g_1498c1858); return;
}
