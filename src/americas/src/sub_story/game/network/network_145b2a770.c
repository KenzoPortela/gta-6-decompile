#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b2a770.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

uint64_t sub_145b2a770(void *a1, uint64_t a2)
{
    void *v1;
    uint64_t v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = *(ptr_u *)a1;
    if (__builtin_expect(!!(((uint8_t)a2 & 6) != 0), 0)) {
        v2 = VTCALL(v1, 44)(a1);
    } else {
        v2 = VTCALL(v1, 45)(a1, 1);
    }
    if (v2 != 0) {
        return sub_145b2a7c0(v2, ((uint8_t)a2 & 2) == 0);
    }
    return 0;
}

uint64_t sub_145b2a7c0(void *a1, uint8_t a2)
{
    struct s_1404cc440_0 *v1;

    v1 = (struct s_1404cc440_0 *)VCALL(a1, 44)(a1);
    if (a2 == 0) {
        return sub_144dd9c70(v1, 0x2b1df484);
    }
    return sub_1452cd000(v1, 0x2b1df484);
}
