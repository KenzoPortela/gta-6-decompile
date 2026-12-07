#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14262c1c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/streaming/streaming_140b7c840.h"
#include "americas/src/sub_story/game/vfx/vfx_141043990.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"

uint64_t sub_14262c1c0(uint64_t a1, struct s_14262c1c0_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v6;
    int64_t v3;
    void *v4;
    struct s_14262c1c0_32 *v5;
    uint8_t local_18[4];
    uint8_t local_14[4];

    v1 = a2->f0x18_32;
    v2 = sub_141c0ada0(v1);
    if ((uint8_t)v2 != 0) {
        v2 = sub_140b7cb40(v1);
        if ((uint8_t)v2 != 0) {
            return v2;
        }
    }
    v3 = a2->f0x10_64;
    if (v3 == 0) {
        return v2;
    }
    v4 = (void *)a2->f0x8_64;
    if (v3 < 1) {
        v5 = *(ptr_u *)v4;
        v6 = (uint64_t)local_18;
    } else {
        v5 = *(ptr_u *)v4;
        v6 = (uint64_t)local_14;
    }
    v2 = ((fn_t)v5->f0x8_64)(v4, v6);
    return v2;
}
