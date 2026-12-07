#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142eba7c0.h"
#include "americas/src/sub_story/game/physics/physics_1408f7020.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb5b90.h"
#include "americas/src/sub_story/game/streaming/streaming_142eba880.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9440.h"
#include "americas/src/sub_story/game/stats/stats_144fc2ca0.h"

void class_146393bb0::sub_142eba7c0()
{
    uint32_t v1, v2, v4;
    uint64_t v3;

    v1 = this->f0xec_32;
    if (v1 - 1 > 1) {
        return;
    }
    if (v1 == 1) {
        sub_1408f70c0(((struct class_1463943d0 *)(this)), 2);
    }
    v2 = this->f0xc_32;
    v3 = this->vt->vf21(this);
    if (v2 == 0) {
        if ((uint8_t)v3 == 0) {
            return;
        }
        v4 = this->f0x8_32;
        if ((uint8_t)sub_144fa9750(v4) == 0) {
            if ((((v4 & 0xff00) == 0) | (uint8_t)sub_144fc2ca0(v4)) != 1) {
                sub_142eba8f0(((struct class_1463943d0 *)(this))); return;
            }
        }
        sub_1408f70c0(((struct class_1463943d0 *)(this)), 4); return;
    }
    if ((uint8_t)v3 != 0) {
        sub_142eb5b90(((struct class_1463943d0 *)(this)), ((struct s_140609c80_0 *)(((char *)((void *)this)) + 8)), ((char *)((void *)this)) + 12, 0); return;
    }
    return;
}
