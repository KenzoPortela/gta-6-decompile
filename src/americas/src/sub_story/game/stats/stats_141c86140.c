#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141c86140.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"

void sub_141c86140(struct s_141c86140_0 *a1, struct s_140240750_0 *a2)
{
    struct s_141c86140_32 *v1;
    int64_t v2;
    void *v3;
    struct s_141c86140_33 *v4;
    uint8_t local_30[8];
    uint32_t local_24;

    v1 = (struct s_141c86140_32 *)a1->f0x38_64;
    if (v1 != NULL) {
        if ((int32_t)v1->f0x1c_32 >= 1) {
            v2 = 0;
            for (;;) {
                sub_141c86140(*(uint64_u *)(v1->f0x20_64 + (v2 << 3)), a2);
                v1 = (struct s_141c86140_32 *)a1->f0x38_64;
                v2 = v2 + 1;
                if (v2 >= (int32_t)v1->f0x1c_32) break;
            }
        }
    }
    v3 = (void *)a1 + 80;
    sub_1403805c0(v3, local_30);
    if (*(uint32_u *)local_30 != 0) {
        sub_1403805c0(v3, &local_24);
        sub_140240750(a2, local_30, local_24, 1, 0);
        v4 = *(ptr_u *)local_30;
        if (v4 != NULL && (int8_t)v4->f0x6c_8 < 0) {
            sub_140249fd0(a1, 1);
        }
    }
    VCALL(a1, 46)(a1, a2); return;
}
