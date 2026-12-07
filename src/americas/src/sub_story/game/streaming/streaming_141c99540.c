#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141c99540.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140176120.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/text/text_1403df190.h"
#include "americas/src/sub_story/game/peds/peds_140e78c00.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_141c99540(struct s_141c99540_0 *a1, uint8_t a2)
{
    uint64_t v1, v7;
    struct s_141c99540_33 *v2;
    void *v3, *v4, *v5, *v6, *v9, *v10;
    struct s_141c99540_32 *v8;

    if (*(uint8_t *)&g_1498489c0 == 0) {
        return sub_1402675a0(&g_146c31b38, 1, __noarg, 800, 0x28939114, 0);
    }
    sub_140004b40(&g_149848808);
    if (a2 != 1) {
        if (a1 == NULL) {
            return sub_144d9dab0(&g_149848808);
        }
        v1 = atomic_cas64((uint64_t)&a1->f0x20_64, 0, (uint64_t)&g_149848838);
        if (-v1 != 0) {
            return sub_144d9dab0(&g_149848808);
        }
        v2 = *(ptr_u *)&g_149848840;
        if (v2 == NULL) {
            v3 = (void *)&g_149848840;
            v4 = (void *)&g_149848838;
            v5 = (void *)&g_149848848;
            *(ptr_u *)v3 = a1;
            *(ptr_u *)v4 = a1;
            *(uint64_u *)v5 = *(uint64_u *)v5 + 1;
            return sub_144d9dab0(&g_149848808);
        }
        v2->f0x10_64 = (uint64_t)a1;
        a1->f0x18_64 = *(uint64_u *)&g_149848840;
        *(ptr_u *)&g_149848840 = a1;
        if (*(uint64_u *)&g_149848838 != 0) {
            v5 = (void *)&g_149848848;
            *(uint64_u *)v5 = *(uint64_u *)v5 + 1;
            return sub_144d9dab0(&g_149848808);
        }
        v6 = (void *)&g_149848838;
        v5 = (void *)&g_149848848;
    } else {
        if (a1 == NULL) {
            return sub_144d9dab0(&g_149848808);
        }
        v7 = atomic_cas64((uint64_t)&a1->f0x20_64, 0, (uint64_t)&g_149848858);
        if (-v7 != 0) {
            return sub_144d9dab0(&g_149848808);
        }
        v8 = *(ptr_u *)&g_149848860;
        if (v8 != NULL) {
            v8->f0x10_64 = (uint64_t)a1;
            a1->f0x18_64 = *(uint64_u *)&g_149848860;
            *(ptr_u *)&g_149848860 = a1;
            if (*(uint64_u *)&g_149848858 != 0) {
                v5 = (void *)&g_149848868;
                *(uint64_u *)v5 = *(uint64_u *)v5 + 1;
                return sub_144d9dab0(&g_149848808);
            }
            v9 = (void *)&g_149848858;
            v5 = (void *)&g_149848868;
            *(ptr_u *)v9 = a1;
            *(uint64_u *)v5 = *(uint64_u *)v5 + 1;
            return sub_144d9dab0(&g_149848808);
        }
        v10 = (void *)&g_149848860;
        v6 = (void *)&g_149848858;
        v5 = (void *)&g_149848868;
        *(ptr_u *)v10 = a1;
    }
    *(ptr_u *)v6 = a1;
    *(uint64_u *)v5 = *(uint64_u *)v5 + 1;
    return sub_144d9dab0(&g_149848808);
}
