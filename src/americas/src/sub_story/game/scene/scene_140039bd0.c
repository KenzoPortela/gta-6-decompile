#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140039bd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144ec0fc0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"

void sub_140039bd0(struct s_140039bd0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_140039bd0_32 *v2;
    void *v3;

    v1 = (int32_t)(a2 << 7) >> 25;
    if (v1 != 1) {
        if (v1 == 2 || v1 == 6) {
            return;
        }
        if (v1 - 3 >= 2) {
            return;
        }
    }
    v2 = (struct s_140039bd0_32 *)sub_144e2a2d0(a1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)v2->f0x30_64;
    if (v3 == NULL) {
        return;
    }
    sub_144ec0fc0(sub_144f124c0(v3, 0)); return;
}
