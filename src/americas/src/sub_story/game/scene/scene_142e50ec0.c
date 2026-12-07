#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e50ec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/scene/scene_141fe1c30.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"

struct s_142e50ec0_16 *sub_142e50ec0(struct s_142e50ec0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v9, v10, v11, v13, v14;
    struct s_142e50ec0_16 *v2;
    struct s_142e50ec0_32 *v3;
    struct s_145224ba0_1 *v7;
    struct s_142e50ec0_33 *v8;
    struct s_142e50ec0_34 *v12;
    uint64_t v15;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14abbe8c8;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_142e50ec0_16 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a1->f0x4_32;
    if (v6 == 0x1ffff) {
        v7 = NULL;
    } else {
        v8 = *(ptr_u *)&g_14abb6918;
        v9 = v6 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0) {
            v7 = NULL;
        } else if ((v10 & 0x7fe0000) != (v6 & 0xfffe0000)) {
            v7 = NULL;
        } else {
            v7 = (struct s_145224ba0_1 *)(v9 * v8->f0x8_32 + v8->f0x0_64);
        }
    }
    v11 = a1->f0x8_32;
    if (v11 != 0x1ffff) {
        v12 = *(ptr_u *)&g_14abb6918;
        v13 = v11 & 0x1ffff;
        v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
        if ((~v14 & v12->f0x30_32) == 0) {
            if ((v14 & 0x7fe0000) == (v11 & 0xfffe0000)) {
                v15 = v13 * v12->f0x8_32 + v12->f0x0_64;
                if (v2 == NULL || v7 == NULL) {
                    return v2;
                }
                return sub_141fe1c30(v2->f0x9c_32, v7, v15);
            }
        }
    }
    v15 = 0;
    if (v2 == NULL || v7 == NULL) {
        return v2;
    }
    return sub_141fe1c30(v2->f0x9c_32, v7, v15);
}
