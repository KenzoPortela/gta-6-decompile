#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141fee130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_140194570.h"
#include "americas/src/sub_story/game/script/script_1416a4a50.h"
#include "americas/src/sub_story/game/animation/animation_144f661b0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

void *sub_141fee130(struct s_141fee130_0 *a1)
{
    struct s_141fee130_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_141fee130_33 *v4;
    void *v7, *v8, *v9;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = (struct s_141fee130_32 *)sub_1450da490(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0x1b8_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 != 0x1ffff) {
            v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
            if (v4 != NULL) {
                v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                if (((v5 >> 17) & 0x3ff) == v2 >> 22) {
                    v6 = v4->f0x30_32;
                    if ((v5 & v6) == v6) {
                        v7 = (void *)v4->f0x0_64;
                        if (v7 != NULL) {
                            v8 = v7 + (uint32_t)v3 * v4->f0x8_32;
                            if (((uint32_t)28 >> (*(uint32_u *)(v8 + 48) & 0x1f)) & 1) {
                                return v8;
                            }
                        }
                    }
                }
            }
        }
    }
    v9 = (void *)sub_144f661b0(a1, 1);
    if (v9 != NULL) {
        return sub_1416a4a50(v9);
    }
    return NULL;
}
