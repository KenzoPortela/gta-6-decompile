#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141f8a200.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"

uint64_t sub_141f8a200(struct s_141f8a200_0 *a1, int32_t a2)
{
    struct s_141f8a200_32 *v1;

    v1 = (struct s_141f8a200_32 *)sub_144f0eb80(a1->f0x0_32, (uint32_t)a2);
    if (v1 == NULL || *(uint32_u *)(v1->f0xe0_64 + 24) != a1->f0x8_32) {
        v1 = NULL;
    }
    return (uint64_t)v1;
}
