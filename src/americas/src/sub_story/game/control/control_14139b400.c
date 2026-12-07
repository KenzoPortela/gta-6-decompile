#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14139b400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/control/control_14139b230.h"
#include "americas/src/sub_story/game/control/control_14139b570.h"
#include "americas/src/sub_story/game/control/control_14139b640.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_14139b400_0 *sub_14139b400(struct s_14139b400_0 *a1, struct s_14139b400_1 *a2)
{
    uint64_t v1, v4, v8;
    uint32_t v2;
    void *v3, *v5, *v6, *v7;
    uint32_t local_3c;
    uint8_t local_38[8];

    v1 = a2->f0x4_64;
    a1->f0x4_64 = v1;
    if (a2->f0x0_32 == 0) {
        a1->f0x0_32 = 0;
    } else {
        sub_140644b10(local_38, (uint32_t)v1);
        v2 = a2->f0x0_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v3 = (void *)*(uint64_t __seg_gs *)0x58;
        v4 = *(uint64_u *)v3 + 5208;
        v5 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v4 << 3)) + 136);
        sub_140004b40(v5);
        if (*(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v6 = (void *)*(uint64_t __seg_gs *)0x58;
            v7 = *(ptr_u *)(*(uint64_u *)v6 + 5232);
            if (*(uint8_t *)(*(uint64_u *)(v6 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v7 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232);
        }
        v8 = sub_14139b640(v7 + 5512, v2, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v4 << 3)) + 129) & 1, 0);
        sub_144d9dab0(v5);
        a1->f0x0_32 = v8;
        sub_140019da0(a1->f0x8_32, &local_3c);
        sub_14139b570(sub_144f61f30(local_3c), a1);
        sub_140644920(local_38);
    }
    return a1;
}
