#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141331c80.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t class_1462b03e0::vf7()
{
    int32_t v1, v4;
    void *v2, *v5, *v14, *v23, *v25;
    int64_t v3, v24;
    v256_t v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v26, v27, v28,
        v29, v30, v31, v32, v33;
    uint128_t v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49;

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
    v15 = *(v256_t *)&g_1461617a0;
    v16 = *(v256_t *)&g_146161780;
    v17 = *(v256_t *)&g_146161760;
    v18 = *(v256_t *)&g_146161740;
    v19 = *(v256_t *)&g_14615e340;
    v20 = *(v256_t *)&g_14615e320;
    v21 = *(v256_t *)&g_14615b520;
    v22 = *(v256_t *)&g_14615b500;
    if ((int32_t)this->f0x1434_32 > 0) {
        v23 = ((char *)((void *)this)) + 2608;
        v24 = 0;
        for (;;) {
            v25 = *(ptr_u *)(((char *)(v23)) + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v24 << 1) + 4916) << 4) + 8);
            if (v25 != NULL) {
                if (this->vt->vf1(this, v25, 1)   != (uint64_t)v25) {
                    VCALL(v25, 0)(v25, 1);
                }
            }
            v26 = *(v256_t *)&g_14615b500;
            v27 = *(v256_t *)&g_14615b520;
            v28 = *(v256_t *)&g_14615e320;
            v29 = *(v256_t *)&g_14615e340;
            v30 = *(v256_t *)&g_146161740;
            v31 = *(v256_t *)&g_146161760;
            v32 = *(v256_t *)&g_146161780;
            v33 = *(v256_t *)&g_1461617a0;
            v24 = v24 + 1;
            if (v24 >= (int32_t)this->f0x1434_32) {
                v34 = trunc128_256(v26);
                v35 = extract128_256(v26, 128);
                v36 = trunc128_256(v27);
                v37 = extract128_256(v27, 128);
                v38 = trunc128_256(v28);
                v39 = extract128_256(v28, 128);
                v40 = trunc128_256(v29);
                v41 = extract128_256(v29, 128);
                v42 = trunc128_256(v30);
                v43 = extract128_256(v30, 128);
                v44 = trunc128_256(v31);
                v45 = extract128_256(v31, 128);
                v46 = trunc128_256(v32);
                v47 = extract128_256(v32, 128);
                v48 = trunc128_256(v33);
                v49 = extract128_256(v33, 128);
                break;
            }
        }
    } else {
        v34 = trunc128_256(v22);
        v35 = extract128_256(v22, 128);
        v36 = trunc128_256(v21);
        v37 = extract128_256(v21, 128);
        v38 = trunc128_256(v20);
        v39 = extract128_256(v20, 128);
        v40 = trunc128_256(v19);
        v41 = extract128_256(v19, 128);
        v42 = trunc128_256(v18);
        v43 = extract128_256(v18, 128);
        v44 = trunc128_256(v17);
        v45 = extract128_256(v17, 128);
        v46 = trunc128_256(v16);
        v47 = extract128_256(v16, 128);
        v48 = trunc128_256(v15);
        v49 = extract128_256(v15, 128);
    }
    this->f0x1434_32 = 0;
    this->f0x1230_16 = 0;
    *(v256_u *)(((char *)((void *)this)) + 4658) = concat256_128(v35, v34);
    *(v256_u *)(((char *)((void *)this)) + 4690) = concat256_128(v37, v36);
    *(v256_u *)(((char *)((void *)this)) + 4722) = concat256_128(v39, v38);
    *(v256_u *)(((char *)((void *)this)) + 4754) = concat256_128(v41, v40);
    *(v256_u *)(((char *)((void *)this)) + 4786) = concat256_128(v43, v42);
    *(v256_u *)(((char *)((void *)this)) + 4818) = concat256_128(v45, v44);
    *(v256_u *)(((char *)((void *)this)) + 4850) = concat256_128(v47, v46);
    *(v256_u *)(((char *)((void *)this)) + 4882) = concat256_128(v49, v48);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v14)))));
}
