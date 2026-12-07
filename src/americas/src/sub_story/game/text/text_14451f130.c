#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14451f130.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/audio/audio_140d34500.h"

int8_t sub_14451f130(struct s_14451f130_0 *a1)
{
    struct s_14451f130_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_14451f130_32 *)sub_140bf1b30();
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0xb224_32;
        v2 = v3 >= a1->f0x8_32;
    }
    return v2;
}
