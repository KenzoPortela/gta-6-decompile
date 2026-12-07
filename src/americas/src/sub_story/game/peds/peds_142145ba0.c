#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142145ba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140acb850.h"
#include "americas/src/sub_story/game/script/script_141fbbac0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_142145ba0(struct s_142145ba0_0 *a1, struct s_142145ba0_1 *a2)
{
    uint64_t v1, v2, v3, v4;
    struct s_142145ba0_32 *v5;
    struct s_142145ba0_33 *v6;
    uint32_t v7, v9, v10;
    struct s_142145ba0_34 *v8;
    void *v11;
    uint8_t local_38[16];
    uint8_t local_28[16];

    *(uint128_t *)local_28 = 0;
    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = v2;
    if (v1 == 0) {
        v3 = 0;
        v4 = 0;
    } else {
        v5 = (struct s_142145ba0_32 *)sub_14526e340(local_38);
        if (v5 == NULL) {
            v3 = 0;
            v4 = 0;
        } else {
            v6 = (struct s_142145ba0_33 *)sub_144e63d10(v5->f0x9c_32);
            if (v6 == NULL) {
                v3 = 0;
                v4 = 0;
            } else {
                v7 = v6->f0x984_32;
                if (v7 != 0x1ffff) {
                    v8 = *(ptr_u *)&g_14abbe8c8;
                    v9 = v7 & 0x1ffff;
                    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
                    if ((~v10 & v8->f0x30_32) != 0) {
                        v3 = 0;
                        v4 = 0;
                    } else if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) {
                        v3 = 0;
                        v4 = 0;
                    } else {
                        v11 = (void *)v8->f0x0_64;
                        if (v11 == NULL) {
                            v3 = 0;
                            v4 = 0;
                        } else {
                            sub_141fbbac0(v11 + v9 * v8->f0x8_32, local_28, 2);
                            v3 = *(uint64_u *)local_28;
                            v4 = *(uint64_u *)&local_28[8];
                        }
                    }
                } else {
                    v3 = 0;
                    v4 = 0;
                }
            }
        }
    }
    a1->f0x0_32 = v3;
    a1->f0x4_32 = (uint32_t)(v3 >> 32);
    a1->f0x8_32 = v4;
    a1->f0xc_32 = (uint32_t)(v4 >> 32);
    return;
}
