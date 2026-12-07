#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14132c100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140055660.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/task/ai_1402b5a80.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/camera/camera_140a55a80.h"
#include "americas/src/sub_story/game/peds/peds_140ca3d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140f49760.h"
#include "americas/src/sub_story/game/network/network_1412e4700.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/physics/physics_1454520b0.h"
#include "americas/src/sub_story/game/physics/physics_1454523f0.h"

uint64_t class_1466861c0::vf49()
{
    return sub_14132c110(((struct class_146688960 *)(((char *)((void *)this)) + 448)));
}

uint64_t sub_14132c110(struct s_140f499a0_0 *a1)
{
    sub_1412e4700(a1);
    sub_14132c150(a1);
    sub_140f499a0(a1);
    sub_144e3af50(((char *)((void *)a1)) + 820);
    return sub_140ca3d50(((char *)((void *)a1)) + 824);
}

void sub_14132c150(struct s_14132c150_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_14132c150_32 *v2;
    void *v5, *v6, *v7;
    struct s_14132c150_34 *v8;
    struct s_1454523f0_0 *v9;
    uint64_t local_28;

    v1 = a1->f0x304_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec958));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        a1->f0x304_32 = 0x1ffff;
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        a1->f0x304_32 = 0x1ffff;
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        a1->f0x304_32 = 0x1ffff;
        return;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    sub_140004b40(((struct s_140004b40_0 *)(&g_149f36188)));
    v7 = ((char *)(v6)) + 249;
    if (*(int8_t *)v7 >= 0) {
        v8 = ((struct s_1400fabc0_32 *)(*(ptr_u *)(((char *)(v6)) + 232)));
        sub_140198500(*(uint64_u *)(a1->f0x378_64 + 72), &local_28);
        sub_1407d0630(((struct s_14023cbc0_0 *)(local_28)), v8, 0xba7dc290);
        *(uint8_t *)v7 = *(uint8_t *)v7 & 0xfd;
        v9 = (struct s_1454523f0_0 *)sub_145162130(v8->f0x9c_32);
        if (v9 != NULL) {
            sub_140a55e30(v9, ((struct s_140338ea0_34 *)(v6)));
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149f36188)));
    a1->f0x304_32 = 0x1ffff;
    return;
}
