#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c1c3b0.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/renderer/renderer_141cd6820.h"

void sub_144c1c3b0(uint32_t a1, uint32_t a2, struct s_144c1c3b0_2 *a3)
{
    struct s_14323ea80_0 *v1;
    uint32_t v2;

    v1 = (struct s_14323ea80_0 *)sub_1432400b0(sub_141cd6820(), a1);
    if (((a3 == NULL) | (v1 == NULL)) == 0) {
        v2 = a3->f0x8_32;
        if (v2 != 0) {
            sub_14323ea80(v1, (void *)a3 + 40, a2, v2); return;
        }
    }
    return;
}
