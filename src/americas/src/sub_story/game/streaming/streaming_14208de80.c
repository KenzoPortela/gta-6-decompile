#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14208de80.h"
#include "americas/src/sub_story/game/system/system_14154f340.h"

uint64_t sub_14208de80(uint32_t a1)
{
    void *v1;
    uint64_t v2;
    uint64_t local_10;

    v1 = (void *)sub_14154f340(a1, 1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        VCALL(v1, 3)(v1, &local_10);
        v2 = local_10;
    }
    return v2;
}
