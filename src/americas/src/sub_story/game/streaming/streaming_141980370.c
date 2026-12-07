#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141980370.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14169c140.h"
#include "americas/src/sub_story/game/animation/animation_1424b7470.h"
#include "americas/src/sub_story/game/streaming/streaming_143065af0.h"

void *sub_141980370(struct s_141980370_0 *a1)
{
    struct s_141980370_32 *v1;
    uint32_t v2;
    void *v3;
    uint32_t local_1c;
    uint64_t local_18;

    v1 = (struct s_141980370_32 *)a1->f0x1e0_64;
    if (v1 != NULL) {
        v2 = v1->f0x20_32;
        if (v2 != 0) {
            v3 = (void *)sub_1424b74d0(v2);
            if (v3 != NULL) {
                return v3;
            }
        }
    }
    sub_14169c300(a1->f0x138_64, a1->f0x140_16, &local_18);
    v3 = (void *)sub_1424b7470(local_18);
    if (v3 != NULL) {
        return v3;
    }
    sub_143070990(a1->f0x138_64, a1->f0x140_16, &local_1c);
    v3 = (void *)sub_1424b74d0(local_1c);
    return v3;
}
