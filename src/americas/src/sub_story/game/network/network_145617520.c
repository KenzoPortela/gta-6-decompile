#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145617520.h"
#include "__w/1/s/Source/Services/Achievements/achievements_api.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/network/network_1455eb7d0.h"
#include "americas/src/sub_story/game/network/network_1456136d0.h"

uint64_t sub_145617520(struct s_145617520_0 *a1, struct s_145617520_1 *a2)
{
    struct s_1455eb7d0_0 *v1;
    void *v2;
    uint64_t v3;
    uint32_t local_58;
    uint8_t local_50[32];
    uint32_t local_30;
    uint8_t local_28[32];

    local_58 = a2->f0x0_32;
    v1 = (struct s_1455eb7d0_0 *)sub_1455eb7d0(local_50, (void *)a2 + 8);
    v2 = (void *)a1->f0x8_64;
    if (v2 != NULL) {
        v3 = *(uint64_u *)(*(uint64_u *)v2 + 8);
        local_30 = local_58;
        sub_1455eb7d0(local_28, local_50);
        v1 = (struct s_1455eb7d0_0 *)((fn_t)v3)(v2, &local_30);
    }
    if (*(uint64_u *)&local_50[24] >= 16) {
        v1 = (struct s_1455eb7d0_0 *)((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_50, 0);
    }
    if (a2->f0x20_64 >= 16) {
        v1 = (struct s_1455eb7d0_0 *)((uint64_t (*)(FD_ANYARGS))sub_145613720)(a2->f0x8_64, 0);
    }
    a2->f0x18_64 = 0;
    a2->f0x20_64 = 15;
    a2->f0x8_8 = 0;
    return (uint64_t)v1;
}
