#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14139ebd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1402e3aa0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa1350.h"
#include "americas/src/sub_story/game/renderer/renderer_141392060.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/scene/scene_145449c70.h"

void sub_14139ebd0(struct s_14139ebd0_0 *a1)
{
    struct s_14139ebd0_32 *v1;
    uint32_t v2, v4, v6, v7, v8;
    struct s_14139ebd0_33 *v3;
    struct s_14139ebd0_34 *v5;
    void *v9;
    uint64_t v10;

    if (a1->f0x28_8 != 1) {
        return;
    }
    v1 = (struct s_14139ebd0_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        v1 = (struct s_14139ebd0_32 *)sub_144db7a60(a1->f0x10_64);
        if (v1 == NULL) {
            return;
        }
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_14139ebd0_33 *)sub_140aa1550(v2);
    if (v3 == NULL) {
        if (a1->f0x18_32 == 0x1ffff) {
            a1->f0x28_8 = 0;
            return;
        }
        if ((uint8_t)sub_145449c70(v2) != 0) {
            a1->f0x28_8 = 0;
            return;
        }
        v4 = a1->f0x18_32;
        if (v4 != 0x1ffff) {
            v5 = *(ptr_u *)&g_14ab5cff8;
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((v4 ^ v7) <= 0x1ffff && (v8 = v5->f0x30_32, (v7 & v8) == v8)) {
                v9 = (void *)v5->f0x0_64;
                if (v9 != NULL) {
                    v10 = (uint64_t)v9 + v6 * v5->f0x8_32 + 9;
                    if (*(uint8_t *)v10 == 1) {
                        *(uint8_t *)v10 = 0;
                    }
                }
            }
        }
        a1->f0x18_32 = 0x1ffff;
    } else {
        v3->f0x10_8 = v3->f0x10_8 & 0xfb;
        v3->f0xcb8_64 = 0xbf800000bf800000;
    }
    a1->f0x28_8 = 0;
    return;
}
