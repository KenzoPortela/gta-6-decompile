#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c3ee90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/camera/camera_141b6fbe0.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"
#include "americas/src/sub_story/game/audio/audio_143c43ee0.h"
#include "americas/src/sub_story/game/audio/audio_144c3edc0.h"

void class_146708d80::vf40(uint64_t a2, uint32_t a3)
{
    struct s_144c3ee90_32 *v1;
    struct s_144c3ee90_33 *v2;
    uint32_t v3;

    if (a3 != 1) {
        return;
    }
    v1 = (struct s_144c3ee90_32 *)sub_143c43ee0(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    if (v1 == NULL) {
        sub_1422338f0(0x3614f279); return;
    }
    v2 = (struct s_144c3ee90_33 *)sub_140adfb80(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (uint32_t)v2->f0x28_64 & 0x40;
        this->f0x98_8 = (uint8_t)(v3 >> 6);
        if (v3 == 0) {
            sub_141b6fbe0(v2, 6, 1); return;
        }
    }
    return;
}
