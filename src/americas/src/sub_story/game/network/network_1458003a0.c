#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458003a0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/network/network_14190a010.h"
#include "americas/src/sub_story/game/network/network_1419db720.h"
#include "americas/src/sub_story/game/network/network_1419db790.h"
#include "americas/src/sub_story/game/network/network_141dbe450.h"

int8_t sub_1458003a0(struct s_1458003a0_0 *a1, uint32_t a2)
{
    struct s_1458003a0_33 *v1, *v2;
    uint8_t v3;
    uint64_t local_20;

    sub_1419db720(*(uint64_u *)(sub_1419db790() + 120), &local_20, a2);
    v1 = (struct s_1458003a0_33 *)a1->f0x1a8_64;
    v2 = (struct s_1458003a0_33 *)local_20;
    a1->f0x1a8_64 = (uint64_t)v2;
    if (v1 != NULL) {
        sub_14190a010(v1);
        v2 = (struct s_1458003a0_33 *)a1->f0x1a8_64;
    }
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x10_64 != 0;
    }
    return v3;
}
