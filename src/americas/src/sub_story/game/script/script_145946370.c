#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145946370.h"
#include "americas/src/sub_story/game/script/script_141ac7760.h"
#include "americas/src/sub_story/game/streaming/streaming_141c99520.h"
#include "americas/src/sub_story/game/script/script_145946390.h"

uint64_t sub_145946370(void)
{
    *(uint32_u *)&g_146842894 = (uint32_t)sub_145946390();
    return ((uint64_t (*)(FD_ANYARGS))sub_141ac7760)(13);
}
