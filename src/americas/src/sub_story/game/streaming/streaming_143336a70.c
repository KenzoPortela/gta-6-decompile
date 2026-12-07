#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143336a70.h"
#include "americas/src/sub_story/game/streaming/streaming_143336ad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_143336a70(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        *(uint64_u *)v1 = 0;
        sub_143336b40(v1 + 8);
    }
    return v1;
}
