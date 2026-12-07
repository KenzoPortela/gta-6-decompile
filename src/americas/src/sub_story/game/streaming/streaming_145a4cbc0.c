#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a4cbc0.h"
#include "americas/src/sub_story/game/physics/GrowBuffer.h"
#include "americas/src/sub_story/game/streaming/streaming_145a4cc20.h"

int8_t sub_145a4cbc0(uint64_t a1, void *a2, struct s_145a4cc20_0 *a3)
{
    uint32_t v1;
    uint8_t local_260[592];

    v1 = (uint32_t)FindNextFileW(a2, local_260);
    if (v1 != 0) {
        sub_145a4cc20(a3, local_260);
    }
    return v1 != 0;
}
