#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1419cdba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403c8350.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/camera/camera_1419cdc10.h"
#include "americas/src/sub_story/game/camera/camera_141b6fbe0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

uint64_t class_1463b57f0::vf9(struct s_1401013c0_1 *a2, struct s_1401013c0_1 *a3, uint8_t a4)
{
    struct s_1419cdba0_32 *v1;

    ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf9(a2);
    if (a4 != 0) {
        this->f0x2948_32 = this->f0x2948_32 & 0xfefffe7b;
    }
    v1 = (struct s_1419cdba0_32 *)sub_144fa45e0(a3, 1);
    if (v1 != NULL) {
        v1 = (struct s_1419cdba0_32 *)sub_140adfb80(v1->f0x9c_32);
        if (v1 != NULL) {
            return sub_141b6fbe0(((struct s_140073c90_0 *)(v1)), 59, 0);
        }
    }
    return (uint64_t)v1;
}
