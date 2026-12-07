#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140a326b0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"

int8_t sub_140a326b0(struct s_140a326b0_0 *a1, uint32_t a2)
{
    struct s_140a326b0_32 *v1;
    struct s_140a326b0_33 *v2;
    uint32_t v3;
    uint64_t local_18;

    if (a1->f0x8_32 != 0) {
        sub_144eda870(&local_18, a1->f0x8_32, 1);
        v1 = (struct s_140a326b0_32 *)local_18;
        if (v1 != NULL) {
            v2 = (struct s_140a326b0_33 *)v1->f0x8_64;
            if (v2 != NULL) {
                v3 = v2->f0x158_32;
                return (v3 >> (a2 & 0x1f)) & 1;
            }
        }
    }
    return 0;
}
