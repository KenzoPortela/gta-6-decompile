#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144525ae0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/control/control_1409d25f0.h"

int32_t class_1466263c0::vf30()
{
    struct s_144525ae0_32 *v1;

    v1 = (struct s_144525ae0_32 *)this->f0x4b8_64;
    if (v1 == NULL) {
        return 1;
    }
    return v1->f0x54_32 == 6;
}
