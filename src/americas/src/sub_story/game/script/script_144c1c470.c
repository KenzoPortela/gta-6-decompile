#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c1c470.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_141cd6820.h"

int32_t sub_144c1c470(uint32_t a1)
{
    struct s_144c1c470_32 *v1;
    uint32_t v2;

    v1 = (struct s_144c1c470_32 *)sub_1432400b0(sub_141cd6820(), a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x58_8;
    }
    return v2;
}
