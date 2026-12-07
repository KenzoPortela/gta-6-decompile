#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14224b790.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/vfx/vfx_141238070.h"
#include "americas/src/sub_story/game/audio/audio_142a487e0.h"

int8_t class_14619aaa0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14224b870(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a48890(v1);
    }
    return 1;
}

void *class_14619aaa0__vf1(uint64_t a1, void *a2)
{
    sub_14224b870(a2);
    return a2;
}

void *sub_14224b7e0(uint64_t a1, void *a2)
{
    sub_142a48860(a2);
    return a2;
}

int32_t sub_14224b800(void)
{
    return *(uint32_u *)&g_147bc7e00;
}

struct s_14224b810_1 *class_14619aaa0__vf22(uint64_t a1, struct s_14224b810_1 *a2, struct s_14224b810_2 *a3)
{
    void *v1;
    uint64_t v2;
    uint32_t local_18;
    uint8_t local_14[4];

    sub_14055fef0(a2);
    v1 = (void *)a3->f0xb0_64;
    v2 = VCALL(v1, 23)(v1);
    if (v2 != 0) {
        local_18 = 0;
        if ((uint8_t)sub_141238070(v2, &local_18, local_14)   != 0) {
            a2->f0x8_32 = local_18;
            sub_140c1b970(a2, 0);
        }
    }
    return a2;
}

void sub_14224b870(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684c048;
    return;
}
