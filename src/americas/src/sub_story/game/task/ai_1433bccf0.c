#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1433bccf0.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/task/ai_1433bcd30.h"

int8_t sub_1433bccf0(struct s_1433bccf0_0 *a1)
{
    uint32_t v1;

    if (a1->f0x748_64 == 0) {
        return 0;
    }
    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v1 == 10) {
        return 1;
    }
    if (v1 == 9) {
        return sub_1433bcd30(a1->f0x660_64);
    }
    return 0;
}
