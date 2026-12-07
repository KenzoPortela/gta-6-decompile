#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440f2500.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"

uint64_t sub_1440f2500(struct s_1440f2500_0 *a1)
{
    struct s_140439150_0 *v1;

    v1 = (struct s_140439150_0 *)sub_144eda820(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 != NULL) {
        v1 = (struct s_140439150_0 *)sub_140439150(v1, 1, 8, a1->f0x8_32, 0);
    }
    return (uint64_t)v1;
}
