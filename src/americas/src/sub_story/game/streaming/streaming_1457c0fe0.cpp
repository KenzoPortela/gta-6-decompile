#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1457c0fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/camera/camera_14178a4d0.h"
#include "americas/src/sub_story/game/camera/camera_14178a970.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_14650f5e0::class_1463f8c50__vf12_off1(struct s_140007210_32 *a2, struct s_140c192b0_35 *a3)
{
    uint64_t v1, v3;
    void *v2;
    uint8_t local_38[16];

    *(uint128_t *)local_38 = 0;
    v1 = this->sub_14178a970(((struct s_140003fc0_0 *)(local_38)), ((struct s_140051d40_34 *)(a2->f0x8_64 & 0xfffffffffffffff0)));
    v2 = *(ptr_u *)&local_38[8];
    if ((int32_t)v1 >= 1) {
        v3 = 0;
        for (;;) {
            sub_140c1bb10(a3, *(uint32_u *)(((char *)(v2)) + (v3 << 2)));
            v3 = v3 + 1;
            if ((uint32_t)v1 == v3) {
                sub_144d9c130(((uint64_t)(v2))); return;
            }
        }
    }
    if (v2 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v2))); return;
}
