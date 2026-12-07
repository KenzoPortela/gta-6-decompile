#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1442cd1c0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/scene/scene_140a7ba40.h"
#include "americas/src/sub_story/game/audio/audio_141015ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b8d00.h"

void *sub_1442cd1c0(uint64_t a1, void *a2, struct s_1415b8d80_1 *a3)
{
    struct s_1442cd1c0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1442cd1c0_32 *)sub_1415b8d00(a3, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x8_32;
    }
    *(uint32_u *)a2 = v2;
    return a2;
}
