#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142122f00.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/task/ai_1402b5a80.h"
#include "americas/src/sub_story/game/system/system_1407c0ca0.h"
#include "americas/src/sub_story/game/physics/physics_140c5cec0.h"

void sub_142122f00(struct s_142122f00_0 *a1, void *a2)
{
    struct s_142122f00_32 *v1;
    uint32_t v2;
    struct s_142122f00_35 *v3;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_142122f00_32 *)sub_140c5d260(a1);
    *(uint32_u *)a2 = ((uint32_t)v1->f0x28a_8 << 16) | v1->f0x288_16 | 0xff000000;
    v2 = *(uint32_u *)(a1->f0x8_64 + 800);
    sub_140198500(*(uint64_u *)(a1->f0x378_64 + 72), &local_28);
    sub_140240750(local_28, &local_20, v2, 1, 0);
    v3 = (struct s_142122f00_35 *)local_20;
    if (v3 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v3, 6))(v3)   == 18) {
            *(uint32_u *)a2 = v3->f0x108_32;
        }
    }
    return;
}
