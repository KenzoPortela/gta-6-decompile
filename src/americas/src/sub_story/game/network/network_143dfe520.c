#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dfe520.h"
#include "americas/src/sub_story/game/text/text_1418a98d0.h"

int8_t sub_143dfe520(struct s_143dfe520_0 *a1, void *a2)
{
    void *v1;

    if (a1 == NULL || a1->f0x8_32 != 1) {
        return 0;
    }
    if (__builtin_expect(!!((a1->f0x14_8 & 4) != 0), 0)) {
        v1 = (void *)a1->f0x28_64;
    } else {
        v1 = (void *)a1 + 40;
    }
    *(uint8_t *)a2 = *(uint8_t *)v1;
    return 1;
}

int8_t sub_143dfe550(struct s_143dfe550_0 *a1)
{
    struct s_143dfe550_32 *v1;
    uint64_t v2;

    v1 = (struct s_143dfe550_32 *)a1->f0x0_64;
    v2 = sub_143dfe520(v1->f0x0_64, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return v2;
}
