#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145098090.h"
#include "americas/src/sub_story/game/renderer/renderer_141816a70.h"
#include "americas/src/sub_story/game/camera/camera_145098110.h"

int8_t sub_145098090(struct s_145098110_0 *a1, struct s_145098090_1 *a2)
{
    uint32_t v1;
    uint8_t v2;
    struct s_145098110_1 *v3;
    uint64_t v4, v5, v6;
    struct s_145098110_1 *v7;

    v1 = a2->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = (struct s_145098110_1 *)a2->f0x8_64;
        v4 = sub_145098110(a1, v3);
        if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
            v2 = 1;
        } else {
            v5 = (uint64_t)v1 - 1;
            v6 = 0;
            v7 = (void *)v3 + 224;
            for (;;) {
                if (v5 == v6) {
                    v6 = v1;
                    break;
                }
                v4 = sub_145098110(a1, v7);
                v6 = v6 + 1;
                if ((uint8_t)v4 != 0) break;
                v7 = (void *)v7 + 224;
            }
            v2 = v6 < v1;
        }
    }
    return v2;
}
