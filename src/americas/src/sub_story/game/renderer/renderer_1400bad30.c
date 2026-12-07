#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bad30.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/frontend/frontend_1435ddc40.h"

int32_t sub_1400bad30(struct s_1400bad30_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_70[32];
    uint8_t local_50[56];

    if (sub_1435e0000(a1->f0xc_32) != 0) {
        v1 = a1->f0x1c_32;
        if (v1 != 0) {
            *(ptr_u *)local_70 = (void *)&g_14655b7c0;
            *(uint64_u *)&local_70[8] = 0;
            *(uint64_u *)&local_70[16] = a1->f0xc_64;
            *(uint32_u *)&local_70[24] = v1 > 7 ? v1 : 7;
            memcpy(local_50, (void *)a1 + 32, (uint64_t)v1 << 3);
            *(uint32_u *)&local_70[28] = v1;
            *(v256_u *)local_98 = v256(0, 0, 0, 0);
            *(v256_u *)local_b8 = v256(0, 0, 0, 0);
            v2 = sub_1427966b0(a1->f0x8_32, local_70, 0, local_b8, local_98);
            return v2;
        }
    }
    return 0;
}
