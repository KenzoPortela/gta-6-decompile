#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143531a10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/audio/audio_140932000.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/task/ai_140ef09d0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

void sub_143531a10(struct s_143531a10_0 *a1)
{
    struct s_143531a10_32 *v1;
    uint32_t v2;
    struct s_143531a10_33 *v3;
    struct s_143531a10_34 *v4;
    struct s_143531a10_35 *v5;
    struct s_14361eaf0_0 *v6;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_143531a10_33 *)sub_144da6540(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_143531a10_34 *)v3->f0x10c0_64;
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_143531a10_35 *)sub_144da6540(v2);
    if (v5 != NULL && v5->f0x10c8_64 != 0) {
        v6 = (struct s_14361eaf0_0 *)v4->f0x10_64;
        if (v6 != NULL) {
            sub_140932000(v6, 0x1df1afd3);
            a1->f0x90_8 = 0;
        }
    }
    return;
}
