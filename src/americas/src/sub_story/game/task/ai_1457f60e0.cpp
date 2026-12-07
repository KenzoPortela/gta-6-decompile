#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1457f60e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419b0250.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"

uint64_t sub_1457f60e0(struct s_1457f60f0_0 *a1)
{
    return sub_1457f60f0(a1);
}

uint64_t sub_1457f60f0(struct s_1457f60f0_0 *a1)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_1404797a0(a1->f0x14_32)));
    if (v1 != 0) {
        return v1;
    }
    return sub_1457f6120(a1);
}

uint64_t sub_1457f6120(struct s_1457f6190_1 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;
    void *v4;

    v1 = *(uint32_u *)&g_14a01e7fc;
    if (v1 != *(uint32_u *)&g_14a01e7f8) {
        v2 = v1;
    } else {
        v3 = v1 >> 1;
        ((void (*)(FD_ANYARGS))sub_1419b0250)((v1 > 1 ? v3 : 1) + v1, (uint8_t)v3);
        v2 = *(uint32_u *)&g_14a01e7fc;
    }
    v4 = *(ptr_u *)&g_14a01e800;
    *(uint32_u *)&g_14a01e7fc = v2 + 1;
    if (v4 == NULL) {
        return v2;
    }
    return ((uint64_t)(((struct class_146384d80 *)((struct class_146384d80 *)((uint64_t)v4 + (uint64_t)(uint32_t)v2 * 56)))->ctor_2(a1)));
}

struct class_146384d80 *class_146384d80::ctor_2(struct s_1400016d0_33 *a2)
{
    this->vt = ((struct class_146384d80_vtbl *)((void *)&g_146384d80));
    this->f0x8_32 = a2->f0x14_32;
    this->f0x10_64 = (uint64_t)a2;
    sub_1450caf90(a2, ((char *)((void *)this)) + 16);
    this->f0x18_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    this->f0x30_64 = 0x7fffffff00000004;
    return this;
}
