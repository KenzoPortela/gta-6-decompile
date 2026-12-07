#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c78280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/script/script_1408abcf0.h"
#include "americas/src/sub_story/game/audio/audio_143c43ee0.h"
#include "americas/src/sub_story/game/animation/animation_144c78050.h"
#include "americas/src/sub_story/game/audio/audio_145050850.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"

void class_146710b70::vf40(uint64_t a2, uint32_t a3)
{
    struct s_144c78280_32 *v1;
    struct s_144c78280_33 *v2;
    struct s_144c78280_34 *v3;
    uint8_t v4;

    if (a3 != 1) {
        return;
    }
    v1 = (struct s_144c78280_32 *)sub_143c43ee0(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144c78280_33 *)sub_14523f870(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144c78280_34 *)sub_145050850(v2->f0x754_32, ((void *)(v2->f0x758_64)), 0xa370096);
    if (v3 != NULL) {
        v4 = v3->f0x2c_8;
        if (*(uint8_t *)(this->f0x8_64 + 57) != 1 || (v4 & 4) != 0) {
            this->f0xc9_8 = (v4 >> 3) & 1;
            v3->f0x2c_8 = v3->f0x2c_8 | 8;
            this->f0xc8_8 = 1;
        }
    }
    return;
}
