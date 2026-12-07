#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14224c0b0.h"
#include "americas/src/sub_story/game/camera/camera_142a46ec0.h"

int8_t class_14619a890__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14224c110(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a46f50(v1);
    }
    return 1;
}

void *class_14619a890__vf1(uint64_t a1, void *a2)
{
    sub_14224c110(a2);
    return a2;
}

int32_t class_14619a890__vf4(void)
{
    return *(uint32_u *)&g_1474556d8;
}

void sub_14224c110(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684bfb8;
    return;
}
