#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1404b6540.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"

void sub_1404b6540(struct s_1404b6540_0 *a1, void *a2)
{
    uint64_t v1, v4, v5, v6, v7, v8, v9, v10, v11;
    uint32_t v2, v13;
    void *v3, *v12, *v14;

    v1 = a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (void *)(v1 + ((uint64_t)((uint32_t)(((uint64_t)a2 - v1 + 8) >> 3) & (v2 - 1)) << 3));
    v4 = *(uint64_u *)v3;
    v5 = v2;
    while (v4 != 0) {
        v6 = ((v4 >> 33) ^ v4) * 0xff51afd7ed558ccd;
        v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
        v8 = (uint32_t)v5;
        v9 = v1 + ((uint64_t)((uint32_t)(v5 - 1) & ((uint32_t)(v7 >> 33) ^ (uint32_t)v7)) << 3);
        v10 = (uint64_t)a2 + (((uint64_t)a2 < v9 ? v8 : 0) << 3) - v9;
        v11 = v10 >> 3;
        if ((uint32_t)(v10 >> 3) >= (uint32_t)(((uint64_t)v3 + (((uint64_t)v3 >= v9 ? 0 : v8) << 3) - v9) >> 3)) goto continue_b3;
        v12 = *(ptr_u *)a2;
        *(uint64_u *)a2 = v4;
        *(uint64_u *)v3 = 0;
        if (v12 == NULL) {
            a2 = v3;
        } else {
            VCALL(v12, 2)(v12, v4, v9, v11);
            v1 = a1->f0x8_64;
            a2 = v3;
        }
    continue_b3:
        v13 = a1->f0x0_32;
        v3 = (void *)(v1 + ((uint64_t)((uint32_t)(((uint64_t)v3 - v1 + 8) >> 3) & (v13 - 1)) << 3));
        v4 = *(uint64_u *)v3;
        v5 = v13;
    }
    v14 = *(ptr_u *)a2;
    if (v14 != NULL) {
        VCALL(v14, 2)(v14, v4);
        *(uint64_u *)a2 = 0;
    }
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
