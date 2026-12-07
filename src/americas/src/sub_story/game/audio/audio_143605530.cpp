#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143605530.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/network/network_141810d40.h"
#include "americas/src/sub_story/game/animation/animation_143605520.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144ef65c0.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"

void *class_1464782c0::vf1(void *a2, struct s_140096f50_44 *a3)
{
    struct s_143605530_32 *v1;
    uint32_t v2, v4, v6, v8;
    void *v3;
    struct s_143605530_34 *v5;
    struct s_143605530_35 *v7;

    v1 = (struct s_143605530_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a3)), 0);
    if (v1 == NULL) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    if (this->f0x10_8 == 1) {
        v3 = (void *)a3->f0x50_64;
        if (v3 != NULL) {
            v4 = *(uint32_u *)(VCALL(v3, 113)(v3)   + 4);
            v5 = (struct s_143605530_34 *)sub_1452f7180(v4);
            if (v5 != NULL) goto L_b6;
        }
    }
    v6 = this->f0xc_32;
    v5 = (struct s_143605530_34 *)sub_144ef65c0(((struct class_1463e5de0 *)(v1->f0x20_64)), v1->f0x9c_32, this->f0x8_32, v6 - 1 < 2, (v6 & 0xfffffffd) == 0);
    if (v5 == NULL) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
L_b6:
    v7 = (struct s_143605530_35 *)v5->f0x10_64;
    if ((v7->f0x34f_8 & 0x20) != 0) {
        v2 = 0;
    } else {
        v8 = v7->f0x30_32;
        if (v8 > 4) {
            v2 = 0;
        } else {
            v2 = *(uint32_u *)(g_14647a77c + ((uint64_t)v8 << 2));
        }
    }
    *(uint32_u *)a2 = v2;
    return a2;
}
