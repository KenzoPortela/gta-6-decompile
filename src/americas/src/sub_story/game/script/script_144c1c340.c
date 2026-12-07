#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c1c340.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/system/system_140b60a80.h"
#include "americas/src/sub_story/game/physics/physics_140c01bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141cd6820.h"

int32_t sub_144c1c340(struct s_140b60a80_1 *a1)
{
    struct s_14323eb60_0 *v1;
    uint8_t local_28[16];

    v1 = (struct s_14323eb60_0 *)sub_141cd6820();
    sub_140b60a80(local_28, a1);
    return sub_143240140(v1, local_28);
}
