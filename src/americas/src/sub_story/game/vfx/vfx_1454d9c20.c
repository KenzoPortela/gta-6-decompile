#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d9c20.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1454d9c20(void)
{
    int32_t v1, v5, v7, v8, v15, v16;
    void *v2, *v9, *v12, *v17;
    uint64_t v3, v11;
    struct s_1454d9c20_32 *v4, *v6;
    int64_t v10, v18;
    struct s_1454d9c20_33 *v13, *v14;

    v1 = *(uint32_u *)&g_14983c478;
    if (v1 < 1) {
        return;
    }
    v2 = *(ptr_u *)&g_14983c470;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            return;
        }
    }
    do {
        v5 = v4->f0x8_32 - *(uint32_u *)&g_14abbef50;
        v4->f0x8_32 = v5;
        if (v5 < 1) {
            v6 = (struct s_1454d9c20_32 *)v4->f0x10_64;
            v7 = *(uint32_u *)&g_14983c478;
            if (v6 == NULL) {
                v8 = v3 + 1;
                if (v8 < v7) {
                    v9 = *(ptr_u *)&g_14983c470;
                    v10 = (int64_t)v8 + 1;
                    for (;;) {
                        v6 = *(ptr_u *)(v9 + (v10 << 3) - 8);
                        if (((v6 == NULL) & (v10 < v7)) != 0) {
                            v10 = v10 + 1;
                        } else {
                            break;
                        }
                    }
                    v3 = v10 - 1;
                }
            }
            if (v7 == 0) {
                v4 = v6;
                continue;
            }
            v11 = v4->f0x0_64;
            v12 = (void *)(*(uint64_u *)&g_14983c470 + ((v11 % (uint32_t)v7) << 3));
            v13 = *(ptr_u *)v12;
            if (v13 == NULL) {
                v4 = v6;
                continue;
            }
            if (v11 != v13->f0x0_64) {
                for (;;) {
                    v14 = (struct s_1454d9c20_33 *)v13->f0x10_64;
                    if (v14 == NULL) {
                        v4 = v6;
                        goto continue_b11;
                    }
                    if (v11 == v14->f0x0_64) {
                        v12 = (void *)v13 + 16;
                        v13 = v14;
                        break;
                    }
                    v13 = v14;
                }
            }
            *(uint64_u *)v12 = v13->f0x10_64;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 24);
            *(uint32_u *)&g_14983c480 = *(uint32_u *)&g_14983c480 - 1;
            v4 = v6;
        } else {
            v4 = (struct s_1454d9c20_32 *)v4->f0x10_64;
            if (v4 != NULL) continue;
            v15 = *(uint32_u *)&g_14983c478;
            v16 = v3 + 1;
            if (v16 >= v15) continue;
            v17 = *(ptr_u *)&g_14983c470;
            v18 = (int64_t)v16 + 1;
            for (;;) {
                v4 = *(ptr_u *)(v17 + (v18 << 3) - 8);
                if (((v4 == NULL) & (v18 < v15)) != 0) {
                    v18 = v18 + 1;
                } else {
                    break;
                }
            }
            v3 = v18 - 1;
        }
    continue_b11:;
    } while (v4 != NULL);
    return;
}
