#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14156af00.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_140bdbaf0.h"
#include "americas/src/sub_story/game/streaming/streaming_14156af90.h"

void sub_14156af00(struct s_14156af00_0 *a1, uint32_t a2)
{
    struct s_14156af00_32 *v1;
    struct class_14663bde0 *v2;
    uint8_t local_98[136];

    v1 = (struct s_14156af00_32 *)a1->f0x50_64;
    sub_14156af90(local_98, *(uint64_u *)(*(uint64_u *)(v1->f0x18_64 + 24) + 40), (void *)v1 + 112, a2);
    sub_140d3d2f0(a1, 4, local_98, *(uint64_u *)&local_98[128], 0, a1->f0x50_64 + 368, 0, 0);
    v2 = *(ptr_u *)&g_14abcc310;
    v2->vt->vf12__purecall(v2, *(uint64_u *)&local_98[32]);
    return;
}
