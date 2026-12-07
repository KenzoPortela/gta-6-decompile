#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142078b90.h"
#include "americas/src/sub_story/game/audio/audio_1404deda0.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"

int32_t sub_142078b90(uint32_t a1)
{
    struct s_142078b90_32 *v1;
    uint8_t v2;
    struct s_142078b90_33 *v3;

    v1 = (struct s_142078b90_32 *)sub_145238d70(a1);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x58_32 == -1 || v1->f0x5c_32 == 0xffff) {
        return 0;
    }
    v2 = v1->f0x74_16;
    if ((v2 & 0x20) == 0) {
        return 0;
    }
    if ((v2 & 2) == 0) {
        return 1;
    }
    v3 = (struct s_142078b90_33 *)sub_144dd79f0(a1);
    if (v3 != NULL && v3->f0x440_8 != 0) {
        return 1;
    }
    return 0;
}
