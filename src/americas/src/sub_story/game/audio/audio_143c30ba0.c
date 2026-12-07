#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143c30ba0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c51680.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"

int32_t sub_143c30ba0(struct s_143c30ba0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v7;
    uint32_t v3;
    struct s_143c30ba0_32 *v4;
    struct s_143c30ba0_34 *v5;
    struct s_143c30ba0_35 *v6;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        v3 = 0xffffffff;
    } else {
        v4 = (struct s_143c30ba0_32 *)sub_140c51680(local_28);
        if (v4 == NULL) {
            return 0xffffffff;
        }
        *(uint32_u *)local_28 = 0;
        if (VCALL(v4, 21)(v4)   == 0) {
            v5 = (struct s_143c30ba0_34 *)sub_144e929d0(*(uint32_u *)(v4->f0x20_64 + 92));
            v6 = (struct s_143c30ba0_35 *)sub_144e4c850(v5->f0x58_32, v5->f0x84_8);
            if (v6 == NULL) {
                return 0xffffffff;
            }
            v7 = sub_140047dc0(*(uint64_u *)(v6->f0x18_64 + 24), a2, local_28);
        } else {
            v7 = sub_1400746e0(VCALL(v4, 21)(v4), a2, local_28);
        }
        if ((uint8_t)v7 == 0) {
            v3 = 0xffffffff;
        } else {
            v3 = *(uint32_u *)local_28;
        }
    }
    return v3;
}
