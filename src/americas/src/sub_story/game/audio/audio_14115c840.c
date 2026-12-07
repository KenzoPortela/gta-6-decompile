#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14115c840.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a869e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/3rdparty/scaleform/ArgumentError.h"
#include "americas/src/sub_story/3rdparty/scaleform/getStackTrace.h"

void sub_14115c840(struct s_14115c840_0 *a1, void *a2, struct s_14115c840_2 *a3)
{
    uint32_t v1, v4;
    uint8_t v2;
    struct s_14115c840_32 *v3;
    uint8_t local_19;

    v1 = a1->f0x0_32 & 0x1f;
    if (v1 > 4) {
        if (v1 < 15) {
            if (lshr32(0x60a0, v1) & 1) goto L_14115c8b4;
            if (v1 == 10) {
                sub_140ea9430(a3, a1);
                v2 = 1;
                *(uint8_t *)a2 = v2;
                return;
            }
            if (v1 == 11) {
                sub_140a86ad0(a3, *(uint64_u *)(a1->f0x10_64 + 56));
                v2 = 1;
                *(uint8_t *)a2 = v2;
                return;
            }
        }
        v3 = (struct s_14115c840_32 *)a1->f0x10_64;
        if (v3 != NULL) {
            sub_1445e37f0(v3, &local_19, a3, 1);
            if (local_19 != 0) {
                v2 = 1;
                *(uint8_t *)a2 = v2;
                return;
            }
            sub_14571eb00(*(uint64_u *)(v3->f0x28_64 + 152));
            v2 = 0;
            *(uint8_t *)a2 = v2;
            return;
        }
    L_14115c8b4:
        v4 = (a3->f0x0_32 & 0xffffffe0) | 4;
        a3->f0x0_32 = v4;
        a3->f0x10_64 = 0;
    } else {
        sub_140ea9430(a3, a1);
    }
    v2 = 1;
    *(uint8_t *)a2 = v2;
    return;
}
