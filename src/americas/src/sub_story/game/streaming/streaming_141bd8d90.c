#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd8d90.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b6e50.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/renderer/renderer_14175bdf0.h"
#include "americas/src/sub_story/game/renderer/renderer_141bd8f20.h"
#include "americas/src/sub_story/game/renderer/renderer_145a99bd0.h"

uint64_t sub_141bd8d90(struct s_141bd8d90_0 *a1)
{
    uint64_t rbp;
    uint16_t v1, v13;
    uint8_t v2, v5, v14;
    void *v3, *v12;
    uint64_t v4, v6, v8, v9, v16, v17;
    uint32_t v7;
    bool v10, v11;
    struct s_141bd8d90_32 *v15;
    uint32_t local_74;
    uint64_t local_70;
    uint8_t local_68[40];

    sub_145a99f60(local_68);
    v1 = *(uint16_u *)&g_149dd6f40;
    v2 = *(uint8_t *)&g_14a9583d8;
    *(uint64_u *)&local_68[8] = 0;
    v3 = (void *)a1 + 784;
    *(uint16_u *)&local_68[18] = v1;
    *(uint8_t *)&local_68[20] = v2;
    *(uint8_t *)&local_68[22] = 4;
    local_70 = (uint64_t)a1 + 786;
    v4 = sub_14175c750(0);
    v5 = (uint8_t)sub_14175c750(1);
    v6 = (rbp & 0xffffffffffffff00) | (uint8_t)(((uint8_t)v4 != v5) << 7);
    v7 = (uint8_t)v4 | ((uint32_t)v5 << 8);
    local_74 = v6 + 20;
    v8 = 0;
    v9 = 0xffffffffffffff80;
    do {
        v10 = ((uint32_t)v8 & 0xe) != 8;
        v11 = v8 + 0xfffffff0 < 0xfffffffb;
        if (((uint32_t)v8 & 0xd) == 12) {
            v12 = v3;
            v13 = v7;
        } else {
            if (v8 != 10) {
                v13 = v7;
                v14 = v6;
                goto continue_b3;
            }
            v12 = (void *)local_70;
            v13 = 0;
        }
        *(uint16_u *)&local_68[18] = *(uint16_u *)v12;
        v14 = local_74;
    continue_b3:
        *(uint16_u *)&local_68[23] = v13;
        *(uint64_u *)&local_68[31] = 0;
        *(uint64_u *)&local_68[25] = 0;
        *(uint8_t *)&local_68[39] = v14;
        *(uint16_u *)&local_68[16] = *(uint16_u *)((v10 & v11) != 0 ? (uint64_t)&g_149dd6f42 : (uint64_t)&g_149c3d7e8);
        v15 = (struct s_141bd8d90_32 *)a1->f0x2f8_64;
        v16 = *(uint64_u *)(v15->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v15->f0xc68_64 + ((uint64_t)*(uint8_t *)((void *)a1 + v8 + 768) << 2)) >> 15) & 0x1ff) << 3));
        *(uint64_u *)local_68 = v16;
        v17 = sub_141bd8f20(local_68);
        *(uint64_u *)((void *)a1 + v9 + 936) = v17;
        v8 = v8 + 1;
        v9 = v9 + 8;
    } while (v9 != 0);
    return v17;
}
