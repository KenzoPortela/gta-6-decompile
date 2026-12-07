#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143052540.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/camera/camera_1430527d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145c064f0.h"

struct class_1463bf710 *class_1463bf710::vf4()
{
    struct s_143052540_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v14, v19;
    bool v6;
    uint32_t v7, v12, v17;
    void *v9, *v11, *v13, *v15, *v16, *v18, *v20;
    struct class_1463bf710 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1463bf710 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463bf710 *)(v10))->ctor_2(((struct s_140001550_33 *)(((char *)((void *)this)) + 340)), this->f0x130_32, this->f0x300_64);
            if ((void *)v10 != this) {
                v11 = ((char *)((void *)v10)) + 364;
                *(uint32_u *)v11 = 0;
                v12 = this->f0x16c_32;
                if (v12 != 0) {
                    v13 = ((char *)((void *)this)) + 368;
                    v14 = (uint64_t)v12 << 2;
                    v15 = ((char *)((void *)v10)) + 360;
                    if (*(uint32_u *)v15 < v12) {
                        *(uint32_u *)v15 = v12;
                    }
                    memcpy(((char *)((void *)v10)) + 368, v13, v14);
                    *(uint32_u *)v11 = v12;
                }
                v16 = ((char *)((void *)v10)) + 436;
                *(uint32_u *)v16 = 0;
                v17 = this->f0x1b4_32;
                if (v17 != 0) {
                    v18 = ((char *)((void *)this)) + 440;
                    v19 = (uint64_t)v17 << 4;
                    v20 = ((char *)((void *)v10)) + 432;
                    if (*(uint32_u *)v20 < v17) {
                        *(uint32_u *)v20 = v17;
                    }
                    memcpy(((char *)((void *)v10)) + 440, v18, v19);
                    *(uint32_u *)v16 = v17;
                }
            }
            *(uint64_u *)(((char *)((void *)v10)) + 776) = this->f0x308_64;
            *(uint128_t *)(((char *)((void *)v10)) + 976) = *(uint128_t *)(((char *)((void *)this)) + 976);
            sub_143053820(v10, ((struct s_1401013c0_1 *)(((char *)((void *)this)) + 672)));
            *(uint32_u *)(((char *)((void *)v10)) + 1072) = this->f0x430_32;
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
