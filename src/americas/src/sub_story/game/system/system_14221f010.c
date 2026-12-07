#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14221f010.h"
#include "americas/src/sub_story/game/network/network_14089ffb0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0530.h"
#include "americas/src/sub_story/game/network/network_1411d0540.h"
#include "americas/src/sub_story/game/system/system_144e4cc60.h"

int32_t sub_14221f010(struct s_1411d0540_0 *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1;

    v1 = sub_144e4cc60(a2, 128, a3, a4);
    if ((uint32_t)v1 > 127) {
        return 0;
    }
    return sub_1411d0530(a1, a2, (uint32_t)v1);
}
