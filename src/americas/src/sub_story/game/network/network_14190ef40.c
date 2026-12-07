#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14190ef40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/network/network_14190ec10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14190ef40(struct s_14190ef40_0 *a1)
{
    void *v1, *v4, *v6, *v7, *v9, *v11;
    uint32_t v2;
    uint64_t v3, v5, v8, v10;
    uint64_t local_48;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0x0_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 * 6160 + (uint64_t)v1;
        v4 = v1 + 360;
        do {
            v5 = 0;
            v6 = v4;
            do {
                v7 = v1 + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b4;
                *(uint8_t *)v7 = 128;
                *(uint32_u *)(v6 - 4) = 0;
                v8 = *(uint64_u *)v6;
                if (v8 != 0) {
                    local_48 = (uint64_t)a1;
                    sub_144d9c130(v8);
                }
                *(uint32_u *)(v6 - 8) = 0;
                *(uint64_u *)v6 = 0;
                *(uint32_u *)(v6 - 20) = 0;
                v9 = v6 - 16;
                v10 = *(uint64_u *)v9;
                if (v10 != 0) {
                    local_48 = (uint64_t)a1;
                    sub_144d9c130(v10);
                }
                *(uint32_u *)(v6 - 24) = 0;
                *(uint64_u *)v9 = 0;
                *(uint64_u *)(v6 - 184) = 4;
                *(uint64_u *)(v6 - 328) = 4;
            continue_b4:
                v5 = v5 + 1;
                v6 = v6 + 384;
            } while (v5 != 16);
            v1 = v1 + 6160;
            v4 = v4 + 6160;
        } while ((uint64_t)v1 != v3);
        v1 = (void *)a1->f0x10_64;
    }
    v11 = (void *)a1 + 32;
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(v11 != v1 && v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x10_64 = (uint64_t)v11;
    a1->f0x0_32 = 1;
    return;
}
