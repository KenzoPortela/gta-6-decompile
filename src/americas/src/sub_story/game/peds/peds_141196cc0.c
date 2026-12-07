#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141196cc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_1403503d0.h"
#include "americas/src/sub_story/game/vfx/vfx_140886070.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141146400.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_145315c50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_141196cc0(struct s_141196cc0_0 *a1)
{
    struct s_141196cc0_34 *v1;
    struct s_141196cc0_36 *v2;
    uint32_t v3;
    struct s_145315c50_0 *v4;
    struct s_145315c50_0 *v5;
    uint64_t v6;

    v1 = (struct s_141196cc0_34 *)sub_1403503d0(*(uint64_u *)(a1->f0x0_64 + 8));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = (struct s_141196cc0_36 *)sub_1450e1520(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        v3 = 0;
    } else {
        v4 = (struct s_145315c50_0 *)v2->f0x88_64;
        v5 = (struct s_145315c50_0 *)v2->f0x90_64;
        if ((void *)v4 != v5) {
            v6 = ((int8_t (*)(FD_ANYARGS))sub_145315c50)(v4, 0);
            v3 = (uint32_t)1 << ((uint8_t)((uint8_t)((int8_t (*)(FD_ANYARGS))sub_145315c50)(v5, 0)   == 0 ? (uint32_t)((uint8_t)v6 | 6) : (uint32_t)(uint8_t)((uint8_t)((uint32_t)v6 << 1) + 6)) & 0x1f);
            v2 = (struct s_141196cc0_36 *)1;
        } else {
            v3 = 0;
        }
    }
    a1->f0x114_32 = v3;
    return (uint64_t)v2;
}
