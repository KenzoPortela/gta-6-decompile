#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141df11f0.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145bf5ab0.h"

void sub_141df11f0(struct s_141df11f0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v4, v6;
    int32_t v2;
    uint64_t v3, v7, v8, v9, v10;
    uint8_t v5;
    struct s_141df11f0_32 *v11;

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
        sub_145bf5ab0(a1, (uint32_t)v7);
        v4 = a1->f0x8_32;
    }
    v8 = *(uint64_u *)a2;
    v9 = a1->f0x0_64 + ((uint64_t)((uint32_t)v8 % v4) << 3);
    v10 = *(uint64_u *)v9;
    v11 = (struct s_141df11f0_32 *)sub_144f97130(24);
    if (v11 != NULL) {
        v11->f0x0_64 = v8;
        v11->f0x8_64 = *(uint64_u *)a3;
        v11->f0x10_64 = v10;
    }
    *(ptr_u *)v9 = v11;
    return;
}
