#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140f40b90.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14050f7f0.h"

int32_t sub_140f40b90(struct s_140f40b90_0 *a1)
{
    uint32_t v1, v3, v6;
    uint64_t v2, v4, v7, v8;
    struct s_140f40b90_32 *v5;
    uint8_t local_108[264];

    if (a1->f0x10_64 == 0) {
        return 0;
    }
    v1 = a1->f0x68_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (int64_t)v1 + 1;
    v3 = 0;
    do {
        v4 = *(uint64_u *)((void *)a1 + (v2 << 3) + 16);
        if (v4 != 0) {
            *(uint64_u *)(local_108 + ((int64_t)v3 << 3)) = v4;
            v3 = v3 + 1;
        }
        v2 = v2 - 1;
    } while (v2 > 1);
    if (v3 == 0) {
        return 0;
    }
    for (;;) {
        v5 = *(ptr_u *)(local_108 + ((int64_t)v3 << 3) - 8);
        if ((v5->f0xd0_32 & 0x7ff) == 355) break;
        v6 = v5->f0x68_32;
        v3 = v3 - 1;
        if (v6 < 1) goto continue_b15;
        v7 = (int64_t)v6 + 1;
        do {
            v8 = *(uint64_u *)((void *)v5 + (v7 << 3) + 16);
            if (v8 != 0) {
                *(uint64_u *)(local_108 + ((int64_t)v3 << 3)) = v8;
                v3 = v3 + 1;
            }
            v7 = v7 - 1;
        } while (v7 > 1);
    continue_b15:
        if (v3 == 0) {
            return 0;
        }
    }
    return sub_14050f8e0(v5->f0x100_16);
}
