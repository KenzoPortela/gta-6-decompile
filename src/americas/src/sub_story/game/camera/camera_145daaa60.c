#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145daaa60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/physics/physics_141c75100.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

void sub_145daaa60(struct s_145daaa60_0 *a1, uint8_t a2)
{
    uint64_t v1, v2, v7;
    struct s_145daaa60_32 *v3;
    uint8_t v4;
    struct s_145daaa60_34 *v5;
    uint32_t v6;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_145daaa60_32 *)sub_1407ba630(local_18);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x30_8;
    if (v4 != 3) {
        if (v4 != 2 && v4 != 4) {
            return;
        }
        v5 = (struct s_145daaa60_34 *)sub_141c75100(*(uint64_u *)&g_14ab56e30, v3);
        if (v5 != NULL) {
            v6 = v5->f0x10_32;
            if ((uint8_t)((v6 & 4) >> 2) != a2) {
                v5->f0x10_32 = (v6 & 0xfffffffb) + ((uint64_t)a2 << 2);
                if ((v5->f0x28_64 | v5->f0x18_64) != 0) {
                    ((fn_t)v5->f0x30_64)((void *)v5 + 24, 2); return;
                }
            }
        }
    } else {
        v7 = sub_144ef6280(v3->f0x9c_32) + 40;
        *(uint32_u *)v7 = (*(uint32_u *)v7 & 0xefffffff) | ((uint32_t)a2 << 28);
    }
    return;
}
