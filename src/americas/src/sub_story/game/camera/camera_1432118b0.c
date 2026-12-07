#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1432118b0.h"
#include "americas/src/sub_story/game/audio/audio_140193c00.h"

int8_t sub_1432118b0(struct s_1432118b0_0 *a1)
{
    struct s_1432118b0_32 *v1;

    v1 = (struct s_1432118b0_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0x40_16 != 0;
}
