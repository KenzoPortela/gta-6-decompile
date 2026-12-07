#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444f60d0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"

int8_t sub_1444f60d0(struct s_1444f60d0_0 *a1)
{
    uint64_t v1, v2;
    struct s_1444f60d0_32 *v3;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_1444f60d0_32 *)sub_1407ba630(local_10);
        if (v3 != NULL) {
            return v3->f0xed_8 & 1;
        }
    }
    return 0;
}
