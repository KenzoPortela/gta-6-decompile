#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14224a960.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/camera/camera_142a46ec0.h"

int8_t class_14619afd0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14224a9f0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a46f50(v1);
    }
    return 1;
}

void *class_14619afd0__vf1(uint64_t a1, void *a2)
{
    sub_14224a9f0(a2);
    return a2;
}

void *sub_14224a9b0(uint64_t a1, void *a2)
{
    sub_142a46f20(a2);
    return a2;
}

void class_14619afd0__vf8(uint64_t a1, uint64_t a2, uint64_t a3, uint8_t a4)
{
    uint64_t v1;

    if (a4 != 0) {
        v1 = sub_140420340(a2) + 85;
        *(uint8_t *)v1 = *(uint8_t *)v1 & 0x7f;
    }
    return;
}

void sub_14224a9f0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684c550;
    return;
}
