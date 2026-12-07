#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456175d0.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"

struct s_1456175d0_0 *sub_1456175d0(struct s_1456175d0_0 *a1, void *a2)
{
    void *v1;
    uint32_t v2;
    struct s_1456175d0_0 *v3;

    *(uint128_u *)a1 = 0;
    if (*(uint8_t *)a2 == 0) {
        v1 = (void *)(uint64_t)(uint32_t)(uint64_t)a2;
    } else {
        v1 = a2;
        do {
            v1 = v1 + 1;
        } while (*(uint8_t *)v1 != 0);
    }
    v2 = (uint32_t)(uint64_t)v1 - (uint32_t)(uint64_t)a2;
    if (v2 > 13) {
        a1->f0x0_32 = v2;
        a1->f0xe_16 = 3077;
        v3 = (struct s_1456175d0_0 *)sub_14562c300(__noarg, v2 + 1);
        a1->f0x8_64 = a1->f0x8_64 & 0xffff000000000000;
        a1->f0x8_64 = a1->f0x8_64 | (uint64_t)v3;
    } else {
        a1->f0xe_16 = 7173;
        a1->f0xd_8 = 13 - (uint8_t)v2;
        v3 = a1;
    }
    memcpy(v3, a2, v2);
    *(uint8_t *)((void *)v3 + v2) = 0;
    return a1;
}
