#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c3dcb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/audio/audio_143815580.h"
#include "americas/src/sub_story/game/audio/audio_144c3dbf0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

void class_146709a00::vf40(uint64_t a2, uint32_t a3)
{
    void *v1;
    struct s_144c3dcb0_32 *v2;
    struct s_143815be0_0 *v3;
    uint64_t local_20;

    if (a3 != 0) {
        return;
    }
    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 3) != 0) {
        sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_20);
        v2 = (struct s_144c3dcb0_32 *)local_20;
        if (v2 != NULL) {
            v3 = (struct s_143815be0_0 *)sub_140383930(v2->f0x110_32);
            if (v3 != NULL) {
                sub_143815be0(v3, 0, *(uint32_u *)(this->f0x8_64 + 56), 0); return;
            }
        }
    }
    return;
}
