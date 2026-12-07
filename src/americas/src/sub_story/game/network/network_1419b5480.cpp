#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419b5480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b590.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/peds/peds_140e7d7f0.h"
#include "americas/src/sub_story/game/network/network_1419b5530.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"

void class_1466b6db0::vf138()
{
    struct class_1463cd510 *v1;
    struct s_1419b5480_32 *v2;
    struct s_1419b5480_33 *v3;

    if (this->f0x39c_8 == 1) {
        v1 = (struct class_1463cd510 *)this->f0x3a0_64;
        if (v1 != NULL) {
            v1->vt->vf0(v1, 1);
        }
        this->f0x3a0_64 = 0;
    }
    v2 = (struct s_1419b5480_32 *)this->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1419b5480_33 *)sub_144e24670(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    if (this->f0x39c_8 == 0) {
        if ((uint8_t)sub_144ee7100(v2) != 0) {
            sub_14038b5b0(((void *)(v3->f0x700_64)));
        }
    }
    if (v2->f0xfa_8 <= 6) {
        sub_1419b5530(((struct s_1408a3b40_0 *)(sub_144e24670(v2->f0x9c_32) + 3272))); return;
    }
    return;
}
