#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ace300.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d2c1b0.h"

uint64_t sub_145ace300(struct s_145ace300_0 *a1, struct s_145ace300_1 *a2, struct s_145ace300_2 *a3, void *a4, uint64_t a5)
{
    uint64_t v1, v4;
    struct s_145ace300_32 *v2;
    uint32_t v3, v5;
    uint32_t local_38;
    uint32_t local_34;

    v1 = a5;
    if (a3 != NULL) {
        v2 = (struct s_145ace300_32 *)a3->f0x18_64;
        if (v2 != NULL) {
            v3 = v2->f0x10_32;
            if (v3 != 0) {
                v4 = sub_141d2c1b0(a1->f0x100_64, a1->f0x108_16, v3);
                if (v4 != 0) {
                    return v4;
                }
                sub_140d22d80(a1->f0x2c8_64, a1->f0x2d0_16, &local_34, v3, a4, v1, 0);
                v4 = sub_141d2c1b0(a1->f0x100_64, a1->f0x108_16, local_34);
                if (v4 != 0) {
                    return v4;
                }
            }
        }
    }
    if (a2 != NULL) {
        v5 = a2->f0x60_32;
        if (v5 != 0) {
            v4 = sub_141d2c1b0(a1->f0x100_64, a1->f0x108_16, v5);
            if (v4 != 0) {
                return v4;
            }
            sub_140d22d80(a1->f0x2c8_64, a1->f0x2d0_16, &local_38, v5, a4, v1, 0);
            v4 = sub_141d2c1b0(a1->f0x100_64, a1->f0x108_16, local_38);
            if (v4 != 0) {
                return v4;
            }
        }
    }
    return 0;
}
