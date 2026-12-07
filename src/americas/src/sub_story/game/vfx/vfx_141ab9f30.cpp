#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141ab9f30.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/peds/peds_1414a7de0.h"
#include "americas/src/sub_story/game/scene/scene_145351a80.h"

void class_146472740::vf3(int32_t a2)
{
    int32_t v1, v5, v6, v7, v12, v15;
    void *v2;
    uint64_t v3, v8, v10, v13, v16, v17;
    struct s_141ab9f30_32 *v4;
    uint32_t v9, v11, v14, v18, v19;
    uint8_t local_68[32];

    v1 = this->f0xb8_32;
    if (v1 < 1) {
        return;
    }
    v2 = ((char *)((void *)this)) + 16;
    v3 = 0;
    v4 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_149dc5c20));
    v5 = v1;
    do {
        v6 = v3 + 1;
        v7 = this->f0xb4_32 + v6;
        v8 = (int64_t)v7 * 1717986919;
        v9 = *(uint32_u *)(((char *)(v2)) + ((int64_t)(int32_t)(v7 - ((uint32_t)((int64_t)v8 >> 34) + (uint32_t)(v8 >> 63)) * 10) << 4));
        v10 = ((uint64_t)(sub_14041b490(((void *)(v4->f0x0_64)), v4->f0x8_32, v9)));
        if (v10 == 0) {
            v11 = v6;
            goto continue_b9;
        }
        *(v256_u *)local_68 = *(v256_u *)(v10 + 36);
        if ((int32_t)sub_145351dc0(((struct s_14012ea30_0 *)(local_68)), 1970) <= a2) {
            v3 = (uint32_t)v6;
        } else {
            sub_1414a7de0(this->f0x8_32, v9);
            v12 = this->f0xb8_32;
            if (v6 < v12) {
                v13 = (uint32_t)(v3 + this->f0xb4_32 + 1);
                v14 = ~(uint32_t)v3 + v12;
                do {
                    v15 = v13 + 1;
                    v16 = (int64_t)v15 * 1717986919;
                    v17 = (int64_t)(int32_t)v13 * 1717986919;
                    *(uint128_u *)(((char *)(v2)) + ((int64_t)(int32_t)((uint32_t)v13 - ((uint32_t)((int64_t)v17 >> 34) + (uint32_t)(v17 >> 63)) * 10) << 4)) = *(uint128_u *)(((char *)(v2)) + ((int64_t)(int32_t)(v13 + ((uint32_t)((int64_t)v16 >> 34) + (uint32_t)(v16 >> 63)) * 0xfffffff6 + 1) << 4));
                    v13 = (uint32_t)v15;
                    v14 = v14 - 1;
                } while (v14 != 0);
            }
            v18 = v12 - 1;
            v4 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_149dc5c20));
            this->f0xb8_32 = v18;
            v19 = this->f0xb0_32;
            this->f0xb0_32 = v19 == 0 ? 9 : v19 - 1;
            v5 = v18;
        }
        v11 = v3;
    continue_b9:
        v3 = v11;
    } while ((int32_t)v11 < v5);
    return;
}
