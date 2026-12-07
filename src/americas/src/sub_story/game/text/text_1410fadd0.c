#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1410fadd0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/peds/peds_140a34eb0.h"

void sub_1410fadd0(struct s_1400ff260_0 *a1, uint16_t a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v3;
    struct s_140a35080_2 *v4;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    if (a4 != 0) {
        v4 = (struct s_140a35080_2 *)sub_1400ff260(a1, a2, a4);
        if (v4 != NULL) {
            sub_140100410(a3, v1, v2, v4, v3, 0);
            return;
        }
    }
    *(uint32_u *)a3 = a4;
    return;
}
