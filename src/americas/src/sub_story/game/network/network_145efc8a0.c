#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145efc8a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/renderer/renderer_140cddf50.h"

int8_t sub_145efc8a0(struct s_145efc8a0_0 *a1)
{
    return atomic_xchg8((uint64_t)&a1->f0x18_8, 1) == 0;
}
