#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142135ef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void sub_142135ef0(struct s_142135ef0_0 *a1, uint8_t a2)
{
    struct s_142135ef0_32 *v1;
    struct s_140210930_0 *v2;
    struct s_142135ef0_33 *v3;
    struct s_142135ef0_34 *v4;
    struct s_142135ef0_35 *v5;

    v1 = (struct s_142135ef0_32 *)sub_145228df0((struct class_1466cb1e0 *)a1);
    if (v1 != NULL) {
        v2 = (struct s_140210930_0 *)v1->f0x50_64;
        if (v2 != NULL) {
            sub_140210930(v2, 0x43d73664, a2);
            if ((a1->f0xb2a_8 & 0x10) != 0) {
                v3 = (struct s_142135ef0_33 *)a1->f0x10_64;
                if (v3 != NULL) {
                    if (v3->f0x30_8 == 3) {
                        v4 = (struct s_142135ef0_34 *)sub_144f12500(v3->f0x9c_32);
                        if (v4 != NULL) {
                            v5 = (struct s_142135ef0_35 *)sub_144f124c0(v4->f0x30_64, 0);
                            sub_144e4e150((void *)v5 + (uint64_t)v5->f0x10_32 * 48 + 24, 0x3dec721, a2);
                        }
                    }
                }
            }
        }
    }
    a1->f0x500_32 = a2 | (a1->f0x500_32 & 0xfffffffe);
    a1->f0x9d9_8 = a2;
    return;
}
