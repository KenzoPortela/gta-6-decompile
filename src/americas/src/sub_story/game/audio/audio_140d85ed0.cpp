#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140d85ed0.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140d85f50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac9a10.h"
#include "americas/src/sub_story/game/script/script_145171f20.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"

uint64_t class_14670d520::vf3()
{
    uint32_t v1;
    uint64_t v2;
    uint64_t local_18;

    sub_140d85f20(((struct s_140006c10_32 *)(this)));
    v1 = this->f0x8_32;
    if (v1 != 0) {
        if ((uint8_t)sub_145171f20(v1) != 0) {
            sub_140d85f50(this->f0x8_32);
        }
    }
    sub_14525fbb0(&local_18);
    v2 = local_18;
    this->f0x8_64 = v2;
    return v2;
}

void sub_140d85f20(struct s_140d85f20_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0xc_32;
    if (v1 != 0) {
        sub_141ac9a40(v1, 1);
        a1->f0xc_32 = 0;
    }
    return;
}
