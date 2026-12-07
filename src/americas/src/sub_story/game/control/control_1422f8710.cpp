#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422f8710.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/script/script_140650680.h"
#include "americas/src/sub_story/game/streaming/streaming_142a56270.h"

uint64_t sub_1422f8710(struct class_1461ab020 *a1, void *a2)
{
    uint32_t v1, v3;
    struct s_1422f8710_32 *v2;
    uint64_t v4;
    uint32_t local_18;
    uint32_t local_14;

    v1 = *(uint32_u *)a2;
    if (v1 != 0xd08643df) {
        if (v1 != 0x193fe7c7) {
            v2 = ((struct s_1400065c0_32 *)(*(ptr_u *)(((char *)((void *)a1)) - 8)));
            if (v2 == NULL) {
                v3 = v1;
            } else {
                local_14 = v1;
                v4 = VCALL(&v2->f0x10_64, 1)(((char *)((void *)v2)) + 16, &local_14);
                if (__builtin_expect(!!(v4 != 0), 0)) {
                    a1 = (struct class_1461ab020 *)v4;
                    return (uint64_t)a1;
                }
                v3 = *(uint32_u *)a2;
            }
            local_18 = v3;
            a1 = (struct class_1461ab020 *)((struct class_1461ab020 *)(a1))->vf1(&local_18);
        } else {
            a1 = NULL;
        }
    }
    return (uint64_t)a1;
}
