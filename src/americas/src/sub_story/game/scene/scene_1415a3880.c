#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1415a3880.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/scene/scene_1415a3910.h"
#include "americas/src/sub_story/game/system/system_141661c00.h"
#include "americas/src/sub_story/game/camera/camera_145159970.h"

void sub_1415a3880(struct s_1415a3880_0 *a1, struct s_1415a3880_1 *a2)
{
    void *v1, *v2;
    int64_t v3;
    uint64_t v4;

    v1 = (void *)(a1->f0x10_64 + 24);
    sub_14515adb0(v1);
    sub_1407d50f0(a2);
    a1->f0x20_64 = (uint64_t)a2;
    a1->f0x18_32 = 1;
    v2 = (void *)(a1->f0x10_64 + 56);
    v3 = sub_141661e80(v2, (void *)a1 + 40);
    v4 = ~(v3 >> 63) & (*(uint64_u *)v2 + (v3 << 5) + 32);
    *(ptr_u *)(v4 + 8) = a2;
    *(uint32_u *)v4 = 0;
    a2->f0x10_64 = a1->f0x10_64;
    sub_1415a3910((void *)a1 + 64);
    sub_14515ada0(v1); return;
}
