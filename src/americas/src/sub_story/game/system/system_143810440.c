#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143810440.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_14019b3a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf10.h"

int32_t sub_143810440(uint32_t a1)
{
    struct s_143810440_32 *v1;

    v1 = (struct s_143810440_32 *)sub_144ebbf10(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_14019b3a0(v1->f0x2c4_32, v1->f0x2c8_64, 1);
}
