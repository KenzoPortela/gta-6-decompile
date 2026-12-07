#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458d5840.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/text/text_141becd80.h"
#include "americas/src/sub_story/game/scene/scene_141e405f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1458d5840_0 *sub_1458d5840(struct s_1458d5840_0 *a1)
{
    a1->f0x0_64 = 3;
    a1->f0x38_64 = 3;
    a1->f0x70_64 = 3;
    a1->f0x90_64 = 3;
    a1->f0xb0_64 = 3;
    a1->f0xd0_64 = 3;
    a1->f0xf0_64 = 3;
    sub_1458d58f0((void *)a1 + 272);
    sub_1401bd1f0((void *)a1 + 408, 0, 0);
    sub_1401bd1f0((void *)a1 + 424, 0, 0);
    sub_1401bd1f0((void *)a1 + 440, 0, 0);
    sub_1401bd1f0((void *)a1 + 456, 0, 0);
    a1->f0x1e8_64 = 0;
    a1->f0x1f0_32 = 0;
    sub_1458d5960(a1);
    return a1;
}

struct s_1458d58f0_0 *sub_1458d58f0(struct s_1458d58f0_0 *a1)
{
    sub_1401bd1f0(a1, 0, 0);
    sub_1401bd1f0((void *)a1 + 16, 0, 0);
    sub_1401bd1f0((void *)a1 + 32, 0, 0);
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    a1->f0x50_32 = 0;
    a1->f0x58_32 = 0;
    a1->f0x68_32 = 0;
    sub_1401bd1f0((void *)a1 + 112, 0, 0);
    sub_141becd80(a1);
    return a1;
}

