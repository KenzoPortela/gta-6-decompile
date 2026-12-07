#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd5cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/renderer/renderer_14140f340.h"
#include "americas/src/sub_story/game/renderer/renderer_141818dc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae32a0.h"

void sub_145cd5cf0(struct s_145cd5cf0_0 *a1)
{
    struct s_145cd5cf0_32 *v1, *v12, *v15, *v18;
    uint16_t v2, v3, v11, v13, v17, v20;
    uint64_t v4;
    uint32_t v5, v8;
    uint8_t v6, v7, v9, v10, v14, v16, v19;
    uint8_t local_88[32];
    uint8_t local_60[32];

    v1 = (struct s_145cd5cf0_32 *)a1->f0x68_64;
    if (v1 != NULL) {
        sub_14140f340(local_60);
        *(uint64_u *)&local_60[8] = a1->f0x80_64;
        *(uint8_t *)&local_60[23] = 28;
        *(uint32_u *)&local_60[27] = 0;
        *(uint32_u *)&local_60[24] = 0;
        *(uint8_t *)&local_60[31] = 20;
        v2 = *(uint16_u *)&local_60[20];
        v3 = *(uint16_u *)&local_60[28];
        v4 = *(uint64_u *)&local_60[8];
        v5 = *(uint32_u *)&local_60[16];
        v6 = *(uint8_t *)&local_60[22];
        v7 = *(uint8_t *)&local_60[23];
        v8 = *(uint32_u *)&local_60[24];
        v9 = *(uint8_t *)&local_60[30];
        v10 = *(uint8_t *)&local_60[31];
        *(uint64_u *)local_88 = *(uint64_u *)local_60;
        *(uint64_u *)&local_88[8] = v4;
        *(uint32_u *)&local_88[16] = v5;
        *(uint8_t *)&local_88[22] = v6;
        *(uint8_t *)&local_88[23] = v7;
        *(uint32_u *)&local_88[24] = v8;
        *(uint8_t *)&local_88[30] = v9;
        *(uint8_t *)&local_88[31] = v10;
        *(uint16_u *)&local_88[20] = v2;
        *(uint16_u *)&local_88[28] = v3;
        v11 = *(uint16_u *)&g_1490a2e7a;
        *(uint64_u *)local_88 = *(uint64_u *)(v1->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v1->f0xc68_64 + ((uint64_t)a1->f0x71_8 << 2)) >> 15) & 0x1ff) << 3));
        *(uint16_u *)&local_88[16] = v11;
        *(uint16_u *)&local_88[18] = a1->f0x8c_16;
        *(uint8_t *)&local_88[20] = a1->f0x88_8;
        a1->f0xd0_64 = ((uint64_t (*)(FD_ANYARGS))sub_141ae32a0)(local_88, (uint8_t)v11, (uint8_t)v5, __noarg);
        *(v256_u *)local_88 = *(v256_u *)local_60;
        v12 = (struct s_145cd5cf0_32 *)a1->f0x68_64;
        v13 = *(uint16_u *)&g_148758aec;
        *(uint64_u *)local_88 = *(uint64_u *)(v12->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v12->f0xc68_64 + ((uint64_t)a1->f0x72_8 << 2)) >> 15) & 0x1ff) << 3));
        *(uint16_u *)&local_88[16] = v13;
        v14 = *(uint8_t *)&g_149c3d7e4;
        *(uint16_u *)&local_88[18] = a1->f0x8e_16;
        *(uint8_t *)&local_88[20] = v14;
        a1->f0xd8_64 = sub_141ae32a0(local_88);
        *(v256_u *)local_88 = *(v256_u *)local_60;
        v15 = (struct s_145cd5cf0_32 *)a1->f0x68_64;
        v16 = *(uint8_t *)&g_14a9583d8;
        *(uint64_u *)local_88 = *(uint64_u *)(v15->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v15->f0xc68_64 + ((uint64_t)a1->f0x73_8 << 2)) >> 15) & 0x1ff) << 3));
        v17 = *(uint16_u *)&g_148758aec;
        *(uint64_u *)&local_88[8] = 0;
        *(uint16_u *)&local_88[16] = v17;
        *(uint16_u *)&local_88[18] = a1->f0x90_16;
        *(uint8_t *)&local_88[20] = v16;
        a1->f0xe0_64 = sub_141ae32a0(local_88);
        v18 = (struct s_145cd5cf0_32 *)a1->f0x68_64;
        v19 = *(uint8_t *)&g_14a9583d8;
        *(uint64_u *)local_88 = *(uint64_u *)(v18->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v18->f0xc68_64 + ((uint64_t)a1->f0x70_8 << 2)) >> 15) & 0x1ff) << 3));
        v20 = *(uint16_u *)&g_1490a2e7a;
        *(uint64_u *)&local_88[8] = 0;
        *(uint16_u *)&local_88[16] = v20;
        *(uint16_u *)&local_88[18] = a1->f0x8a_16;
        *(uint8_t *)&local_88[20] = v19;
        a1->f0xe8_64 = sub_141ae32a0(local_88);
    }
    return;
}
