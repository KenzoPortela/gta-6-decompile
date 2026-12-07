#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14067ec30.h"
#include "americas/src/sub_story/game/audio/audio_140090890.h"
#include "americas/src/sub_story/game/task/ai_1402b5780.h"
#include "americas/src/sub_story/game/audio/audio_1403e1490.h"
#include "americas/src/sub_story/game/peds/peds_1451ee600.h"

int8_t sub_14067ec30(void)
{
    ((struct class_1462e3f50 *)(*(uint64_u *)&g_149f13f20))->sub_14067ec50();
    return 1;
}

void class_1462e3f50::sub_14067ec50()
{
    this->f0x1127_8 = 1;
    sub_1451ee600();
    sub_1402b5780(((struct class_146186550 *)(this)), this->f0x111c_32, 0); return;
}
