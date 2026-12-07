#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14549b110.h"
#include "americas/src/sub_story/game/renderer/renderer_140070090.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"

int32_t sub_14549b110(struct s_14549b110_0 *a1)
{
    struct s_14549b110_32 *v1, *v12;
    uint16_t v2, v3, v7, v9, v11;
    uint64_t v4, v5, v6, v8;
    bool v10, v17;
    int32_t v13, v14;
    uint32_t v15, v16;

    for (;;) {
        v1 = (struct s_14549b110_32 *)a1->f0x3960_64;
        v2 = v1->f0x860_16;
        v3 = v1->f0x864_16;
        v4 = v2;
        for (; v2 != v3; v2 = v1->f0x864_16, v3 = v4) {
            v5 = v1->f0x850_64 + (uint64_t)(uint16_t)v4 * 168;
            ((fn_t)*(uint64_u *)(v5 + 144))((v5 + 15) & 0xfffffffffffffff0, v4);
            v6 = v1->f0x866_16;
            v7 = v1->f0x860_16;
            for (;;) {
                v8 = v7;
                v4 = (v8 + 1) % v6;
                v9 = atomic_cas16((uint64_t)&v1->f0x860_16, v7, (uint16_t)v4);
                v10 = v7 == v9;
                v11 = v10 ? v8 : (uint64_t)v9;
                if (v7 != v11) {
                    v7 = v11;
                } else {
                    break;
                }
            }
        }
        a1->f0x39a0_32 = 0;
        v12 = (struct s_14549b110_32 *)a1->f0x3960_64;
        v13 = v12->f0x866_16;
        v14 = v12->f0x862_16 - (uint32_t)v12->f0x860_16 + v13;
        v15 = v14 / v13;
        if (v14 % v13 == 0) break;
        v16 = atomic_cas32((uint64_t)&a1->f0x39a0_32, 0, 1);
        v17 = v16 == 0;
        v15 = v17 ? 0 : (uint64_t)v16;
        if (-v16 != 0) break;
    }
    return v15;
}
