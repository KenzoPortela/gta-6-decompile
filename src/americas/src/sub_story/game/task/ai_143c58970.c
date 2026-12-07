#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c58970.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14010fe60.h"
#include "americas/src/sub_story/game/peds/peds_141025770.h"

int8_t sub_143c58970(void)
{
    struct s_143c58970_33 *v1;

    if (*(uint8_t *)(*(uint64_u *)&g_1492d8270 + 48) != 1) {
        return 0;
    }
    v1 = *(ptr_u *)&g_1499ab068;
    return v1->f0xc_32 != v1->f0x10_32;
}
