#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142b1ed90.h"
#include "americas/src/sub_story/game/control/control_14006e3c0.h"
#include "americas/src/sub_story/game/audio/audio_140450730.h"
#include "americas/src/sub_story/game/renderer/renderer_1418343e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142b1ed90(void)
{
    struct s_142b1ed90_32 *v1;

    if (*(uint64_u *)&g_149dc62d0 == 0) {
        v1 = (struct s_142b1ed90_32 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 4);
        if (v1 != NULL) {
            sub_141834470(v1);
            sub_141834470((void *)v1 + 4);
            v1->f0x8_32 = 0x1ffff;
            v1->f0xc_8 = 0;
        }
        *(ptr_u *)&g_149dc62d0 = v1;
    }
    return;
}
