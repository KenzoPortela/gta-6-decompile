#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14587cb50.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"

int32_t sub_14587cb50(struct s_14587cb50_0 *a1, uint8_t a2)
{
    void *v1;
    uint64_t v2;
    uint32_t v3, v4;

    if (a1 == NULL) {
        return 8;
    }
    v1 = (void *)a1->f0x0_64;
    if (a2 == 0) {
        v2 = VTCALL(v1, 8)(a1);
    } else {
        v2 = VTCALL(v1, 7)(a1);
    }
    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 5))(a1)   != 1) {
            return 7;
        }
    }
    v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 5))(a1);
    if (__builtin_expect(!!(v3 - 2 <= 2), 1)) {
        return 4;
    }
    if (__builtin_expect(!!(v3 == 1), 1)) {
        v4 = (uint32_t)(uint8_t)sub_142f8b800(a1) ^ 7;
        return v4;
    }
    if (v3 == 5) {
        return 5;
    }
    return 8;
}
