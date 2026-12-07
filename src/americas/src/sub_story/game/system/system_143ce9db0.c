#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ce9db0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_14154f340.h"

uint64_t sub_143ce9db0(uint32_t a1)
{
    struct s_143ce9db0_32 *v1;
    uint64_t v2;

    v1 = (struct s_143ce9db0_32 *)sub_14154f340(a1, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x18_64;
    }
    return v2;
}
