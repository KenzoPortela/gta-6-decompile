#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440edd90.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/task/ai_145324560.h"
#include "americas/src/sub_story/game/task/ai_145324a90.h"

void sub_1440edd90(void *a1, void *a2)
{
    struct s_1440edd90_32 *v1;
    uint32_t v2, v3;
    uint8_t local_20[16];

    sub_145324580(local_20, a2);
    v1 = (struct s_1440edd90_32 *)sub_145324560(local_20);
    if (v1 == NULL) {
        v2 = 0x1ffff;
    } else {
        v3 = atomic_add32((uint64_t)&v1->f0x2c_32, 1);
        v2 = v1->f0x30_32;
    }
    *(uint32_u *)a1 = v2;
    sub_145324a90(local_20);
    return;
}
