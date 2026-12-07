#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1426c6660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/text/text_1408866d0.h"
#include "americas/src/sub_story/game/control/control_1426b9410.h"
#include "americas/src/sub_story/game/text/text_144fc0fb0.h"

void *sub_1426c6660(struct class_146271d20 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6, v8;
    struct s_1426c6660_32 *v3;
    struct s_1426c6660_33 *v7;

    v1 = a1->f0x130_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = v3->f0x0_64;
                    if (v6 != 0) {
                        return (void *)(v6 + (uint32_t)v2 * v3->f0x8_32);
                    }
                }
            }
        }
    }
    v7 = (struct s_1426c6660_33 *)sub_1408866d0(a1);
    if (v7 == NULL) {
        return NULL;
    }
    v8 = sub_144fc0fb0(v7->f0x30_8, v7->f0x9c_32);
    return (void *)(v8 == 0 ? (uint64_t)v7 : v8);
}
