#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142ceff80.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

int8_t sub_142ceff80(struct s_142ceff80_0 *a1, struct s_142ceff80_1 *a2)
{
    struct s_142ceff80_32 *v1;
    uint32_t v2, v3;
    uint8_t v4;

    v1 = (struct s_142ceff80_32 *)sub_144f93d60(a2->f0x24_32, a2->f0x28_64, 152);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x8_32;
    if ((*(uint32_u *)a1->f0x8_64 & v2) == 0) {
        return 0;
    }
    if ((v2 >> 8) & 1) {
        if (a1->f0x10_8 != 1) {
            v3 = 1;
            v4 = 1;
            *(uint32_u *)a1->f0x0_64 = v3;
            return v4;
        }
    }
    v3 = 2;
    v4 = 0;
    *(uint32_u *)a1->f0x0_64 = v3;
    return v4;
}
