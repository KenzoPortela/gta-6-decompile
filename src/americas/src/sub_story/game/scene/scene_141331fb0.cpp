#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141331fb0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/script/script_140aebe50.h"
#include "americas/src/sub_story/game/renderer/renderer_140be7770.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t class_1462b0840::vf7()
{
    int32_t v1, v4;
    void *v2, *v5, *v10, *v11, *v13;
    int64_t v3, v12;
    v256_t v6, v7, v8, v9, v14, v15, v16, v17;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v1 = this->f0x50c_32;
    if (v1 >= 1) {
        v2 = ((char *)((void *)this)) + 8;
        v3 = 0;
        v4 = v1;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v3 << 1) + 1164) << 4) + 8);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
                v4 = this->f0x50c_32;
            }
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    v6 = *(v256_t *)&g_14615c000;
    v7 = *(v256_t *)&g_146161720;
    this->f0x50c_32 = 0;
    v8 = *(v256_t *)&g_1461617c0;
    *(v256_u *)(((char *)((void *)this)) + 1032) = v6;
    *(v256_u *)(((char *)((void *)this)) + 1064) = v7;
    v9 = *(v256_t *)&g_1461617e0;
    *(v256_u *)(((char *)((void *)this)) + 1096) = v8;
    *(v256_u *)(((char *)((void *)this)) + 1128) = v9;
    this->f0x488_16 = 64;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v10 = ((char *)((void *)this)) + 2616;
    sub_140004b40(((struct s_140004b40_0 *)(v10)));
    if ((int32_t)this->f0xa34_32 >= 1) {
        v11 = ((char *)((void *)this)) + 1328;
        v12 = 0;
        do {
            v13 = *(ptr_u *)(((char *)(v11)) + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v12 << 1) + 2484) << 4) + 8);
            if (v13 == NULL) goto continue_b9;
            if (this->vt->vf1(this, v13, 1)   != (uint64_t)v13) {
                VCALL(v13, 0)(v13, 1);
            }
        continue_b9:
            v12 = v12 + 1;
        } while (v12 < (int32_t)this->f0xa34_32);
    }
    v14 = *(v256_t *)&g_14615c000;
    v15 = *(v256_t *)&g_146161720;
    this->f0xa34_32 = 0;
    v16 = *(v256_t *)&g_1461617c0;
    *(v256_u *)(((char *)((void *)this)) + 2352) = v14;
    *(v256_u *)(((char *)((void *)this)) + 2384) = v15;
    v17 = *(v256_t *)&g_1461617e0;
    *(v256_u *)(((char *)((void *)this)) + 2416) = v16;
    *(v256_u *)(((char *)((void *)this)) + 2448) = v17;
    this->f0x9b0_16 = 64;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v10)))));
}
