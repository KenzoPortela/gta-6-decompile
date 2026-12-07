#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417fe5f0.h"
#include "americas/src/sub_story/game/task/ai_140c40630.h"
#include "americas/src/sub_story/game/network/network_1417fe670.h"
#include "americas/src/sub_story/game/network/network_1417fe8f0.h"
#include "americas/src/sub_story/game/network/network_14402b7b0.h"

uint64_t class_14658f5b0::vf5(struct s_1417fe5f0_1 *a2)
{
    uint64_t v1;
    uint128_t v2;
    void *v3;
    uint8_t local_48[36];

    v1 = ((uint64_t (*)(FD_ANYARGS))sub_1417fe670)(this->f0x8_64,   &v2);
    *(uint128_t *)local_48 = v_eq32x4(v2, v2);
    *(uint64_u *)&local_48[16] = 0;
    *(uint32_u *)&local_48[24] = 4;
    *(uint32_u *)&local_48[32] = (uint8_t)v1;
    sub_1417fe8f0(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + 24) + 952))), ((void *)(a2->f0x20_64)), ((struct s_140ea9c60_1 *)(local_48)));
    v3 = (void *)this->f0x8_64;
    if (v3 == NULL) {
        return sub_14402b7b0(a2);
    }
    return VCALL(v3, 6)(v3, a2);
}
