#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7cbc0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140054f30.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"

void sub_144e7cbc0(void)
{
    struct s_144e7cbc0_32 *v1;
    struct s_144e7cbc0_34 *v2;
    int32_t v3, v6;
    uint32_t v4, v7, v9, v11, v12, v13, v15, v17, v18;
    struct s_144e7cbc0_33 *v5;
    void *v8, *v10, *v14, *v16;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        v2 = *(ptr_u *)&g_149e58198;
        v3 = v2->f0xc_32;
        if (v3 < 1) {
            return;
        }
        v4 = v3;
    } else {
        v5 = (struct s_144e7cbc0_33 *)sub_144f57850(v1->f0xa0_32);
        v2 = *(ptr_u *)&g_149e58198;
        v6 = v2->f0xc_32;
        if (v6 < 1) {
            return;
        }
        if (v5 != NULL) {
            v7 = 0;
            do {
                v8 = (void *)v2->f0x0_64;
                v9 = v7 & 0x1ffff;
                if (((v8 == NULL) | ((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v9 << 2)) & v2->f0x30_32) != 0)) != 0) goto continue_b5;
                v10 = v8 + v9 * v2->f0x8_32;
                if (v10 == v5 || *(int8_t *)(v10 + 1020) > -1) goto continue_b5;
                v11 = *(uint32_u *)(*(uint64_u *)(v10 + 392) + 8);
                if (v11 == 0x3afe93e) goto continue_b5;
                if (v11 == 0x67a92bf0) {
                    if (*(uint32_u *)(v5->f0x188_64 + 8) != 0x67a92bf0) goto continue_b5;
                }
                sub_140054f30(v10);
                v2 = *(ptr_u *)&g_149e58198;
            continue_b5:
                v12 = v7 + 1;
                v7 = v12;
            } while ((uint32_t)v6 != v7);
            return;
        }
        v4 = v6;
    }
    v13 = 0;
    do {
        v14 = (void *)v2->f0x0_64;
        v15 = v13 & 0x1ffff;
        if (((v14 == NULL) | ((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v15 << 2)) & v2->f0x30_32) != 0)) != 0) goto continue_b15;
        v16 = v14 + v15 * v2->f0x8_32;
        if (*(int8_t *)(v16 + 1020) > -1) goto continue_b15;
        v17 = *(uint32_u *)(*(uint64_u *)(v16 + 392) + 8);
        if (v17 != 0x3afe93e && v17 != 0x67a92bf0) {
            sub_140054f30(v16);
            v2 = *(ptr_u *)&g_149e58198;
        }
    continue_b15:
        v18 = v13 + 1;
        v13 = v18;
    } while (v4 != v13);
    return;
}
