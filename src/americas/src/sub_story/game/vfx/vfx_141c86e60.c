#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141c86e60.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"

void sub_141c86e60(struct s_1402499a0_0 *a1, uint32_t a2)
{
    struct s_141c86e60_32 *v1;
    uint32_t v2, v4, v5, v6, v11;
    void *v3;
    uint64_t v7, v8, v9, v10;
    uint64_t local_10;

    sub_1402499a0(a1, &local_10, a2, 1, 0);
    v1 = (struct s_141c86e60_32 *)local_10;
    if (v1 == NULL) {
        return;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1)   != 2) {
        return;
    }
    v2 = v1->f0x4f8_32;
    v3 = (void *)v1->f0x500_64;
    v4 = v2 << 4;
    if (v4 != 0) {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 528 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    } else {
        v5 = 0;
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 528;
    v8 = (uint64_t)(v5 >> 4) * 528 + ((v5 & 0xf) << 5);
    if (v8 == v7) {
        return;
    }
    v9 = v7 + 16;
    v10 = v8 + 16;
    for (;;) {
        *(uint8_t *)(v3 + v10 + 24) = 1;
        if (v5 == v4) {
            v11 = v4;
        } else {
            v11 = v5 + 1;
            for (;;) {
                if (v11 >= v4) {
                    if (v11 == v4) {
                        v11 = v4;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v11 >> 4) * 528 + (v11 & 0xf)))) break;
                v11 = v11 + 1;
            }
        }
        v10 = (uint64_t)(v11 >> 4) * 528 + ((v11 & 0xf) << 5) + 16;
        if (v10 == v9) break;
        v5 = v11;
    }
    return;
}
