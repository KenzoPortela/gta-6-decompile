#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142db6680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/task/ai_141628870.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

void sub_142db6680(struct s_142db6680_0 *a1)
{
    uint32_t v1, v4, v5, v6, v8, v9;
    struct s_142db6680_33 *v2;
    struct s_142db6680_32 *v3;
    struct s_142db6680_34 *v7;
    void *v10;
    uint64_t v11;
    struct s_141628870_0 *v12;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_142db6680_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a1->f0x4_32;
    if (v6 == 0x1ffff) {
        return;
    }
    v7 = *(ptr_u *)&g_14abbe8c8;
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((~v9 & v7->f0x30_32) != 0) {
        return;
    }
    if ((v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
        v10 = (void *)v7->f0x0_64;
        if (((v10 == NULL) | (v2 == NULL)) == 0) {
            v11 = v8 * v7->f0x8_32;
            v12 = (struct s_141628870_0 *)sub_144dd7540(v2->f0x9c_32);
            if (v12 != NULL) {
                sub_141628870(v12, v10 + v11, a1->f0x8_32, a1->f0x10_64, a1->f0x18_32);
            }
        }
    }
    return;
}
