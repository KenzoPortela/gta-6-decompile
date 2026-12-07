#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142457cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/audio/audio_14129c7e0.h"
#include "americas/src/sub_story/game/audio/audio_14241fe60.h"
#include "americas/src/sub_story/game/audio/audio_14241fed0.h"

int8_t class_1461d87a0::vf6()
{
    struct s_14241fe60_1 *v1;
    uint128_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[48];

    v1 = (struct s_14241fe60_1 *)this->f0x20_64;
    if (v1 != NULL) {
        local_68 = *(uint128_t *)(((char *)((void *)this)) + 48);
        sub_14241fe60(((struct s_14241fe60_0 *)(local_58)), v1, &local_68);
        this->f0x40_32 = (uint32_t)sub_14241ff60(((struct s_14241ff60_0 *)(local_58)));
        sub_1403c9020(((struct s_140008d40_0 *)(local_48)));
    }
    return v1 != NULL;
}
