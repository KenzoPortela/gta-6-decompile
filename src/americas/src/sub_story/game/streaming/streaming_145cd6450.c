#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd6450.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

uint64_t sub_145cd6450(uint32_t a1)
{
    uint64_t v1, v2;
    void *v3, *v4, *v6;
    uint32_t v5, v7;
    uint32_t local_1c;

    v1 = a1;
    v2 = *(uint64_u *)&g_147b98df0 + v1 * 40;
    v3 = (void *)(v2 + 8);
    v4 = *(ptr_u *)v3;
    if (v4 == NULL) {
        return v1;
    }
    sub_144f16940(v4, &local_1c);
    v5 = ~local_1c;
    if ((v5 & 0xfffffff) == 0) {
        v1 = v5;
    } else {
        v6 = (void *)(v2 + 16);
        v7 = *(uint32_u *)v6;
        if (v7 == 0) {
            v1 = v2;
        } else {
            *(uint32_u *)v6 = v7 - 1;
            if (v7 == 1) {
                return sub_144fefc30(*(uint64_u *)v3);
            }
            v1 = v2;
        }
    }
    return v1;
}
