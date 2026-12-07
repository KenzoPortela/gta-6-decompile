#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144891dc0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1437e1730.h"
#include "americas/src/sub_story/game/renderer/renderer_143c3d8a0.h"

int32_t sub_144891dc0(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v8, v12;
    uint64_t v4, v5, v7, v10, v11;
    struct s_144891dc0_32 *v6;
    void *v9;
    bool v13;

    v1 = a1 << 4;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v2 >> 4) * 144 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)v1 * 9;
    v5 = (uint64_t)(v2 >> 4) * 144 + ((uint64_t)(v2 & 0xf) << 3);
    if (v5 != v4) {
        v6 = *(ptr_u *)&g_149fd6828;
        v7 = v4 + 16;
        v8 = v6->f0x0_32;
        v9 = (void *)v6->f0x8_64;
        v10 = v5 + 16;
        for (;;) {
            v11 = sub_143c3df00(v8, v9, *(uint32_u *)(a2 + v10), a3);
            if ((uint8_t)v11 != 0) {
                return v11;
            }
            if (v2 == v1) {
                v12 = v1;
                goto continue_b18;
            }
            v12 = v2 + 1;
            for (;;) {
                v13 = v12 == v1;
                if (v12 >= v1) {
                    if (v13) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v12 >> 4) * 144 + (v12 & 0xf)))) goto continue_b18;
                v12 = v12 + 1;
            }
            v12 = v1;
        continue_b18:
            v10 = (uint64_t)(v12 >> 4) * 144 + ((uint64_t)(v12 & 0xf) << 3) + 16;
            if (v10 == v7) {
                return v11;
            }
            v2 = v12;
        }
    }
    return 0;
}
