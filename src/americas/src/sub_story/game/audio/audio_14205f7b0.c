#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14205f7b0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

int8_t sub_14205f7b0(uint32_t a1, uint8_t a2, float a3)
{
    struct s_14205f7b0_32 *v1;
    uint8_t v2;

    v1 = (struct s_14205f7b0_32 *)sub_144dd7540(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (a3 >= 0.1f) & ((a2 ^ 1) | ((v1->f0x14_8 & 4) == 0));
    }
    return v2;
}
