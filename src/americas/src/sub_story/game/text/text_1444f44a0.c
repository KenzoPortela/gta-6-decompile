#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444f44a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/camera/camera_14134c740.h"
#include "americas/src/sub_story/game/task/ai_14343ae30.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int32_t sub_1444f44a0(struct s_1444f44a0_0 *a1, uint8_t a2)
{
    uint64_t rdi;
    uint64_t v1, v2, v8, v10, v13, v14;
    uint32_t v3;
    struct s_1444f44a0_32 *v4;
    struct s_1444f44a0_33 *v5;
    struct s_1444f44a0_34 *v6;
    int32_t v7, v9, v12;
    struct s_1444f44a0_35 *v11;
    uint8_t local_158[47];
    uint8_t local_129[1];
    uint8_t local_128[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_128 = v1;
    *(uint64_u *)&local_128[8] = v2;
    if (v1 == 0) {
        v3 = (rdi & 0xffffffffffffff00) | 1;
    } else {
        v4 = (struct s_1444f44a0_32 *)sub_14526e340(local_128);
        v3 = (rdi & 0xffffffffffffff00) | 1;
        if (v4 == NULL) {
            return v3;
        }
        v5 = (struct s_1444f44a0_33 *)sub_144da10f0(v4->f0x9c_32);
        if (v5 == NULL) {
            return v3;
        }
        v6 = (struct s_1444f44a0_34 *)sub_144f3ea40(v5->f0x650_64, 363);
        if (v6 == NULL) {
            return v3;
        }
        if (sub_143449dd0(v6, v4, local_129) != 0) {
            return 0;
        }
        v7 = v6->f0x68_32;
        if (v7 < 1) {
            return 0;
        }
        v8 = (int64_t)v7 + 1;
        v9 = 0;
        do {
            v10 = *(uint64_u *)((void *)v6 + (v8 << 3) + 16);
            if (v10 != 0) {
                *(uint64_u *)(local_158 + ((int64_t)v9 << 3) + 48) = v10;
                v9 = v9 + 1;
            }
            v8 = v8 - 1;
        } while (v8 > 1);
        if (v9 == 0) {
            return 0;
        }
        for (;;) {
            v11 = *(ptr_u *)(local_158 + ((int64_t)v9 << 3) + 40);
            if ((v11->f0xd0_32 & 0x7ff) == 13) break;
            v12 = v11->f0x68_32;
            v9 = v9 - 1;
            if (v12 < 1) goto continue_b21;
            v13 = (int64_t)v12 + 1;
            do {
                v14 = *(uint64_u *)((void *)v11 + (v13 << 3) + 16);
                if (v14 != 0) {
                    *(uint64_u *)(local_158 + ((int64_t)v9 << 3) + 48) = v14;
                    v9 = v9 + 1;
                }
                v13 = v13 - 1;
            } while (v13 > 1);
        continue_b21:
            if (v9 == 0) {
                return 0;
            }
        }
        if ((uint8_t)sub_14134c740(v11, a2, 0, 0, 0) != 0) {
            return v3;
        }
        v3 = 0;
    }
    return v3;
}
