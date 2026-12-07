#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454e1b40.h"
#include "americas/src/sub_story/game/vfx/vfx_1402ab5e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbeab0.h"

void sub_1454e1b40(void)
{
    uint32_t v1, v2, v5, v6, v11;
    uint64_t v3, v4, v8, v9, v12, v13, v14, v15;
    void *v7, *v10;

    v1 = *(uint32_u *)&g_1487a1158;
    v2 = *(uint32_u *)&g_1487a115c;
    if (((v2 == 0) | (v1 == 0)) != 0) {
        return;
    }
    v3 = 1;
    v4 = 0;
    v5 = v2;
    v6 = v1;
    do {
        if ((uint32_t)v3 == 0) {
            v3 = 0;
        } else {
            v7 = *(ptr_u *)&g_1487a1150;
            v8 = 0;
            do {
                v9 = *(uint64_u *)(v7 + (v4 << 3)) + v8 * 56;
                v10 = (void *)(v9 + 52);
                if (*(uint8_t *)v10 != 1) goto continue_b6;
                v11 = *(uint32_u *)&g_1487b09b4;
                v12 = (uint64_t)v11 << 3;
                v13 = v12 + (uint64_t)g_1487b09b8;
                if (v11 == 0) {
                    *(uint32_u *)&g_1487b09b4 = 1;
                    *(uint64_u *)v13 = v9;
                } else {
                    v14 = 0;
                    while (*(uint64_u *)(g_1487b09b8 + v14) != v9) {
                        v14 = v14 + 8;
                        if (v12 == v14) {
                            *(uint64_u *)v13 = *(uint64_u *)(g_1487b09b8 + ((uint64_t)(v11 - 1) << 3));
                            v15 = v12 - 8;
                            memmove(v13 - v15, g_1487b09b8, v15);
                            *(uint32_u *)&g_1487b09b4 = *(uint32_u *)&g_1487b09b4 + 1;
                            *(uint64_u *)g_1487b09b8 = v9;
                            v5 = *(uint32_u *)&g_1487a115c;
                            v7 = *(ptr_u *)&g_1487a1150;
                            break;
                        }
                    }
                }
                *(uint8_t *)v10 = 0;
            continue_b6:
                v8 = v8 + 1;
                v3 = v5;
            } while (v8 < v3);
            v6 = *(uint32_u *)&g_1487a1158;
        }
        v4 = v4 + 1;
    } while (v4 < v6);
    return;
}
