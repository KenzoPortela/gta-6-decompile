#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1418916e0.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/system/system_14047cb10.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/control/control_140d10a00.h"

int32_t sub_1418916e0(struct s_1418916e0_0 *a1)
{
    uint64_t v1;
    struct s_14047cb10_0 *v2;

    v1 = sub_140d0c6d0(a1);
    if ((uint32_t)v1 == 0) {
        v2 = (struct s_14047cb10_0 *)a1->f0x18_64;
        if (v2 != NULL) {
            return sub_140d10a00(v2);
        }
        v1 = 0;
    }
    return v1;
}
