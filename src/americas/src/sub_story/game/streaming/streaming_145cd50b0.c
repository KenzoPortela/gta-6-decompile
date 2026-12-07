#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd50b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae32a0.h"
#include "americas/src/sub_story/game/camera/camera_141b8fa10.h"

uint64_t sub_145cd50b0(struct s_145cd50b0_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v3, v4, v7, v10, v12;
    struct s_145cd50b0_33 *v5, *v8, *v11;
    uint128_t v6, v9;
    uint8_t local_68[32];
    uint8_t local_48[24];

    sub_141b924f0(local_48);
    v1 = *(uint16_u *)&g_149c3d7e8;
    *(uint64_u *)&local_48[8] = 0;
    *(uint16_u *)&local_48[16] = v1;
    *(uint8_t *)&local_48[22] = 4;
    v2 = *(uint64_u *)local_48;
    v3 = *(uint64_u *)&local_48[8];
    v4 = *(uint8_t *)(a1->f0x348_64 + 19);
    *(uint64_u *)&local_68[16] = *(uint64_u *)&local_48[16];
    *(uint64_u *)local_68 = v2;
    *(uint64_u *)&local_68[8] = v3;
    v5 = (struct s_145cd50b0_33 *)a1->f0x370_64;
    *(uint64_u *)local_68 = *(uint64_u *)(v5->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v5->f0xc68_64 + ((uint64_t)a1->f0x379_8 << 2)) >> 15) & 0x1ff) << 3));
    *(uint64_u *)&local_68[23] = v4;
    *(uint8_t *)&local_68[31] = 0;
    a1->f0x388_64 = sub_141ae32a0(local_68);
    v6 = *(uint128_u *)local_48;
    v7 = *(uint8_t *)(a1->f0x350_64 + 19);
    *(uint64_u *)&local_68[16] = *(uint64_u *)&local_48[16];
    *(uint128_t *)local_68 = v6;
    v8 = (struct s_145cd50b0_33 *)a1->f0x370_64;
    *(uint64_u *)local_68 = *(uint64_u *)(v8->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v8->f0xc68_64 + ((uint64_t)a1->f0x378_8 << 2)) >> 15) & 0x1ff) << 3));
    *(uint64_u *)&local_68[23] = v7;
    *(uint8_t *)&local_68[31] = 0;
    a1->f0x390_64 = sub_141ae32a0(local_68);
    v9 = *(uint128_u *)local_48;
    v10 = *(uint8_t *)(a1->f0x348_64 + 19);
    *(uint64_u *)&local_68[16] = *(uint64_u *)&local_48[16];
    *(uint128_t *)local_68 = v9;
    v11 = (struct s_145cd50b0_33 *)a1->f0x370_64;
    *(uint64_u *)local_68 = *(uint64_u *)(v11->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v11->f0xc68_64 + ((uint64_t)a1->f0x378_8 << 2)) >> 15) & 0x1ff) << 3) + 8);
    *(uint64_u *)&local_68[23] = v10;
    *(uint8_t *)&local_68[31] = 0;
    v12 = sub_141ae32a0(local_68);
    a1->f0x398_64 = v12;
    return v12;
}
