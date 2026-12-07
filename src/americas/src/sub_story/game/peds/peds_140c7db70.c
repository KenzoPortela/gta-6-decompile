#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140c7db70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a3840.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/peds/peds_140c34a60.h"
#include "americas/src/sub_story/game/peds/peds_140c7e5c0.h"
#include "americas/src/sub_story/game/network/network_14190a140.h"

void sub_140c7db70(struct s_140c7db70_0 *a1, struct s_14190bc80_0 *a2, struct s_14190bc80_2 *a3, uint8_t a4)
{
    void *v1;
    uint128_t v2;

    if (a1->f0x2a0_64 == 0) {
        return;
    }
    sub_14190bee0((void *)a1 + 840, a3);
    v1 = (void *)a1 + 224;
    sub_14190bc80(a2, v1, a3);
    a1->f0x388_32 = a1->f0x298_32;
    a1->f0x2f0_8 = (uint8_t)sub_14190c070(v1, (void *)a1 + 688);
    if (a4 != 0) {
        sub_1402a3840(v1, a1->f0x38c_32, 1, 0);
    } else {
        a1->f0x38c_32 = a1->f0x278_32;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_140463870)(a1,   &v2);
    a1->f0x394_32 = v2;
    VCALL(a1, 12)(a1, a1->f0x38c_32);
    sub_140c35400(a1); return;
}
