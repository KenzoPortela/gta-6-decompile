#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14139bd80.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14101db10.h"

int32_t sub_14139bd80(struct s_14139bd80_0 *a1, void *a2, uint128_t a3)
{
    void *v1, *v11;
    uint32_t v2, v3, v4, v5, v8, v12, v15;
    uint64_t v6, v7, v9, v10, v14, v16;
    bool v13;
    uint8_t local_40[17];

    v1 = (void *)a1->f0x18_64;
    v2 = a1->f0x10_32 << 4;
    v3 = ~insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a3))), 0, 32);
    if (v2 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v4 >> 4) * 144 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v2 == v5) {
                v4 = v2;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)v2 * 9;
    v7 = (uint64_t)(v4 >> 4) * 144 + ((uint64_t)(v4 & 0xf) << 3);
    if (v7 != v6) {
        v8 = *(uint32_u *)a2;
        v9 = v6 + 16;
        v10 = v7 + 16;
        do {
            v11 = v1 + v10;
            if (*(uint32_u *)v11 == v8) {
                *(uint32_u *)(v11 + 4) = v3;
                return (uint64_t)v2;
            }
            if (v4 == v2) {
                v12 = v2;
                goto continue_b17;
            }
            v12 = v4 + 1;
            for (;;) {
                v13 = v12 == v2;
                if (v12 >= v2) {
                    if (v13) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v12 >> 4) * 144 + (v12 & 0xf)))) goto continue_b17;
                v12 = v12 + 1;
            }
            v12 = v2;
        continue_b17:
            v10 = (uint64_t)(v12 >> 4) * 144 + ((uint64_t)(v12 & 0xf) << 3) + 16;
            v4 = v12;
        } while (v10 != v9);
    }
    v14 = sub_14101db10((void *)a1 + 16, local_40, a2);
    if (*(uint8_t *)&local_40[16] != 1) {
        return v14;
    }
    v15 = *(uint32_u *)&local_40[12];
    v14 = v15 & 0xf;
    v16 = (uint64_t)(v15 >> 4) * 144 + *(uint64_u *)local_40 + (v14 << 3);
    *(uint32_u *)(v16 + 16) = *(uint32_u *)a2;
    *(uint32_u *)(v16 + 20) = v3;
    return v14;
}
