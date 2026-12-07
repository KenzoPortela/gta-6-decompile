#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1417f6620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"

void class_1461fb430::vf16(struct s_140001550_33 *a2)
{
    uint32_t v1, v6, v7, v11, v12;
    struct s_1417f6620_32 *v2;
    void *v3, *v4, *v8, *v13;
    uint64_t v5, v9, v10;

    if (__builtin_expect(!!(this->f0x28_32 != 1), 1)) {
        return;
    }
    v1 = this->f0x34_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1417f6620_32 *)this->f0x38_64;
    v3 = ((char *)((void *)a2)) + 8;
    v4 = ((char *)((void *)v2)) + (uint64_t)v1 * 24;
    v5 = a2->f0x4_32;
    for (;;) {
        v6 = v2->f0xc_32;
        if (v6 == 0) {
            v7 = v5;
        } else {
            v8 = (void *)v2->f0x10_64;
            v9 = (uint64_t)v6 << 2;
            v10 = 0;
            do {
                v11 = *(uint32_u *)(((char *)(v8)) + v10);
                v12 = v5 + 1;
                v10 = v10 + 4;
                a2->f0x4_32 = v12;
                v13 = ((char *)(v3)) + (uint64_t)(uint32_t)v5 * 12;
                *(uint32_u *)v13 = 0x2deefadd;
                *(uint32_u *)(((char *)(v13)) + 4) = v11;
                *(uint16_u *)(((char *)(v13)) + 8) = 7940;
                v5 = v12;
            } while (v9 != v10);
            v7 = v12;
        }
        v2 = ((struct s_1403b6c20_1 *)(((char *)((void *)v2)) + 24));
        if (v2 == v4) break;
        v5 = v7;
    }
    return;
}
