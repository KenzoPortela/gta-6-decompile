#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_140341e80.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7b020.h"

void sub_140341e80(void *a1, void *a2)
{
    struct s_140341e80_32 *v1;
    uint64_t v2, v4;
    void *v3;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144da4370(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0x50_8) != 0) {
        v2 = sub_144e7b570(v1) + 48;
        v3 = *(ptr_u *)v2;
        if (v3 != NULL) {
            v4 = VCALL(v3, 1)(v3);
            if ((uint32_t)v4 == ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2)) {
                VCALL(a2, 3)(a2, *(uint64_u *)v2);
                sub_140341f00(*(uint64_u *)a1); return;
            }
        }
    }
    return;
}

void sub_140341f00(void *a1)
{
    *(uint128_t *)(a1 + 48) = *(uint128_t *)&g_149aaefa0;
    return;
}
