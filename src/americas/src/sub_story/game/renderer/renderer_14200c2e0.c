#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14200c2e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_14049f3f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412a45e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14131e640.h"
#include "americas/src/sub_story/game/renderer/renderer_1453f9fa0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14200c2e0(struct s_14200c2e0_0 *a1)
{
    uint64_t v1;
    struct s_14200c2e0_35 *v2;
    void *v3;

    a1->f0x1237c_8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    sub_1453f9fa0(*(uint64_u *)v1);
    if (*(uint8_t *)&g_148d7aa90 != 0 || *(uint8_t *)&g_148d7aaa1 != 1 || *(uint8_t *)&g_148d7aaa0 != 255) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(ptr_u *)v1;
    v3 = (void *)v2 + 0x12350;
    if (*(uint128_u *)v3 != u128(0x3fff00003fff, 0x0)) {
        *(uint64_u *)v3 = 0;
        *(uint64_u *)(v3 + 8) = 0x3fff00003fff;
        v2->f0x12520_64 = ((uint32_t)(*(uint128_u *)v3 != *(uint128_u *)((void *)v2 + 0x123d0)) << 28) | (v2->f0x12520_64 & 0xffffffffefffffff);
    }
    return;
}
