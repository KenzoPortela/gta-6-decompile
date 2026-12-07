#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14246faf0.h"
#include "americas/src/sub_story/game/scene/scene_140345e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/system/system_142434c20.h"

void sub_14246faf0(uint32_t a1, void *a2, float a3, float a4)
{
    uint64_t v1;
    struct s_14246faf0_32 *v2;
    uint128_t local_38;

    local_38 = *(uint128_t *)a2;
    v1 = sub_142434c20(a1, &local_38);
    if ((uint32_t)v1 != -1) {
        v2 = (struct s_14246faf0_32 *)sub_140f6ea80((uint32_t)v1);
        if (v2 != NULL) {
            v2->f0x20_32 = as_u32(a3);
            v2->f0x1d4_32 = as_u32(a4);
        }
    }
    return;
}
