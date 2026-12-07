#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14224b2f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/system/system_140b25cb0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/control/control_14224b280.h"
#include "americas/src/sub_story/game/camera/camera_142a46ec0.h"
#include "americas/src/sub_story/game/camera/camera_142a47020.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

int8_t class_146196bd0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14224b510(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a46f50(v1);
    }
    return 1;
}

void *class_146196bd0__vf1(uint64_t a1, void *a2)
{
    sub_14224b510(a2);
    return a2;
}

int32_t class_146196bd0__vf4(void)
{
    return *(uint32_u *)&g_1474556f8;
}

uint64_t class_146196bd0__vf6(uint64_t a1, uint64_t a2, void *a3)
{
    struct class_146196ba0 *v1, *v3;
    struct class_146196ba0 *v2;

    v1 = (struct class_146196ba0 *)sub_144f97130(16);
    if (v1 == NULL) {
        v2 = (struct class_146196ba0 *)v1;
    } else {
        v2 = (struct class_146196ba0 *)((struct class_146196ba0 *)(v1))->ctor();
    }
    v3 = ((struct class_146196ba0 *)(*(ptr_u *)a3));
    if (v3 != NULL) {
        v2 = (struct class_146196ba0 *)v3->vt->vf4(v3, 1);
    }
    *(ptr_u *)a3 = v1;
    return (uint64_t)v2;
}

int32_t class_146196bd0::vf12(void *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;
    uint128_t v3;
    struct class_1466e0090 *v4;
    void *v5;
    struct class_1466e0090 *v6;
    uint64_t local_30;

    v1 = this->f0x8_32;
    if (v1 == 0) {
        return 2;
    }
    v2 = *(uint64_u *)a3 + 8;
    if (*(uint32_u *)&g_14abbef40 - *(uint32_u *)v2 <= v1) {
        return 2;
    }
    v3 = *(uint128_t *)(((char *)(sub_140420340(((void *)(*(uint64_u *)a2))))) + 16);
    v4 = (struct class_1466e0090 *)sub_144f97130(32);
    if (v4 != NULL) {
        v4->vt = ((struct class_1466e0090_vtbl *)((void *)&g_1466e0090));
        v4->f0x8_16 = 360;
        *(uint128_t *)(((char *)((void *)v4)) + 16) = v3;
    }
    local_30 = (uint64_t)v4;
    sub_144ec8b40();
    v5 = (void *)sub_140c1a840();
    sub_140c1c150(v5, this->f0xc_32, &local_30);
    *(uint32_u *)v2 = *(uint32_u *)&g_14abbef40;
    v6 = (struct class_1466e0090 *)local_30;
    if (v6 != NULL) {
        v6->vt->vf4(v6, 1);
    }
    return 2;
}

struct class_14659e650 *class_146196bd0__vf16(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14684c130));
}

struct s_14224b450_1 *sub_14224b450(uint64_t a1, struct s_14224b450_1 *a2)
{
    a2->f0x0_32 = 0x7f7fffff;
    a2->f0x4_8 = 0;
    return a2;
}

int8_t sub_14224b460(struct s_14224b460_0 *a1, uint16_t a2)
{
    a1->f0x8_16 = a2;
    return 1;
}

struct class_146196ba0 *class_146196ba0::ctor()
{
    this->vt = ((struct class_146196ba0_vtbl *)((void *)&g_146196ba0));
    this->f0x8_32 = 0;
    return this;
}

int8_t class_146196ba0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14224b500(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a474f0(v1);
    }
    return 1;
}

void *class_146196ba0__vf1(uint64_t a1, void *a2)
{
    sub_14224b500(a2);
    return a2;
}

void *sub_14224b4e0(uint64_t a1, void *a2)
{
    sub_142a474c0(a2);
    return a2;
}

void sub_14224b500(void *a1)
{
    *(uint32_u *)a1 = 0x26c1b441;
    return;
}

void sub_14224b510(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684c140;
    return;
}
