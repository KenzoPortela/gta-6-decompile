#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145e6bb50.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce7540.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145491cc0.h"

int8_t sub_145e6bb50(uint32_t a1, void *a2)
{
    struct s_145e6bb50_32 *v1;
    uint64_t v2;

    v1 = (struct s_145e6bb50_32 *)sub_1450bd950(a1);
    if (v1 != NULL) {
        v2 = sub_145491cc0(v1->f0x3f0_32, v1->f0x3f4_8);
        if (v2 != 0) {
            if ((v1->f0x11_8 & 1) != 0) {
                *(uint32_u *)a2 = 20;
                return 1;
            }
        }
    }
    return 0;
}
