#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144036c50.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

void *sub_144036c50(struct s_144036c50_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v3, v4, v5, v11;
    void *v2, *v10;
    uint64_t v6, v7, v8, v9;
    bool v12;

    *(uint32_u *)a2 = 0;
    v1 = a1->f0x10_32;
    v2 = (void *)a1->f0x20_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 == v6) {
        return a2;
    }
    v8 = v6 + 16;
    v9 = v7 + 16;
    for (;;) {
        v10 = v2 + v9;
        if (*(uint64_u *)(v10 + 8) == a3) break;
        if (v4 == v3) {
            v11 = v3;
            goto continue_b17;
        }
        v11 = v4 + 1;
        for (;;) {
            v12 = v11 == v3;
            if (v11 >= v3) {
                if (v12) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v11 >> 4) * 272 + (v11 & 0xf)))) goto continue_b17;
            v11 = v11 + 1;
        }
        v11 = v3;
    continue_b17:
        v9 = (uint64_t)(v11 >> 4) * 272 + (uint8_t)(v11 << 4) + 16;
        if (v9 == v8) {
            return a2;
        }
        v4 = v11;
    }
    *(uint32_u *)a2 = *(uint32_u *)v10;
    return a2;
}
