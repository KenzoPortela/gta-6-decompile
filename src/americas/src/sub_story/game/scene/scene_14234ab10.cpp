#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14234ab10.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/scene/scene_1411cf130.h"
#include "americas/src/sub_story/game/control/control_1422f98c0.h"
#include "americas/src/sub_story/game/system/system_14234a940.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

int8_t class_1461b4060__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14234ac20)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461a9ca0__vf3(((uint64_t)((struct class_1461a9ca0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b4060__vf4(uint64_t a1, void *a2)
{
    sub_14234ac20(a2);
    return a2;
}

uint64_t class_1461b4060::vf8(struct class_1463178b0 *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_14;

    a2->vt->vf1(a2, &local_14);
    v1 = local_14;
    if (v1 != this->f0x12c_32) {
        v2 = v1;
    } else {
        v2 = sub_14234abb0(this);
    }
    return v2;
}

uint64_t sub_14234abb0(struct class_1461b4060 *a1)
{
    struct s_14105bca0_1 *v1;
    struct s_14059a980_0 *v2;
    struct s_14105b8c0_0 *v3;

    v1 = (struct s_14105bca0_1 *)VCALL(&a1->f0x40_64, 2)(((char *)((void *)a1)) + 64);
    if ((uint8_t)(uint64_t)v1 != 0) {
        v2 = (struct s_14059a980_0 *)sub_14530dc70(((struct s_140669d40_32 *)(a1->f0x30_64)));
        v1 = (struct s_14105bca0_1 *)sub_14059a980(v2, a1->f0x128_32, 0);
        if (v1 != NULL) {
            v3 = (struct s_14105b8c0_0 *)sub_1411cf280(v2, ((char *)((void *)a1)) + 64);
            if (v3 != NULL) {
                return sub_14105b8c0(v3, 0, v1);
            }
            v1 = (struct s_14105bca0_1 *)v3;
        }
    }
    return (uint64_t)v1;
}

void sub_14234ac20(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146863300;
    return;
}
