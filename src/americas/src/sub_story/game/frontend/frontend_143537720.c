#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143537720.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/animation/animation_140e6db00.h"
#include "americas/src/sub_story/game/animation/animation_1435349b0.h"

int8_t sub_143537720(struct s_143537720_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v5;
    void *v2;
    uint64_t v3, v6;
    struct s_143537720_32 *v4;

    v1 = a1->f0x3c0_32;
    if (v1 != 0) {
        v2 = (void *)a1 + 16;
        v3 = 0;
        do {
            if (*(uint32_u *)v2 == a3) {
                *(uint32_u *)a2 = v3;
                return 1;
            }
            v3 = v3 + 1;
            v2 = v2 + 32;
        } while (v1 != v3);
    }
    if ((uint8_t)sub_143535380(a1) == 0) {
        return 0;
    }
    v4 = (struct s_143537720_32 *)sub_1435353b0(a1);
    v5 = v4->f0x140_32;
    if (v5 == 0) {
        return 0;
    }
    v2 = (void *)v4 + 16;
    v6 = 0;
    while (*(uint32_u *)v2 != a3) {
        v6 = v6 + 1;
        if (v5 == v6) {
            return 0;
        }
        v2 = v2 + 32;
    }
    v3 = (uint32_t)v6 + v1;
    *(uint32_u *)a2 = v3;
    return 1;
}
