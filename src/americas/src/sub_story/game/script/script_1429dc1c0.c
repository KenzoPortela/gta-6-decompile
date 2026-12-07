#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429dc1c0.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/script/script_14068b2e0.h"
#include "americas/src/sub_story/game/frontend/frontend_141296c40.h"

void sub_1429dc1c0(uint32_t a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_1429dc230_0 *v5;

    *(uint8_t *)&g_147bc37f9 = *(uint8_t *)&g_147bc37f9 | (uint8_t)a1;
    if ((uint8_t)sub_14068b2e0(a1) != 0) {
        sub_1429dc230(&g_147bc4720, (uint8_t)a1); return;
    }
    v1 = *(uint32_u *)&g_147bc477c;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_147bc4780;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v2 + v4);
        if (v5 != NULL) {
            sub_1429dc230(v5, (uint8_t)a1);
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}

void sub_1429dc230(struct s_1429dc230_0 *a1, uint8_t a2)
{
    if (a1->f0xc_32 != 0) {
        a1->f0x39_8 = 1;
        a1->f0x3a_8 = a2 != 8 ? (uint32_t)a2 : 4;
    }
    return;
}
