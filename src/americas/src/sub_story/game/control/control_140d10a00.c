#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140d10a00.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/system/system_14047cb10.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"

int32_t sub_140d10a00(struct s_14047cb10_0 *a1)
{
    struct s_140d10a00_32 *v1;

    v1 = (struct s_140d10a00_32 *)sub_14047cb10(a1, 1);
    if (v1 != NULL) {
        return sub_140d0e1c0(v1->f0x10_32, 0);
    }
    return 0;
}
