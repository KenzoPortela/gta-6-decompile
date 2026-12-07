#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142101c80.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_140bdbaf0.h"
#include "americas/src/sub_story/game/scene/scene_141333a00.h"

void sub_142101c80(struct s_142101c80_0 *a1, uint32_t a2)
{
    struct s_142101c80_32 *v1;
    void *v2;
    uint64_t v3;
    struct class_14663bde0 *v4;
    uint8_t local_98[40];

    v1 = (struct s_142101c80_32 *)a1->f0x50_64;
    sub_141333a00(local_98, *(uint64_u *)(*(uint64_u *)(v1->f0x18_64 + 24) + 40), (void *)v1 + 112, a2);
    v2 = (void *)(a1->f0x50_64 + 328);
    v3 = sub_140d416d0(v2, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)v2 + 584) + 208), 2, 0);
    sub_140d3d2f0(a1, 1, local_98, 0, 0, v3, 0, 0);
    v4 = *(ptr_u *)&g_14abcc310;
    v4->vt->vf12__purecall(v4, *(uint64_u *)&local_98[32]);
    return;
}
