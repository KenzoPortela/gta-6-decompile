#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145efdc30.h"
#include "__w/1/s/Source/Services/RealTimeActivityManager/real_time_activity_connection.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/scene/scene_1418f7a10.h"

void sub_145efdc30(struct s_145efdc30_0 *a1)
{
    uint32_t v1, v10;
    uint64_t v2, v5, v8, v9;
    int32_t v3, v4, v11;
    v256_t v6;
    void *v7;

    if ((int32_t)a1->f0x14_32 <= 0) {
        return;
    }
    v1 = 0;
    for (;;) {
        if ((uint8_t)sub_143dbd9a0(a1, v1) == 0) {
            v2 = sub_143dbda00(a1, v1);
            v3 = a1->f0x14_32;
            if ((uint8_t)v2 != 0) {
                v4 = v3;
            } else {
                v5 = ((int64_t)v3 << 6) + (uint64_t)a1;
                v6 = *(v256_u *)(v5 + 0x58f8);
                v7 = (void *)a1 + ((int64_t)(int32_t)v1 << 6);
                *(v256_u *)(v7 + 0x5958) = *(v256_u *)(v5 + 0x5918);
                *(v256_u *)(v7 + 0x5938) = v6;
                v8 = sub_143dbd9a0(a1, a1->f0x14_32 - 1);
                sub_143dbda60(a1, v1, (uint8_t)v8);
                v9 = sub_143dbda00(a1, a1->f0x14_32 - 1);
                sub_143d9fa30(a1, v1, (uint8_t)v9);
                sub_143dbda60(a1, a1->f0x14_32 - 1, 0);
                sub_143d9fa30(a1, a1->f0x14_32 - 1, 0);
                v10 = a1->f0x14_32 - 1;
                a1->f0x14_32 = v10;
                v1 = v1 - 1;
                v4 = v10;
            }
        } else {
            v4 = a1->f0x14_32;
        }
        v11 = v1 + 1;
        if (v11 >= v4) break;
        v1 = v11;
    }
    return;
}
