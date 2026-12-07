#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140682090.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

void sub_140682090(struct s_140682090_0 *a1)
{
    int32_t v1;
    uint32_t v2, v4;
    void *v3;

    v1 = a1->f0x24_32;
    if (v1 >= 1) {
        v2 = 0;
        do {
            v3 = (void *)sub_144f2e340(a1->f0x28_64, v2);
            VCALL(v3, 2)(v3);
            v4 = v2 + 1;
            v2 = v4;
        } while ((uint32_t)v1 != v2);
    }
    return;
}
