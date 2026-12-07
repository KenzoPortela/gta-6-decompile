#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14003f470.h"
#include "americas/src/sub_story/game/audio/audio_14003f3f0.h"
#include "americas/src/sub_story/game/audio/audio_141b9b280.h"

int32_t sub_14003f470(struct s_14003f470_0 *a1, struct s_14003f470_1 *a2)
{
    int16_t v1, v46;
    uint32_t v2;
    uint64_t v3, v12, v45, v47;
    void *v4, *v5, *v6, *v8, *v10, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24,
        *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40,
        *v41, *v42, *v44;
    uint128_t v7, v9, v11;
    int32_t v43;

    v1 = a2->f0xce_16;
    v2 = a1->f0x1864_32;
    if (v2 == a1->f0x1860_32) {
        sub_141b9b280((void *)a1 + 6240, (v2 > 1 ? v2 >> 1 : 1) + v2);
        v3 = a1->f0x1864_32;
    } else {
        v3 = v2;
    }
    v4 = (void *)a1->f0x1868_64;
    a1->f0x1864_32 = v3 + 1;
    *(uint16_u *)(v4 + ((uint64_t)(uint32_t)v3 << 1)) = v1;
    v5 = (void *)a1 + 5680;
    v6 = (void *)a1 + 5696;
    v7 = *(uint128_t *)v6;
    v8 = (void *)a1 + 5712;
    v9 = *(uint128_t *)v8;
    v10 = (void *)a1 + 5728;
    v11 = *(uint128_t *)v10;
    v12 = a1->f0x1aa0_64 + (uint64_t)(uint32_t)v1 * 544;
    *(uint128_t *)v5 = *(uint128_t *)v5 | *(uint128_u *)v12;
    *(uint128_t *)v6 = v7 | *(uint128_u *)(v12 + 16);
    *(uint128_t *)v8 = v9 | *(uint128_u *)(v12 + 32);
    *(uint128_t *)v10 = v11 | *(uint128_u *)(v12 + 48);
    v13 = (void *)a1 + 5744;
    *(uint128_t *)v13 = *(uint128_t *)v13 | *(uint128_u *)(v12 + 64);
    v14 = (void *)a1 + 5760;
    *(uint128_t *)v14 = *(uint128_t *)v14 | *(uint128_u *)(v12 + 80);
    v15 = (void *)a1 + 5776;
    *(uint128_t *)v15 = *(uint128_t *)v15 | *(uint128_u *)(v12 + 96);
    v16 = (void *)a1 + 5792;
    *(uint128_t *)v16 = *(uint128_t *)v16 | *(uint128_u *)(v12 + 112);
    v17 = (void *)a1 + 5808;
    *(uint128_t *)v17 = *(uint128_t *)v17 | *(uint128_u *)(v12 + 128);
    v18 = (void *)a1 + 5824;
    *(uint128_t *)v18 = *(uint128_t *)v18 | *(uint128_u *)(v12 + 144);
    v19 = (void *)a1 + 5840;
    *(uint128_t *)v19 = *(uint128_t *)v19 | *(uint128_u *)(v12 + 160);
    v20 = (void *)a1 + 5856;
    *(uint128_t *)v20 = *(uint128_t *)v20 | *(uint128_u *)(v12 + 176);
    v21 = (void *)a1 + 5872;
    *(uint128_t *)v21 = *(uint128_t *)v21 | *(uint128_u *)(v12 + 192);
    v22 = (void *)a1 + 5888;
    *(uint128_t *)v22 = *(uint128_t *)v22 | *(uint128_u *)(v12 + 208);
    v23 = (void *)a1 + 5904;
    *(uint128_t *)v23 = *(uint128_t *)v23 | *(uint128_u *)(v12 + 224);
    v24 = (void *)a1 + 5920;
    *(uint128_t *)v24 = *(uint128_t *)v24 | *(uint128_u *)(v12 + 240);
    v25 = (void *)a1 + 5936;
    *(uint128_t *)v25 = *(uint128_t *)v25 | *(uint128_u *)(v12 + 256);
    v26 = (void *)a1 + 5952;
    *(uint128_t *)v26 = *(uint128_t *)v26 | *(uint128_u *)(v12 + 272);
    v27 = (void *)a1 + 5968;
    *(uint128_t *)v27 = *(uint128_t *)v27 | *(uint128_u *)(v12 + 288);
    v28 = (void *)a1 + 5984;
    *(uint128_t *)v28 = *(uint128_t *)v28 | *(uint128_u *)(v12 + 304);
    v29 = (void *)a1 + 6000;
    *(uint128_t *)v29 = *(uint128_t *)v29 | *(uint128_u *)(v12 + 320);
    v30 = (void *)a1 + 6016;
    *(uint128_t *)v30 = *(uint128_t *)v30 | *(uint128_u *)(v12 + 336);
    v31 = (void *)a1 + 6032;
    *(uint128_t *)v31 = *(uint128_t *)v31 | *(uint128_u *)(v12 + 352);
    v32 = (void *)a1 + 6048;
    *(uint128_t *)v32 = *(uint128_t *)v32 | *(uint128_u *)(v12 + 368);
    v33 = (void *)a1 + 6064;
    *(uint128_t *)v33 = *(uint128_t *)v33 | *(uint128_u *)(v12 + 384);
    v34 = (void *)a1 + 6080;
    *(uint128_t *)v34 = *(uint128_t *)v34 | *(uint128_u *)(v12 + 400);
    v35 = (void *)a1 + 6096;
    *(uint128_t *)v35 = *(uint128_t *)v35 | *(uint128_u *)(v12 + 416);
    v36 = (void *)a1 + 6112;
    *(uint128_t *)v36 = *(uint128_t *)v36 | *(uint128_u *)(v12 + 432);
    v37 = (void *)a1 + 6128;
    *(uint128_t *)v37 = *(uint128_t *)v37 | *(uint128_u *)(v12 + 448);
    v38 = (void *)a1 + 6144;
    *(uint128_t *)v38 = *(uint128_t *)v38 | *(uint128_u *)(v12 + 464);
    v39 = (void *)a1 + 6160;
    *(uint128_t *)v39 = *(uint128_t *)v39 | *(uint128_u *)(v12 + 480);
    v40 = (void *)a1 + 6176;
    *(uint128_t *)v40 = *(uint128_t *)v40 | *(uint128_u *)(v12 + 496);
    v41 = (void *)a1 + 6192;
    *(uint128_t *)v41 = *(uint128_t *)v41 | *(uint128_u *)(v12 + 512);
    v42 = (void *)a1 + 6208;
    *(uint128_t *)v42 = *(uint128_t *)v42 | *(uint128_u *)(v12 + 528);
    v43 = a1->f0x1864_32;
    if (v43 >= 1) {
        v44 = (void *)a1->f0x1868_64;
        v45 = 0;
        do {
            v46 = *(uint16_u *)(v44 + (v45 << 1));
            v45 = v45 + 1;
            v47 = (uint64_t)a1 + ((uint64_t)((uint32_t)v46 >> 6) << 3) + 5680;
            *(uint64_u *)v47 = *(uint64_u *)v47 & rol64(0xfffffffffffffffe, ~(uint8_t)v46 & 0x3f);
        } while ((uint64_t)v43 != v45);
    }
    a1->f0x1850_16 = 257;
    a2->f0xf8_8 = 1;
    return v43;
}
