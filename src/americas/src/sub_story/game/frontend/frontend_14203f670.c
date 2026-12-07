#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14203f670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_1400fefa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/task/ai_1412e5b40.h"
#include "americas/src/sub_story/game/task/ai_1414f4a00.h"

void sub_14203f670(struct class_14648d780 *a1)
{
    uint64_t v1;
    uint32_t v2, v4, v5, v6, v9;
    struct s_14203f670_32 *v3;
    void *v7, *v8;

    if (a1->f0xfc_32 == 0) {
        return;
    }
    v1 = 0;
    for (;;) {
        v2 = *(uint32_u *)(a1->f0x100_64 + (v1 << 2));
        if (v2 != 0x1ffff) {
            v3 = *(ptr_u *)&g_14a9b3f48;
            v4 = v2 & 0x1ffff;
            v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
            if ((v2 ^ v5) <= 0x1ffff) {
                v6 = v3->f0x30_32;
                if ((v5 & v6) == v6) {
                    v7 = (void *)v3->f0x0_64;
                    if (v7 != NULL) {
                        v8 = v7 + v4 * v3->f0x8_32;
                        *(uint64_u *)(v8 + 592) = 0;
                        if ((a1->f0x148_8 & 1) == 0) {
                            sub_1412e5b40(*(uint64_u *)&g_14a9b3e18, v8, 0);
                        } else {
                            v9 = *(uint32_u *)(v8 + 584);
                            if (v9 == 0) {
                                sub_1412e5b40(*(uint64_u *)&g_14a9b3e18, v8, 0);
                            } else {
                                sub_1414f4a00(v9);
                            }
                        }
                    }
                }
            }
        }
        v1 = v1 + 1;
        if (v1 >= a1->f0xfc_32) break;
    }
    return;
}
