#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145cae750.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140180980.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6dda0.h"
#include "americas/src/sub_story/game/system/system_140ac0b10.h"
#include "americas/src/sub_story/game/renderer/renderer_141a3a670.h"
#include "americas/src/sub_story/game/network/network_141a57190.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"

struct s_140ac0b10_32 *class_1461f7650::vf48(uint128_t a2)
{
    uint32_t v1, v3;
    struct s_145cae750_32 *v2;
    struct s_141a57520_0 *v4;
    struct s_145cae750_16 *v5;

    ((struct class_1462e6510 *)((struct class_1462e6510 *)this))->vf48(a2);
    v1 = this->f0x9c_32;
    v2 = (struct s_145cae750_32 *)sub_144db7a10(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v2->f0x229_8 = v2->f0x229_8 | 2;
        v3 = this->f0x9c_32;
    }
    v4 = (struct s_141a57520_0 *)sub_140a6dda0(v3);
    if (v4 != NULL) {
        sub_141a57510(v4);
        v3 = this->f0x9c_32;
    }
    v5 = (struct s_145cae750_16 *)sub_14515d910(v3);
    if (v5 != NULL) {
        v5->f0x180_8 = 0;
    }
    return v5;
}
