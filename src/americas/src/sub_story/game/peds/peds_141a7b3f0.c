#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a7b3f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/peds/peds_140bb09f0.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/peds/peds_141a7b4d0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

void sub_141a7b3f0(struct s_141a7b3f0_0 *a1)
{
    struct s_141a7b3f0_32 *v1, *v3;
    uint64_t v2;

    v1 = (struct s_141a7b3f0_32 *)a1->f0x1150_64;
    if (v1 != NULL) {
        v2 = sub_144fa1860(v1->f0x9c_32) + 3659;
        *(uint8_t *)v2 = *(uint8_t *)v2 & 0x7f;
    }
    sub_141a7b480(0);
    sub_144e510e0((void *)a1 + 4680);
    sub_140a2ab30((void *)a1 + 4656);
    sub_140a2ab30((void *)a1 + 4632);
    sub_140a2ab30((void *)a1 + 4608);
    v3 = (struct s_141a7b3f0_32 *)a1->f0x1150_64;
    if (v3 != NULL) {
        sub_1452e2b10(v3, a1->f0x1148_16);
    }
    a1->f0x1150_64 = 0;
    return;
}

void sub_141a7b480(uint8_t a1)
{
    struct s_141a7b480_32 *v1;
    struct s_141a7b480_33 *v2;
    void *v3;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        v2 = (struct s_141a7b480_33 *)sub_144da6540(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (void *)v2->f0x10a0_64;
            if (v3 != NULL) {
                sub_141a7b4d0(v3 + 9712, 0x20000, a1); return;
            }
        }
    }
    return;
}
