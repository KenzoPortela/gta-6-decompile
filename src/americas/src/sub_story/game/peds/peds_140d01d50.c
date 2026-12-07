#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140d01d50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd5630.h"

void sub_140d01d50(struct s_140d01d50_0 *a1)
{
    struct s_140d01d50_32 *v1;
    uint64_t v2;
    v256_t v3, v4;
    uint32_t local_7c;
    uint8_t local_78[96];

    v1 = (struct s_140d01d50_32 *)sub_140d01e10(a1->f0x9c_32);
    if (v1 != NULL) {
        if ((v1->f0x10_8 & 0x10) != 0) {
            *(v256_u *)&local_78[56] = v256(0, 0, 0, 0);
            *(v256_u *)&local_78[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_78 = v256(0, 0, 0, 0);
            *(uint32_u *)&local_78[88] = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
            *(uint16_u *)&local_78[92] = 0;
            *(uint8_t *)&local_78[94] = 0;
            sub_144fd5630(local_78, a1, 0, 1, 1);
            sub_140019da0(v1->f0xcc00_32, &local_7c);
            v2 = sub_140081740(v1, local_7c);
            v3 = *(v256_u *)&local_78[32];
            v4 = *(v256_u *)&local_78[64];
            *(v256_u *)(v2 + 32) = *(v256_u *)local_78;
            *(v256_u *)(v2 + 64) = v3;
            *(v256_u *)(v2 + 96) = v4;
        }
    }
    return;
}
