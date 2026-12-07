#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142a489a0.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/network/network_140686490.h"
#include "americas/src/sub_story/game/camera/camera_142a46ec0.h"
#include "americas/src/sub_story/game/animation/animation_142a48980.h"

int8_t class_146319ff0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a48a40(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a46f50(v1);
    }
    return 1;
}

void *class_146319ff0__vf1(uint64_t a1, void *a2)
{
    sub_142a48a40(a2);
    return a2;
}

struct s_142a489f0_16 *class_146319ff0::vf7(uint64_t a2)
{
    struct s_142a489f0_16 *v1;

    v1 = (struct s_142a489f0_16 *)sub_140420340(((void *)(a2)));
    v1->f0x54_16 = (v1->f0x54_32 & 0xfffffffb) + ((uint64_t)this->f0x8_8 << 2);
    return v1;
}

struct s_142a48a20_16 *class_146319ff0__vf8(uint64_t a1, uint64_t a2)
{
    struct s_142a48a20_16 *v1;

    v1 = (struct s_142a48a20_16 *)sub_140420340(((void *)(a2)));
    v1->f0x54_8 = v1->f0x54_8 & 0xfb;
    return v1;
}

void sub_142a48a40(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1469705c8;
    return;
}
