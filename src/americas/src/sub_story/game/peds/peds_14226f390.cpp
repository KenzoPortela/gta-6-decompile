#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14226f390.h"
#include "americas/src/sub_story/game/peds/peds_14226f370.h"
#include "americas/src/sub_story/game/scene/scene_1437ebde0.h"
#include "americas/src/sub_story/game/network/network_144e4ba30.h"

int8_t class_14632a2f0::vf17(void *a2, void *a3)
{
    void *v1;
    uint64_t v2;
    uint128_t v3, v4, v5;
    uint128_t local_38;

    v1 = ((char *)((void *)this)) + 16;
    *(uint128_t *)a2 = *(uint128_t *)v1;
    v2 = sub_144e4ba30(this->f0x8_16, a3);
    if (this->f0x20_8 == 0) {
        v3 = *(uint128_t *)v1;
        local_38 = v3;
        v2 = sub_1437ebde0(&local_38);
        if ((uint8_t)v2 != 0) {
            this->f0x20_8 = 1;
            v4 = v_shuffle32x4(v3, local_38, 0, 1, 6, 7);
            v5 = v_shuffle32x4(v4, v4, 0, 1, 6, 4);
            *(uint128_t *)v1 = v5;
            *(uint128_t *)a2 = v5;
        }
    }
    return v2;
}
