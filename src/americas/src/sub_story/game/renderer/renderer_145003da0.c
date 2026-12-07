#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145003da0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140140590.h"
#include "americas/src/sub_story/game/renderer/renderer_14049f3f0.h"
#include "americas/src/sub_story/game/scene/scene_1406ee1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412a45e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14131e640.h"
#include "americas/src/sub_story/game/renderer/renderer_145003ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f00.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_145003da0(void)
{
    struct s_145003da0_36 *v1;
    void *v2;
    uint128_t local_18;

    sub_145005a60();
    sub_145005030(63);
    sub_145003ee0(0, __noarg);
    sub_145003f00();
    if (*(uint8_t *)&g_148d7aa90 == 0 && *(uint8_t *)&g_148d7aaa1 == 1 && *(uint8_t *)&g_148d7aaa0 == 255) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        local_18 = u128(0x3fff00003fff, 0x0);
        v2 = (void *)v1 + 0x12350;
        if (*(uint128_u *)v2 != u128(0x3fff00003fff, 0x0)) {
            *(uint64_u *)v2 = 0;
            *(uint64_u *)(v2 + 8) = 0x3fff00003fff;
            v1->f0x12520_64 = ((uint32_t)(*(uint128_u *)v2 != *(uint128_u *)((void *)v1 + 0x123d0)) << 28) | (v1->f0x12520_64 & 0xffffffffefffffff);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2584) = 0;
    sub_140140590();
    return sub_145004160();
}
