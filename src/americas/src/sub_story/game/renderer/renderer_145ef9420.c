#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ef9420.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/audio/audio_143b4bcc0.h"
#include "americas/src/sub_story/game/system/system_143b54a70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145b727f0.h"

void sub_145ef9420(void)
{
    struct s_143b54ac0_0 *v1;
    uint8_t local_20[9];

    v1 = *(ptr_u *)&g_14927f7a8;
    if (v1 == NULL) {
        return;
    }
    if (*(uint8_t *)&g_14927f828 != 0) {
        sub_145b72880(local_20);
        *(uint8_t *)&local_20[8] = *(uint8_t *)&local_20[8] | 8;
        sub_140107cf0(local_20, &g_14927f7b0, 0);
    } else {
        sub_143b54ac0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 200);
    }
    *(uint64_u *)&g_14927f7a8 = 0;
    return;
}
