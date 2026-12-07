#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145da48f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/frontend/frontend_140be86b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b603d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t sub_145da48f0(struct s_145da48f0_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v11;
    uint32_t v2, v3, v7;
    uint8_t v4;
    void *v5, *v6;
    struct s_145da48f0_32 *v8;
    struct s_145da48f0_33 *v9;
    struct s_145da48f0_34 *v10;

    v1 = VCALL(a1, 14)(a1);
    v2 = a1->f0x18_32;
    sub_140004b40(&g_14abcdd38);
    v3 = v2 & 0x3fffff;
    if (v3 > 31) {
        sub_144d9dab0(&g_14abcdd38);
        v4 = 0;
    } else {
        v5 = (void *)(v1 + (uint64_t)v3 * 56);
        v6 = v5 + 12;
        v7 = *(uint32_u *)v6;
        if (v7 != -1) {
            if (v7 == 0) {
                sub_144d9dab0(&g_14abcdd38);
                return 0;
            }
            if (v7 <= *(uint32_u *)&g_14abbef40) {
                *(uint32_u *)v6 = 0;
                *(uint64_u *)v5 = 0;
                sub_144d9dab0(&g_14abcdd38);
                return 0;
            }
        }
        if (*(uint32_u *)(v5 + 8) != v2) {
            sub_144d9dab0(&g_14abcdd38);
            return 0;
        }
        sub_144d9dab0(&g_14abcdd38);
        v8 = *(ptr_u *)(v5 + 24);
        if (v8 != a2) {
            v4 = 0;
        } else {
            v9 = (struct s_145da48f0_33 *)VCALL(a1, 15)(a1, a1->f0x18_32);
            if (v9 == NULL) {
                v4 = 0;
            } else if ((v9->f0x24_8 & 1) != 0) {
                v4 = 0;
            } else {
                v10 = (struct s_145da48f0_34 *)sub_141b603d0(a1);
                if (v10 == NULL || v10 != a3) {
                    v4 = 0;
                } else {
                    v11 = sub_144fa1860(v10->f0x9c_32);
                    if (v11 == 0) {
                        v4 = 0;
                    } else {
                        v8->f0x14_8 = v8->f0x14_8 | 1;
                        v9->f0x24_8 = v9->f0x24_8 | 1;
                        v4 = 1;
                    }
                }
            }
        }
    }
    return v4;
}
