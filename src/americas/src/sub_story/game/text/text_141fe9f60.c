#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141fe9f60.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/frontend/frontend_1454382e0.h"

int32_t sub_141fe9f60(void *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2, v5;
    uint64_t v3;
    struct s_141fe9f60_32 *v4;

    if ((uint16_t)a2 == 0) {
        return 0;
    }
    v1 = 0;
    v2 = 0;
    v3 = a2;
    for (;;) {
        v4 = (struct s_141fe9f60_32 *)sub_1454382e0(a1, v3, v1);
        if (v4 == NULL) {
            a3 = (uint32_t)a3;
            v2 = v2;
        } else {
            v2 = v2 + (v4->f0x84_32 == (uint32_t)a3);
            a3 = (uint32_t)a3;
        }
        v5 = v1 + 1;
        if ((uint16_t)a2 == v5) break;
        v1 = v5;
        v3 = (uint32_t)v3;
    }
    return v2;
}
