#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/physics/physics_140057af0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

void *sub_1412ec180(uint16_t a1, uint8_t a2, uint8_t a3)
{
    struct s_1412ec180_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;

    v1 = (struct s_1412ec180_32 *)sub_1412ec1f0();
    v2 = v1->f0x88_32;
    v3 = *(ptr_u *)(v1->f0x80_64 + 32);
    v4 = *(uint64_u *)(sub_144f2e340(v3, v2) + 3872);
    return (void *)sub_1412ec230(sub_144f2e340(v3, v2), a1, a2, a3, v4);
}

void *sub_1412ec1f0(void)
{
    struct s_1412ec1f0_32 *v1;

    v1 = (struct s_1412ec1f0_32 *)sub_1412ec210();
    return *(ptr_u *)(v1->f0x40_64 + ((uint64_t)(v1->f0x3c_32 - 1) << 3));
}

void *sub_1412ec210(void)
{
    return *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 296);
}

void *sub_1412ec230(void *a1, int16_t a2, uint8_t a3, uint8_t a4, uint64_t a5)
{
    uint8_t v1;
    uint64_t v2, v3, v4, v5, v6, v7, v10, v18, v26, v34, v42;
    void *v8, *v9, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v19, *v20, *v21, *v22, *v23, *v24, *v25,
        *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v43, *v44,
        *v45, *v46;

    v1 = (uint8_t)a2 & 0x3f;
    v2 = shl64(1, v1);
    v3 = (uint64_t)a3 - 1;
    v4 = (uint64_t)a4 - 1;
    v5 = rol64(0xfffffffffffffffe, v1);
    v6 = (uint32_t)a2 >> 6;
    v7 = ~a5;
    if ((v7 & *(uint64_u *)&g_14764a8c0) == 0) {
        v8 = a1 + (v6 << 3);
        *(uint64_u *)v8 = *(uint64_u *)v8 | v2;
        v9 = v8 + 64;
        v10 = ~v2;
        *(uint64_u *)v9 = (v3 & v2) | (v10 & *(uint64_u *)v9);
        v11 = v8 + 128;
        *(uint64_u *)v11 = *(uint64_u *)v11 | v2;
        v12 = v8 + 192;
        *(uint64_u *)v12 = (v4 & v2) | (v10 & *(uint64_u *)v12);
        v13 = v8 + 256;
        *(uint64_u *)v13 = *(uint64_u *)v13 & v5;
        v14 = v8 + 320;
        *(uint64_u *)v14 = *(uint64_u *)v14 & v5;
    }
    if ((v7 & *(uint64_u *)&g_14764a8c8) == 0) {
        v15 = a1 + (v6 << 3);
        v16 = v15 + 384;
        *(uint64_u *)v16 = *(uint64_u *)v16 | v2;
        v17 = v15 + 448;
        v18 = ~v2;
        *(uint64_u *)v17 = (v3 & v2) | (v18 & *(uint64_u *)v17);
        v19 = v15 + 512;
        *(uint64_u *)v19 = *(uint64_u *)v19 | v2;
        v20 = v15 + 576;
        *(uint64_u *)v20 = (v4 & v2) | (v18 & *(uint64_u *)v20);
        v21 = v15 + 640;
        *(uint64_u *)v21 = *(uint64_u *)v21 & v5;
        v22 = v15 + 704;
        *(uint64_u *)v22 = *(uint64_u *)v22 & v5;
    }
    if ((v7 & *(uint64_u *)&g_14764a8d0) == 0) {
        v23 = a1 + (v6 << 3);
        v24 = v23 + 768;
        *(uint64_u *)v24 = *(uint64_u *)v24 | v2;
        v25 = v23 + 832;
        v26 = ~v2;
        *(uint64_u *)v25 = (v3 & v2) | (v26 & *(uint64_u *)v25);
        v27 = v23 + 896;
        *(uint64_u *)v27 = *(uint64_u *)v27 | v2;
        v28 = v23 + 960;
        *(uint64_u *)v28 = (v4 & v2) | (v26 & *(uint64_u *)v28);
        v29 = v23 + 1024;
        *(uint64_u *)v29 = *(uint64_u *)v29 & v5;
        v30 = v23 + 1088;
        *(uint64_u *)v30 = *(uint64_u *)v30 & v5;
    }
    if ((v7 & *(uint64_u *)&g_14764a8d8) == 0) {
        v31 = a1 + (v6 << 3);
        v32 = v31 + 1152;
        *(uint64_u *)v32 = *(uint64_u *)v32 | v2;
        v33 = v31 + 1216;
        v34 = ~v2;
        *(uint64_u *)v33 = (v3 & v2) | (v34 & *(uint64_u *)v33);
        v35 = v31 + 1280;
        *(uint64_u *)v35 = *(uint64_u *)v35 | v2;
        v36 = v31 + 1344;
        *(uint64_u *)v36 = (v4 & v2) | (v34 & *(uint64_u *)v36);
        v37 = v31 + 1408;
        *(uint64_u *)v37 = *(uint64_u *)v37 & v5;
        v38 = v31 + 1472;
        *(uint64_u *)v38 = *(uint64_u *)v38 & v5;
    }
    if ((v7 & *(uint64_u *)&g_14764a8e0) == 0) {
        v39 = a1 + (v6 << 3);
        v40 = v39 + 1536;
        *(uint64_u *)v40 = *(uint64_u *)v40 | v2;
        v41 = v39 + 1600;
        v42 = ~v2;
        *(uint64_u *)v41 = (v3 & v2) | (v42 & *(uint64_u *)v41);
        v43 = v39 + 1664;
        *(uint64_u *)v43 = *(uint64_u *)v43 | v2;
        v44 = v39 + 1728;
        *(uint64_u *)v44 = (v4 & v2) | (v42 & *(uint64_u *)v44);
        v45 = v39 + 1792;
        *(uint64_u *)v45 = *(uint64_u *)v45 & v5;
        v46 = v39 + 1856;
        *(uint64_u *)v46 = *(uint64_u *)v46 & v5;
    }
    return a1;
}
