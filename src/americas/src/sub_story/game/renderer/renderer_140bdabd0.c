#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140bdabd0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"
#include "americas/src/sub_story/game/control/control_14060e890.h"
#include "americas/src/sub_story/game/frontend/frontend_140fb0b80.h"
#include "americas/src/sub_story/game/renderer/renderer_14551d470.h"

void sub_140bdabd0(struct s_140bdabd0_0 *a1, struct s_140fb0b80_1 *a2)
{
    int64_t v1;
    uint64_t v2, v5;
    uint8_t v3;
    uint32_t v4;
    void *v6;

    a1->f0x360_32 = 2;
    a1->f0x376_16 = a1->f0x376_16 + 1;
    sub_140fb0b80(a1, a2, 0xffffffff);
    sub_14551d470(a1, a2);
    memset(a1->f0x4a8_64, 0, (uint64_t)a1->f0x4a4_32 << 4);
    if ((int32_t)a1->f0x34_32 < 1) {
        sub_14060e890(a1, a2); return;
    }
    v1 = 0;
    do {
        v2 = a1->f0x38_64 + (v1 << 2);
        v3 = *(uint8_t *)(v2 + 1);
        if ((v3 & 9) != 1) goto continue_140bdac91;
        v4 = (uint32_t)v3 & 3;
        v5 = (uint64_t)*(uint8_t *)v2 * 608 + a1->f0x48_64;
        if (v4 == 1) {
            v6 = (void *)(v5 + 528);
            *(uint128_t *)v6 = 0;
            *(uint128_t *)(v5 + 512) = *(uint128_t *)v6;
        } else if (v4 == 3) {
            memset(*(uint64_u *)(v5 + 552), 0, (uint64_t)*(uint32_u *)(v5 + 548) << 4);
        }
    continue_140bdac91:
        v1 = v1 + 1;
    } while (v1 < (int32_t)a1->f0x34_32);
    sub_14060e890(a1, a2); return;
}