void sub_1458d5960(struct s_1458d5960_0 *a1)
{
    uint64_t v1, v3, v4, v7, v8, v13, v14, v18, v19;
    uint32_t v2, v6, v11, v16, v20, v22, v23, v24, v25, v26, v28, v29, v30, v31, v32, v33, v35, v37, v38,
        v39, v40, v41, v42, v44;
    void *v5, *v9, *v21, *v27, *v34, *v36, *v43, *v45;
    struct s_1403c9020_0 *v10, *v12;
    struct s_1403c9020_0 *v15, *v17;

    a1->f0x1dc_64 = 0xffffffff;
    sub_141becd80((void *)a1 + 272);
    sub_1403c9020((void *)a1 + 408);
    v1 = a1->f0x1e8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x1e8_64 = 0;
    a1->f0x1f0_32 = 0;
    a1->f0x1d8_32 = 0;
    a1->f0x1f8_8 = a1->f0x1f8_8 & 0x80;
    a1->f0x94_32 = 0;
    v2 = a1->f0x74_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)((void *)a1 + v4 + 120);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v4 = v4 + 8;
            if (v3 == v4) break;
        }
    }
    a1->f0x74_32 = 0;
    a1->f0xb4_32 = 0;
    a1->f0xf4_32 = 0;
    v6 = a1->f0xd4_32;
    if (v6 != 0) {
        v7 = (uint64_t)v6 << 3;
        v8 = 0;
        for (;;) {
            v9 = *(ptr_u *)((void *)a1 + v8 + 216);
            if (v9 != NULL) {
                VCALL(v9, 0)(v9, 1);
            }
            v8 = v8 + 8;
            if (v7 == v8) break;
        }
    }
    a1->f0xd4_32 = 0;
    v10 = (void *)a1 + 8;
    v11 = a1->f0x4_32;
    if (v11 != 0) {
        v12 = v10;
        v13 = (uint64_t)v11 << 4;
        for (;;) {
            sub_1403c9020(v12);
            v12 = (void *)v12 + 16;
            v14 = v13 - 16;
            if (v13 == 16) break;
            v13 = v14;
        }
    }
    a1->f0x4_32 = 0;
    v15 = (void *)a1 + 64;
    v16 = a1->f0x3c_32;
    if (v16 != 0) {
        v17 = v15;
        v18 = (uint64_t)v16 << 4;
        do {
            sub_1403c9020(v17);
            v17 = (void *)v17 + 16;
            v18 = v18 - 16;
        } while (v18 != 0);
        v19 = a1->f0x4_32;
    } else {
        v19 = 0;
    }
    a1->f0x3c_32 = 0;
    v20 = a1->f0x74_32;
    v21 = (void *)v10 + ((uint64_t)(uint32_t)v19 << 4);
    a1->f0x74_32 = v20 + 1;
    *(uint64_u *)((void *)a1 + ((uint64_t)v20 << 3) + 120) = 0;
    v22 = a1->f0x94_32;
    a1->f0x94_32 = v22 + 1;
    *(uint64_u *)((void *)a1 + ((uint64_t)v22 << 3) + 152) = 0;
    v23 = a1->f0xb4_32;
    a1->f0xb4_32 = v23 + 1;
    *(uint64_u *)((void *)a1 + ((uint64_t)v23 << 3) + 184) = 0;
    v24 = a1->f0xd4_32;
    a1->f0xd4_32 = v24 + 1;
    *(uint64_u *)((void *)a1 + ((uint64_t)v24 << 3) + 216) = 0;
    v25 = a1->f0xf4_32;
    a1->f0xf4_32 = v25 + 1;
    *(uint64_u *)((void *)a1 + ((uint64_t)v25 << 3) + 248) = 0;
    a1->f0x4_32 = v19 + 1;
    ((void (*)(FD_ANYARGS))sub_1401bd1f0)(v21, 0, 0, __noarg);
    sub_1403c9020(v21);
    v26 = a1->f0x3c_32;
    v27 = (void *)v15 + ((uint64_t)v26 << 4);
    a1->f0x3c_32 = v26 + 1;
    sub_1401bd1f0(v27, 0, 0);
    sub_1403c9020(v27);
    v28 = a1->f0x74_32;
    a1->f0x74_32 = v28 + 1;
    *(uint64_u *)((void *)a1 + ((uint64_t)v28 << 3) + 120) = 0;
    v29 = a1->f0x94_32;
    a1->f0x94_32 = v29 + 1;
    *(uint64_u *)((void *)a1 + ((uint64_t)v29 << 3) + 152) = 0;
    v30 = a1->f0xb4_32;
    a1->f0xb4_32 = v30 + 1;
    *(uint64_u *)((void *)a1 + ((uint64_t)v30 << 3) + 184) = 0;
    v31 = a1->f0xd4_32;
    a1->f0xd4_32 = v31 + 1;
    *(uint64_u *)((void *)a1 + ((uint64_t)v31 << 3) + 216) = 0;
    v32 = a1->f0xf4_32;
    a1->f0xf4_32 = v32 + 1;
    *(uint64_u *)((void *)a1 + ((uint64_t)v32 << 3) + 248) = 0;
    v33 = a1->f0x4_32;
    v34 = (void *)v10 + ((uint64_t)v33 << 4);
    a1->f0x4_32 = v33 + 1;
    sub_1401bd1f0(v34, 0, 0);
    sub_1403c9020(v34);
    v35 = a1->f0x3c_32;
    v36 = (void *)v15 + ((uint64_t)v35 << 4);
    a1->f0x3c_32 = v35 + 1;
    sub_1401bd1f0(v36, 0, 0);
    sub_1403c9020(v36);
    v37 = a1->f0x74_32;
    a1->f0x74_32 = v37 + 1;
    *(uint64_u *)((void *)a1 + ((uint64_t)v37 << 3) + 120) = 0;
    v38 = a1->f0x94_32;
    a1->f0x94_32 = v38 + 1;
    *(uint64_u *)((void *)a1 + ((uint64_t)v38 << 3) + 152) = 0;
    v39 = a1->f0xb4_32;
    a1->f0xb4_32 = v39 + 1;
    *(uint64_u *)((void *)a1 + ((uint64_t)v39 << 3) + 184) = 0;
    v40 = a1->f0xd4_32;
    a1->f0xd4_32 = v40 + 1;
    *(uint64_u *)((void *)a1 + ((uint64_t)v40 << 3) + 216) = 0;
    v41 = a1->f0xf4_32;
    a1->f0xf4_32 = v41 + 1;
    *(uint64_u *)((void *)a1 + ((uint64_t)v41 << 3) + 248) = 0;
    v42 = a1->f0x4_32;
    v43 = (void *)v10 + ((uint64_t)v42 << 4);
    a1->f0x4_32 = v42 + 1;
    sub_1401bd1f0(v43, 0, 0);
    sub_1403c9020(v43);
    v44 = a1->f0x3c_32;
    v45 = (void *)v15 + ((uint64_t)v44 << 4);
    a1->f0x3c_32 = v44 + 1;
    sub_1401bd1f0(v45, 0, 0);
    sub_1403c9020(v45); return;
}
