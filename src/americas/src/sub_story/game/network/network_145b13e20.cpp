#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b13e20.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140176120.h"
#include "americas/src/sub_story/game/network/network_140176190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/network/network_1422193b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int8_t class_14654d200::vf1()
{
    int32_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1498c1080)));
    v1 = this->f0x300_32;
    *(v256_u *)(((char *)((void *)this)) + ((int64_t)v1 << 3) + 736) = v256(0, 0, 0, 0);
    this->f0x300_32 = v1 + 4;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c1080)));
    this->f0x38_64 = 0;
    this->sub_145b13e90(((char *)((void *)this)) + 56);
    this->f0x30_64 = (uint64_t)this;
    sub_145b13ea0(((struct s_1422193b0_0 *)(((char *)((void *)this)) + 48)));
    return 1;
}

struct class_14654d200 *class_14654d200::sub_145b13e90(void *a2)
{
    *(ptr_u *)a2 = (void *)sub_141c10b50;
    return this;
}

void sub_145b13ea0(struct s_145b13ea0_0 *a1)
{
    uint64_t v1;
    struct s_145b13ea0_32 *v2;

    if (a1 == NULL) {
        return;
    }
    v1 = atomic_cas64((uint64_t)&a1->f0x20_64, 0, (uint64_t)&g_149ab3028);
    if (-v1 != 0) {
        return;
    }
    v2 = ((struct s_145b13ea0_32 *)(*(ptr_u *)&g_149ab3030));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v2->f0x10_64 = (uint64_t)a1;
        a1->f0x18_64 = *(uint64_u *)&g_149ab3030;
        *(ptr_u *)&g_149ab3030 = a1;
        if (*(uint64_u *)&g_149ab3028 != 0) {
            *(uint64_u *)&g_149ab3038 = *(uint64_u *)&g_149ab3038 + 1;
            return;
        }
    } else {
        *(ptr_u *)&g_149ab3030 = a1;
    }
    *(uint64_u *)&g_149ab3038 = *(uint64_u *)&g_149ab3038 + 1;
    *(ptr_u *)&g_149ab3028 = a1;
    return;
}
