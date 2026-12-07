#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141a324b0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

void sub_141a324b0(struct s_141a324b0_0 *a1, void *a2, void *a3, uint32_t a4)
{
    struct s_141a324b0_32 *v1;

    v1 = (struct s_141a324b0_32 *)sub_140d42d80(a1->f0x8_64, a1->f0x0_64, a1->f0x20_32, a3, a4);
    *(ptr_u *)a2 = v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    return;
}
