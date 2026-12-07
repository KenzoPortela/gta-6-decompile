#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14293fe20.h"
#include "americas/src/sub_story/game/network/network_141a368e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

int32_t sub_14293fe20(void)
{
    uint64_t v1, v2;

    v1 = 0x2a00;
    do {
        v2 = sub_144fefc30((void *)&g_147bb53c0 + v1);
        v1 = v1 - 72;
    } while (v1 != -48);
    return v2;
}
