#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140294a30.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/frontend/frontend_140294130.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b40.h"
#include "americas/src/sub_story/game/peds/peds_144da26b0.h"
#include "americas/src/sub_story/game/audio/audio_144e95360.h"

uint64_t sub_140294a30(void *a1, void *a2, void *a3)
{
    struct s_140294a30_32 *v1;
    uint8_t v2;
    uint64_t v3, v4;
    struct s_140294a30_33 *v5;
    uint64_t local_28;

    v1 = *(ptr_u *)a3;
    v2 = v1->f0x8_8;
    v3 = sub_140294b40(v2);
    if (v3 != 0) {
        return v3;
    }
    if (v2 != 5) {
        if (v2 > 79) {
            if (v2 == 80) {
                sub_144da26b0(*(uint64_u *)(*(uint64_u *)a2 + 16), &local_28, v1->f0xa_16);
                v3 = sub_140294a30(a1, a2, &local_28);
                return v3;
            }
            if ((uint32_t)v2 - 83 <= 1) {
                sub_144da26b0(*(uint64_u *)(*(uint64_u *)a2 + 16), &local_28, v1->f0xa_16);
                v4 = sub_140294a30(a1, a2, &local_28);
                return v4 < 5 ? 4 : v4;
            }
        } else {
            if (v2 == 64) {
                return 1;
            }
            if (v2 == 69) {
                return 2;
            }
        }
        v3 = 0;
    } else {
        sub_144e95640(*(uint64_u *)a1, &local_28, v1->f0xc_32);
        v5 = (struct s_140294a30_33 *)local_28;
        if ((void *)v5 == &g_1499a6b88) {
            v3 = 1;
        } else {
            v3 = (uint64_t)1 << (v5->f0x9_8 & 0x3f);
        }
    }
    return v3;
}
