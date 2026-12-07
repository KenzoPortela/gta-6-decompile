#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140dad8f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400076c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14001bd40.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/system/system_1454e3820.h"

int32_t sub_140dad8f0(struct class_1465e5e40 *a1, struct s_14001bd40_0 *a2, uint32_t a3)
{
    uint32_t v1, v2, v3;
    uint32_t local_2c;
    uint8_t local_28[17];

    v1 = (uint32_t)sub_14001bd40(a2, a3);
    local_2c = v1;
    if (v1 == -1) {
        v2 = 0xffffffff;
    } else {
        sub_1454e3820((void *)a1 + 704, local_28, &local_2c);
        if (*(uint8_t *)&local_28[16] != 1) {
            v2 = v1;
        } else {
            v3 = *(uint32_u *)&local_28[12];
            *(uint32_u *)((uint64_t)(v3 >> 4) * 80 + *(uint64_u *)local_28 + ((uint64_t)(v3 & 0xf) << 2) + 16) = v1;
            v2 = v1;
        }
    }
    return v2;
}
