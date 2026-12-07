#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142f78960.h"
#include "americas/src/sub_story/game/audio/audio_1400882c0.h"

uint64_t sub_142f78960(void *a1, struct s_142f78960_1 *a2)
{
    if (a2 == NULL || (a2->f0x150_8 & 1) == 0) {
        return 0;
    }
    return VCALL(a1, 8)(a1, a2);
}
