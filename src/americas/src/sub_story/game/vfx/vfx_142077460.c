#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142077460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041dea0.h"
#include "americas/src/sub_story/game/peds/peds_1406bbfe0.h"
#include "americas/src/sub_story/game/camera/camera_140a0c400.h"
#include "americas/src/sub_story/game/animation/animation_14171f960.h"
#include "americas/src/sub_story/game/renderer/renderer_141935bc0.h"
#include "americas/src/sub_story/game/system/system_14246e010.h"
#include "americas/src/sub_story/game/system/system_143af9fe0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"

void sub_142077460(struct s_142077460_0 *a1)
{
    uint64_t v1, v2;
    void *v3, *v6;
    struct s_142077460_32 *v4;
    struct s_142077460_33 *v5;

    v1 = a1->f0x8_64;
    v2 = a1->f0x20_64;
    v3 = (void *)(v1 & 0xfffffffffffffff0);
    if ((uint8_t)sub_140a0ccc0(v1, v2) != 0) {
        sub_14246e010(v3);
        v2 = a1->f0x20_64;
    }
    if ((v2 >> 19) & 1) {
        sub_143b04cf0(a1);
        a1->f0x23c_32 = *(uint32_u *)&g_14abbef40;
    }
    if (a1->f0x305_8 != 0) {
        return;
    }
    v4 = (struct s_142077460_32 *)sub_14041e240(a1->f0x2c_32);
    if (v4 == NULL) {
        return;
    }
    if ((uint8_t)sub_144e52850(v4->f0x9c_32) == 0) {
        return;
    }
    v5 = (struct s_142077460_33 *)sub_1452f7180(a1->f0x16c_32);
    if (v5 == NULL) {
        return;
    }
    v6 = (void *)v5->f0x10_64;
    if (*(int8_t *)(v6 + 842) < 0 || (*(uint8_t *)(v6 + 850) & 0x20) != 0) {
        if (*(float_u *)(sub_14171f960(*(uint32_u *)(v3 + 156)) + 624) >= 2.0f) {
            sub_141935bc0(v4, 0, 0);
            a1->f0x305_8 = 1;
        }
    }
    return;
}
