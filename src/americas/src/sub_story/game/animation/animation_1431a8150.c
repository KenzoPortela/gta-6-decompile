#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431a8150.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/camera/camera_140092760.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"

int32_t sub_1431a8150(struct s_144d9e2f0_0 *a1)
{
    struct s_140092760_0 *v1;
    uint64_t v2;
    uint32_t local_14;
    uint64_t local_10;

    sub_140092750(&local_10, sub_144d9e2f0(a1, 0xe36964b6));
    v1 = (struct s_140092760_0 *)local_10;
    local_14 = 0;
    if (__builtin_expect(!!((uint8_t)sub_140092760(v1, &local_14) == 0), 0)) {
        v2 = 2;
    } else {
        v2 = sub_1431a81a0(local_14);
    }
    return v2;
}

int32_t sub_1431a81a0(int32_t a1)
{
    if (a1 < 451935870) {
        if (a1 == -2058958616) {
            return 4;
        }
        if (a1 == -991030145) {
            return 1;
        }
    } else {
        if (a1 == 451935870) {
            return 0;
        }
        if (a1 != 1330140418 && a1 == 1689781374) {
            return 3;
        }
    }
    return 2;
}

int32_t sub_1431a81f0(struct s_144d9e2f0_0 *a1)
{
    struct s_140092760_0 *v1;
    uint64_t v2;
    uint32_t local_14;
    uint64_t local_10;

    sub_140092750(&local_10, sub_144d9e2f0(a1, 0x6dd1abbc));
    v1 = (struct s_140092760_0 *)local_10;
    local_14 = 0;
    if (__builtin_expect(!!((uint8_t)sub_140092760(v1, &local_14) == 0), 0)) {
        v2 = 2;
    } else {
        v2 = sub_1431a81a0(local_14);
    }
    return v2;
}
