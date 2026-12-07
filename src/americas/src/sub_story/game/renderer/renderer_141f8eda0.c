#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141f8eda0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/renderer/renderer_14140f340.h"

void sub_141f8eda0(struct s_141f8eda0_0 *a1, struct s_141f8eda0_1 *a2)
{
    struct s_141f8eda0_32 *v1;
    int8_t v2;
    uint64_t v3;
    void *v4;
    uint8_t local_40[32];

    if (__builtin_expect(!!(a2 != NULL), 0)) {
        v1 = (struct s_141f8eda0_32 *)a1->f0x0_64;
        v2 = *(uint8_t *)((void *)a2 + (uint64_t)v1->f0x65c_8 * 20 + 16);
        if (v2 != 255) {
            v3 = *(uint64_u *)(a2->f0xc78_64 + ((uint64_t)((*(uint32_u *)(a2->f0xc68_64 + ((uint64_t)v2 << 2)) >> 15) & 0x1ff) << 3));
            if (v3 != 0) {
                sub_14140f340(local_40);
                *(uint64_u *)local_40 = v3;
                *(uint8_t *)&local_40[22] = 4;
                *(uint64_u *)&local_40[8] = 0;
                v4 = (void *)v1 + (int64_t)(int32_t)a1->f0x8_32 * 6;
                *(uint16_u *)&local_40[18] = *(uint16_u *)(v4 + 1066);
                *(uint8_t *)&local_40[20] = *(uint8_t *)(v4 + 1068);
                *(uint16_u *)&local_40[16] = *(uint16_u *)(v4 + 1064);
                *(uint8_t *)&local_40[31] = v1->f0xe1_8;
                *(uint64_u *)&local_40[23] = v1->f0xd9_64;
                *(uint8_t *)&local_40[21] = *(uint8_t *)&local_40[21] & 0x80;
                sub_140b5a490(local_40);
            }
        }
    }
    return;
}
