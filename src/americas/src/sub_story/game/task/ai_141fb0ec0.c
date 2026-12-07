#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141fb0ec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e80.h"
#include "americas/src/sub_story/game/task/ai_1404582a0.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fb7df0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

void sub_141fb0ec0(struct s_141fb0ec0_0 *a1)
{
    struct s_141fb0ec0_32 *v1;
    struct s_141fb0ec0_33 *v2;
    struct s_141fb0ec0_34 *v3;
    struct s_140fb8050_0 *v4;
    struct s_145224ba0_1 *v5;
    uint64_t v6, v7, v9, v11;
    struct s_140d24360_0 *v8;
    uint32_t v10, v13, v14;
    struct s_141fb0ec0_35 *v12;
    void *v15;
    uint8_t local_98[64];
    uint8_t local_58[72];

    v1 = (struct s_141fb0ec0_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141fb0ec0_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_141fb0ec0_34 *)v2->f0x1098_64;
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_140fb8050_0 *)sub_1404582a0(v3->f0x5d0_32, v3->f0x5d8_32);
    sub_145071840(local_98);
    v5 = (struct s_145224ba0_1 *)sub_14014da20(a1, 0, 0, 0);
    if (v5 != NULL) {
        v6 = (uint64_t)local_58;
        v7 = (uint64_t)local_58;
    } else {
        if (v4 != NULL) {
            if ((uint8_t)sub_140fb8050(v4, local_98) != 0) {
                if ((uint8_t)sub_145311e80(local_98) != 0) {
                    v8 = *(ptr_u *)&g_14a9b3e18;
                    v9 = 0xa549d9fc;
                    v7 = (uint64_t)local_98;
                    sub_140417e80(v8, v9, v7);
                    return;
                }
            }
        }
        v10 = a1->f0x10_32;
        v11 = (uint64_t)v10 & 0x1ffff;
        if (v11 == 0x1ffff) {
            return;
        }
        v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3));
        if (v12 == NULL) {
            return;
        }
        v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
        if (((v13 >> 17) & 0x3ff) != v10 >> 22) {
            return;
        }
        v14 = v12->f0x30_32;
        if ((v13 & v14) != v14) {
            return;
        }
        v15 = (void *)v12->f0x0_64;
        if (v15 == NULL) {
            return;
        }
        v6 = (uint64_t)local_58;
        v5 = v15 + (uint32_t)v11 * v12->f0x8_32;
        v7 = (uint64_t)local_58;
    }
    sub_145224aa0(v6, v5);
    v8 = *(ptr_u *)&g_14a9b3e18;
    v9 = 0xa549d9fc;
    sub_140417e80(v8, v9, v7);
    return;
}
