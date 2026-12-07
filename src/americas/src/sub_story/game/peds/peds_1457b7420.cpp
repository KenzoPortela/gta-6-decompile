#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1457b7420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/camera/camera_140b981f0.h"
#include "americas/src/sub_story/game/camera/camera_140b98230.h"
#include "americas/src/sub_story/game/camera/camera_140b98260.h"
#include "americas/src/sub_story/game/control/control_141a20c50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1457b7420(uint32_t a1, struct s_140b98260_0 *a2)
{
    return ((uint64_t)(sub_1457b7460(a2, (a1 << 16) + 3)));
}

uint64_t sub_1457b7440(uint32_t a1, struct s_140b98260_0 *a2)
{
    return ((uint64_t)(sub_141a20da0(a2, (a1 << 16) + 4)));
}

struct class_1465e3470 *sub_1457b7460(struct s_140b98260_0 *a1, uint32_t a2)
{
    struct class_1465e3470 *v1;
    uint8_t local_28[12];

    v1 = (struct class_1465e3470 *)sub_1407f2880(88);
    if (v1 != NULL) {
        *(ptr_u *)local_28 = a1;
        *(uint32_u *)&local_28[8] = a2;
        ((struct class_1465e3470 *)(v1))->ctor(((struct s_14001b020_1 *)(local_28)));
    }
    sub_140b98260(a1, ((struct class_1465e2540 *)(v1)));
    return v1;
}

struct class_1465e3470 *class_1465e3470::ctor(struct s_14001b020_1 *a2)
{
    ((struct class_1465e20d0 *)((struct class_1465e20d0 *)this))->ctor(a2);
    this->vt = ((struct class_1465e3470_vtbl *)((void *)&g_1465e3470));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x30_32 = 0;
    }
    this->vt->vf18(this);
    return this;
}
