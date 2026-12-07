#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142089810.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/streaming/streaming_140315730.h"
#include "americas/src/sub_story/game/streaming/streaming_140315750.h"
#include "americas/src/sub_story/game/camera/camera_143632490.h"

void sub_142089810(uint32_t a1, struct s_143632490_0 *a2)
{
    uint32_t v1;
    uint32_t local_1c;

    sub_140315730(a2, &local_1c);
    v1 = local_1c;
    if (v1 == 0x20cda4a9) {
        if (a1 == 0 || a1 == 6) {
            return;
        }
    } else if (v1 != 0xaa4896aa || a1 == 8) {
        return;
    }
    sub_140315750(a2, 0xb65cba9d, 0); return;
}
