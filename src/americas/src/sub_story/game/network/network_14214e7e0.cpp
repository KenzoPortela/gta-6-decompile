#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14214e7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14072e590.h"
#include "americas/src/sub_story/game/network/network_1407db570.h"
#include "americas/src/sub_story/game/audio/audio_140d1a670.h"
#include "americas/src/sub_story/game/task/ai_1453d8fb0.h"

int8_t class_146722bb0::vf7(void *a2)
{
    struct s_1453d8fb0_0 *v1;
    struct s_14214e7e0_32 *v2;
    struct s_14214e7e0_33 *v3;
    struct s_14214e7e0_34 *v4;
    struct s_14214e7e0_35 *v5;
    uint32_t v6, v7, v8, v9, v10, v12, v13, v15, v16, v20, v21, v26, v27;
    uint64_t v11, v14, v25;
    struct s_14214e7e0_36 *v17;
    struct s_14214e7e0_37 *v18;
    uint128_t v19, v24;
    struct s_14214e7e0_38 *v22;
    struct s_14214e7e0_39 *v23;
    void *v28, *v30, *v31, *v32, *v34, *v35, *v37, *v38, *v40, *v41, *v43, *v44, *v46, *v47;
    uint8_t v29, v33, v36, v39, v42, v45, v48;

    v1 = (struct s_1453d8fb0_0 *)this->f0x8_64;
    v2 = (struct s_14214e7e0_32 *)sub_1453d8fb0(v1, 0);
    v3 = (struct s_14214e7e0_33 *)sub_1453d8fb0(v1, 1);
    v4 = (struct s_14214e7e0_34 *)sub_1453d8fb0(v1, 2);
    v5 = (struct s_14214e7e0_35 *)sub_1453d8fb0(v1, 3);
    this->f0xdce_16 = v2->f0x18_16;
    v6 = this->f0xdd0_32;
    v7 = (v2->f0x12_8 & 0x20) == 0 ? 0 : v6 & 1;
    v8 = v6 & 0xfffffffe;
    this->f0xdd0_32 = v7 + v8;
    this->f0xdcc_16 = v3->f0x18_16;
    v9 = ((v3->f0x12_8 & 0x20) == 0 ? 0 : v7) | v8;
    this->f0xdd0_32 = v9;
    if (v4->f0x10_16 == 0) {
        v10 = v9;
    } else {
        v11 = 0;
        do {
            *(uint16_u *)(((char *)((void *)this)) + (v11 << 1) + 3496) = *(uint16_u *)(((char *)((void *)v4)) + (v11 << 2) + 24);
            v11 = v11 + 1;
        } while (v11 < v4->f0x10_16);
        v10 = this->f0xdd0_32;
    }
    v12 = (v10 & 0xfffffffe) | ((v4->f0x12_8 & 0x20) == 0 ? 0 : v10 & 1);
    this->f0xdd0_32 = v12;
    if (v5->f0x10_16 == 0) {
        v13 = v12;
    } else {
        v14 = 0;
        do {
            *(uint16_u *)(((char *)((void *)this)) + (v14 << 1) + 3508) = *(uint16_u *)(((char *)((void *)v5)) + (v14 << 2) + 24);
            v14 = v14 + 1;
        } while (v14 < v5->f0x10_16);
        v13 = this->f0xdd0_32;
    }
    v15 = (v5->f0x12_8 & 0x20) == 0 ? 0 : v13 & 1;
    v16 = v13 & 0xfffffffe;
    this->f0xdd0_32 = v15 + v16;
    v17 = (struct s_14214e7e0_36 *)sub_1453d8fb0(v1, 4);
    v18 = (struct s_14214e7e0_37 *)sub_1453d8fb0(v1, 8);
    v19 = v17->f0x18_64;
    this->f0xdbc_32 = v_shuffle16x8(v19, v19, 0, 2, 2, 3, 4, 5, 6, 7);
    this->f0xdc0_16 = v17->f0x20_16;
    this->f0xdc2_16 = v18->f0x18_16;
    if ((v17->f0x12_8 & 0x20) == 0) {
        v20 = 0;
    } else {
        v20 = (v18->f0x12_8 & 0x20) == 0 ? 0 : v15;
    }
    v21 = v16 | v20;
    this->f0xdd0_32 = v21;
    v22 = (struct s_14214e7e0_38 *)sub_1453d8fb0(v1, 5);
    v23 = (struct s_14214e7e0_39 *)sub_1453d8fb0(v1, 9);
    v24 = v22->f0x18_64;
    this->f0xdc4_32 = v_shuffle16x8(v24, v24, 0, 2, 2, 3, 4, 5, 6, 7);
    this->f0xdc8_16 = v22->f0x20_16;
    this->f0xdca_16 = v23->f0x18_16;
    if ((v22->f0x12_8 & 0x20) == 0) {
        v25 = 0;
    } else {
        v25 = (v23->f0x12_8 & 0x20) == 0 ? 0 : v20;
    }
    v26 = v21 & 0xfffffffe;
    this->f0xdd0_32 = v26 + v25;
    v27 = (*(uint8_t *)(((char *)(sub_1453d8fb0(v1, 10))) + 18) & 0x20) == 0 ? 0 : (uint32_t)v25;
    this->f0xdd0_32 = v27 + v26;
    this->f0xdd0_32 = ((*(uint8_t *)(((char *)(sub_1453d8fb0(v1, 11))) + 18) & 0x20) == 0 ? 0 : v27) | v26;
    v28 = ((char *)(a2)) + 512;
    v29 = *(uint8_t *)v28;
    v30 = ((char *)(a2)) + ((uint64_t)v29 << 3);
    *(uint32_u *)v30 = 0x40000;
    *(uint8_t *)(((char *)(v30)) + 4) = 0;
    v31 = ((char *)(v30)) + 6;
    *(uint8_t *)v31 = (*(uint8_t *)v31 & 0xfc) | 2;
    v32 = ((char *)(a2)) + 515;
    v33 = *(uint8_t *)v32;
    *(uint8_t *)(((char *)(v30)) + 5) = v33;
    *(uint8_t *)v32 = v33 + 1;
    v34 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v29 + 1) << 3);
    *(uint32_u *)v34 = 0x60002;
    *(uint8_t *)(((char *)(v34)) + 4) = 6;
    v35 = ((char *)(v34)) + 6;
    *(uint8_t *)v35 = (*(uint8_t *)v35 & 0xfc) | 2;
    v36 = *(uint8_t *)v32;
    *(uint8_t *)(((char *)(v34)) + 5) = v36;
    *(uint8_t *)v32 = v36 + 1;
    v37 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v29 + 2) << 3);
    *(uint32_u *)v37 = 0x50001;
    *(uint8_t *)(((char *)(v37)) + 4) = 0;
    v38 = ((char *)(v37)) + 6;
    *(uint8_t *)v38 = (*(uint8_t *)v38 & 0xfc) | 2;
    v39 = *(uint8_t *)v32;
    *(uint8_t *)(((char *)(v37)) + 5) = v39;
    *(uint8_t *)v32 = v39 + 1;
    v40 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v29 + 3) << 3);
    *(uint32_u *)v40 = 0x70003;
    *(uint8_t *)(((char *)(v40)) + 4) = 6;
    v41 = ((char *)(v40)) + 6;
    *(uint8_t *)v41 = (*(uint8_t *)v41 & 0xfc) | 2;
    v42 = *(uint8_t *)v32;
    *(uint8_t *)(((char *)(v40)) + 5) = v42;
    *(uint8_t *)v32 = v42 + 1;
    v43 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v29 + 4) << 3);
    *(uint32_u *)v43 = 0xa0004;
    *(uint8_t *)(((char *)(v43)) + 4) = 7;
    v44 = ((char *)(v43)) + 6;
    *(uint8_t *)v44 = (*(uint8_t *)v44 & 0xfc) | 2;
    v45 = *(uint8_t *)v32;
    *(uint8_t *)(((char *)(v43)) + 5) = v45;
    *(uint8_t *)v32 = v45 + 1;
    v46 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v29 + 5) << 3);
    *(uint32_u *)v46 = 0xb0005;
    *(uint8_t *)(((char *)(v46)) + 4) = 7;
    v47 = ((char *)(v46)) + 6;
    *(uint8_t *)v47 = (*(uint8_t *)v47 & 0xfc) | 2;
    v48 = *(uint8_t *)v32;
    *(uint8_t *)(((char *)(v46)) + 5) = v48;
    *(uint8_t *)v28 = v29 + 6;
    *(uint8_t *)v32 = v48 + 1;
    return v29;
}
