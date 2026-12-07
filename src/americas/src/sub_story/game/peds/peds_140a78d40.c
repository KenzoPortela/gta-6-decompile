#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610e0.h"

int8_t sub_140a78d40(struct s_140a78d40_0 *a1, struct s_140a78d40_1 *a2, uint64_t a3)
{
    uint64_t v1;
    uint32_t local_24;

    sub_1404610e0(&local_24, *(uint32_u *)(a2->f0x8_64 + 24));
    if (*(uint32_u *)a1->f0x0_64 == local_24) {
        *(ptr_u *)a1->f0x8_64 = a2;
        *(uint64_u *)a1->f0x10_64 = a3;
        *(uint8_t *)a1->f0x18_64 = 1;
        v1 = sub_140a78db0(*(uint64_u *)a2->f0x8_64);
        *(uint8_t *)a1->f0x20_64 = (uint32_t)v1 != 0;
    }
    return *(uint8_t *)a1->f0x18_64;
}

int32_t sub_140a78db0(void *a1)
{
    uint32_t v1;
    uint64_t v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = VCALL(a1, 1)(a1, *(uint32_u *)&g_14999ac0c);
        if (v2 == 0) {
            v1 = 0;
        } else {
            v1 = *(uint32_u *)v2;
        }
    }
    return v1;
}
