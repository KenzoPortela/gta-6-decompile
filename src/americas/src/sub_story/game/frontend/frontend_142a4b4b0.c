#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4b4b0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/camera/camera_14043ffa0.h"
#include "americas/src/sub_story/game/physics/physics_1416bd150.h"
#include "americas/src/sub_story/game/network/network_141a4cf00.h"
#include "americas/src/sub_story/game/control/control_14224ba20.h"
#include "americas/src/sub_story/game/camera/camera_142a46ec0.h"
#include "americas/src/sub_story/game/stats/stats_142a48190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

int8_t class_14630e940__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a4b5b0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a46f50(v1);
    }
    return 1;
}

void *class_14630e940__vf1(uint64_t a1, void *a2)
{
    sub_142a4b5b0(a2);
    return a2;
}

uint64_t class_14630e940__vf8(uint64_t a1, struct s_142a4b500_1 *a2)
{
    uint32_t v1;
    struct s_141a4d0e0_0 *v2;
    struct class_1463164b0 *v3;
    void *v4;

    v1 = a2->f0x140_32;
    v2 = *(ptr_u *)&g_147bc7e60;
    v3 = (struct class_1463164b0 *)sub_144f97130(24);
    if (v3 != NULL) {
        v3->f0x8_32 = v1;
        v3->vt = (void *)&g_1463164b0;
        v3->f0x10_16 = 3;
    }
    sub_141a4d0e0(v2, v3);
    v4 = (void *)a2->f0xb0_64;
    return VCALL(v4, 31)(v4, 0);
}

struct class_14659e650 *class_14630e940__vf16(void)
{
    return *(ptr_u *)&g_14696ff20;
}

void sub_142a4b580(void *a1, uint32_t a2)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)(sub_142a48190(a2) + 80);
    if (v1 != 0) {
        v2 = v1;
    } else {
        v2 = *(uint32_u *)&g_14999a938;
    }
    *(uint32_u *)a1 = v2;
    return;
}

void sub_142a4b5b0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14696ff30;
    return;
}
