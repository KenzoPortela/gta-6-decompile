#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141fc0a00.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/script/script_14060bd40.h"
#include "americas/src/sub_story/game/script/script_1408b1720.h"
#include "americas/src/sub_story/game/scene/scene_140f271a0.h"
#include "americas/src/sub_story/game/audio/audio_14546afb0.h"

int32_t sub_141fc0a00(struct s_1408b19b0_0 *a1, int32_t a2)
{
    struct s_141fc0a00_32 *v1;
    uint32_t v2;
    struct s_141fc0a00_33 *v3;
    struct s_141fc0a00_34 *v4;

    v1 = (struct s_141fc0a00_32 *)sub_1408b19b0(a1, (uint32_t)a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_141fc0a00_33 *)sub_14546afb0(v1->f0x18_64);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = (struct s_141fc0a00_34 *)v3->f0x1c8_64;
            if (v4 == NULL) {
                v2 = 0;
            } else {
                v2 = v4->f0xa6c_32;
            }
        }
    }
    return v2;
}
