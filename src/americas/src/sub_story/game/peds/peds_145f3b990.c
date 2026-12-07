#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145f3b990.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

int8_t sub_145f3b990(struct s_145f3b990_0 *a1, uint32_t a2, struct s_145f3b990_2 *a3, void *a4)
{
    uint32_t v1, v2, v6, v7, v9;
    void *v3, *v4, *v8;
    struct s_145f3b990_32 *v5;
    uint64_t v10;
    uint64_t v11, v13;
    uint8_t v12;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x8_64;
    v2 = (((a3->f0x1c_32 << 2) & 0x3fffffc) ^ a2) & v1;
    v3 = (void *)a1 + ((uint64_t)v2 << 4);
    v4 = v3 + 16;
    if (*(uint64_u *)v4 == -2) {
        return 0;
    }
    v5 = *(ptr_u *)(v3 + 24);
    v6 = v5->f0x28_64;
    v7 = *(uint32_u *)(v5->f0x38_64 + 28);
    if (((((v7 << 2) & 0x3fffffc) ^ ((int32_t)(v6 << 28) >> 28)) & v1) != v2) {
        return 0;
    }
    v8 = (void *)a1 + 16;
    v9 = v7;
    v10 = v2;
    for (;;) {
        if (((((v9 << 2) & 0x3fffffc) ^ ((int32_t)(v6 << 28) >> 28)) & v1) == v2) {
            v11 = sub_140d3de70(v5, a2, a3);
            if ((uint8_t)v11 != 0) {
                v12 = v10 > -1;
                if (a4 == NULL || v10 < 0) {
                    return v12;
                }
                v13 = *(uint64_u *)(v8 + (v10 << 4) + 8);
                *(uint64_u *)a4 = v13;
                return 1;
            }
        }
        v10 = *(uint64_u *)v4;
        if (v10 == -1) break;
        v4 = v8 + (v10 << 4);
        v5 = *(ptr_u *)(v4 + 8);
        v6 = v5->f0x28_64;
        v9 = *(uint32_u *)(v5->f0x38_64 + 28);
    }
    return 0;
}
