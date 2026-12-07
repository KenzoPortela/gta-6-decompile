#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141fea2c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"

int32_t sub_141fea2c0(uint32_t a1)
{
    uint64_t rsi;
    struct s_141fea2c0_32 *v1;
    uint32_t v2, v3, v5, v7;
    void *v4;
    uint64_t v6;

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return 0;
    }
    if ((v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
        v4 = (void *)v1->f0x0_64;
        if (v4 != NULL) {
            v5 = *(uint32_u *)(v4 + v2 * v1->f0x8_32 + 156);
            v6 = sub_144db7b20(v5);
            v7 = (rsi & 0xffffffffffffff00) | 1;
            if ((uint8_t)v6 != 0) {
                return v7;
            }
            if ((uint8_t)sub_144eb1320(v5) != 0) {
                return v7;
            }
        }
    }
    return 0;
}
