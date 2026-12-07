#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff5dd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/camera/camera_140a53260.h"
#include "americas/src/sub_story/game/renderer/renderer_14161b270.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"

uint64_t class_1463c6360::vf178(struct s_140001550_33 *a2, struct s_140001550_33 *a3)
{
    uint128_t v1, v5, v9, v13, v17;
    uint64_t v2, v6, v10, v14, v18, v20;
    uint32_t v3, v7, v11, v15, v19;
    void *v4, *v8, *v12, *v16, *v21;
    uint8_t local_8c[36];
    uint64_t local_68;
    uint8_t local_60[32];

    ((struct class_1463c2af0 *)((struct class_1463c2af0 *)this))->vf178(a2, a3);
    local_68 = (uint64_t)sub_1403c0880;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_60)), this, 0, &local_68, 8);
    *(ptr_u *)&local_60[24] = (void *)sub_1403b4dc0;
    v1 = *(uint128_u *)local_60;
    *(uint64_u *)&local_8c[20] = *(uint64_u *)&local_60[16];
    v2 = *(uint64_u *)&local_60[24];
    *(uint128_u *)&local_8c[4] = v1;
    *(uint64_u *)&local_8c[28] = v2;
    v3 = a2->f0x4_32;
    a2->f0x4_32 = v3 + 1;
    v4 = ((char *)((void *)a2)) + (uint64_t)v3 * 48;
    *(uint32_u *)(((char *)(v4)) + 8) = 0x84b3b23e;
    *(v256_u *)(((char *)(v4)) + 12) = *(v256_u *)local_8c;
    *(uint32_u *)(((char *)(v4)) + 44) = *(uint32_u *)&local_8c[32];
    *(uint8_t *)(((char *)(v4)) + 48) = 1;
    local_68 = (uint64_t)sub_1403c0880;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_60)), this, 0, &local_68, 8);
    *(ptr_u *)&local_60[24] = (void *)sub_1403b4dc0;
    v5 = *(uint128_u *)local_60;
    *(uint64_u *)&local_8c[20] = *(uint64_u *)&local_60[16];
    v6 = *(uint64_u *)&local_60[24];
    *(uint128_u *)&local_8c[4] = v5;
    *(uint64_u *)&local_8c[28] = v6;
    v7 = a2->f0x4_32;
    a2->f0x4_32 = v7 + 1;
    v8 = ((char *)((void *)a2)) + (uint64_t)v7 * 48;
    *(uint32_u *)(((char *)(v8)) + 8) = 0x5988ce8b;
    *(v256_u *)(((char *)(v8)) + 12) = *(v256_u *)local_8c;
    *(uint32_u *)(((char *)(v8)) + 44) = *(uint32_u *)&local_8c[32];
    *(uint8_t *)(((char *)(v8)) + 48) = 1;
    local_68 = (uint64_t)sub_1403c0880;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_60)), this, 0, &local_68, 8);
    *(ptr_u *)&local_60[24] = (void *)sub_1403b4dc0;
    v9 = *(uint128_u *)local_60;
    *(uint64_u *)&local_8c[20] = *(uint64_u *)&local_60[16];
    v10 = *(uint64_u *)&local_60[24];
    *(uint128_u *)&local_8c[4] = v9;
    *(uint64_u *)&local_8c[28] = v10;
    v11 = a2->f0x4_32;
    a2->f0x4_32 = v11 + 1;
    v12 = ((char *)((void *)a2)) + (uint64_t)v11 * 48;
    *(uint32_u *)(((char *)(v12)) + 8) = 0x7e1c8464;
    *(v256_u *)(((char *)(v12)) + 12) = *(v256_u *)local_8c;
    *(uint32_u *)(((char *)(v12)) + 44) = *(uint32_u *)&local_8c[32];
    *(uint8_t *)(((char *)(v12)) + 48) = 1;
    local_68 = (uint64_t)sub_1403c0880;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_60)), this, 0, &local_68, 8);
    *(ptr_u *)&local_60[24] = (void *)sub_1403b4dc0;
    v13 = *(uint128_u *)local_60;
    *(uint64_u *)&local_8c[20] = *(uint64_u *)&local_60[16];
    v14 = *(uint64_u *)&local_60[24];
    *(uint128_u *)&local_8c[4] = v13;
    *(uint64_u *)&local_8c[28] = v14;
    v15 = a2->f0x4_32;
    a2->f0x4_32 = v15 + 1;
    v16 = ((char *)((void *)a2)) + (uint64_t)v15 * 48;
    *(uint32_u *)(((char *)(v16)) + 8) = 0xfc86b701;
    *(v256_u *)(((char *)(v16)) + 12) = *(v256_u *)local_8c;
    *(uint32_u *)(((char *)(v16)) + 44) = *(uint32_u *)&local_8c[32];
    *(uint8_t *)(((char *)(v16)) + 48) = 1;
    local_68 = (uint64_t)sub_1403c0880;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_60)), this, 0, &local_68, 8);
    *(ptr_u *)&local_60[24] = (void *)sub_1403b4dc0;
    v17 = *(uint128_u *)local_60;
    *(uint64_u *)&local_8c[20] = *(uint64_u *)&local_60[16];
    v18 = *(uint64_u *)&local_60[24];
    *(uint128_u *)&local_8c[4] = v17;
    *(uint64_u *)&local_8c[28] = v18;
    v19 = a2->f0x4_32;
    v20 = (uint64_t)v19 * 48;
    a2->f0x4_32 = v19 + 1;
    v21 = ((char *)((void *)a2)) + v20;
    *(uint32_u *)(((char *)(v21)) + 8) = 0x4fd73d2f;
    *(v256_u *)(((char *)(v21)) + 12) = *(v256_u *)local_8c;
    *(uint32_u *)(((char *)(v21)) + 44) = *(uint32_u *)&local_8c[32];
    *(uint8_t *)(((char *)(v21)) + 48) = 1;
    return v20;
}
