#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f887d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_140116260.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2bb0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/system/system_145227370.h"

int8_t sub_141f887d0(struct s_141f887d0_0 *a1, struct s_141f887d0_1 *a2, void *a3)
{
    uint8_t v1;
    uint32_t v2;
    struct s_141f887d0_33 *v3;
    struct s_141f887d0_34 *v4;
    struct s_141f887d0_35 *v5;
    struct s_141f887d0_36 *v6;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = a1->f0x9c_32;
        if ((*(uint8_t *)(sub_144e59150(v2) + 16) & 2) != 0) {
            v1 = 0;
        } else {
            v3 = (struct s_141f887d0_33 *)sub_1450e1520(v2);
            if (v3 == NULL) {
                v1 = 0;
            } else {
                v4 = (struct s_141f887d0_34 *)sub_144fc2bb0(v3->f0x17c_32, v3->f0x180_64, a2);
                if (v4 == NULL) {
                    v1 = 0;
                } else if ((uint8_t)sub_145227370(v2) == 0) {
                    v1 = 0;
                } else {
                    v5 = (struct s_141f887d0_35 *)sub_1450ab0d0(v2);
                    if (v5 == NULL) {
                        v1 = 0;
                    } else {
                        if (a2->f0x0_64 != 0 && a2->f0x8_64 != 0) {
                            v6 = (struct s_141f887d0_36 *)v5->f0x10_64;
                            v5 = (struct s_141f887d0_35 *)sub_140c59a70(v6->f0x60_32, v6->f0x68_64, a2);
                            *(ptr_u *)a3 = v5;
                            if (v5 == NULL) {
                                return 0;
                            }
                        }
                        v1 = v4->f0x40_32 != -1;
                    }
                }
            }
        }
    }
    return v1;
}
