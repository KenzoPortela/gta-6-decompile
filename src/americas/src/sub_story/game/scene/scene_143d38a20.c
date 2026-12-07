#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143d38a20.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

void *sub_143d38a20(struct s_143d38a20_0 *a1)
{
    uint32_t v1;
    void *v2;
    int32_t v3;

    if ((int32_t)a1->f0x24_32 < 1) {
        return NULL;
    }
    v1 = 0;
    for (;;) {
        v2 = (void *)sub_144f2e340(a1->f0x28_64, v1);
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 8))(v2, v1)   == 20) break;
        v3 = v1 + 1;
        if (v3 >= (int32_t)a1->f0x24_32) {
            return NULL;
        }
        v1 = v3;
    }
    return v2;
}
