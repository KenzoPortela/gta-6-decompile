#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14204c1f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_141031da0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1463fdf50::vf4(struct s_14204c1f0_1 *a2)
{
    struct s_14204c1f0_32 *v1;
    uint32_t v2;
    uint64_t v3, v7, v8, v9;
    struct s_14204c1f0_33 *v4;
    struct s_14204c1f0_34 *v5;
    int32_t v6;
    uint8_t v10;

    v1 = (struct s_14204c1f0_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x10_32;
    if (v2 != 10) {
        if (v2 != 345) {
            return 0;
        }
        v3 = 188;
    } else {
        v3 = 452;
    }
    if (*(uint32_u *)(((char *)((void *)v1)) + v3) != this->f0x10_32) {
        return 0;
    }
    v4 = (struct s_14204c1f0_33 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_14204c1f0_34 *)sub_144da10f0(v4->f0x9c_32);
    if ((v5->f0x3c6_8 & 4) == 0) {
        return 0;
    }
    v6 = v5->f0x3b8_32;
    if (v6 >= 1) {
        v7 = (int64_t)v6 - 1;
        v8 = 0;
        v9 = 0;
        for (;;) {
            v10 = (uint32_t)*(uint16_u *)(((char *)((void *)v5)) + (v8 << 2) + 850) << 16 == 0x720000;
            v9 = (v9 & 0xffffffffffffff00) | v10;
            if (((v7 == v8) | v10) != 1) {
                v8 = v8 + 1;
            } else {
                break;
            }
        }
        return v9;
    }
    return 0;
}
