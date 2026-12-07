#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1422cf320.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/scene/scene_1422cf2c0.h"
#include "americas/src/sub_story/game/scene/scene_1422f27a0.h"

int8_t class_14619ca50__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422cf3c0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_14619ca50__vf2(uint64_t a1, void *a2)
{
    sub_1422cf3c0(a2);
    return a2;
}

int8_t class_14619ca50::vf7()
{
    return sub_1422cf390(this->f0x8_8, this->f0xc_32);
}

int8_t sub_1422cf390(uint8_t a1, uint32_t a2)
{
    uint32_t v1;
    struct class_146194cc0 *v2;

    if (a1 != 0) {
        v1 = 0;
    } else {
        v2 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
        v1 = *(uint32_u *)(v2->vt->vf9(v2)   + 584);
    }
    return v1 == a2;
}

void sub_1422cf3c0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146850170;
    return;
}
