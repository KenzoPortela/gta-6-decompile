#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1426ab9e0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140be7770.h"
#include "americas/src/sub_story/game/scene/scene_141331fb0.h"
#include "americas/src/sub_story/game/scene/scene_1426aaa30.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t class_1462b0590::vf7()
{
    int32_t v1, v4;
    void *v2, *v5, *v8, *v9, *v11;
    int64_t v3, v10;
    v256_t v6, v7, v12, v13;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v1 = this->f0x28c_32;
    if (v1 >= 1) {
        v2 = ((char *)((void *)this)) + 8;
        v3 = 0;
        v4 = v1;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v3 << 1) + 588) << 4) + 8);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
                v4 = this->f0x28c_32;
            }
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    v6 = *(v256_t *)&g_14615c000;
    v7 = *(v256_t *)&g_146161720;
    this->f0x28c_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 520) = v6;
    *(v256_u *)(((char *)((void *)this)) + 552) = v7;
    this->f0x248_16 = 32;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v8 = ((char *)((void *)this)) + 1336;
    sub_140004b40(((struct s_140004b40_0 *)(v8)));
    if ((int32_t)this->f0x534_32 >= 1) {
        v9 = ((char *)((void *)this)) + 688;
        v10 = 0;
        do {
            v11 = *(ptr_u *)(((char *)(v9)) + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v10 << 1) + 1268) << 4) + 8);
            if (v11 == NULL) goto continue_b10;
            if (this->vt->vf1(this, v11, 1)   != (uint64_t)v11) {
                VCALL(v11, 0)(v11, 1);
            }
        continue_b10:
            v10 = v10 + 1;
        } while (v10 < (int32_t)this->f0x534_32);
    }
    v12 = *(v256_t *)&g_14615c000;
    v13 = *(v256_t *)&g_146161720;
    this->f0x534_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1200) = v12;
    *(v256_u *)(((char *)((void *)this)) + 1232) = v13;
    this->f0x4f0_16 = 32;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v8)))));
}
