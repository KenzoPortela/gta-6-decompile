#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144722f50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbf190.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbf200.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"

void sub_144722f50(void *a1)
{
    struct s_144722f50_32 *v1, *v2, *v3, *v4;
    struct s_1450bc1b0_1 *v5;

    v1 = *(ptr_u *)a1;
    if (VCALL(v1, 40)(v1)   != 0) {
        v2 = *(ptr_u *)a1;
        sub_141dbf200(VCALL(v2, 40)(v2));
    }
    v3 = *(ptr_u *)a1;
    if (__builtin_expect(!!((uint8_t)sub_141462ae0(v3->f0x2aa8_64) == 0), 1)) {
        if (VCALL(v3, 44)(v3)   != 0) {
            v4 = *(ptr_u *)a1;
            v5 = (struct s_1450bc1b0_1 *)sub_1451ad2b0(v4->f0x2a78_32);
            if (v5 != NULL) {
                sub_141dbf190(VCALL(v4, 44)(v4), v5); return;
            }
        }
    }
    return;
}
