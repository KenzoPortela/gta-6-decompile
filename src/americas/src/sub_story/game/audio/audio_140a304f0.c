#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140a304f0.h"
#include "americas/src/sub_story/game/control/control_14006e7f0.h"
#include "americas/src/sub_story/game/network/network_14502f130.h"

int8_t sub_140a304f0(uint32_t a1)
{
    struct s_14502f130_0 *v1;
    bool v2;
    uint8_t v3;

    v1 = (struct s_14502f130_0 *)sub_14006e7f0(a1, 0x1324c9da);
    v2 = v1 != NULL;
    if (v2) {
        v3 = (uint8_t)sub_14502f130(v1);
    } else {
        v3 = __clobbered_rcx;
    }
    return v2 & v3;
}
