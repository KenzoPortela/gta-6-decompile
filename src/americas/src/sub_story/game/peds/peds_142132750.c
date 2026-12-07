#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142132750.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_1402a23d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c8dd0.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"
#include "americas/src/sub_story/game/renderer/renderer_1412759d0.h"
#include "americas/src/sub_story/game/camera/camera_1453de320.h"

void sub_142132750(void *a1, uint32_t a2, struct s_142132750_2 *a3)
{
    uint64_t v1;
    void *v2;
    struct s_1453de340_3 *v3;

    v1 = a2;
    v2 = *(ptr_u *)(g_1466a6a50 + (v1 << 3));
    v3 = (struct s_1453de340_3 *)sub_1402a23d0(*(uint32_u *)(a1 + (v1 << 2) + 132), 0x6f0783f5);
    sub_140a0d870(a3->f0x50_64, *(uint32_u *)v2, v3); return;
}
