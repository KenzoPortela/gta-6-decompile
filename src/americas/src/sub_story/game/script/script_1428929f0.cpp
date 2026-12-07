#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1428929f0.h"
#include "americas/src/sub_story/game/network/network_1404e3040.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/script/script_142892940.h"
#include "americas/src/sub_story/game/script/statId.h"

int8_t class_1463a7b00::vf9(struct s_1404e3040_0 *a2)
{
    uint8_t local_20[12];

    sub_1404e33d0(a2, 0, 0);
    sub_1404e3510(a2, ((void *)("score")), this->f0x8_32);
    *(uint64_u *)local_20 = this->f0xc_64;
    *(uint32_u *)&local_20[8] = this->f0x14_32;
    sub_142892a60(a2, ((struct s_140005a50_0 *)(local_20)));
    return sub_1404e3460(a2);
}
