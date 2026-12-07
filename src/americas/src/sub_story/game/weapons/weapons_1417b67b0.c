#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1417b67b0.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/script/script_14068b2e0.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f70.h"
#include "americas/src/sub_story/game/frontend/frontend_141296c40.h"
#include "americas/src/sub_story/game/streaming/streaming_14299f8d0.h"
#include "americas/src/sub_story/game/script/script_1429ddc00.h"

void sub_1417b67b0(uint64_t a1, uint64_t a2, uint32_t a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2;

    v1 = a5;
    v2 = ((uint32_t)a4 & 3) != 1 ? a4 & 0xfffffffffffffff8 : (uint64_t)&g_14abc4750;
    if (v2 != 0) {
        sub_1417b6800(a3, *(uint64_u *)(v2 + 16), v1, a1, a2);
    }
    return;
}

void sub_1417b6800(uint32_t a1, uint64_t a2, uint8_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v4, v5;
    uint32_t v2;
    void *v3, *v6, *v7;

    v1 = a5;
    if ((uint8_t)sub_14068b2e0(a1) == 0) {
        v2 = *(uint32_u *)&g_147bc477c;
        if (v2 == 0) {
            return;
        }
        v3 = *(ptr_u *)&g_147bc4780;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = v3 + v5;
            v7 = *(ptr_u *)v6;
            if (v7 == NULL) goto continue_b8;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 3))(v7)   != 0) {
                sub_1429ddc00(*(uint64_u *)v6, (uint8_t)a1, a2, a3, a4, v1);
            }
        continue_b8:
            v5 = v5 + 8;
        } while (v4 != v5);
    } else if ((uint8_t)sub_14299f8d0(&g_147bc4720, a2) != 0) {
        sub_1429ddc00(&g_147bc4720, (uint8_t)a1, a2, a3, a4, v1);
    }
    return;
}
