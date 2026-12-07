#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142078890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_14089a1c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b71680.h"

uint64_t sub_142078890(struct s_142078890_0 *a1)
{
    void *v1, *v12, *v22;
    uint32_t v2, v3, v4, v5, v8, v9, v10, v13, v16, v17, v18, v21, v23, v24;
    uint64_t v6, v7, v11, v14, v19, v20;
    struct s_142078890_32 *v15;

    v1 = (void *)a1->f0x0_64;
    v2 = a1->f0x10_32;
    v3 = atomic_add32((uint64_t)v1, v2);
    v4 = a1->f0x14_32;
    if (v3 >= v4) {
        return (uint64_t)v1;
    }
    v5 = v4;
    v6 = v3;
    do {
        v7 = a1->f0x10_32;
        v8 = v5 + a1->f0x18_32;
        v9 = v7 + v6;
        v10 = (v9 < v8 ? v9 : v8) - 1;
        if ((uint32_t)v6 > v10) goto continue_b12;
        v11 = a1->f0x8_64;
        v12 = *(ptr_u *)&g_14a4a0438;
        do {
            v13 = *(uint32_u *)(v12 + ((uint64_t)(uint32_t)v6 << 2));
            v14 = (uint64_t)v13 & 0x1ffff;
            if (v14 == 0x1ffff) goto continue_b10;
            v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3));
            if (v15 == NULL) goto continue_b10;
            v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
            if (((v16 >> 17) & 0x3ff) != v13 >> 22) goto continue_b10;
            v17 = v15->f0x30_32;
            v18 = v16 & v17;
            if (v18 != v17) goto continue_b10;
            v19 = v15->f0x0_64;
            if (v19 != 0) {
                v20 = (uint32_t)v14 * v15->f0x8_32;
                ((fn_t)v11)(v19 + v20, v20, v15, v18);
                v12 = *(ptr_u *)&g_14a4a0438;
            }
        continue_b10:
            v21 = (uint32_t)v6 + 1;
            v6 = v21;
        } while (v21 <= v10);
        v7 = a1->f0x10_32;
    continue_b12:
        v22 = (void *)a1->f0x0_64;
        v23 = atomic_add32((uint64_t)v22, (uint32_t)v7);
        v24 = a1->f0x14_32;
        v5 = v24;
        v6 = v23;
    } while (v23 < v5);
    return v23;
}
