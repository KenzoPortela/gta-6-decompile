#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1407e1060.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/scene/scene_14053a0b0.h"
#include "americas/src/sub_story/game/network/network_1406b0d10.h"
#include "americas/src/sub_story/game/animation/animation_1407cdd50.h"
#include "americas/src/sub_story/game/camera/camera_14275ffc0.h"

int8_t sub_1407e1060(void)
{
    sub_1407e1070();
    return 1;
}

void sub_1407e1070(void)
{
    uint8_t v1;

    v1 = *(uint8_t *)&g_14ab5cdb1;
    *(uint32_u *)&g_14ab5cde0 = 0;
    if (v1 == 1) {
        *(uint32_u *)&g_148002ed8 = 0;
        *(uint32_u *)&g_148002ee0 = 0;
        *(uint8_t *)&g_14aaec157 = 0;
        *(uint8_t *)&g_14aaec156 = 0;
        *(uint8_t *)&g_14aaec154 = 0;
        *(uint8_t *)&g_14aaec155 = 0;
    }
    sub_1407e1100(*(uint64_u *)&g_14ab5cdb8, v1);
    *(uint32_u *)&g_148002f04 = 0;
    *(uint8_t *)&g_148002eeb = 0;
    sub_1407e1140();
    *(uint8_t *)&g_1480030a0 = 0;
    *(v256_u *)&g_1480030a1 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1480030b1 = v256(0, 0, 0, 0);
    return;
}

void sub_1407e1100(struct s_1407e1100_0 *a1, uint8_t a2)
{
    if (a2 != 0) {
        a1->f0xe10_16 = 0;
    }
    sub_1407e1120(2); return;
}

void sub_1407e1120(uint32_t a1)
{
    if (__builtin_expect(!!(*(uint32_u *)&g_14926abf0 == a1), 0)) {
        *(uint8_t *)&g_14926abee = 0;
        *(uint32_u *)&g_14926abf0 = 0;
        sub_14275ffc0(a1); return;
    }
    return;
}

void sub_1407e1140(void)
{
    *(uint32_u *)&g_1492d7af4 = 0;
    *(uint32_u *)&g_149f3617c = 0;
    *(uint32_u *)&g_14ab43b64 = 0;
    *(uint32_u *)&g_14ab3cbdc = 0;
    *(uint32_u *)&g_14ab4428c = 0;
    *(uint32_u *)&g_14ab563fc = 0;
    *(uint32_u *)&g_14ab440b4 = 0;
    *(uint32_u *)&g_14ab43bc4 = 0;
    *(uint32_u *)&g_14ab43ba4 = 0;
    *(uint32_u *)&g_14ab44374 = 0;
    *(uint32_u *)&g_14ab56464 = 0;
    *(uint32_u *)&g_14ab5647c = 0;
    *(uint32_u *)&g_149f15f1c = 0;
    *(uint32_u *)&g_14ab4304c = 0;
    (void)(atomic_xchg32((uint64_t)&g_14ab4e7ac, 0));
    return;
}
