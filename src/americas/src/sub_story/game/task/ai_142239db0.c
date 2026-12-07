#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142239db0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/script/script_1409cb220.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2ed60.h"
#include "americas/src/sub_story/game/task/ai_140d80f20.h"
#include "americas/src/sub_story/game/task/ai_14106f5a0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"

void sub_142239db0(struct s_142239db0_0 *a1)
{
    struct s_142239db0_32 *v1;
    uint32_t v2;
    struct s_142239db0_33 *v3;
    struct s_142239db0_34 *v4;
    struct s_142239db0_35 *v5;
    struct s_140d2ed60_0 *v6;
    void *v7;

    v1 = (struct s_142239db0_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_142239db0_33 *)sub_144da6540(v2);
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_142239db0_34 *)v3->f0x1080_64;
    }
    v5 = (struct s_142239db0_35 *)sub_144da6540(v2);
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v6 = (struct s_140d2ed60_0 *)v5->f0x10c8_64;
    }
    v7 = (void *)a1 + 32;
    sub_1450bc1b0(v7, 0);
    sub_1450bc1b0((void *)a1 + 48, 0);
    sub_1450bc1b0((void *)a1 + 64, 0);
    sub_144fdb1c0((void *)a1 + 80, 0);
    a1->f0x60_64 = 0;
    *(v256_u *)((void *)a1 + 112) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 131) = v256(0, 0, 0, 0);
    a1->f0xa3_8 = 1;
    a1->f0xa4_32 = 0;
    a1->f0xa8_8 = 0;
    if (((uint8_t)v4->f0xc4_32 & 0x20) == 0) {
        if (v6 != NULL) {
            if ((uint8_t)sub_140d2ed60(v6) != 0) {
                return;
            }
        }
        sub_140d80f20(a1, v7);
        sub_14106f5a0(a1, v7); return;
    }
    return;
}
