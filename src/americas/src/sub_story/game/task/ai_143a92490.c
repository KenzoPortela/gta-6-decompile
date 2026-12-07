#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a92490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a96750.h"
#include "americas/src/sub_story/game/task/ai_143a69fc0.h"
#include "americas/src/sub_story/game/peds/peds_144ed8740.h"
#include "americas/src/sub_story/game/renderer/renderer_145461e90.h"

void sub_143a92490(void)
{
    uint32_t v1, v5, v8, v9, v14, v15, v16;
    void *v2, *v10, *v11;
    uint64_t v3, v4, v6, v13;
    struct s_143a92490_32 *v7;
    struct s_143a92490_33 *v12;

    v1 = *(uint32_u *)&g_149247f34;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_149247f38;
    v3 = v1;
    do {
        v4 = v3 << 2;
        v5 = *(uint32_u *)(v2 + v4 - 4);
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 != 0x1ffff) {
            v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
            if (v7 != NULL) {
                v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
                if (((v8 >> 17) & 0x3ff) == v5 >> 22) {
                    v9 = v7->f0x30_32;
                    if ((v8 & v9) == v9) {
                        v10 = (void *)v7->f0x0_64;
                        if (v10 != NULL) {
                            v11 = v10 + (uint32_t)v6 * v7->f0x8_32;
                            v12 = (struct s_143a92490_33 *)sub_144ed8740(*(uint32_u *)(v11 + 156));
                            if (v12 != NULL) {
                                if ((v12->f0x5c_8 & 2) != 0) {
                                    v13 = sub_145461e90(v11, 0, 0);
                                    v2 = *(ptr_u *)&g_149247f38;
                                    if ((uint32_t)v13 != 0) goto continue_b12;
                                    v14 = v12->f0x5c_32;
                                    if (((uint8_t)v14 & 2) == 0) goto continue_b12;
                                    v12->f0x5c_32 = v14 & 0xfffffffd;
                                }
                            }
                        }
                    }
                }
            }
        }
        v15 = *(uint32_u *)&g_149247f34;
        if (v3 == v15) {
            v16 = v15;
        } else {
            *(uint32_u *)(v2 + v4 - 4) = *(uint32_u *)(v2 + ((uint64_t)(v15 - 1) << 2));
            v16 = *(uint32_u *)&g_149247f34;
        }
        *(uint32_u *)&g_149247f34 = v16 - 1;
    continue_b12:
        v3 = v3 - 1;
    } while (v3 != 0);
    return;
}
