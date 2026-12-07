#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141d6bda0.h"
#include "americas/src/sub_story/game/audio/audio_140008ce0.h"
#include "americas/src/sub_story/game/system/system_141cff1c0.h"
#include "americas/src/sub_story/game/audio/audio_1443ad620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465f52e0 *sub_141d6bda0(void)
{
    struct class_1465f52e0 *v1, *v2;

    v1 = (struct class_1465f52e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(4776, 8);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        ((struct class_1465f52e0 *)(v1))->ctor(*(uint64_u *)&g_149aea500, *(uint32_u *)&g_149aea510);
        v2 = v1;
    }
    sub_141cff250(((struct class_146187d60 *)(v2)));
    return v1;
}
