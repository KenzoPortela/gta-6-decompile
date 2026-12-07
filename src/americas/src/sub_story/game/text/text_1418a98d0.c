#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1418a98d0.h"

int8_t sub_1418a98d0(struct s_1418a98d0_0 *a1)
{
    struct s_1418a98d0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1418a98d0_32 *)a1->f0x0_64;
    v2 = sub_1418a9900(v1->f0x0_64, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return v2;
}

int8_t sub_1418a9900(struct s_1418a9900_0 *a1, struct s_1418a9900_1 *a2)
{
    uint32_t v1;
    void *v2, *v3;
    uint64_t v4;
    uint8_t v5;

    v1 = a2->f0x8_32;
    if (a1->f0x8_32 >= v1) {
        if (__builtin_expect(!!((a2->f0x14_8 & 4) != 0), 0)) {
            v2 = (void *)a2->f0x28_64;
        } else {
            v2 = (void *)a2 + 40;
        }
        if (__builtin_expect(!!((a1->f0x14_8 & 4) != 0), 0)) {
            v3 = (void *)a1->f0x28_64;
        } else {
            v3 = (void *)a1 + 40;
        }
        v4 = strncmp(v3, v2, v1);
        v5 = (uint32_t)v4 == 0;
    } else {
        v5 = 0;
    }
    return v5;
}
