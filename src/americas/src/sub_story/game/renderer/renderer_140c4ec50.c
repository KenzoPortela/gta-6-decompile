#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4ec50.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4ed00.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f0560.h"

void sub_140c4ec50(struct s_140c4ec50_0 *a1, struct s_140c4ec50_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint128_t v3, v4;
    uint128_t local_28;

    sub_140c4ed00(a1);
    v1 = a1->f0xf0_32;
    if (v1 != -1) {
        v2 = (void *)a1 + 224;
        sub_1410f13f0(&local_28, a2, v2);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v2)) & 7) == 0) {
            v3 = *(uint32_u *)((void *)a2 + ((uint64_t)v1 << 6) + 44);
        } else {
            v3 = 0x3d4ccccd;
        }
        v4 = v_shuffle32x4(local_28, v3, 0, 1, 2, 4);
    } else {
        if (a1->f0x24a0_8 == 1) {
            if (((uint32_t)a1->f0x28e0_64 & 1) == 0) {
                v4 = *(uint128_t *)((void *)a2 + ((uint64_t)(a2->f0x14_32 - 1) << 6) + 32);
                *(uint128_t *)((void *)a1 + 0x27d0) = v4;
                return;
            }
        }
        v4 = 0;
    }
    *(uint128_t *)((void *)a1 + 0x27d0) = v4;
    return;
}
