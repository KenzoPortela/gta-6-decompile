#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fc9c00.h"
#include "americas/src/sub_story/game/network/network_14010a790.h"
#include "americas/src/sub_story/game/audio/audio_1401f1610.h"
#include "americas/src/sub_story/game/audio/audio_1450c0e90.h"

int8_t class_14633c140::vf34()
{
    struct s_141fc9c00_32 *v1;

    if (((uint32_t (*)(FD_ANYARGS))this->vt->vf26)(this)   == 0) {
        v1 = (struct s_141fc9c00_32 *)sub_1450c0e90(this->f0x28_32);
        if (v1 != NULL) {
            return v1->f0x41c_32 != 0x3e7d5826;
        }
    }
    return 0;
}
