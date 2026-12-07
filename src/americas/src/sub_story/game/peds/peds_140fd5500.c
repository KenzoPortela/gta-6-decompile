#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140fd5500.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"

int8_t sub_140fd5500(void)
{
    sub_140fd5510();
    return 1;
}

void sub_140fd5510(void)
{
    uint8_t v1;
    uint32_t v2, v6, v7, v8;
    uint64_t v3;
    struct s_140fd5510_32 *v4;
    void *v5;

    v1 = atomic_xchg8((uint64_t)&g_1476d57c9, 0);
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    if (*(uint32_u *)&g_1476d57d4 == 0) {
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = ((uint64_t)v2 << 3) + (uint64_t)g_1476d57d8;
        v4 = *(ptr_u *)v3;
        if (v4->f0xc_8 == 1) {
            VCALL(v4, 3)(v4);
            v5 = *(ptr_u *)v3;
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v6 = *(uint32_u *)&g_1476d57d4 - 1;
            if (v6 != v2) {
                *(uint64_u *)v3 = *(uint64_u *)(g_1476d57d8 + ((uint64_t)v6 << 3));
            }
            v7 = atomic_add32((uint64_t)&g_1476d57d4, 0xffffffff);
            v2 = v2 - 1;
        }
        v8 = v2 + 1;
        if (v8 >= *(uint32_u *)&g_1476d57d4) break;
        v2 = v8;
    }
    return;
}
