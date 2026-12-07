#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fda9f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"

void sub_141fda9f0(struct s_141fda9f0_0 *a1, int32_t a2)
{
    void *v1, *v3, *v9, *v10, *v12;
    uint64_t v2, v5;
    uint32_t v4, v7, v8, v11;
    struct s_141fda9f0_32 *v6;

    v1 = (void *)a1 + 784;
    v2 = (int64_t)a2 * 160;
    if ((int16_t)a1->f0x2d4_16 != a2) {
        *(uint32_u *)(v1 + v2 + 148) = 0;
    } else {
        v3 = v1 + v2;
        v4 = *(uint32_u *)(v3 + 24);
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) {
            *(uint32_u *)(v3 + 148) = 0;
            return;
        }
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
        if (v6 == NULL) {
            *(uint32_u *)(v3 + 148) = 0;
            return;
        }
        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        if (((v7 >> 17) & 0x3ff) != v4 >> 22) {
            *(uint32_u *)(v3 + 148) = 0;
            return;
        }
        v8 = v6->f0x30_32;
        if ((v7 & v8) != v8) {
            *(uint32_u *)(v3 + 148) = 0;
            return;
        }
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL) {
            *(uint32_u *)(v3 + 148) = 0;
            return;
        }
        v10 = v9 + (uint32_t)v5 * v6->f0x8_32;
        if (*(uint8_t *)(v10 + 48) == 3) {
            v11 = *(uint32_u *)(v10 + 156);
            if ((uint8_t)sub_144db7b20(v11) == 0) {
                if ((uint8_t)sub_144eb1320(v11) == 0) {
                    *(uint32_u *)(v3 + 148) = 0;
                    return;
                }
            }
            v12 = v3 + 148;
            *(float_u *)v12 = *(float_u *)v12 + a1->f0x2cc_f32;
            return;
        }
        *(uint32_u *)(v3 + 148) = 0;
    }
    return;
}
