#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142fc0ed0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/audio/audio_141167c60.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/audio/audio_1415a1570.h"
#include "americas/src/sub_story/game/script/script_1419cdf00.h"
#include "americas/src/sub_story/game/camera/camera_141b51720.h"

void class_1463b5390::vf41()
{
    struct s_141167c60_0 *v1;

    if ((this->f0x10_8 & 1) != 0) {
        v1 = (struct s_141167c60_0 *)sub_14134d000(this);
        if (v1 != NULL) {
            if ((uint32_t)sub_1415a17b0(v1) == 0) {
                sub_1415a1570(v1, ((struct s_14003aff0_32 *)(sub_141167c60(v1))), 1, 0);
            }
        }
    }
    ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf41(); return;
}
