#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14140f260.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/renderer/renderer_14140f340.h"

void sub_14140f260(struct s_14140f260_0 *a1, struct s_14140f260_1 *a2)
{
    struct s_14140f260_32 *v1;
    int8_t v2;
    uint32_t v3, v4;
    uint64_t v5;
    void *v6;
    uint8_t local_40[32];

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return;
    }
    v1 = (struct s_14140f260_32 *)a1->f0x0_64;
    v2 = *(uint8_t *)((void *)a2 + (uint64_t)v1->f0x65c_8 * 20 + 16);
    if (v2 != 255) {
        v3 = a1->f0xc_32;
        v4 = *(uint32_u *)(a2->f0xc68_64 + ((uint64_t)v2 << 2));
        if (v3 < v4 >> 24) {
            v5 = *(uint64_u *)(a2->f0xc78_64 + ((uint64_t)(((v4 >> 15) & 0x1ff) + v3) << 3));
            if (v5 != 0) {
                sub_14140f340(local_40);
                *(uint64_u *)local_40 = v5;
                *(uint8_t *)&local_40[22] = 4;
                *(uint64_u *)&local_40[8] = 0;
                v6 = (void *)v1 + (int64_t)(int32_t)a1->f0x8_32 * 6;
                *(uint16_u *)&local_40[18] = *(uint16_u *)(v6 + 778);
                *(uint8_t *)&local_40[20] = *(uint8_t *)(v6 + 780);
                *(uint16_u *)&local_40[16] = *(uint16_u *)(v6 + 776);
                *(uint8_t *)&local_40[31] = v1->f0xd8_8;
                *(uint64_u *)&local_40[23] = v1->f0xd0_64;
                *(uint8_t *)&local_40[21] = *(uint8_t *)&local_40[21] & 0x80;
                sub_140b5a490(local_40);
            }
        }
    }
    return;
}
