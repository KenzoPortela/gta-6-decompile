#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143325360.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140b7c840.h"
#include "americas/src/sub_story/game/streaming/streaming_1418d6930.h"
#include "americas/src/sub_story/game/streaming/streaming_1433253f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143325360(struct s_1418d6930_1 *a1, struct s_1418d6930_2 *a2)
{
    uint64_t v1, v2, v3;
    uint8_t local_b8[64];
    uint8_t local_78[15];
    uint8_t local_69[89];

    v1 = (uint64_t)local_69 & 0xfffffffffffffff0;
    if (v1 != 0) {
        *(ptr_u *)v1 = a2;
    }
    *(ptr_u *)&local_69[65] = (void *)sub_143328390;
    *(ptr_u *)&local_69[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_69[81] = (void *)sub_140004380;
    sub_1418d6930(local_b8, a1, a2, local_78);
    v2 = *(uint64_u *)&local_69[81];
    if (v2 != 0) {
        ((fn_t)v2)(v1);
    }
    sub_140b7c840(local_b8);
    *(uint32_u *)&local_b8[52] = 0;
    v3 = *(uint64_u *)&local_b8[56];
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    return;
}
