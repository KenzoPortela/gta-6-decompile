#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1453fa300.h"
#include "americas/src/sub_story/game/peds/peds_1427c0400.h"

uint64_t sub_1453fa300(struct s_1453fa300_0 *a1, void *a2)
{
    uint16_t v1;
    void *v2, *v3;
    uint64_t v4, v5, v7, v8, v9;
    uint32_t v6;

    v1 = a1->f0x36_16;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = (void *)a1->f0x8_64;
        v3 = (void *)a1->f0x20_64;
        v4 = 0;
        v5 = 0;
        for (;;) {
            v6 = ~*(uint32_u *)(*(uint64_u *)(a2 + ((uint64_t)*(uint16_u *)(v3 + (v4 << 1)) << 3)) + 60);
            if ((((v6 & 0x2001) != 0) & ((v6 & 0x2008) != 0)) != 0) goto continue_b6;
            v7 = *(uint64_u *)(*(uint64_u *)(v2 + (v4 << 3)) + 48) >> 9;
            if (v5 != 0) {
                v8 = ((v5 + 0x651e95c4d06fbfb1) ^ v7) * 0x9ddfea08eb382d69;
                v9 = ((v8 >> 47) ^ (v7 ^ v8)) * 0x9ddfea08eb382d69;
                v7 = ((v9 >> 47) ^ v9) * 0x9ddfea08eb382d69;
            }
            v5 = v7;
        continue_b6:
            v4 = v4 + 1;
            if (v1 == v4) {
                return v5;
            }
        }
    }
    return 0;
}
