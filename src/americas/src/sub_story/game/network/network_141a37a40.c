#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a37a40.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/network/network_1412dcb50.h"
#include "americas/src/sub_story/game/physics/physics_141a37ab0.h"

int8_t sub_141a37a40(struct class_146707560 *a1)
{
    uint64_t v1, v5;
    struct s_141a37a40_32 *v2;
    int32_t v3;
    int64_t v4;
    void *v6;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_141a37ab0)(a1, &local_14,   &v1);
    if ((local_14 >> 16) & 1) {
        return 1;
    }
    v2 = (struct s_141a37a40_32 *)a1->f0x38_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x1c_32;
    if (v3 < 1) {
        return 0;
    }
    v4 = 0;
    v5 = (uint32_t)v3;
    for (;;) {
        v6 = *(ptr_u *)(v2->f0x20_64 + (v4 << 3));
        if (v6 != NULL) {
            v1 = VCALL(v6, 6)(v6, v5);
            if ((uint32_t)v1 == 150) {
                return 1;
            }
            v5 = v2->f0x1c_32;
        }
        v4 = v4 + 1;
        if (v4 >= (int32_t)v5) {
            return 0;
        }
    }
}
