#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452d29d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"
#include "americas/src/sub_story/game/camera/camera_1404da530.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

void sub_1452d29d0(struct s_1452d29d0_0 *a1, uint8_t a2, uint8_t a3)
{
    struct s_1452d29d0_32 *v1;
    struct s_1452d29d0_33 *v2;
    void *v3, *v4, *v5, *v6;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1452d29d0_33 *)sub_144da6540(v1->f0x9c_32);
    if (a3 != 0) {
        if (v2 == NULL) {
            return;
        }
        v3 = (void *)v2->f0x10b8_64;
        if (v3 == NULL) {
            return;
        }
        v4 = v3 + 64;
        if (a2 == 0) {
            if (a1->f0x6_8 != 0) {
                return;
            }
            sub_1404da530(v4, 0, a1->f0x0_16, a1->f0x4_8);
            a1->f0x6_8 = 1;
            return;
        }
        if (a1->f0x7_8 != 0) {
            return;
        }
        sub_1404da530(v4, 1, a1->f0x2_16, a1->f0x5_8);
    } else {
        if (v2 == NULL) {
            return;
        }
        v5 = (void *)v2->f0x10b8_64;
        if (v5 == NULL) {
            return;
        }
        v6 = v5 + 64;
        if (a2 == 0) {
            if (a1->f0x6_8 != 0) {
                return;
            }
            sub_1404da270(v6, 0, a1->f0x0_16, a1->f0x4_8);
            a1->f0x6_8 = 1;
            return;
        }
        if (a1->f0x7_8 != 0) {
            return;
        }
        sub_1404da270(v6, 1, a1->f0x2_16, a1->f0x5_8);
    }
    a1->f0x7_8 = 1;
    return;
}
