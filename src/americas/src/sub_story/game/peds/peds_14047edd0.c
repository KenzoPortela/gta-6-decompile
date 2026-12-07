#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14047edd0.h"
#include "americas/src/sub_story/game/task/ai_142570b90.h"

void sub_14047edd0(struct s_14047edd0_0 *a1)
{
    uint32_t v1, v4;
    uint64_t v2, v3, v7;
    uint8_t v5, v8;
    void *v6;
    uint8_t local_29;

    if (a1->f0x58_8 != 1) {
        return;
    }
    v1 = a1->f0x44_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        v4 = v1;
        do {
            v5 = *(uint8_t *)((void *)a1 + v3 + 72);
            if (v5 == 0) goto continue_b6;
            v6 = (void *)a1->f0x50_64;
            v7 = (uint8_t)v3;
            v8 = v5 & *(uint8_t *)(v6 + v7 + 240);
            if (v8 != 0) {
                a1->f0x34_8 = v8;
                sub_142570b90(*(uint64_u *)(v6 + (v3 << 3) + 16), &local_29, (void *)a1 + 52);
                *(uint8_t *)(a1->f0x50_64 + v7 + 240) = local_29;
                v4 = a1->f0x44_32;
            }
        continue_b6:
            v3 = v3 + 1;
            v2 = v4;
        } while (v3 < v2);
    }
    a1->f0x34_8 = 0;
    a1->f0x38_64 = 0;
    memset((void *)a1 + 72, 0, v2);
    a1->f0x58_8 = 0;
    return;
}
