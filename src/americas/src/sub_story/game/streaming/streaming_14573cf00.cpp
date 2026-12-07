#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14573cf00.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/control/control_1409cfe30.h"
#include "americas/src/sub_story/game/control/control_141127cd0.h"
#include "americas/src/sub_story/game/network/network_141b67a80.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd2e40.h"

struct s_141127cd0_1 *class_14672f150::vf23(struct s_141127cd0_1 *a2, struct s_14059c4b0_32 *a3)
{
    struct s_14573cf00_34 *v1;
    uint64_t v2;
    struct s_14573cf00_35 *v3;
    void *v4;
    uint64_t local_38;
    uint8_t local_30[16];

    v1 = ((struct s_1409d0020_35 *)(*(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 152) + 472)));
    if ((uint8_t)sub_14059c660(a3->f0x0_32, ((struct s_14059c660_1 *)(a3->f0x8_64)), v1->f0x28_64, v1->f0x38_64) != 0) {
        sub_141bd2e40(this, ((struct s_141bd2e40_1 *)(local_30)), ((struct s_141bd2e40_2 *)(a3)), &local_38);
        v2 = *(uint64_u *)&local_30[8];
        if (v2 != -1) {
            v3 = ((struct s_1405ef460_32 *)(*(ptr_u *)local_30));
            if (this->f0x40_8 == 1) {
                v4 = (void *)(v3->f0x20_64 + (v2 << 5));
                if ((*(uint8_t *)(((char *)(v4)) + 1) & 2) != 0) {
                    if (*(uint64_u *)(*(uint64_u *)(((char *)(v4)) + 8) + 8) == 0) {
                        sub_141b67a80(((struct s_141b67370_32 *)(this->f0x48_64)), ((struct s_141a1b740_2 *)(v4)), local_38);
                        goto L_14573cf5e;
                    }
                }
            }
            a2->f0x0_64 = ((v2 << 5) + v3->f0x28_64) | 1;
            a2->f0x8_64 = 0xffffffffffffffff;
            sub_1405960e0(((struct s_14041fc70_0 *)(((char *)((void *)a2)) + 16)), ((struct class_14663e700 *)(this)));
            return a2;
        }
    }
L_14573cf5e:
    a2->f0x18_64 = 0;
    a2->f0x10_32 = 0;
    *(uint128_u *)a2 = 0;
    return a2;
}
