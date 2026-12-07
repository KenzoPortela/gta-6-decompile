#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14570d770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/peds/peds_1452a3c20.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

void *sub_14570d770(struct s_14570d770_0 *a1, void *a2)
{
    uint64_t v1, v4;
    struct s_14570d770_32 *v2;
    void *v3, *v6, *v7, *v8, *v9, *v10, *v12;
    uint32_t v5, v11;

    v1 = a1->f0x4_32;
    v2 = a2 + 208;
    v3 = (void *)a1 + 16;
    v4 = (uint64_t)a1 + v1 * 208 + 16;
    if ((uint64_t)v2 != v4) {
        do {
            v5 = v2->f0x40_32;
            v6 = (void *)v2 - 144;
            if (v5 != *(uint32_u *)v6) {
                *(uint32_u *)v6 = v5;
            }
            v7 = (void *)v2 - 112;
            v8 = (void *)v2 + 96;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v7, *(uint128_u *)v8)) & 7) != 0) {
                *(uint128_t *)v7 = *(uint128_t *)v8;
            }
            v9 = (void *)v2 + 128;
            v10 = (void *)v2 - 80;
            if ((uint8_t)sub_1451ab600(v9, v10, 1.1920929e-7f) == 0) {
                *(uint64_u *)((void *)v2 - 67) = v2->f0x8d_64;
                *(uint128_t *)v10 = *(uint128_t *)v9;
                sub_1453c60b0((void *)v2 - 56, (void *)v2 + 152);
                *(uint64_u *)((void *)v2 - 32) = v2->f0xb0_64;
            }
            sub_1452a3c20((void *)v2 - 16, v2->f0xc0_64);
            v2 = (void *)v2 + 208;
        } while ((uint64_t)v2 != v4);
        v1 = a1->f0x4_32;
    }
    v11 = (uint32_t)v1 - 1;
    a1->f0x4_32 = v11;
    v12 = v3 + (uint64_t)v11 * 208;
    VCALL(v12, 0)(v12, 0);
    return a2;
}
