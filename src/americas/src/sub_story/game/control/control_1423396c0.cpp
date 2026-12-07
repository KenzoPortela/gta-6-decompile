#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1423396c0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/system/system_140f2c1c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/network/network_141a3f260.h"
#include "americas/src/sub_story/game/control/control_1422f98c0.h"
#include "americas/src/sub_story/game/control/control_142339620.h"

int8_t class_1461b7d10__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142339770)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461a9ca0__vf3(((uint64_t)((struct class_1461a9ca0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b7d10__vf4(uint64_t a1, void *a2)
{
    sub_142339770(a2);
    return a2;
}

void class_1461b7d10::vf8(struct class_1463178b0 *a2)
{
    uint32_t local_20;
    uint32_t local_1c;

    a2->vt->vf1(a2, &local_1c);
    sub_140f2c1c0(&local_20);
    if (local_1c == local_20) {
        sub_142339760(this);
    }
    return;
}

void sub_142339760(struct class_1461b7d10 *a1)
{
    a1->f0x40_32 = 0;
    sub_141a3f260(((struct s_1418601e0_34 *)(a1)), ((char *)((void *)a1)) + 64); return;
}

void sub_142339770(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1468669e0;
    return;
}
