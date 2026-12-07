#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1421c26e0.h"
#include "americas/src/sub_story/game/scene/scene_14053a3e0.h"

int8_t sub_1421c26e0(void *a1)
{
    void *v1;
    struct s_1421c26e0_32 *v2;
    struct s_1421c26e0_33 *v3;
    int32_t v4, v5;

    v1 = *(ptr_u *)a1;
    v2 = (struct s_1421c26e0_32 *)VCALL(v1, 16)(v1);
    if (v2 != NULL) {
        v3 = (struct s_1421c26e0_33 *)v2->f0x20_64;
        if (v3 != NULL) {
            v4 = v3->f0x16_16;
            v5 = v3->f0x12_16 - (uint32_t)v3->f0x10_16 + v4;
            return ((uint64_t)(uint32_t)(v5 / v4) & 0xffffffffffffff00) | (uint8_t)(v5 % v4 != 0);
        }
    }
    return 0;
}
