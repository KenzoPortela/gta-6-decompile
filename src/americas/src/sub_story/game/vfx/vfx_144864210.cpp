#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144864210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/script/script_140177370.h"
#include "americas/src/sub_story/game/script/script_14183b4c0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/script/script_145abfcc0.h"

void class_1466833b0::vf12(struct s_1400016d0_33 *a2)
{
    struct s_144864210_32 *v1;
    void *v2;
    uint32_t v3, v6, v7;
    uint64_t v4, v5;
    uint8_t local_30[24];

    if (a2 == NULL || a2->f0x30_8 != 2) {
        return;
    }
    v1 = (struct s_144864210_32 *)this->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)sub_14183b4c0(a2);
    if (v2 == NULL) {
        return;
    }
    v3 = v1->f0x3c_32;
    v4 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(0))), v3, 289)));
    if (v4 != 0) {
        if (this->f0x10_32 == -1) {
            v5 = 0xffffffff;
        } else {
            v6 = atomic_add32((uint64_t)&g_149eddca0, 1);
            v7 = v6 + 1;
            this->f0x10_32 = v7;
            v5 = v7;
        }
        sub_140177370(((struct s_140177370_0 *)(local_30)), v4, v5, 8);
        ((void (*)(FD_ANYARGS))sub_145abfcc0)(v2, local_30, 0, 8);
    }
    return;
}
