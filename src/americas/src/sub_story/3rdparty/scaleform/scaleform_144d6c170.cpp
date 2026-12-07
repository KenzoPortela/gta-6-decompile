#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d6c170.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/audio/audio_1411db8b0.h"
#include "americas/src/sub_story/game/network/network_144d6bfb0.h"

uint64_t class_14673fbf0::vf26()
{
    struct s_144d6c170_33 *v1;
    struct s_141126d90_0 *v2;
    uint8_t local_10[16];

    v1 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(this->f0x28_64 + 152)));
    v2 = (struct s_141126d90_0 *)v1->f0x1c8_64;
    *(ptr_u *)local_10 = ((ptr_u)("flash.events.NetStatusEvent"));
    *(uint64_u *)&local_10[8] = 27;
    return ((uint64_t)(sub_1411db8b0(v1, ((struct s_140045f20_0 *)(local_10)), v2)));
}
