#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142a47c30.h"
#include "americas/src/sub_story/game/camera/camera_142a46ec0.h"

int8_t class_14631a2b0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a47c90(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a46f50(v1);
    }
    return 1;
}

void *class_14631a2b0__vf1(uint64_t a1, void *a2)
{
    sub_142a47c90(a2);
    return a2;
}

int32_t class_14631a2b0__vf4(void)
{
    return *(uint32_u *)&g_147bc7e20;
}

void sub_142a47c90(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146970ad8;
    return;
}
