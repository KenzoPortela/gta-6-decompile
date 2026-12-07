#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1444fb500.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_140341570.h"
#include "americas/src/sub_story/game/network/network_1444bb6e0.h"

void sub_1444fb500(void)
{
    uint32_t v1, v9, v10;
    void *v2, *v4, *v6, *v7;
    uint64_t v3, v5;
    struct s_1444fb500_32 *v8;

    v1 = *(uint32_u *)&g_149e24958;
    if (v1 == 0) {
        *(uint32_u *)&g_149e2495c = 0;
        return;
    }
    v2 = *(ptr_u *)&g_149e24960;
    v3 = (uint64_t)v1 * 400 + (uint64_t)v2;
    v4 = v2 + 32;
    do {
        v5 = 0;
        v6 = v4;
        do {
            v7 = v2 + v5;
            if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b8;
            *(uint8_t *)v7 = 128;
            v8 = *(ptr_u *)v6;
            if (v8 == NULL) goto continue_b8;
            v9 = atomic_add32((uint64_t)&v8->f0x8_32, 0xffffffff);
            if (v9 != 1) goto continue_b8;
            VCALL(v8, 1)(v8);
            v10 = atomic_add32((uint64_t)&v8->f0xc_32, 0xffffffff);
            if (v10 == 1) {
                VCALL(v8, 2)(v8);
            }
        continue_b8:
            v5 = v5 + 1;
            v6 = v6 + 24;
        } while (v5 != 16);
        v2 = v2 + 400;
        v4 = v4 + 400;
    } while ((uint64_t)v2 != v3);
    *(uint32_u *)&g_149e2495c = 0;
    return;
}
