#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14293f9b0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"

uint64_t sub_14293f9b0(struct s_14293f9b0_0 *a1, struct s_14293f9b0_1 *a2)
{
    void *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v9, v10, v11, v12, v14;
    struct s_14293f9b0_32 *v7;
    uint16_t v8;
    bool v13;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32 << 4;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v3 >> 4) * 144 + (v3 & 0xf)))) break;
            v4 = v3 + 1;
            if (v2 == v4) {
                v3 = v2;
                break;
            }
            v3 = v4;
        }
    }
    v5 = (uint64_t)v2 * 9;
    v6 = (uint64_t)(v3 >> 4) * 144 + ((uint64_t)(v3 & 0xf) << 3);
    if (v6 == v5) {
        return v5;
    }
    v7 = v1 + (v6 + 16);
    do {
        v8 = v7->f0x4_16;
        v9 = v7->f0x0_32;
        v10 = a2->f0x0_64;
        v11 = a2->f0x8_64;
        v12 = (uint32_t)v8 >> 8;
        if (v10 == 0) {
            ((fn_t)v11)(v9, v12, v8);
        } else {
            ((fn_t)v11)(v10, v9, v12, v8);
        }
        if (v3 == v2) {
            v5 = v2;
            goto continue_b19;
        }
        v5 = v3 + 1;
        for (;;) {
            v13 = (uint32_t)v5 == v2;
            if ((uint32_t)v5 >= v2) {
                if (v13) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)((uint32_t)v5 >> 4) * 144 + ((uint32_t)v5 & 0xf)))) goto continue_b19;
            v5 = (uint32_t)v5 + 1;
        }
        v5 = v2;
    continue_b19:
        v14 = (uint64_t)((uint32_t)v5 >> 4) * 144 + (uint64_t)v1 + ((uint64_t)((uint32_t)v5 & 0xf) << 3);
        v7 = (struct s_14293f9b0_32 *)(v14 + 16);
        v3 = v5;
    } while (v14 != (uint64_t)(a1->f0x0_32 & 0xfffffff) * 144 + a1->f0x8_64);
    return v5;
}
