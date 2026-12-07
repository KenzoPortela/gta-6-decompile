#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a487e0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/camera/camera_142a46ec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t class_1463162d0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a48880(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a48890(v1);
    }
    return 1;
}

void *class_1463162d0__vf1(uint64_t a1, void *a2)
{
    sub_142a48880(a2);
    return a2;
}

struct class_1463162d0 *class_1463162d0::vf5(uint32_t a2)
{
    sub_140c1b950(((char *)((void *)this)) + 8);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

void sub_142a48860(void *a1)
{
    sub_142a48870(a1); return;
}

void sub_142a48870(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1469706b8;
    return;
}

void sub_142a48880(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146970698;
    return;
}

int8_t sub_142a48890(uint32_t a1)
{
    uint32_t local_14;

    sub_142a48870(&local_14);
    if (local_14 != a1) {
        return sub_142a46f50(a1);
    }
    return 1;
}
