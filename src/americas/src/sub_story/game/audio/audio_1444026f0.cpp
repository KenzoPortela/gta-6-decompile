#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1444026f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14047ce60.h"
#include "americas/src/sub_story/game/system/system_140b25cb0.h"
#include "americas/src/sub_story/game/audio/audio_1444026a0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"

int32_t class_146614c90::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rbx;
    struct s_145234a80_0 *v1;
    struct s_1444026f0_32 *v2;
    struct s_1444026f0_33 *v3;

    v1 = (struct s_145234a80_0 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        v2 = (struct s_1444026f0_32 *)sub_145234a80(v1, 0, 0);
        if (v2 != NULL) goto L_b3;
    }
    v2 = (struct s_1444026f0_32 *)sub_14047ce60(a2, 0);
    if (v2 == NULL) {
        return 0;
    }
    rbx = 0;
L_b3:
    v3 = (struct s_1444026f0_33 *)sub_144db7a10(v2->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    return (rbx & 0xffffffffffffff00) | (uint8_t)(v3->f0x450_f32 >= this->f0x14_f32);
}
