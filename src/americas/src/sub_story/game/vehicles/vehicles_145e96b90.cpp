#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e96b90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/renderer/renderer_141567a50.h"
#include "americas/src/sub_story/game/peds/peds_143990cb0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/script/script_1458e1eb0.h"

void class_146703af0::vf42(uint64_t a2, uint32_t a3)
{
    struct s_145e96b90_32 *v1;
    struct s_143990cb0_0 *v2;
    struct s_145e96b90_33 *v3;

    if (a3 != 2) {
        return;
    }
    v1 = (struct s_145e96b90_32 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143990cb0_0 *)sub_1450bcca0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_145e96b90_33 *)this->f0x8_64;
    if ((this->f0xc8_64 != 0 && v3->f0x70_64 != 0) || (v3->f0x78_8 & 0x10) != 0) {
        sub_143990cb0(v2); return;
    }
    return;
}
