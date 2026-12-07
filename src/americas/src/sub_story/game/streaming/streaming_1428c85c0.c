#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1428c85c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1411348f0.h"
#include "americas/src/sub_story/game/physics/GrowBuffer.h"
#include "americas/src/sub_story/game/streaming/streaming_145a4cc20.h"
#include "americas/src/sub_story/game/system/system_145bb75f0.h"

void *sub_1428c85c0(uint64_t a1, void *a2, void *a3, struct s_145a4cc20_0 *a4)
{
    uint32_t v1;
    uint8_t v2;
    void *v3, *v4;
    uint8_t local_878[592];
    uint8_t local_628[512];
    uint8_t local_428[512];
    uint8_t local_228[512];

    v1 = (uint32_t)strlen(a2);
    if (v1 != 0) {
        v2 = *(uint8_t *)(a2 + (int32_t)(v1 - 1));
        if (v2 != 47) {
            v3 = v2 == 92 ? (void *)u"%s%s" : (void *)u"%s\\%s";
        } else {
            v3 = (void *)u"%s%s";
        }
    } else {
        v3 = (void *)u"%s\\%s";
    }
    sub_1411348f0(local_428, a2);
    sub_1411348f0(local_628, a3);
    sub_145bb75f0(local_228, v3, local_428, local_628);
    v4 = (void *)FindFirstFileW(local_228, local_878);
    if ((uint64_t)v4 != 0xffffffffffffffff) {
        sub_145a4cc20(a4, local_878);
    }
    return v4;
}
