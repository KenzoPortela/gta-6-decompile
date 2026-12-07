#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1408feaf0.h"
#include "americas/src/sub_story/game/physics/physics_1400f1680.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/audio/audio_14043b290.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_1408feaf0(struct s_1408feaf0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v4, v6, v8;
    int32_t v2;
    uint64_t v3, v7, v9, v10;
    uint8_t v5;
    struct s_1408feaf0_32 *v11;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        v2 = (uint32_t)sub_1400f6200(10);
        a1->f0x8_32 = v2;
        a1->f0x0_64 = sub_144f97130(v2 > -1 ? (uint64_t)(uint32_t)v2 << 3 : 0xffffffffffffffff);
        if (v2 != 0) {
            v3 = 0;
            do {
                *(uint64_u *)(a1->f0x0_64 + (v3 << 3)) = 0;
                v3 = v3 + 1;
            } while ((uint32_t)v2 != v3);
        }
        a1->f0x17_8 = 1;
        v4 = v2;
        v5 = 0;
    } else {
        v4 = v1;
        v5 = a1->f0x17_8 == 0;
    }
    v6 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v6;
    if (v6 == v4 && v5 == 0) {
        v7 = sub_1400f6200(v4);
        sub_14043b290(a1, (uint32_t)v7);
        v4 = a1->f0x8_32;
    }
    v8 = *(uint32_u *)a2;
    v9 = a1->f0x0_64 + ((uint64_t)(v8 % v4) << 3);
    v10 = *(uint64_u *)v9;
    v11 = (struct s_1408feaf0_32 *)sub_144f97130(16);
    if (v11 != NULL) {
        v11->f0x0_32 = v8;
        v11->f0x4_8 = *(uint8_t *)a3;
        v11->f0x8_64 = v10;
    }
    *(ptr_u *)v9 = v11;
    return;
}
