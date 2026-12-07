#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1405e1000.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"

int8_t sub_1405e1000(uint32_t a1)
{
    struct s_1405e1000_33 *v1;

    if ((*(uint8_t *)(sub_144e59150(a1) + 61) & 8) == 0) {
        return 0;
    }
    v1 = (struct s_1405e1000_33 *)sub_144dd7510(a1);
    if (v1 != NULL) {
        v1 = (struct s_1405e1000_33 *)v1->f0x20_64;
        if (v1 == NULL || (int32_t)v1->f0x410_32 > -1) {
            return 0;
        }
    }
    return 1;
}
