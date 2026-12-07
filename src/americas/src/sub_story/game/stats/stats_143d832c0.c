#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143d832c0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_1400f63f0.h"
#include "americas/src/sub_story/game/audio/audio_1407aa590.h"

int8_t sub_143d832c0(void)
{
    struct s_143d832c0_32 *v1;

    v1 = *(ptr_u *)&g_14ab7ef10;
    if (v1->f0x6e0_8 == 1) {
        sub_1407aa590((void *)v1 + 640);
    }
    return 1;
}
