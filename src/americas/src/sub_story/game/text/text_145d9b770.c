#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145d9b770.h"
#include "americas/src/sub_story/game/text/text_140f18690.h"
#include "americas/src/sub_story/game/text/text_141be7d80.h"
#include "americas/src/sub_story/game/text/text_1458cf270.h"

struct s_1458cf320_0 *sub_145d9b770(struct s_1458cf320_0 *a1)
{
    uint64_t v1, v3;
    void *v2;
    struct s_1458cf320_0 *v4, *v5;
    uint32_t v6;

    v1 = *(uint32_u *)&g_14916585c;
    v2 = *(ptr_u *)&g_149165860;
    v3 = v1 * 120 + (uint64_t)v2;
    if ((uint64_t)a1 + 120 != v3) {
        v4 = a1;
        for (;;) {
            v5 = (void *)v4 + 120;
            sub_1458cf320(v4, v5);
            if ((uint64_t)v4 + 240 != v3) {
                v4 = v5;
            } else {
                break;
            }
        }
        v1 = *(uint32_u *)&g_14916585c;
        v2 = *(ptr_u *)&g_149165860;
    }
    v6 = (uint32_t)v1 - 1;
    *(uint32_u *)&g_14916585c = v6;
    sub_141be7d80(v2 + (uint64_t)v6 * 120);
    return a1;
}
