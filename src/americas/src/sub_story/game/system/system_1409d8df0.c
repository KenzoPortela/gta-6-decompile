#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1409d8df0.h"
#include "americas/src/sub_story/game/scene/scene_1401f73c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406438f0.h"
#include "americas/src/sub_story/game/system/system_1409d8e40.h"

int32_t sub_1409d8df0(struct s_1409d8df0_0 *a1)
{
    uint64_t v1;

    v1 = sub_1409d8e40(a1);
    if ((uint8_t)v1 == 0) {
        a1->f0x11_8 = a1->f0x11_8 & 0xfb;
        v1 = sub_1406438f0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499a9f80 + 1088) + 144), a1);
    } else {
        a1->f0x56e_8 = a1->f0x56e_8 & 0xfd;
    }
    a1->f0x4bc_16 = 0xffff;
    return v1;
}
