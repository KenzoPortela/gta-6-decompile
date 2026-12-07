#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14200d140.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141518420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14200d140(struct s_14200d140_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v5, v6, v8;
    void *v2, *v4;
    struct s_14200d140_32 *v7;

    v1 = a2;
    v2 = (void *)a1->f0x0_64;
    v3 = (v1 << 3) + (v1 << 4);
    v4 = (void *)sub_144d9c140(8, v3);
    v5 = a3;
    v6 = (v5 << 3) + (v5 << 4);
    memcpy(v4, v2, v6);
    if (a3 != a2) {
        v7 = v4 + v6;
        v8 = v3 - v6;
        do {
            if (v7 != NULL) {
                v7->f0x0_64 = 0;
                v7->f0x8_64 = 0x400000000;
                v7->f0x10_32 = 0;
                v7->f0x14_8 = 0;
            }
            v7 = (void *)v7 + 24;
            v8 = v8 - 24;
        } while (v8 != 0);
    }
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_144d9c130(v2);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v4;
    return;
}
