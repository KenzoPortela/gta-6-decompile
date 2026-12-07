#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140d299f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a80.h"
#include "americas/src/sub_story/game/renderer/renderer_140369b20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b6700.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f00.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1450a5da0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_140d299f0(struct s_140d29a00_0 *a1)
{
    return sub_140d29a00(a1);
}

int8_t sub_140d29a00(struct s_140d29a00_0 *a1)
{
    void *v1;
    uint64_t v2, v3, v6;
    struct s_1450a5da0_3 *v4;
    struct s_140d29a00_35 *v5;
    uint64_t local_30;

    sub_140369a80(a1, 28, 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    sub_140369a50(*(uint64_u *)v2, 54);
    sub_145215a80();
    v3 = (uint64_t)*(int32_u *)&g_148527a90 ^ 1;
    sub_140205be0(__noarg, __noarg, __noarg);
    sub_140369b20((void *)a1 + 1968, a1->f0x8_32, 0);
    v4 = *(ptr_u *)(g_1484e2b78 + v3 * 0x3360);
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(ptr_u *)v2;
    local_30 = 0;
    sub_1450a5da0(v5, 0, &local_30, v4, 0, 1, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(uint64_u *)v2 + 0x1237c;
    if (*(uint8_t *)v6 == 1) {
        *(uint8_t *)v6 = 0;
    }
    sub_145003f00();
    sub_140d29b50(a1->f0x4a0a_8);
    return sub_145004160();
}

void sub_140d29b50(uint8_t a1)
{
    sub_1406b6cd0();
    if (a1 == 0) {
        return;
    }
    sub_1406b6c70(); return;
}
