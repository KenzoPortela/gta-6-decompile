#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145948c50.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041f200.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041f360.h"
#include "americas/src/sub_story/game/network/network_141b6d380.h"
#include "americas/src/sub_story/game/physics/physics_141c71240.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/physics/physics_14525fba0.h"
#include "americas/src/sub_story/game/scene/scene_14530efd0.h"

void sub_145948c50(void *a1, struct s_145948c50_1 *a2)
{
    uint32_t local_28;
    uint32_t local_24;

    VCALL(a2, 1)(a2, &local_24);
    sub_141c71240(&local_28);
    if (local_24 == local_28) {
        sub_145948ca0(a1, a2->f0x8_64, a2->f0x10_64);
    }
    return;
}

void sub_145948ca0(void *a1, struct s_14503e5b0_0 *a2, uint64_t a3)
{
    uint8_t local_28[16];

    sub_14530efd0(local_28, a2);
    *(uint64_u *)&local_28[8] = a3;
    sub_14041f250();
    sub_140004b40(&g_14999a0f8);
    sub_145948d00(a1 + 224, local_28);
    sub_144d9dab0(&g_14999a0f8);
    sub_14525fba0(local_28);
    return;
}

void sub_145948d00(struct s_145948d00_0 *a1, struct s_145948d00_1 *a2)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4, *v5;

    v1 = a1->f0x4_32;
    if (v1 == a1->f0x0_32) {
        v2 = v1 >> 1;
        ((void (*)(FD_ANYARGS))sub_145948d70)(a1, (v1 > 1 ? v2 : 1) + v1, (uint8_t)v2);
        v3 = a1->f0x4_32;
    } else {
        v3 = v1;
    }
    v4 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v3 + 1;
    if (v4 != NULL) {
        v5 = v4 + ((uint64_t)(uint32_t)v3 << 4);
        sub_14041f360(v5, a2);
        *(uint64_u *)(v5 + 8) = a2->f0x8_64;
    }
    return;
}

void sub_145948d70(struct s_145948d70_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v8;
    void *v2, *v4, *v6, *v7;
    uint32_t v3;
    uint64_t local_48;

    v1 = (uint64_t)a2 << 4;
    sub_144fc9930(&local_48, 0);
    v2 = (void *)sub_144d9c140(8, v1);
    sub_144fd9d80(local_48);
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x8_64;
        v5 = (uint64_t)v3 << 4;
        v6 = v2;
        v7 = v4;
        v8 = v5;
        do {
            if (v6 != NULL) {
                sub_14041f360(v6, v7);
                *(uint64_u *)(v6 + 8) = *(uint64_u *)(v7 + 8);
            }
            v6 = v6 + 16;
            v7 = v7 + 16;
            v8 = v8 - 16;
        } while (v8 != 0);
        do {
            sub_14525fba0(v4);
            v4 = v4 + 16;
            v5 = v5 - 16;
        } while (v5 != 0);
    }
    sub_141b6d380(a1->f0x8_64);
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}
