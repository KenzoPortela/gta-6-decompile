#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_144e66b30.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"

int32_t sub_1400c6b50(uint16_t a1)
{
    struct s_1400c6b50_32 *v1;
    void *v2;

    if ((uint8_t)sub_144e66b80(a1, 0) == 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14ab83d78;
    v2 = (void *)sub_144f1ba00(v1->f0xc_32, v1->f0x10_64, a1);
    if (v2 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2, 0xfb9ad9d7)   != 0) {
            return 1;
        }
    }
    return 0;
}
