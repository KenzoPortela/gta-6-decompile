#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1457bf1c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403c8350.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/camera/camera_14134c740.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/peds/peds_141430800.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/camera/camera_142fb0350.h"

void class_1463b57f0::vf61(struct s_1400016d0_33 *a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1;
    struct s_1417785e0_1 *v2;
    uint64_t v3, v7, v8;
    struct s_142fbede0_1 *v4;
    struct s_141430800_0 *v5;
    uint8_t v6, v9;

    v1 = this->f0x10_32;
    if (((uint8_t)v1 & 1) == 0) {
        return;
    }
    v2 = (struct s_1417785e0_1 *)this->f0x2298_64;
    if ((uint8_t)sub_14177d840(v1, v2, a4) == 0) {
        return;
    }
    v3 = this->f0x2948_64;
    if ((v3 >> 24) & 1) {
        return;
    }
    if ((uint32_t)sub_1417785e0(((struct s_1403c5e10_32 *)(this->f0x2238_64)), v2) == 2) {
        this->f0x2948_64 = v3 | 0x1000000;
    } else {
        v4 = (struct s_142fbede0_1 *)sub_14177cea0(this);
        if (a2 != NULL) {
            v5 = a2;
        } else {
            v6 = this->f0x2940_8;
            if ((v6 & 2) != 0) {
                if ((v6 & 8) != 0) {
                    v5 = (struct s_141430800_0 *)sub_142f881c0(((struct class_1463b5c60 *)(this)));
                } else {
                    v5 = (struct s_141430800_0 *)sub_142fbe410(this);
                }
            } else {
                v5 = (struct s_141430800_0 *)sub_14134cfa0(((struct class_1463b5c60 *)(this)), 0);
            }
        }
        if (v4 == NULL || v5 == NULL) {
            return;
        }
        if ((this->f0x10_8 & 1) == 0) {
            v7 = sub_14134d000(this);
        } else {
            v7 = this->f0x28_64;
        }
        if ((uint64_t)v5 == v7) {
            return;
        }
        sub_141430800(v5, 24, 0, 0);
        this->f0x294b_8 = this->f0x294b_8 | 1;
        if ((this->f0x2940_8 & 2) == 0) {
            if (((uint8_t (*)(FD_ANYARGS))this->vt->vf140)(this)   != 0) {
                if ((uint8_t)sub_14134cb70(((struct class_1463b5c60 *)(this))) == 0) {
                    sub_142fbede0(this, v4, v5); return;
                }
            }
        }
        ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf61(a2, a3, a4);
        if ((this->f0x10_8 & 8) != 0) {
            v8 = this->f0x2298_64;
            v9 = (v8 == this->f0x2290_64) & (v8 != 0);
        } else {
            v9 = 0;
        }
        if (v9 != 0 || a4 != 0) {
            sub_1403c84d0(((struct class_1463b5c60 *)(this))); return;
        }
    }
    return;
}
