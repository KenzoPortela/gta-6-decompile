#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14139b230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/peds/peds_140c18c80.h"
#include "americas/src/sub_story/game/control/control_14139b390.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14139b230(struct s_14139b230_0 *a1)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v6;
    uint64_t v3;
    uint32_t local_3c;
    uint8_t local_38[8];

    if (a1->f0x0_32 == 0) {
        return;
    }
    sub_140644b10(local_38, a1->f0x4_32);
    v1 = a1->f0x0_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = (void *)*(uint64_t __seg_gs *)0x58;
    v3 = *(uint64_u *)v2 + 5208;
    v4 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v3 << 3)) + 136);
    sub_140004b40(v4);
    if (*(uint8_t *)(*(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = (void *)*(uint64_t __seg_gs *)0x58;
        v6 = *(ptr_u *)(*(uint64_u *)v5 + 5232);
        if (*(uint8_t *)(*(uint64_u *)(v5 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v6 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232);
    }
    sub_140c18c80(v6 + 5512, v1, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v3 << 3)) + 129) & 1);
    sub_144d9dab0(v4);
    a1->f0x0_32 = 0;
    sub_140019da0(a1->f0x8_32, &local_3c);
    sub_14139b390(sub_144f61f30(local_3c), a1);
    a1->f0x8_32 = 0;
    sub_140644920(local_38);
    return;
}
