#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14201a440.h"
#include "americas/src/sub_story/game/audio/audio_140154070.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c5750.h"

int32_t sub_14201a440(struct class_1463fc300 *a1)
{
    uint64_t rbx;
    struct s_14201a440_32 *v1;
    struct s_14201a440_34 *v2;
    struct s_14201a440_33 *v3;
    uint32_t v4, v5;

    v1 = (struct s_14201a440_32 *)a1->f0x740_64;
    if (v1 != NULL && v1->f0x2fc_32 != 0) {
        v2 = (struct s_14201a440_34 *)v1->f0x4a0_64;
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if (v2 == NULL) {
            return rbx;
        }
        if ((v2->f0x44_8 & 4) == 0) {
            return rbx;
        }
    }
    v3 = (struct s_14201a440_33 *)sub_1454c5750(a1);
    if (v3 != NULL) {
        if ((v3->f0x36_8 & 1) != 0) {
            return (rbx & 0xffffffffffffff00) | 1;
        }
    }
    v4 = (rbx & 0xffffffffffffff00) | 1;
    if ((a1->f0xb73_8 & 0x40) != 0) {
        return v4;
    }
    v5 = a1->f0x6a0_32;
    if (((uint8_t)v5 & 1) != 0) {
        return v4;
    }
    if ((uint8_t)sub_140e21a80(a1->f0x628_64, v5) != 0) {
        return v4;
    }
    return (rbx & 0xffffffffffffff00) | (uint8_t)(a1->f0x7d0_64 != 0);
}
