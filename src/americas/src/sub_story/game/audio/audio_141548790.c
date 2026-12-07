#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141548790.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_14101b450.h"
#include "americas/src/sub_story/game/network/network_1441fa9c0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/audio/audio_145744e50.h"

void sub_141548790(uint32_t a1, void *a2)
{
    sub_1415487b0(a2, a2 + ((uint64_t)a1 << 3)); return;
}

void sub_1415487b0(void *a1, void *a2)
{
    uint64_t v1, v6;
    void *v2, *v3, *v9, *v10;
    struct s_1415487b0_32 *v4, *v5, *v8;
    int32_t v7;
    uint8_t local_1030[16];

    __chkstk();
    v1 = (int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3;
    if ((int64_t)v1 > 32) {
        sub_1441fafe0(local_1030, v1 - (v1 >> 1));
        sub_1441fdb50(a1, a2, v1, *(uint64_u *)local_1030, *(uint64_u *)&local_1030[8]);
        if (*(uint64_u *)&local_1030[8] >= 513) {
            sub_14101b450(*(uint64_u *)local_1030);
        }
    } else {
        v2 = a1 + 8;
        if (((v2 == a2) | (a1 == a2)) != 0) {
            return;
        }
        v3 = a1;
        for (;;) {
            v4 = *(ptr_u *)a1;
            v5 = *(ptr_u *)(v3 + 8);
            v6 = (uint64_t)(v5->f0xc_32 - 1) << 3;
            v7 = *(uint32_u *)(*(uint64_u *)*(uint64_u *)(v5->f0x10_64 + v6) + 8);
            if (v7 >= *(int32_u *)(*(uint64_u *)*(uint64_u *)(v4->f0x10_64 + ((uint64_t)(v4->f0xc_32 - 1) << 3)) + 8)) {
                v8 = *(ptr_u *)(v2 - 8);
                if (v7 >= *(int32_u *)(*(uint64_u *)*(uint64_u *)(v8->f0x10_64 + ((uint64_t)(v8->f0xc_32 - 1) << 3)) + 8)) {
                    v9 = v2;
                } else {
                    v9 = v2;
                    do {
                        *(ptr_u *)v9 = v8;
                        v8 = *(ptr_u *)(v9 - 16);
                        v9 = v9 - 8;
                    } while (*(int32_u *)(*(uint64_u *)*(uint64_u *)(v5->f0x10_64 + v6) + 8) < *(int32_u *)(*(uint64_u *)*(uint64_u *)(v8->f0x10_64 + ((uint64_t)(v8->f0xc_32 - 1) << 3)) + 8));
                }
            } else {
                sub_145744e50(a1, v2, v3 + 16);
                v9 = a1;
            }
            v10 = v2 + 8;
            *(ptr_u *)v9 = v5;
            if (v10 == a2) break;
            v3 = v2;
            v2 = v10;
        }
    }
    return;
}
