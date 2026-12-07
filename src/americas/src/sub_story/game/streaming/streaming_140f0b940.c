#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140f0b940.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/streaming/streaming_140f0ba30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_140f0ba30_0 *sub_140f0b940(struct s_140f0b940_0 *a1, struct s_140f0ba30_1 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v8, v9, v10;
    struct s_140f0ba30_0 *v3, *v6, *v7;

    a1->f0x59_8 = 1;
    v1 = a1->f0x3c_32;
    if (v1 != a1->f0x38_32) {
        v2 = v1;
        v3 = (struct s_140f0ba30_0 *)a1->f0x40_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (struct s_140f0ba30_0 *)sub_144d9c140(4, (uint64_t)v4 << 3);
        v5 = a1->f0x3c_32;
        if (v5 != 0) {
            v6 = v3;
            v7 = (struct s_140f0ba30_0 *)a1->f0x40_64;
            v8 = (uint64_t)v5 << 3;
            for (;;) {
                if (v6 != NULL) {
                    sub_140f0ba30(v6, v7);
                }
                v7 = (void *)v7 + 8;
                v6 = (void *)v6 + 8;
                v9 = v8 - 8;
                if (v8 == 8) break;
                v8 = v9;
            }
        }
        v10 = a1->f0x40_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        a1->f0x40_64 = (uint64_t)v3;
        a1->f0x38_32 = v4;
        v2 = a1->f0x3c_32;
    }
    a1->f0x3c_32 = v2 + 1;
    if (v3 == NULL) {
        return v3;
    }
    return sub_140f0ba30((void *)v3 + ((uint64_t)(uint32_t)v2 << 3), a2);
}
