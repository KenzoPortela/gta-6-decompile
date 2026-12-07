#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143cec7d0.h"
#include "americas/src/sub_story/game/text/text_1403416b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141852b70.h"
#include "americas/src/sub_story/game/animation/animation_1422241e0.h"
#include "americas/src/sub_story/game/peds/peds_143ccc8e0.h"

void sub_143cec7d0(void)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v7;
    void *v5, *v6;
    uint8_t v8;
    uint128_t local_38;

    v1 = *(uint32_u *)&g_1492df964;
    if (v1 == 0) {
        *(uint32_u *)&g_1492df964 = 0;
        return;
    }
    v2 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
    v3 = *(uint64_u *)&g_1492df968 + 20;
    v4 = 0;
    do {
        v5 = (void *)(v3 + v4);
        v6 = (void *)sub_1422241e0(*(uint32_u *)v5);
        if (v6 != NULL) {
            v7 = (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)(v5 - 4);
            v8 = *(uint8_t *)(v5 - 3);
            local_38 = *(uint128_u *)(v5 - 20);
            sub_141852bb0(&local_38, v7, v8, v6);
        }
        v4 = v4 + 24;
    } while (v2 != v4);
    *(uint32_u *)&g_1492df964 = 0;
    return;
}
