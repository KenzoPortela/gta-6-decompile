#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141adbd80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8dcd0.h"
#include "americas/src/sub_story/game/task/ai_140fe6160.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141254790.h"
#include "americas/src/sub_story/game/renderer/renderer_141801ff0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/control/control_144fc52b0.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/audio/audio_1451ad1b0.h"

void sub_141adbd80(struct class_1466652d0 *a1)
{
    uint64_t v1, v7, v9, v10, v11;
    struct s_141adbd80_32 *v2;
    uint16_t v3;
    struct s_141adbd80_33 *v4;
    struct s_141adbd80_34 *v5;
    struct s_141adbd80_35 *v6;
    struct s_140217560_2 *v8;

    v1 = sub_141adbec0(a1);
    if ((a1->f0x1ce_8 & 0x40) == 0) {
        if ((uint8_t)v1 == 0) {
            return;
        }
        if (sub_144f200a0(a1->f0x208_32) == 0) {
            return;
        }
        v2 = (struct s_141adbd80_32 *)a1->f0x10_64;
        if ((uint8_t)sub_140fe6160(v2) != 0) {
            return;
        }
        v3 = a1->f0x1cc_32;
        v4 = (struct s_141adbd80_33 *)sub_144ef6310(v2->f0x9c_32);
        if (v4 != NULL) {
            v5 = (struct s_141adbd80_34 *)sub_144fce000(v4->f0x14_32);
            if (v5 != NULL) {
                v6 = (struct s_141adbd80_35 *)sub_144fcdfb0(v5->f0x88_32);
                if (v6 != NULL && v6->f0x2b58_32 == 1) {
                    v7 = sub_1451ad1b0(v6);
                    v8 = (struct s_140217560_2 *)sub_1411d14d0(a1->f0x140_32);
                    if ((v3 >> 14) & 1 || (uint8_t)v7 != 0) goto L_b15;
                    goto L_b13;
                }
            }
        }
        v8 = (struct s_140217560_2 *)sub_1411d14d0(a1->f0x140_32);
        if ((v3 >> 14) & 1) goto L_b15;
    L_b13:
        sub_141801ff0(a1, 183, 0);
        v9 = (uint32_t)sub_140c8dcd0(v2, v8, 0x3ba7046f);
        v10 = 184;
        sub_141801ff0(a1, v10, v9); return;
    }
    v10 = 182;
    v9 = (uint32_t)v1;
    sub_141801ff0(a1, v10, v9); return;
L_b15:
    v11 = sub_140c8dcd0(v2, v8, 0x3e826dbd);
    sub_141801ff0(a1, 183, (uint8_t)v11);
    v9 = 0;
    v10 = 184;
    sub_141801ff0(a1, v10, v9); return;
}

int32_t sub_141adbec0(struct class_1466652d0 *a1)
{
    if ((uint8_t)sub_144ef6160(a1->f0x10_64) == 0) {
        return 0;
    }
    if ((a1->f0x1b8_32 & 0x4000020) == 0 && (a1->f0x1c8_32 & 0x200010) == 0 && (a1->f0x1c6_8 & 8) != 0 && (a1->f0x1bf_8 & 0x10) != 0) {
        return sub_144fc52b0(*(uint32_u *)(a1->f0x10_64 + 156), 0);
    }
    return 0;
}
