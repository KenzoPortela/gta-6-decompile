#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1412a7dc0.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1451d2260.h"

int32_t sub_1412a7dc0(struct s_1412a7dd0_0 *a1, struct s_1451d2260_0 *a2)
{
    return sub_1412a7dd0(a1, a2);
}

int32_t sub_1412a7dd0(struct s_1412a7dd0_0 *a1, struct s_1451d2260_0 *a2)
{
    void *v1;
    uint32_t v2;

    sub_1451d2260(a2, (void *)a1 + 8, 4);
    sub_1451d2260(a2, (void *)a1 + 12, 4);
    v1 = (void *)a1 + 16;
    v2 = a1->f0x8_32 & 3;
    if (__builtin_expect(!!(v2 != 2), 0)) {
        if (v2 != 1) {
            return v2;
        }
        sub_1451d2260(a2, v1, 4);
        v1 = (void *)a1 + 20;
    }
    return sub_1451d2260(a2, v1, 4);
}
