#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141533080.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/network/network_140549cd0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c63c80.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"

int8_t sub_141533080(struct s_141533080_0 *a1)
{
    struct s_141533080_32 *v1, *v3, *v4;
    uint64_t v2, v7, v8;
    uint32_t v5;
    void *v6;
    struct s_141533080_33 *v9;
    uint8_t v10, v11;
    uint8_t local_10[16];

    v1 = (struct s_141533080_32 *)a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(ptr_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 == NULL) {
        return 1;
    }
    v3 = (struct s_141533080_32 *)sub_140350170(local_10);
    if (v3 == NULL) {
        return 1;
    }
    v4 = (struct s_141533080_32 *)sub_145162130(v3->f0x9c_32);
    if (v4 == NULL) {
        return 1;
    }
    v5 = v4->f0x3c_32;
    v6 = (void *)v4->f0x40_64;
    if (v5 != 0) {
        v7 = ((uint64_t)v5 << 3) - 8;
        v8 = 0;
        for (;;) {
            v9 = *(ptr_u *)(v6 + v8);
            v10 = v9->f0x10d_8;
            v11 = v10;
            if ((v10 & 1) != 0) {
                return v11 & 1;
            }
            if (v7 == v8) {
                return v11 & 1;
            }
            v8 = v8 + 8;
        }
    }
    return 0 & 1;
}
