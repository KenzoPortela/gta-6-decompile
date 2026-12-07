#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142a4c1b0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/control/control_141a1ce50.h"
#include "americas/src/sub_story/game/streaming/streaming_1422f3600.h"
#include "americas/src/sub_story/game/camera/camera_142a46ec0.h"

int8_t class_146318f90__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a4c350(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a46f50(v1);
    }
    return 1;
}

void *class_146318f90__vf1(uint64_t a1, void *a2)
{
    sub_142a4c350(a2);
    return a2;
}

int32_t class_146318f90__vf4(void)
{
    return *(uint32_u *)&g_147bc7d08;
}

struct class_14659e650 *class_146318f90__vf16(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14696f840));
}

int8_t sub_142a4c220(void)
{
    return *(uint32_u *)&g_147457308 != 0;
}

int8_t class_146315ec0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a4c2d0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4c2e0(v1);
    }
    return 1;
}

void *class_146315ec0__vf1(uint64_t a1, void *a2)
{
    sub_142a4c2d0(a2);
    return a2;
}

void *sub_142a4c280(uint64_t a1, void *a2)
{
    sub_142a4c2b0(a2);
    return a2;
}

int32_t class_146315ec0::vf8(struct s_1408f1970_43 *a2)
{
    uint32_t v1;

    v1 = this->f0x8_32;
    a2->f0x2ac_32 = v1;
    return v1;
}

void sub_142a4c2b0(void *a1)
{
    sub_142a4c2c0(a1); return;
}

void sub_142a4c2c0(void *a1)
{
    *(uint32_u *)a1 = 0x97ada0b8;
    return;
}

void sub_142a4c2d0(void *a1)
{
    *(uint32_u *)a1 = 0x8464073a;
    return;
}

int8_t sub_142a4c2e0(uint32_t a1)
{
    uint32_t local_14;

    sub_142a4c2c0(&local_14);
    if (local_14 != a1) {
        return sub_1422f3860(a1);
    }
    return 1;
}

int32_t sub_142a4c310(uint32_t a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint16_u *)&g_147bc67f0;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = *(ptr_u *)&g_147bc67e8;
    v3 = 0;
    while (*(uint32_u *)v2 != a1) {
        v3 = v3 + 1;
        if (v1 == v3) {
            return 0xffffffff;
        }
        v2 = ((char *)(v2)) + 176;
    }
    return v3;
}

void sub_142a4c350(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14696f850;
    return;
}
