#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a79a30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/renderer/renderer_140ace2c0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"

void sub_144a79a30(struct s_144a79a30_0 *a1)
{
    uint32_t v1, v3, v4, v7, v9, v10;
    struct s_144a79a30_32 *v2;
    void *v5, *v6, *v11;
    struct s_144a79a30_33 *v8;
    struct s_140acef20_0 *v12;

    v1 = a1->f0x0_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    v6 = (void *)sub_144e591d0(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
                    if (v6 != NULL) {
                        sub_1403f1d70(v6, a1->f0x8_8, 5000, 0);
                    }
                }
            }
        }
    }
    v7 = a1->f0x4_32;
    if (v7 == 0x1ffff) {
        return;
    }
    v8 = *(ptr_u *)&g_14abbe8c8;
    v9 = v7 & 0x1ffff;
    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
    if ((~v10 & v8->f0x30_32) != 0) {
        return;
    }
    if ((v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
        v11 = (void *)v8->f0x0_64;
        if (v11 != NULL) {
            v12 = (struct s_140acef20_0 *)sub_144f855e0(*(uint32_u *)(v11 + v9 * v8->f0x8_32 + 156));
            if (v12 != NULL) {
                sub_140acef10(v12, a1->f0x8_8); return;
            }
        }
    }
    return;
}
