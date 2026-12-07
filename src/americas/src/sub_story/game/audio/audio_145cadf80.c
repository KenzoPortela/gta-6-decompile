#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145cadf80.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/script/script_141b10fa0.h"

int8_t sub_145cadf80(struct s_145cadf80_0 *a1)
{
    if ((uint8_t)sub_140e00e60(*(uint64_u *)(a1->f0x20_64 + 24), a1->f0x28_32) != 0) {
        return sub_141b10fa0(a1, a1->f0x28_32);
    }
    return (int32_t)a1->f0x58_32 > -1;
}
