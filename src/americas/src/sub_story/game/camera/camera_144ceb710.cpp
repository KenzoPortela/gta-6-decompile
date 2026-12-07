#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144ceb710.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/audio/audio_142153000.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

int8_t class_146727850::sub_144ceb710(uint32_t a2)
{
    uint64_t v1;
    uint8_t v2, v4, v6, v10;
    uint32_t v3, v7, v8, v9;
    struct s_144ceb710_34 *v5;

    if (a2 == 2) {
        v1 = sub_142153000(((struct s_140015390_0 *)(*(uint64_u *)(this->f0x30_64 + 40))));
        v2 = this->f0xa9e_8;
        v3 = (uint8_t)v1 == 0 ? (uint32_t)(v2 & 0x10) : 16;
        v4 = (v2 & 0xef) | (uint8_t)v3;
        this->f0xa9e_8 = v4;
        v5 = (struct s_144ceb710_34 *)sub_144e23bb0(*(uint32_u *)(this->f0x6b0_64 + 156));
        if (v5 == NULL) {
            v6 = v3;
        } else {
            v7 = v5->f0x10_32;
            v8 = v7 & 1;
            v9 = v8 == 0 ? v8 : (uint32_t)(~(uint8_t)(v7 >> 15) & 0x10);
            this->f0xa9e_8 = v4 | (uint8_t)v9;
            v6 = (uint8_t)v3 | (uint8_t)v9;
            v5 = (struct s_144ceb710_34 *)(uint64_t)v9;
        }
        v10 = v6 != 0;
    } else if (a2 != 1) {
        v10 = 0;
    } else {
        v10 = 1;
    }
    return v10;
}
