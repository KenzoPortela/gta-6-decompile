#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425a1ed0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/script/script_140196a70.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/scene/scene_1452b32e0.h"

void sub_1425a1ed0(struct s_1425a1ed0_0 *a1, uint32_t a2, uint128_t a3)
{
    uint16_t v1, v2, v7, v9;
    void *v3, *v8;
    uint64_t v4, v6;
    struct s_1425a1ed0_32 *v5;
    struct s_1425a1ed0_33 *v10;
    int8_t v11;
    struct s_1404a7ed0_0 *v12;
    uint64_t local_50;

    sub_140347fd0(&local_50, &g_14764b500);
    v1 = a1->f0xc_16;
    if (v1 == 0xffff) {
        sub_1402c59f0(local_50);
        return;
    }
    v2 = v1;
    do {
        v3 = *(ptr_u *)&g_14ab73aa0;
        v4 = v2;
        if (v3 == NULL) {
            v5 = NULL;
        } else {
            v6 = v4 * 6;
            v5 = (struct s_1425a1ed0_32 *)(*(uint16_u *)(g_149e585d0 + v6) * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(v3 + (uint64_t)*(uint8_t *)(g_149e585d2 + v6) * 0x8ad0 + 0x8ab8));
        }
        v7 = *(uint16_u *)(g_149e585d4 + v4 * 6);
        v8 = (void *)a1->f0x0_64;
        if (v8 == NULL) goto continue_b13;
        v9 = v5->f0xd4_16;
        if (v9 == 0xffff) {
            v10 = NULL;
        } else {
            v10 = (struct s_1425a1ed0_33 *)(v9 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(v3 + (uint64_t)v5->f0x7e_8 * 0x8ad0 + 0x8ac0));
        }
        v11 = v10->f0x633_8;
        if (((v11 > -1) & (v10->f0x338_64 == 0)) != 1) goto continue_b13;
        v12 = (struct s_1404a7ed0_0 *)VCALL(v8, 19)(v8, 1, (uint8_t)v11);
        if (v12 != NULL) {
            sub_1452b32e0(v10, v12);
        }
        v10->f0x633_8 = 255;
    continue_b13:
        sub_14501fbc0(v5, a2, a3);
        v2 = v7;
    } while (v2 != 0xffff);
    sub_1402c59f0(local_50);
    return;
}
