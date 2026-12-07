#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141332340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/scene/scene_141331c80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t class_1462b0490::vf7()
{
    int32_t v1, v4;
    void *v2, *v5, *v14, *v15, *v17;
    int64_t v3, v16;
    v256_t v6, v7, v8, v9, v10, v11, v12, v13, v18, v19, v20, v21, v22, v23, v24, v25;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v1 = this->f0xa0c_32;
    if (v1 >= 1) {
        v2 = ((char *)((void *)this)) + 8;
        v3 = 0;
        v4 = v1;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v3 << 1) + 2316) << 4) + 8);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
                v4 = this->f0xa0c_32;
            }
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    v6 = *(v256_t *)&g_14615b500;
    v7 = *(v256_t *)&g_14615b520;
    this->f0xa0c_32 = 0;
    this->f0x808_16 = 0;
    v8 = *(v256_t *)&g_14615e320;
    *(v256_u *)(((char *)((void *)this)) + 2058) = v6;
    *(v256_u *)(((char *)((void *)this)) + 2090) = v7;
    v9 = *(v256_t *)&g_14615e340;
    *(v256_u *)(((char *)((void *)this)) + 2122) = v8;
    v10 = *(v256_t *)&g_146161740;
    *(v256_u *)(((char *)((void *)this)) + 2154) = v9;
    v11 = *(v256_t *)&g_146161760;
    *(v256_u *)(((char *)((void *)this)) + 2186) = v10;
    v12 = *(v256_t *)&g_146161780;
    *(v256_u *)(((char *)((void *)this)) + 2218) = v11;
    v13 = *(v256_t *)&g_1461617a0;
    *(v256_u *)(((char *)((void *)this)) + 2250) = v12;
    *(v256_u *)(((char *)((void *)this)) + 2282) = v13;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v14 = ((char *)((void *)this)) + 5176;
    sub_140004b40(((struct s_140004b40_0 *)(v14)));
    if ((int32_t)this->f0x1434_32 > 0) {
        v15 = ((char *)((void *)this)) + 2608;
        v16 = 0;
        for (;;) {
            v17 = *(ptr_u *)(((char *)(v15)) + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v16 << 1) + 4916) << 4) + 8);
            if (v17 != NULL) {
                if (this->vt->vf1(this, v17, 1)   != (uint64_t)v17) {
                    VCALL(v17, 0)(v17, 1);
                }
            }
            v16 = v16 + 1;
            if (v16 >= (int32_t)this->f0x1434_32) break;
        }
    }
    v18 = *(v256_t *)&g_14615b500;
    v19 = *(v256_t *)&g_14615b520;
    this->f0x1434_32 = 0;
    this->f0x1230_16 = 0;
    v20 = *(v256_t *)&g_14615e320;
    *(v256_u *)(((char *)((void *)this)) + 4658) = v18;
    *(v256_u *)(((char *)((void *)this)) + 4690) = v19;
    v21 = *(v256_t *)&g_14615e340;
    *(v256_u *)(((char *)((void *)this)) + 4722) = v20;
    v22 = *(v256_t *)&g_146161740;
    *(v256_u *)(((char *)((void *)this)) + 4754) = v21;
    v23 = *(v256_t *)&g_146161760;
    *(v256_u *)(((char *)((void *)this)) + 4786) = v22;
    v24 = *(v256_t *)&g_146161780;
    *(v256_u *)(((char *)((void *)this)) + 4818) = v23;
    v25 = *(v256_t *)&g_1461617a0;
    *(v256_u *)(((char *)((void *)this)) + 4850) = v24;
    *(v256_u *)(((char *)((void *)this)) + 4882) = v25;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v14)))));
}
