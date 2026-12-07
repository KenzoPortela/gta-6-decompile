#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14149e3f0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/streaming/streaming_14149e490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_1450e1570.h"

int8_t sub_14149e3f0(uint64_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2, v3;
    uint8_t local_1f8[424];

    v1 = sub_140081790(a3);
    if (v1 == 0) {
        return v1 != 0;
    }
    sub_1450e1570(local_1f8, v1, a1);
    *(uint32_u *)a2 = (uint32_t)sub_14149e490(local_1f8);
    *(uint32_u *)&local_1f8[412] = 0;
    v2 = *(uint64_u *)&local_1f8[416];
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&local_1f8[408] = 0;
    *(uint64_u *)&local_1f8[416] = 0;
    *(uint32_u *)&local_1f8[380] = 0;
    v3 = *(uint64_u *)&local_1f8[384];
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    return v1 != 0;
}
