#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14047cad0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/system/system_14047cb00.h"
#include "americas/src/sub_story/game/system/system_14047cb10.h"
#include "americas/src/sub_story/game/system/system_14047ccb0.h"

int32_t sub_14047cad0(struct s_14047cb10_0 *a1)
{
    struct s_14047ccb0_0 *v1;

    v1 = (struct s_14047ccb0_0 *)sub_14047cb00(a1);
    if (v1 != NULL) {
        return sub_14047ccb0(v1);
    }
    return 0;
}
