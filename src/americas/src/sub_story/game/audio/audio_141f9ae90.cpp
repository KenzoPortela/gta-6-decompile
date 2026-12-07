#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f9ae90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/task/ai_1402eb9d0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1f30.h"
#include "americas/src/sub_story/game/system/system_140512e50.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e67ff0.h"
#include "americas/src/sub_story/game/audio/audio_144e68010.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"
#include "americas/src/sub_story/game/peds/peds_1453fb7b0.h"

int32_t class_146288970::vf86(struct s_1400016d0_33 *a2)
{
    struct s_141f9ae90_32 *v1;
    uint32_t v2, v3, v5, v9;
    struct s_141f9ae90_33 *v4;
    struct s_141f9ae90_35 *v6;
    struct s_141f9ae90_36 *v7;
    struct s_141f9ae90_37 *v8;
    uint64_t v10, v12;
    struct s_141f9ae90_34 *v11;
    uint8_t local_39;

    v1 = (struct s_141f9ae90_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v1 == NULL) {
        v2 = 333;
    } else {
        v3 = v1->f0x9c_32;
        v4 = (struct s_141f9ae90_33 *)sub_144dd7540(v3);
        if (v4 == NULL) {
            v5 = v3;
        } else if ((v4->f0x10_8 & 0x20) != 0) {
            v6 = (struct s_141f9ae90_35 *)sub_144dd7540(a2->f0x9c_32);
            v7 = (struct s_141f9ae90_36 *)v4->f0x898_64;
            if (v6 != NULL && (v6->f0x10_8 & 0x20) != 0) {
                if (((uint64_t)(sub_1453fb7b0(v6))) == (uint64_t)v7) {
                    v5 = v3;
                    goto L_b3;
                }
            }
            if (v7 == NULL) {
                return 174;
            }
            if ((uint8_t)(v7->f0xfa_8 - 7) < 2) {
                v5 = v3;
            } else {
                v8 = (struct s_141f9ae90_37 *)v7->f0x20_64;
                if ((uint8_t)sub_140512e50(v8->f0x60_64) != 0) {
                    v5 = v3;
                } else if ((uint8_t)sub_144e67ff0(v8) != 0) {
                    v5 = v3;
                } else {
                    if ((uint8_t)sub_144e68010(v7) != 0) {
                        return 174;
                    }
                    v5 = v1->f0x9c_32;
                }
            }
        } else {
            v5 = v3;
        }
    L_b3:
        v9 = a2->f0x9c_32;
        v10 = ((uint64_t)(sub_144efb210(v9)));
        if (v10 == ((uint64_t)(sub_144efb210(v5)))) {
            if ((uint8_t)sub_144e238f0(v5) != 0) {
                v11 = (struct s_141f9ae90_34 *)sub_144f3aef0(v9);
                if (v11 != NULL) {
                    sub_1453aaed0(&local_39, v5);
                    v12 = sub_1453aaea0(((void *)(v11->f0x4a8_64)), v11->f0x4b0_16, 96, local_39);
                    if ((uint32_t)sub_144dc06c0((uint32_t)v12) < 3000) {
                        return 490;
                    }
                }
            }
            return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
        }
        v2 = 476;
    }
    return v2;
}
