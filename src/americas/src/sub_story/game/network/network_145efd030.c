#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145efd030.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145efd030(struct s_145efd030_0 *a1, uint32_t a2)
{
    void *v1, *v7, *v8;
    uint64_t v2, v4, v5, v6;
    uint32_t v3;

    if (__builtin_expect(!!(a2 < 7), 0)) {
        v1 = (void *)a1 + 32;
    } else {
        v2 = a2;
        v1 = (void *)sub_144d9c140(16, (v2 << 6) + (v2 << 7));
    }
    v3 = a1->f0x4_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = a1->f0x10_64;
        v5 = ((uint64_t)v3 << 6) + ((uint64_t)v3 << 7);
        v6 = 0;
        do {
            v7 = v1 + v6;
            if (v7 != NULL) {
                memcpy(v7, v4 + v6, 192);
            }
            v6 = v6 + 192;
        } while (v5 != v6);
    }
    v8 = (void *)a1->f0x10_64;
    if (__builtin_expect(!!(((v8 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v8)) == 0), 0)) {
        sub_144d9c130(v8);
    }
    a1->f0x10_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
