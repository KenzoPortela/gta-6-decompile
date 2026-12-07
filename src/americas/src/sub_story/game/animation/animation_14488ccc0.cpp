#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14488ccc0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_140529e30.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1abb0.h"
#include "americas/src/sub_story/game/animation/animation_1418e0070.h"
#include "americas/src/sub_story/game/camera/camera_144164f20.h"
#include "americas/src/sub_story/game/camera/camera_14488cd60.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

void class_146687000::vf53(struct s_14023f840_40 *a2, uint32_t a3)
{
    if (a2 == NULL) {
        return;
    }
    if ((a2->f0x497_8 & 0x40) != 0) {
        if (a3 == 1) {
            this->sub_14488cd10();
            if ((uint8_t)sub_1450fcb50(((struct s_14023dde0_0 *)(this))) == 0) {
                *(uint8_t *)&g_149fd6508 = 1;
            }
        }
    } else if (a3 == 3) {
        this->sub_14488cd10(); return;
    }
    return;
}

uint64_t class_146687000::sub_14488cd10()
{
    uint64_t v1;
    struct s_144166690_0 *v2;

    if ((uint8_t)sub_1450fcb50(((struct s_14023dde0_0 *)(this))) != 0) {
        v1 = sub_140a1aea0();
        if ((uint8_t)v1 != 0) {
            return v1;
        }
    }
    v2 = (struct s_144166690_0 *)sub_14488cd60(((struct s_14023e560_33 *)(this->f0x8_64)), ((struct s_14023cbc0_0 *)(this->f0x48_64)));
    return ((uint64_t)(sub_144166690(v2, this->f0x138_32, this->f0x134_32)));
}
