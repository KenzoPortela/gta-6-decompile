#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420789f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/renderer/renderer_14049da60.h"
#include "americas/src/sub_story/game/renderer/renderer_140b71680.h"

uint64_t sub_1420789f0(struct s_1420789f0_0 *a1)
{
    void *v1, *v14, *v22;
    uint32_t v2, v3, v4, v5, v8, v9, v10, v13, v15, v17, v18, v21, v23, v24;
    uint64_t v6, v7, v11, v12, v19, v20;
    struct s_1420789f0_32 *v16;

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
        if ((uint32_t)v6 > v10) goto continue_b11;
        v11 = a1->f0x8_64;
        v13 = *(uint32_u *)&g_14926a988;
        v12 = *(uint32_u *)&g_14926a99c;
        v14 = *(ptr_u *)&g_14926a990;
        do {
            v15 = *(uint32_u *)(v14 + ((uint64_t)((uint32_t)v12 - ((uint32_t)(v12 + v6) < v13 ? 0 : v13) + (uint32_t)v6) << 2));
            if (v15 == 0x1ffff) goto continue_b9;
            v16 = *(ptr_u *)&g_14abbe2e8;
            v17 = v15 & 0x1ffff;
            v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
            if ((~v18 & v16->f0x30_32) != 0 || (v18 & 0x7fe0000) != (v15 & 0xfffe0000)) goto continue_b9;
            v19 = v16->f0x0_64;
            if (v19 != 0) {
                v20 = v17 * v16->f0x8_32;
                ((fn_t)v11)(v19 + v20, v12, v14, v20);
                v13 = *(uint32_u *)&g_14926a988;
                v12 = *(uint32_u *)&g_14926a99c;
                v14 = *(ptr_u *)&g_14926a990;
            }
        continue_b9:
            v21 = (uint32_t)v6 + 1;
            v6 = v21;
        } while (v21 <= v10);
        v7 = a1->f0x10_32;
    continue_b11:
        v22 = (void *)a1->f0x0_64;
        v23 = atomic_add32((uint64_t)v22, (uint32_t)v7);
        v24 = a1->f0x14_32;
        v5 = v24;
        v6 = v23;
    } while (v23 < v5);
    return v23;
}
