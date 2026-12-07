#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143020990.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"

int32_t sub_143020990(struct s_143020990_0 *a1)
{
    uint8_t v1;
    uint32_t v2, v6, v7;
    uint64_t v3, v4;
    void *v5;

    v1 = a1->f0x1_8;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (uint64_t)((uint32_t)v1 << 7) * 3;
        v4 = 0;
        v2 = 0;
        do {
            v5 = (void *)a1 + v4;
            if ((*(uint8_t *)(v5 + 242) & 4) != 0) goto continue_b7;
            v6 = *(uint32_u *)(v5 + 212);
            if (v2 == 0) {
                v7 = v6;
            } else if ((uint8_t)sub_144e3f250(v6, v2) != 0) {
                v7 = v6;
            } else {
                v7 = v2;
            }
            v2 = v7;
        continue_b7:
            v4 = v4 + 384;
        } while (v3 != v4);
    }
    return v2;
}
