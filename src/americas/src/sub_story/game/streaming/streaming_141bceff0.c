#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bceff0.h"
#include "americas/src/sub_story/game/peds/peds_1401a0620.h"
#include "americas/src/sub_story/game/scene/scene_14133bc10.h"
#include "americas/src/sub_story/game/text/text_14153f2e0.h"
#include "americas/src/sub_story/game/network/network_144034a00.h"

void *sub_141bceff0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1;
    struct s_144034a00_0 *v2;
    uint8_t v3;
    uint32_t v4;
    uint8_t local_28[23];

    if (a1 == NULL) {
        return NULL;
    }
    v1 = *(uint64_u *)&g_149e24db0;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (struct s_144034a00_0 *)((fn_t)*(uint64_u *)(*(uint64_u *)&g_147455ff0 + 48))(v1, a1);
    if (v2 == NULL) {
        return NULL;
    }
    sub_144034bb0(v2, local_28, *(uint32_u *)a2);
    if (*(uint64_u *)local_28 == 0) {
        return NULL;
    }
    v3 = *(uint8_t *)&local_28[22];
    if (v3 != 12) {
        if (v3 != 11) {
            return NULL;
        }
    } else {
        if ((~*(uint8_t *)&local_28[20] & 3) != 0) {
            v4 = 0;
        } else {
            v4 = *(uint32_u *)&local_28[16];
        }
        if (v4 != 0xdf490a5d && v4 != 0xddb15619) {
            return NULL;
        }
    }
    return (void *)(a3 + *(uint64_u *)&local_28[8]);
}
