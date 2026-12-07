#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142a46ec0.h"

int8_t class_14631a590__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a46f40(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a46f50(v1);
    }
    return 1;
}

void *class_14631a590__vf1(uint64_t a1, void *a2)
{
    sub_142a46f40(a2);
    return a2;
}

int32_t class_14631a590__vf4(void)
{
    return *(uint32_u *)&g_147bc7e3c;
}

void sub_142a46f20(void *a1)
{
    sub_142a46f30(a1); return;
}

void sub_142a46f30(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14696eb98;
    return;
}

void sub_142a46f40(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146970ba0;
    return;
}

int8_t sub_142a46f50(uint32_t a1)
{
    uint32_t local_14;

    sub_142a46f30(&local_14);
    return local_14 == a1;
}
