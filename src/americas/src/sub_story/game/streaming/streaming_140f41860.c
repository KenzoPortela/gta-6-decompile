#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140f41860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/physics/physics_14032f930.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"

void *sub_140f41860(struct s_140f41860_0 *a1)
{
    uint32_t v1;
    uint16_t v2;
    struct s_140f41860_33 *v3;
    void *v4, *v5;

    v1 = a1->f0x9c_32;
    v2 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((v1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 38) << 1));
    if (__builtin_expect(!!(v2 != 0xffff), 0)) {
        v3 = *(ptr_u *)&g_14abbe000;
        v4 = (void *)v3->f0x260_64;
        if (v4 != NULL) {
            return v4 + v2 * v3->f0x268_64;
        }
    }
    v5 = *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + 304);
    return VCALL(v5, 1)(v5, a1, v1, 0);
}
