#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143eafa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"

void sub_143eafa50(void *a1, void *a2)
{
    uint64_t v1;

    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(10, a2,   &v1);
    *(uint64_u *)a1 = v1;
    return;
}
