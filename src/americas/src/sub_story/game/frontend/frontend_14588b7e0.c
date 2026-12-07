#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14588b7e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14588b880.h"

int8_t sub_14588b7e0(struct class_146663950 *a1)
{
    struct s_14588b7e0_33 *v1;
    int32_t v2;
    uint64_t v3, v5;
    uint32_t v4;

    if ((a1->f0x1bf_8 & 8) != 0 || a1->f0x4f0_32 == 7) {
        return 0;
    }
    v1 = (struct s_14588b7e0_33 *)sub_144da10f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if ((v1->f0x3c7_8 & 0x20) != 0) {
        v2 = v1->f0x3b8_32;
        if (v2 >= 1) {
            v3 = 0;
            do {
                if ((uint32_t)*(uint16_u *)((void *)v1 + (v3 << 2) + 850) << 16 == 0x3d0000) {
                    return 0;
                }
                v3 = v3 + 1;
            } while ((uint64_t)v2 != v3);
        }
    }
    v4 = a1->f0x310_32;
    v5 = sub_14588b880(sub_1450fb340(a1->f0x140_32), v4, 2);
    return v5 != 0;
}
