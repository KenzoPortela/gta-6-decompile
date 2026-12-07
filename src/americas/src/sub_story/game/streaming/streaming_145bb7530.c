#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb7530.h"
#include "americas/src/sub_story/game/streaming/streaming_1411348f0.h"
#include "americas/src/sub_story/game/physics/GrowBuffer.h"
#include "americas/src/sub_story/game/streaming/streaming_145a4cc20.h"
#include "americas/src/sub_story/game/system/system_145bb75f0.h"

void *sub_145bb7530(uint64_t a1, void *a2, struct s_145a4cc20_0 *a3)
{
    uint32_t v1;
    void *v2, *v4;
    uint8_t v3;
    uint8_t local_678[592];
    uint8_t local_428[512];
    uint8_t local_228[520];

    v1 = (uint32_t)strlen(a2);
    if (v1 == 0) {
        v2 = (void *)u"%s\\*";
    } else {
        v3 = *(uint8_t *)(a2 + (int32_t)(v1 - 1));
        if (v3 == 47) {
            v2 = (void *)u"%s*";
        } else {
            v2 = v3 == 92 ? (void *)u"%s*" : (void *)u"%s\\*";
        }
    }
    sub_1411348f0(local_428, a2);
    sub_145bb75f0(local_228, v2, local_428);
    v4 = (void *)FindFirstFileW(local_228, local_678);
    if ((uint64_t)v4 != 0xffffffffffffffff) {
        sub_145a4cc20(a3, local_678);
    }
    return v4;
}
