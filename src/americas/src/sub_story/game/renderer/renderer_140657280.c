#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140657280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/renderer/renderer_140065780.h"
#include "americas/src/sub_story/game/streaming/streaming_140312660.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a80.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/frontend/frontend_141063fe0.h"
#include "americas/src/sub_story/game/network/network_14200d670.h"
#include "americas/src/sub_story/game/renderer/renderer_14200e130.h"
#include "americas/src/sub_story/game/renderer/renderer_143258110.h"
#include "americas/src/sub_story/game/renderer/renderer_1432ae380.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1450599f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/task/ai_1451e8c80.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_140657280(struct s_140657290_0 *a1)
{
    return sub_140657290(a1);
}

int8_t sub_140657290(struct s_140657290_0 *a1)
{
    void *v1;
    uint64_t v2;

    if (a1->f0x162c_32 == 0) {
        sub_14325d2a0(21);
        sub_141063fe0();
    }
    sub_140369a80(a1, 21, 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    sub_140369a50(*(uint64_u *)v2, 53);
    sub_14200e960(a1->f0x1624_32, a1->f0x1628_32);
    sub_1451e8c80((void *)a1 + ((int64_t)*(int32_u *)&g_14a210d14 << 8) + 1968);
    sub_145215a80();
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1450cde90(*(uint64_u *)v2);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1452d22e0(*(uint64_u *)v2, 8);
    sub_145003ee0((void *)a1 + 3504, __noarg);
    sub_14200d670();
    sub_1432ae9f0(a1, 0, __noarg);
    if (*(uint8_t *)&g_148d59c29 == 1 && (*(uint8_t *)&g_148d7aae0 & 1) != 0) {
        sub_1432ae9f0(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1, __noarg);
    }
    sub_145003f30(0, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    sub_1451e8c80(0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(*(uint64_u *)v2);
    sub_1450599f0();
    return sub_145004160();
}
