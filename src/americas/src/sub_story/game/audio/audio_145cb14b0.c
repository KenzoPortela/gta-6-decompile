#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145cb14b0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/script/script_140196a70.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"

void sub_145cb14b0(uint16_t a1, uint8_t a2)
{
    uint16_t v1, v2, v7, v9;
    void *v3;
    uint64_t v4, v6;
    struct s_145cb14b0_32 *v5;
    struct s_145cb14b0_33 *v8;
    uint64_t local_20;

    sub_140347fd0(&local_20, &g_14764b500);
    v1 = *(uint16_u *)(g_149e5b5dc + ((uint32_t)a1 << 4));
    if (v1 == 0xffff) {
        sub_1402c59f0(local_20);
        return;
    }
    v2 = v1;
    v3 = *(ptr_u *)&g_14ab73aa0;
    for (;;) {
        v4 = v2;
        if (v3 == NULL) {
            v5 = NULL;
        } else {
            v6 = v4 * 6;
            v5 = (struct s_145cb14b0_32 *)(*(uint16_u *)(g_149e585d0 + v6) * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(v3 + (uint64_t)*(uint8_t *)(g_149e585d2 + v6) * 0x8ad0 + 0x8ab8));
        }
        v7 = v5->f0xd4_16;
        if (v7 == 0xffff) {
            v8 = NULL;
        } else {
            v8 = (struct s_145cb14b0_33 *)(v7 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(v3 + (uint64_t)v5->f0x7e_8 * 0x8ad0 + 0x8ac0));
        }
        v9 = *(uint16_u *)(g_149e585d4 + v4 * 6);
        if ((v8->f0x63b_8 & 2) == 0) {
            v8->f0x63a_8 = v8->f0x63a_8 & 0xf7;
            if (a2 == 0 && (v5->f0xf7_8 & 0x40) == 0) {
                v8->f0x626_16 = 0;
            }
            sub_1409519a0(v5, 0, 0x7585d45d);
            v3 = *(ptr_u *)&g_14ab73aa0;
        }
        if (v9 == 0xffff) break;
        v2 = v9;
    }
    sub_1402c59f0(local_20);
    return;
}
