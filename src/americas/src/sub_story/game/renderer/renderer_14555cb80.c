#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14555cb80.h"
#include "americas/src/sub_story/game/streaming/streaming_1423c2d20.h"
#include "americas/src/sub_story/game/animation/animation_1423c3de0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

void sub_14555cb80(void *a1, void *a2)
{
    uint64_t rax;
    uint8_t v1, v11;
    struct s_14555cb80_32 *v2, *v7;
    void *v3, *v5, *v8;
    uint64_t v4, v9, v10;
    uint32_t v6;

    v1 = *(uint8_t *)a1;
    v2 = (struct s_14555cb80_32 *)((rax & 0xffffffffffffff00) | v1);
    if (v1 == 0) {
        *(uint8_t *)a2 = 0;
        return;
    }
    v3 = NULL;
    v4 = 255;
    do {
        if ((uint8_t)(uint64_t)v2 == 37) {
            if (v3 != NULL) {
                v5 = v3 + 1;
                if (v5 != a2) {
                    *(uint8_t *)a2 = 0;
                    v2 = (struct s_14555cb80_32 *)sub_144fc21d0(v5, 0);
                    v6 = *(uint32_u *)&g_147528598;
                    if (v6 != 0) {
                        v7 = *(ptr_u *)(*(uint64_u *)&g_147528590 + ((uint64_t)((uint32_t)(uint64_t)v2 % v6) << 3));
                        for (; v7 != NULL; v7 = v7->f0x10_64) {
                            if ((uint32_t)(uint64_t)v2 == v7->f0x0_32) {
                                v8 = (void *)v7->f0x8_64;
                                v9 = strlen(v8);
                                v10 = v4 + ((uint64_t)a2 - (uint64_t)v3);
                                ((uint64_t (*)(FD_ANYARGS))strncpy)(v3, v8, v10,   &v2);
                                v4 = v10 - v9;
                                a2 = v3 + v9;
                                goto L_b16;
                            }
                        }
                        v2 = v7;
                    }
                    v3 = NULL;
                    goto continue_b5;
                }
            L_b16:
                v3 = NULL;
                goto continue_b5;
            }
            *(uint8_t *)a2 = 37;
            v3 = a2;
            a2 = a2 + 1;
        } else {
            *(uint8_t *)a2 = (uint8_t)(uint64_t)v2;
            a2 = a2 + 1;
        }
        v4 = v4 - 1;
    continue_b5:
        a1 = a1 + 1;
        v11 = *(uint8_t *)a1;
        v2 = (struct s_14555cb80_32 *)(((uint64_t)v2 & 0xffffffffffffff00) | v11);
    } while (v11 != 0 && v4 != 0);
    *(uint8_t *)a2 = 0;
    return;
}
