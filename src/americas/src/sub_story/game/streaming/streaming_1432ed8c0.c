#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1432ed8c0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/streaming/streaming_1432ed8a0.h"

uint64_t sub_1432ed8c0(uint32_t a1, void *a2)
{
    uint64_t v1;
    uint64_t local_10;

    sub_1432ed8a0(a1, a2, &local_10);
    v1 = local_10;
    if (v1 == 0) {
        return 0;
    }
    return sub_1400bf810(v1, 0, 0);
}
