#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd83a0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/system/system_140f30ae0.h"
#include "americas/src/sub_story/game/physics/physics_144da62a0.h"

void sub_141bd83a0(struct s_141bd83a0_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v5, v11;
    void *v2, *v9;
    uint64_t v6, v7, v8, v10;
    bool v12;

    sub_144da62a0(a2, (void *)a1 + 8);
    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 528 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 528;
    v7 = (uint64_t)(v4 >> 4) * 528 + ((v4 & 0xf) << 5);
    if (v7 == v6) {
        return;
    }
    v8 = v6 + 16;
    v9 = v2 + 8;
    v10 = v7 + 16;
    do {
        sub_140f30ae0(v9 + v10);
        if (v4 == v3) {
            v11 = v3;
            goto continue_b16;
        }
        v11 = v4 + 1;
        for (;;) {
            v12 = v11 == v3;
            if (v11 >= v3) {
                if (v12) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v11 >> 4) * 528 + (v11 & 0xf)))) goto continue_b16;
            v11 = v11 + 1;
        }
        v11 = v3;
    continue_b16:
        v10 = (uint64_t)(v11 >> 4) * 528 + ((v11 & 0xf) << 5) + 16;
        v4 = v11;
    } while (v10 != v8);
    return;
}
