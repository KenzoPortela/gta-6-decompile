#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a4f50.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/script/script_140e12db0.h"
#include "americas/src/sub_story/game/network/network_141b83610.h"
#include "americas/src/sub_story/game/script/script_141c9f780.h"
#include "americas/src/sub_story/game/audio/audio_1443ad600.h"

void sub_1402a4f50(void)
{
    void *v1;

    sub_141b83610(&g_149e580f8, 0x6ca96351);
    sub_141c9f780(&g_149e58110, 0xb857d454);
    sub_140e12db0(&g_149e58128, 0x878616de, 0.0);
    v1 = *(ptr_u *)&g_14a924088;
    if (v1 != NULL) {
        sub_1443ad600(v1);
    }
    if (*(uint64_u *)&g_14764e850 != 0) {
        *(uint8_t *)&g_14764e858 = 1;
    }
    return;
}
