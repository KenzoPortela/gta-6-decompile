#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b5ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a28cc0.h"

void *sub_1455b5ca0(struct s_1455b5ca0_0 *a1, uint64_t a2, void *a3)
{
    uint32_t v1, v2, v3, v8, v9;
    uint64_t v4, v5;
    bool v6, v7;

    *(uint32_u *)a3 = 0;
    v1 = a1->f0x58_32 - 1;
    if (a1->f0x64_32 >= v1) {
        return NULL;
    }
    v2 = (uint32_t)(a2 % v1) + 1;
    v3 = v1;
    for (;;) {
        v4 = a1->f0x10_64 + ((uint64_t)v2 << 3);
        v5 = atomic_cas64(v4, 0, a2);
        v6 = v5 == 0;
        v7 = -v5 == 0;
        if ((v6 ? 0 : v5) == a2) break;
        if (v7) {
            v8 = atomic_add32((uint64_t)&a1->f0x64_32, 1);
            *(uint32_u *)a3 = v2;
            return (void *)(v2 * a1->f0x20_32 + a1->f0x18_64);
        }
        v9 = v2 + 1;
        if (v9 < a1->f0x58_32) {
            v2 = v9;
        } else {
            v2 = 1;
        }
        if (v3 == 1) {
            return NULL;
        }
        v3 = v3 - 1;
    }
    *(uint32_u *)a3 = v2;
    return NULL;
}
