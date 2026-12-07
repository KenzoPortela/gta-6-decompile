#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1443f4040.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"
#include "americas/src/sub_story/game/physics/physics_143c8b740.h"
#include "americas/src/sub_story/game/renderer/renderer_1443f3fb0.h"
#include "americas/src/sub_story/game/audio/audio_1451036c0.h"

int32_t class_14661ae30::vf4()
{
    struct s_1451036c0_0 *v1;

    v1 = (struct s_1451036c0_0 *)sub_143c8b740(this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1451036c0(v1);
}
