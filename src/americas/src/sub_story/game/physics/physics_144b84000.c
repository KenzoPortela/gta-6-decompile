#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144b84000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/camera/camera_142bd0050.h"

int32_t sub_144b84000(uint64_t a1, uint32_t a2, struct s_144b84000_2 *a3)
{
    struct s_144b84000_32 *v1;
    struct s_144b84000_33 *v2;
    struct s_144b84000_34 *v3;
    uint64_t v4, v5;
    uint128_t v6;
    uint32_t v7;
    void *v8;
    uint32_t local_2c;

    local_2c = a2;
    if (a3 == NULL) {
        return 0;
    }
    v1 = (struct s_144b84000_32 *)a3->f0x0_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144b84000_33 *)a3->f0x8_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_144b84000_34 *)a3->f0x10_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = sub_1403854c0(v2, &local_2c);
    if (v4 == 0) {
        return 1;
    }
    v5 = sub_142bd0050(v2->f0x0_32);
    v6 = sub_144b840a0(v1->f0x498_64, v4, (uint32_t)v5);
    v7 = v3->f0x4_32;
    if (v7 < v3->f0x0_32) {
        v8 = (void *)v3 + ((uint64_t)v7 << 4);
        v3->f0x4_32 = v7 + 1;
        *(uint64_u *)(v8 + 8) = v4;
        *(uint32_u *)(v8 + 16) = v6;
        return 1;
    }
    return 0;
}

float sub_144b840a0(void *a1, uint64_t a2, uint32_t a3)
{
    uint32_t local_4;

    if (a1 != NULL) {
        local_4 = 0;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 7))(a1, &local_4, a2, a3)   != 0) {
            return as_f32(local_4);
        }
    }
    return 0.0f;
}
