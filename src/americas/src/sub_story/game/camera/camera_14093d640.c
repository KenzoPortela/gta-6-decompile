#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14093d640.h"
#include "americas/src/sub_story/game/peds/peds_1414bbe20.h"
#include "americas/src/sub_story/game/renderer/renderer_1414bc290.h"
#include "americas/src/sub_story/game/stats/stats_1441af7e0.h"

int8_t sub_14093d640(void)
{
    sub_14093d650();
    return 1;
}

void sub_14093d650(void)
{
    uint32_t v1, v5, v7;
    void *v2;
    uint64_t v3, v4;
    struct s_1441afcf0_0 *v6;

    if (__builtin_expect(!!(*(uint8_t *)&g_14a945771 == 1), 1)) {
        sub_1414bc290();
        sub_1441afcf0(&g_14a945770, __noarg, __noarg, __noarg);
    } else if ((uint8_t)sub_14093d6f0() == 0) {
        *(uint32_u *)&g_14a94acb0 = 0;
        v1 = *(uint32_u *)&g_14a94ac94;
        if (v1 != 0) {
            v2 = *(ptr_u *)&g_14a94ac98;
            v3 = (uint64_t)v1 << 3;
            v4 = 0;
            v5 = 0;
            do {
                v6 = *(ptr_u *)(v2 + v4);
                if (v6 != NULL) {
                    sub_1441afcf0(v6, __noarg, __noarg, __noarg);
                    v5 = *(uint32_u *)&g_14a94acb0;
                }
                v7 = v5 + 1;
                v4 = v4 + 8;
                *(uint32_u *)&g_14a94acb0 = v7;
                v5 = v7;
            } while (v3 != v4);
        }
    }
    if (*(uint8_t *)&g_14a9454c5 == 1) {
        if ((uint8_t)sub_14093d6f0() != 0) {
            sub_1441b09a0(); return;
        }
    }
    return;
}

int8_t sub_14093d6f0(void)
{
    uint32_t v1;
    uint8_t v2;
    void *v3, *v6;
    uint64_t v4, v5;

    v1 = *(uint32_u *)&g_14a94ac94;
    v2 = 1;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return v2;
    }
    v3 = *(ptr_u *)&g_14a94ac98;
    v4 = (uint64_t)v1 << 3;
    v5 = 0;
    for (;;) {
        v6 = *(ptr_u *)(v3 + v5);
        if (v6 != NULL && *(uint8_t *)v6 != 11) break;
        v5 = v5 + 8;
        if (__builtin_expect(!!(v4 == v5), 1)) {
            return v2;
        }
    }
    return 0;
}
