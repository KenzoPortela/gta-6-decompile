#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14340c9a0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/script/script_140c99be0.h"
#include "americas/src/sub_story/game/animation/animation_1433f4e20.h"
#include "americas/src/sub_story/game/script/script_1433f5db0.h"
#include "americas/src/sub_story/game/script/script_1433f5e50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14340c9a0(void)
{
    sub_14340c9b0(); return;
}

void sub_14340c9b0(void)
{
    uint32_t v1, v6, v7, v10, v15, v16;
    uint64_t v2, v9, v11, v18;
    void *v3, *v8, *v12, *v17;
    struct s_14340c9b0_32 *v4;
    struct s_14340c9b0_33 *v5;
    struct s_14340c9b0_34 *v13;
    struct s_14340c9b0_35 *v14;

    v1 = *(uint32_u *)&g_14875f3bc;
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 5;
        v3 = NULL;
        do {
            v4 = *(ptr_u *)(g_14875f3d0 + (uint64_t)v3);
            if (v4 != NULL) {
                v5 = (struct s_14340c9b0_33 *)v4->f0x18_64;
                v6 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
                if (v6 == 1) {
                    VCALL(v4, 0)(v4, 1);
                }
                if (v5 != NULL) {
                    v7 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
                    if (v7 == 1) {
                        VCALL(v5, 0)(v5, 1);
                    }
                }
            }
            sub_140c99be0((void *)&g_14875f3c0 + (uint64_t)v3);
            v8 = (void *)g_14875f3c8 + (uint64_t)v3;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint64_u *)v8 = 0;
            v3 = v3 + 32;
        } while (v2 != (uint64_t)v3);
    }
    v10 = *(uint32_u *)&g_14875f3e4;
    *(uint64_u *)&g_14875f3b8 = 1;
    if (v10 == 0) {
        *(uint64_u *)&g_14875f3e0 = 1;
        return;
    }
    v11 = (uint64_t)v10 << 5;
    v12 = NULL;
    do {
        v13 = *(ptr_u *)(g_14875f3f8 + (uint64_t)v12);
        if (v13 != NULL) {
            v14 = (struct s_14340c9b0_35 *)v13->f0x18_64;
            v15 = atomic_add32((uint64_t)&v13->f0x10_32, 0xffffffff);
            if (v15 == 1) {
                VCALL(v13, 0)(v13, 1);
            }
            if (v14 != NULL) {
                v16 = atomic_add32((uint64_t)&v14->f0x10_32, 0xffffffff);
                if (v16 == 1) {
                    VCALL(v14, 0)(v14, 1);
                }
            }
        }
        sub_140c99be0((void *)&g_14875f3e8 + (uint64_t)v12);
        v17 = (void *)g_14875f3f0 + (uint64_t)v12;
        v18 = *(uint64_u *)v17;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
        *(uint64_u *)v17 = 0;
        v12 = v12 + 32;
    } while (v11 != (uint64_t)v12);
    *(uint64_u *)&g_14875f3e0 = 1;
    return;
}
