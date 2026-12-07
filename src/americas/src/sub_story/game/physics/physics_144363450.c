#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144363450.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/system/system_14011f4e0.h"
#include "americas/src/sub_story/game/network/network_1406d25e0.h"
#include "americas/src/sub_story/game/scene/scene_140ec14f0.h"
#include "americas/src/sub_story/game/physics/physics_144362d30.h"

void sub_144363450(struct s_144363450_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_144363450_32 *v1;
    void *v2, *v6, *v10, *v13;
    uint32_t v3, v5, v7, v11;
    uint64_t v4, v8, v9;
    uint128_t v12, v14;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_40[17];

    local_44 = a2;
    local_48 = a3;
    v1 = (struct s_144363450_32 *)a1->f0x8_64;
    v2 = (void *)sub_1400ff260(v1->f0x10_64, v1->f0x18_16, a3);
    if (a3 == 0 || v2 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 4))(v2)   == 0) {
        return;
    }
    sub_144362d30((void *)a1 + 32, local_40, &local_44);
    v3 = *(uint32_u *)&local_40[12];
    if (*(uint8_t *)&local_40[16] == 0) {
        v4 = v3 >> 4;
        v5 = v3 & 0xf;
        v6 = *(ptr_u *)local_40;
    } else {
        v6 = *(ptr_u *)local_40;
        v7 = v3 & 0xf;
        v4 = v3 >> 4;
        v8 = (v7 << 5) + (v4 * 528 + (uint64_t)v6);
        *(uint32_u *)(v8 + 16) = a2;
        *(uint32_u *)(v8 + 24) = 0;
        *(uint128_u *)(v8 + 32) = 0;
        v5 = v7;
    }
    v9 = (v5 << 5) + (v4 * 528 + (uint64_t)v6);
    v10 = (void *)(v9 + 24);
    sub_1406d25e0(v9 + 32, local_40, &local_48);
    if (*(uint8_t *)&local_40[16] == 1) {
        v11 = *(uint32_u *)&local_40[12];
        *(uint32_u *)((uint64_t)(v11 >> 4) * 80 + *(uint64_u *)local_40 + ((uint64_t)(v11 & 0xf) << 2) + 16) = local_48;
    }
    ((void (*)(FD_ANYARGS))sub_14011f4e0)(v2,   &v12);
    v13 = (void *)(v9 + 28);
    if (as_f32((uint32_t)v12) > *(float_u *)v13) {
        ((void (*)(FD_ANYARGS))sub_14011f4e0)(v2,   &v14);
        *(uint32_u *)v13 = v14;
    }
    *(uint32_u *)v10 = local_48;
    return;
}
