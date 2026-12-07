#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14079ae20.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b18d0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_1406d14e0.h"
#include "americas/src/sub_story/game/network/network_14079b160.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ea5ec0.h"
#include "americas/src/sub_story/game/scene/scene_14166a740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_1453c8060.h"
#include "americas/src/sub_story/game/network/network_145f01950.h"

struct s_1401506a0_32 *class_14659d4c0::vf3(struct s_14079ae20_1 *a2, struct s_1401506a0_32 *a3)
{
    uint32_t v1, v2, v4, v17, v21, v22, v23, v25, v37, v42;
    uint64_t v3, v6, v9, v10, v13, v14, v18, v27, v30, v32, v33, v34, v35, v38, v43;
    void *v5, *v11, *v12, *v16, *v19, *v20, *v24, *v26, *v29, *v39, *v40, *v41, *v44;
    struct s_140ea5ec0_0 *v7;
    struct s_140ea5ec0_1 *v8;
    struct s_14079ae20_32 *v15;
    struct s_14079b160_1 *v28;
    struct s_14079ae20_33 *v31;
    bool v36;

    v1 = a2->f0x24_32;
    if (this->f0x8_32 >= v1) {
        v2 = v1;
    } else {
        v3 = sub_144d9c140(8, ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4));
        v4 = this->f0xc_32;
        if (v4 != 0) {
            v5 = (void *)this->f0x10_64;
            v6 = ((uint64_t)v4 << 3) + ((uint64_t)v4 << 4);
            v7 = (struct s_140ea5ec0_0 *)(v3 + 8);
            v8 = ((struct s_140058f30_0 *)(((char *)(v5)) + 8));
            v9 = v6;
            do {
                if ((uint64_t)v7 != 8) {
                    *(uint32_u *)(((char *)((void *)v7)) - 8) = *(uint32_u *)(((char *)((void *)v8)) - 8);
                    *(uint128_u *)v7 = 0;
                    sub_140ea5ec0(v7, v8);
                }
                v7 = ((struct s_140058f30_0 *)(((char *)((void *)v7)) + 24));
                v8 = ((struct s_140058f30_0 *)(((char *)((void *)v8)) + 24));
                v9 = v9 - 24;
            } while (v9 != 0);
            v10 = 0;
            do {
                v11 = ((char *)(v5)) + v10;
                *(uint32_u *)(((char *)(v11)) + 12) = 0;
                v12 = ((char *)(v11)) + 16;
                v13 = *(uint64_u *)v12;
                if (v13 != 0) {
                    sub_144d9c130(v13);
                }
                *(uint32_u *)(((char *)(v11)) + 8) = 0;
                *(uint64_u *)v12 = 0;
                v10 = v10 + 24;
            } while (v6 != v10);
        }
        v14 = this->f0x10_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        this->f0x10_64 = v3;
        this->f0x8_32 = v1;
        v2 = a2->f0x24_32;
    }
    if (v2 != 0) {
        v15 = (struct s_14079ae20_32 *)a2->f0x28_64;
        v16 = ((char *)((void *)v15)) + (uint64_t)v2 * 24;
        do {
            v17 = this->f0xc_32;
            if (v17 == this->f0x8_32) {
                sub_145f01950(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)), (v17 < 2 ? 1 : v17 >> 1) + v17);
                v18 = this->f0xc_32;
            } else {
                v18 = v17;
            }
            v19 = (void *)this->f0x10_64;
            this->f0xc_32 = v18 + 1;
            v20 = ((char *)(v19)) + (uint64_t)(uint32_t)v18 * 24;
            if (v19 == NULL) {
                v21 = *(uint32_u *)(((char *)(v20)) + 8);
            } else {
                *(uint32_u *)v20 = 0;
                *(uint128_u *)(((char *)(v20)) + 8) = 0;
                v21 = 0;
            }
            *(uint32_u *)v20 = v15->f0x0_32;
            v22 = v15->f0xc_32;
            if (v21 >= v22) {
                v23 = v22;
            } else {
                v24 = (void *)sub_144d9c140(8, (uint64_t)v22 << 3);
                v25 = *(uint32_u *)(((char *)(v20)) + 12);
                if (v25 != 0) {
                    memcpy(v24, ((void *)(*(uint64_u *)(((char *)(v20)) + 16))), (uint64_t)v25 << 3);
                }
                v26 = ((char *)(v20)) + 16;
                v27 = *(uint64_u *)v26;
                if (v27 != 0) {
                    sub_144d9c130(v27);
                }
                *(ptr_u *)v26 = v24;
                *(uint32_u *)(((char *)(v20)) + 8) = v22;
                v23 = v15->f0xc_32;
            }
            if (v23 == 0) goto continue_b23;
            v28 = (struct s_14079b160_1 *)v15->f0x10_64;
            v29 = ((char *)(v20)) + 8;
            v30 = (uint64_t)v23 * 672 + (uint64_t)v28;
            do {
                v31 = ((struct class_146628a10 *)(*(ptr_u *)&g_149fd66a8));
                v32 = v31->f0x20_64;
                for (;;) {
                    if ((uint32_t)v32 != 0x1fffe) goto continue_14079af72;
                    __trap("bp");
                continue_14079af72:
                    v33 = (uint64_t)(uint32_t)v32 << 2;
                    v34 = (*(uint32_u *)(v31->f0x28_64 + v33) & 0x1ffff) | (v32 & 0xffffffff00000000);
                    v35 = atomic_cas64((uint64_t)&v31->f0x20_64, v32, v34);
                    v36 = v32 == v35;
                    if (v32 != v35) {
                        v32 = v36 ? v32 : v35;
                    } else {
                        break;
                    }
                }
                v37 = atomic_add32((uint64_t)&v31->f0x10_32, 1);
                v38 = v31->f0x28_64 + v33;
                *(uint32_u *)v38 = *(uint32_u *)v38 | v31->f0x30_32;
                v39 = (void *)v31->f0x0_64;
                if (v39 == NULL) {
                    __trap("bp");
                }
                v40 = ((char *)(v39)) + v31->f0x8_32 * (uint32_t)v32;
                if (v31->f0x18_64 != 0) {
                    sub_14004c030(v31, v40);
                }
                sub_1453c8060(v40);
                sub_14079b160(((struct s_14011d5f0_0 *)(v40)), v28);
                v41 = ((char *)(v20)) + 12;
                v42 = *(uint32_u *)v41;
                if (v42 == *(uint32_u *)v29) {
                    sub_14166a740(((struct s_140058f30_0 *)(v29)), (v42 < 2 ? 1 : v42 >> 1) + v42);
                    v43 = *(uint32_u *)v41;
                } else {
                    v43 = v42;
                }
                v44 = *(ptr_u *)(((char *)(v20)) + 16);
                v28 = ((struct s_14079b160_1 *)(((char *)((void *)v28)) + 672));
                *(uint32_u *)v41 = v43 + 1;
                *(ptr_u *)(((char *)(v44)) + ((uint64_t)(uint32_t)v43 << 3)) = v40;
            } while ((uint64_t)v28 != v30);
        continue_b23:
            v15 = ((struct s_14079ae20_32 *)(((char *)((void *)v15)) + 24));
        } while (v15 != v16);
    }
    *(uint128_t *)(((char *)((void *)this)) + 32) = *(uint128_t *)(((char *)((void *)a2)) + 48);
    a3->f0x99_8 = a3->f0x99_8 | 0x10;
    return a3;
}
