#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14205db40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"

void sub_14205db40(struct s_14205db40_0 *a1, struct s_144e258f0_0 *a2)
{
    struct s_14205db40_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint64_t v5;
    uint16_t v6;
    struct s_144e3f970_0 *v7;

    v1 = (struct s_14205db40_32 *)sub_1450569d0(a1->f0x8_32, a2);
    v2 = a1->f0x34_32;
    if (v2 == 0) {
        v3 = (uint8_t)sub_145056a00(a1, a2);
    } else {
        v4 = (void *)a1->f0x38_64;
        v5 = 0;
        v3 = 0;
        do {
            v6 = *(uint16_u *)(v4 + (v5 << 1));
            if (v6 == 0xffff) goto continue_b5;
            v7 = (struct s_144e3f970_0 *)v1->f0x170_64;
            if ((uint8_t)sub_144e3f970(v7, v6) == 0) {
                if ((uint8_t)sub_145056aa0(v7, v6) == 0) goto continue_b5;
            }
            v3 = v3 + 1;
        continue_b5:
            v5 = v5 + 1;
        } while (v2 != v5);
    }
    if (v3 == 0) {
        a1->f0x70_32 = 0;
    }
    a1->f0x74_32 = v3;
    return;
}
