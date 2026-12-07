#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140763780.h"
#include "americas/src/sub_story/game/audio/audio_140a04ab0.h"
#include "americas/src/sub_story/game/scene/scene_144db8640.h"
#include "americas/src/sub_story/game/camera/camera_14501bce0.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"

uint64_t sub_140763780(struct s_144db8640_0 *a1, uint32_t a2, uint128_t a3, uint32_t a4)
{
    if ((uint8_t)sub_1452d2970(a1, a2, a3, a4) != 0) {
        return 0;
    }
    return sub_14501bce0(a1, a2, a3, a4);
}
