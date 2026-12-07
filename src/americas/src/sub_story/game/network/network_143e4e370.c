#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e4e370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_14239abd0.h"

void class_14655a4d0__vf12(uint64_t a1, void *a2, struct s_143e4e370_2 *a3)
{
    sub_143e4e380(a2, *(uint64_u *)a3->f0x8_64); return;
}

void sub_143e4e380(void *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;

    if (a2 == NULL) {
        v1 = 0x7fffffff;
    } else {
        v2 = VCALL(a2, 1)(a2, *(uint32_u *)&g_1498d4abc);
        if (v2 == 0) {
            v1 = 0x7fffffff;
        } else {
            v1 = *(uint32_u *)v2;
        }
    }
    *(uint32_u *)a1 = v1;
    return;
}
