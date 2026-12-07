#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427f8fc0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141140650.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1411407f0.h"
#include "americas/src/sub_story/game/scene/scene_141859f30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

void sub_1427f8fc0(struct s_1427f8fc0_0 *a1)
{
    struct s_141859f30_0 *v1;
    void *v2, *v7;
    uint32_t v3, v6;
    uint64_t v4, v5, v8;
    uint64_t local_40;
    uint8_t local_34[4];

    sub_144ec8b40();
    v1 = (struct s_141859f30_0 *)sub_1411407a0();
    v2 = (void *)a1->f0x90_64;
    v3 = a1->f0x8c_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 << 5;
        v5 = 0;
        do {
            sub_1411407f0(*(uint32_u *)(v2 + v5), local_34);
            sub_141859f30(v1, local_34);
            v5 = v5 + 32;
        } while (v4 != v5);
        v2 = (void *)a1->f0x90_64;
        v6 = a1->f0x8c_32;
        if (v6 != 0) {
            v7 = v2 + 20;
            v8 = (uint64_t)v6 << 5;
            do {
                sub_144fefc30(v7);
                v7 = v7 + 32;
                v8 = v8 - 32;
            } while (v8 != 0);
            v2 = (void *)a1->f0x90_64;
        }
    }
    a1->f0x8c_32 = 0;
    sub_144fc9930(&local_40, 0);
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    sub_144fd9d80(local_40);
    a1->f0x90_64 = 0;
    a1->f0x88_32 = 0;
    return;
}
