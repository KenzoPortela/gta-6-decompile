#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14135a820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/network/network_14053c150.h"
#include "americas/src/sub_story/game/network/network_14135a840.h"

int32_t sub_14135a820(struct s_14053c150_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_14135a820_32 *v1;
    uint32_t v2;

    v1 = (struct s_14135a820_32 *)sub_14135a840(a1, a2, a3);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0xb22c_32;
    }
    return v2;
}
