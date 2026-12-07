#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14205d970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"

int8_t sub_14205d970(struct s_14205d970_0 *a1, struct s_144e258f0_0 *a2, uint64_t a3)
{
    struct s_14205d970_32 *v1;
    uint8_t v2;
    uint64_t v3, v6;
    uint16_t v4, v5;

    v1 = (struct s_14205d970_32 *)sub_1450569d0(a1->f0x8_32, a2);
    if (a1->f0x4c_32 == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        for (;;) {
            v4 = *(uint16_u *)(a1->f0x50_64 + (v3 << 1));
            if (v4 == 0xffff) goto continue_b5;
            v5 = (uint16_t)sub_140193d70(v1, a3, 1);
            if (v5 == 0xffff) goto continue_b5;
            v6 = (uint32_t)((uint64_t)v5 * 5) << 4;
            if (v4 == *(uint16_u *)(*(uint64_u *)(v1->f0x1a8_64 + 40) + v6 + 72)) {
                v2 = 1;
                break;
            }
        continue_b5:
            v3 = v3 + 1;
            if (v3 >= a1->f0x4c_32) {
                v2 = 0;
                break;
            }
        }
    }
    return v2;
}
