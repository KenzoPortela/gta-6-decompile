#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1420f55a0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/control/control_1409d25f0.h"

int32_t class_1466263c0::vf27()
{
    struct s_1420f55a0_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_1420f55a0_32 *)this->f0x4b8_64;
    if (v1 == NULL) {
        v2 = 2;
    } else if (v1->f0x54_32 == 6) {
        this->f0x458_32 = 7;
        v2 = 1;
    } else {
        v3 = (uint32_t)sub_1401276e0(v1);
        v2 = v3 == 0 ? v3 : (uint32_t)(v3 != 1) + 1;
    }
    return v2;
}
