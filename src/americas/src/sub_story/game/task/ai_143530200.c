#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143530200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_143530200(struct s_143530200_0 *a1, struct s_143530200_1 *a2)
{
    uint32_t v1, v2;
    void *v3;
    struct s_143530200_32 *v4, *v5;

    if (a2 == NULL) {
        return;
    }
    sub_140004b40(&g_1499aaa48);
    v1 = a1->f0x1798_32;
    if (v1 == 0) {
        sub_144d9dab0(&g_1499aaa48); return;
    }
    v2 = a2->f0x9c_32;
    v3 = (void *)(a1->f0x1790_64 + ((uint64_t)(v2 % v1) << 3));
    v4 = *(ptr_u *)v3;
    if (v4 == NULL) {
        sub_144d9dab0(&g_1499aaa48); return;
    }
    if (v2 != v4->f0x0_32) {
        for (;;) {
            v5 = (struct s_143530200_32 *)v4->f0x8_64;
            if (v5 == NULL) {
                sub_144d9dab0(&g_1499aaa48); return;
            }
            if (v2 != v5->f0x0_32) {
                v4 = v5;
            } else {
                break;
            }
        }
        v3 = (void *)v4 + 8;
        v4 = v5;
    }
    *(uint64_u *)v3 = v4->f0x8_64;
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 16);
    a1->f0x17a0_32 = a1->f0x17a0_32 - 1;
    sub_144d9dab0(&g_1499aaa48); return;
}
