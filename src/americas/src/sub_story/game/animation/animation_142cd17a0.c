#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142cd17a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/animation/animation_1406817a0.h"
#include "americas/src/sub_story/game/script/script_14154dce0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167eb70.h"
#include "americas/src/sub_story/game/renderer/renderer_1424cec10.h"
#include "americas/src/sub_story/game/network/network_142cc3ee0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"

void class_146360a50__vf19(uint64_t a1, struct s_142cd17a0_1 *a2)
{
    struct s_142cd17a0_32 *v1;
    uint32_t v2, v5, v6;
    struct s_142cd17a0_34 *v3;
    struct s_142cd17a0_33 *v4;
    void *v7;
    struct s_142cd17a0_35 *v8;
    struct s_1424d13b0_0 *v9;

    v1 = (struct s_142cd17a0_32 *)a2->f0x108_64;
    v2 = v1->f0x0_32;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)&g_14abb6918;
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v3 = (struct s_142cd17a0_34 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    v7 = (void *)sub_144f200a0(v1->f0x68_32);
    if (v3 != NULL && v7 != NULL) {
        v8 = (struct s_142cd17a0_35 *)sub_144ef6110(v3->f0x9c_32);
        if (v8 != NULL) {
            v9 = (struct s_1424d13b0_0 *)sub_14154dce0(v8->f0x128_32);
            if (v9 != NULL) {
                sub_142cc3ee0(a2->f0x80_64);
                sub_1424d13b0(v9, v7); return;
            }
        }
    }
    return;
}
