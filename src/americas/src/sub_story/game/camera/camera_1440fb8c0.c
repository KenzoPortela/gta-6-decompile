#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440fb8c0.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"

void sub_1440fb8c0(struct s_1440fb8c0_0 *a1, uint8_t a2)
{
    struct s_1440fb8c0_32 *v1;

    if (a2 != 0) {
        v1 = (struct s_1440fb8c0_32 *)sub_1450718b0(a1->f0x8_64, 1);
        if (v1 != NULL) {
            sub_142233db0(v1->f0x3810_8); return;
        }
    }
    return;
}
