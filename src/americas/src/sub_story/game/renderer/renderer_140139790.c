#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140139790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/physics/physics_140051bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140137420.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013aae0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013adf0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e55d80.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4760.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4a70.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"
#include "americas/src/sub_story/game/scene/scene_1453830b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140139790(uint32_t a1)
{
    uint64_t v1, v2, v3;
    void *v4, *v5;
    struct s_145003f30_0 *v6;
    uint8_t local_7d8[16];
    uint8_t local_788[1848];

    sub_144ff4a70(local_7d8);
    *(ptr_u *)&local_7d8[8] = (void *)sub_145383100;
    v1 = (uint32_t)sub_1450e52e0(*(uint64_u *)(*(uint64_u *)&g_149c3b740 + 1312), 35);
    v2 = (int64_t)*(int32_u *)&g_14a210d14 * 1352 + (uint64_t)g_1497dfe58;
    sub_14013a8c0();
    v3 = v2 + (uint64_t)a1 * 24 + 528;
    sub_144ff4760(*(uint64_u *)v3 + 1488, 0, 1, v1, 1, 0xffffffff, local_7d8, 0);
    sub_144e55d80(1.0f);
    sub_1401399d0();
    sub_14013aae0();
    sub_144ff4760(*(uint64_u *)v3 + 1536, 3, 1, v1, 1, 0xffffffff, local_7d8, 0);
    sub_144e55d80(1.0f);
    sub_14013a6f0();
    sub_14013adf0();
    sub_1451d17a0(local_788);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792);
    *(ptr_u *)&local_788[1840] = v4;
    if (v4 != NULL) {
        memcpy(local_788, v4, 1840);
    }
    sub_145005030(63);
    sub_14013a5d0(0, 0);
    v5 = *(ptr_u *)&local_788[1840];
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        memcpy(v5, local_788, 1840);
        sub_144fa3ae0(*(uint64_u *)&local_788[1840]);
        v6 = *(ptr_u *)&local_788[1840];
    }
    sub_145003f30(v6, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    sub_144ff4760(*(uint64_u *)v3 + 1632, 2, 1, v1, 1, 0xffffffff, local_7d8, 0);
    sub_144e55d80(1.0f);
    sub_1401399d0();
    return;
}
