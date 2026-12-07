#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14011e030.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/system/system_14006d810.h"

void *sub_14011e030(struct s_14011e030_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
    } else {
        sub_14006d810(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    v4 = v3 + (uint64_t)(uint32_t)v2 * 120;
    if (v3 != NULL) {
        *(uint32_u *)(v4 + 116) = 0;
        *(uint8_t *)v4 = *(uint8_t *)v4 & 0xf4;
        *(uint128_u *)(v4 + 88) = 0;
        *(uint128_u *)(v4 + 100) = 0;
    }
    return v4;
}
