#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142133640.h"
#include "americas/src/sub_story/game/script/script_14089a6e0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"

int8_t sub_142133640(struct s_142133640_0 *a1)
{
    uint32_t v1, v4;
    struct s_142133640_33 *v2, *v3;

    v1 = *(uint32_u *)(sub_144db7a60(a1->f0x10_64) + 156);
    v2 = (struct s_142133640_33 *)sub_144d9f7c0(v1);
    if (v2 != NULL) {
        v3 = (struct s_142133640_33 *)v2->f0x1eb0_64;
        if (v3 != NULL) {
            v4 = v3->f0x110_32;
            if (v4 != -1) {
                a1->f0x38_32 = v4;
                v3->f0x110_32 = 0xffffffff;
            }
        }
    }
    return 1;
}
