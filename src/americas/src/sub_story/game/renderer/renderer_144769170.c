#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144769170.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"

void sub_144769170(struct s_144769170_0 *a1)
{
    uint8_t v1;
    void *v2, *v5, *v7, *v9, *v11, *v13, *v15, *v16, *v18, *v19, *v21, *v22;
    uint64_t v3, v4, v29;
    v256_t v6, v8, v10, v12, v14, v17, v23, v24, v25, v26, v27, v28, v30, v31;
    uint32_t v20;
    uint8_t local_128[53];
    uint8_t local_48[60];

    v1 = a1->f0x44_32;
    if ((v1 & 0xfe) != 0) {
        v2 = (void *)a1->f0x48_64;
        v3 = (uint32_t)v1 - 2;
        v4 = (v3 << 5) + (v3 << 8);
        v5 = v2 + (uint64_t)(uint32_t)((uint64_t)v1 - 1) * 288;
        v6 = *(v256_u *)v5;
        v7 = v5 + 32;
        v8 = *(v256_u *)v7;
        v9 = v5 + 64;
        v10 = *(v256_u *)v9;
        v11 = v5 + 96;
        v12 = *(v256_u *)v11;
        v13 = v5 + 128;
        v14 = *(v256_u *)v13;
        v15 = v5 + 160;
        v16 = v5 + 188;
        v17 = *(v256_u *)v16;
        *(v256_u *)local_48 = *(v256_u *)v15;
        *(v256_u *)&local_48[28] = v17;
        v18 = v5 + 224;
        v19 = v5 + 220;
        v20 = *(uint32_u *)v19;
        *(v256_u *)local_128 = *(v256_u *)v18;
        v21 = v5 + 245;
        *(v256_u *)&local_128[21] = *(v256_u *)v21;
        v22 = v2 + v4;
        v23 = *(v256_u *)v22;
        v24 = *(v256_u *)(v22 + 32);
        *(v256_u *)v9 = *(v256_u *)(v22 + 64);
        *(v256_u *)v7 = v24;
        *(v256_u *)v5 = v23;
        v25 = *(v256_u *)(v22 + 96);
        v26 = *(v256_u *)(v22 + 128);
        v27 = *(v256_u *)(v22 + 188);
        *(v256_u *)v15 = *(v256_u *)(v22 + 160);
        *(v256_u *)v11 = v25;
        *(v256_u *)v13 = v26;
        *(v256_u *)v16 = v27;
        *(uint32_u *)v19 = *(uint32_u *)(v22 + 220);
        v28 = *(v256_u *)(v22 + 245);
        *(v256_u *)v18 = *(v256_u *)(v22 + 224);
        *(v256_u *)v21 = v28;
        v29 = a1->f0x48_64 + v4;
        *(v256_u *)v29 = v6;
        *(v256_u *)(v29 + 32) = v8;
        *(v256_u *)(v29 + 64) = v10;
        v30 = *(v256_u *)&local_48[28];
        *(v256_u *)(v29 + 160) = *(v256_u *)local_48;
        *(v256_u *)(v29 + 96) = v12;
        *(v256_u *)(v29 + 128) = v14;
        *(v256_u *)(v29 + 188) = v30;
        *(uint32_u *)(v29 + 220) = v20;
        v31 = *(v256_u *)local_128;
        *(v256_u *)(v29 + 245) = *(v256_u *)&local_128[21];
        *(v256_u *)(v29 + 224) = v31;
    }
    return;
}
