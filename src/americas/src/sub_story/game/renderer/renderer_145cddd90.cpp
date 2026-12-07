#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cddd90.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/frontend/frontend_141fbd630.h"
#include "americas/src/sub_story/game/frontend/frontend_142a42470.h"

uint64_t class_1463112e0::vf9()
{
    uint64_t v1;

    v1 = sub_14066a990(((struct s_140592fb0_34 *)(this)));
    if (this->f0x1f8_8 == 1) {
        v1 = this->f0x1f0_64 | this->f0x1e8_64;
        if (v1 != 0) {
            return ((uint64_t)(sub_142a42690(this)));
        }
    }
    return v1;
}
