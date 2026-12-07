#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145464ab0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"

void sub_145464ab0(struct s_145464ab0_0 *a1)
{
    struct s_145464ab0_32 *v1;
    uint8_t v2, v3;
    struct s_145464ab0_34 *v4;
    struct s_145464ab0_33 *v5;

    a1->f0x8_32 = 0;
    v1 = (struct s_145464ab0_32 *)a1->f0x18_64;
    a1->f0x30_64 = (uint64_t)v1;
    if (a1->f0x10_8 == 1) {
        for (;;) {
            if (v1 == NULL) {
                return;
            }
            v2 = v1->f0x8b_8;
            if (v2 != 0 && v1->f0x4c_8 != 1) break;
            v1 = (struct s_145464ab0_32 *)v1->f0x20_64;
            a1->f0x30_64 = (uint64_t)v1;
        }
        a1->f0x8_32 = 0;
        a1->f0xc_32 = v2;
    } else {
        if (v1 == NULL) {
            return;
        }
        v3 = v1->f0x8b_8;
        a1->f0xc_32 = v3;
        if (v3 == 0) {
            do {
                v1 = (struct s_145464ab0_32 *)v1->f0x20_64;
                if (v1 == NULL) {
                    a1->f0x8_32 = 0;
                    a1->f0x30_64 = 0;
                    return;
                }
            } while (v1->f0x8b_8 == 0);
            a1->f0x8_32 = 0;
            v4 = (struct s_145464ab0_34 *)sub_145165400();
            a1->f0x38_64 = v1->f0x70_16 * v4->f0x14_32 + v4->f0x8_64;
            a1->f0xc_32 = v1->f0x8b_8;
            a1->f0x30_64 = (uint64_t)v1;
            return;
        }
    }
    v5 = (struct s_145464ab0_33 *)sub_145165400();
    a1->f0x38_64 = v1->f0x70_16 * v5->f0x14_32 + v5->f0x8_64;
    return;
}
