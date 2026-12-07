#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6a510.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/scene/scene_1415a36c0.h"

void class_14619d8f0::vf16(void *a2)
{
    uint8_t local_1c[4];

    if (this->f0x25e_8 == 1 && this->f0x160_64 != 0) {
        sub_140593950(local_1c);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_1c)   != 0) {
            sub_14076c100(((struct s_14050c330_0 *)(this)), 1024);
            sub_14076c100(((struct s_14050c330_0 *)(this)), 512);
        }
    }
    return;
}
