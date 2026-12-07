#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bcf090.h"
#include "americas/src/sub_story/game/peds/peds_1401a0620.h"
#include "americas/src/sub_story/game/scene/scene_14133bc10.h"
#include "americas/src/sub_story/game/text/text_14153f2e0.h"
#include "americas/src/sub_story/game/network/network_144034a00.h"

void *sub_141bcf090(uint64_t a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4;
    void *v2;
    struct s_144034a00_0 *v3;
    uint8_t local_28[23];

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint64_u *)&g_149e24db0;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = (struct s_144034a00_0 *)((fn_t)*(uint64_u *)(*(uint64_u *)&g_147455ff0 + 48))(v1, a1);
        if (v3 == NULL) {
            v2 = NULL;
        } else {
            sub_144034bb0(v3, local_28, *(uint32_u *)a2);
            v4 = *(uint64_u *)local_28;
            v2 = (void *)(v4 == 0 ? v4 : (*(uint8_t *)&local_28[22] == 6 ? a3 + *(uint64_u *)&local_28[8] : 0));
        }
    }
    return v2;
}
