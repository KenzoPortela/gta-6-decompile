#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14192a320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/network/network_14192a3c0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/task/ai_14572d0f0.h"

void sub_14192a320(struct s_14192a320_0 *a1)
{
    struct s_14192a320_32 *v1;
    struct s_14572d0f0_1 *v2;
    struct s_14192a320_33 *v3;

    v1 = (struct s_14192a320_32 *)a1->f0x10_64;
    if ((a1->f0xa2a_8 & 0x10) != 0) {
        v2 = (struct s_14572d0f0_1 *)sub_144dd79f0(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_14572d0f0(a1, v2);
        }
    }
    v3 = (struct s_14192a320_33 *)sub_140d4a3a0(v1->f0x9c_32);
    if (v3 != NULL) {
        v3->f0x10_8 = v3->f0x10_8 | 1;
    }
    sub_14192a3c0(v1);
    a1->f0xa2f_8 = a1->f0xa2f_8 & 0x7f;
    sub_14192a390(a1); return;
}

void sub_14192a390(struct s_14192a390_0 *a1)
{
    a1->f0x6f4_32 = 0x1ffff;
    a1->f0x6ec_64 = 0x1ffff00000000;
    a1->f0x6e8_16 = 0;
    a1->f0x6ea_8 = 0;
    return;
}
