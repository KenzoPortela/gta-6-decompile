#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144519ee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

void sub_144519ee0(void *a1, struct s_144519ee0_1 *a2)
{
    uint64_t v1, v2;
    uint128_t v3;
    struct s_144519ee0_32 *v4;
    uint8_t local_18[16];

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = (struct s_144519ee0_32 *)sub_1407ba630(local_18);
        if (v4 == NULL) {
            v3 = 0;
        } else if (((uint32_t)28 >> (v4->f0x30_32 & 0x1f)) & 1) {
            v3 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(((uint64_t (*)(FD_ANYARGS))sub_144e258f0)(v4, 28)   + 8) + 32) + 80);
        } else {
            v3 = 0;
        }
    }
    *(uint128_t *)a1 = v3;
    return;
}
