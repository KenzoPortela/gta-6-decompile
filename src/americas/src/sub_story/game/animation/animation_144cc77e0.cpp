#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144cc77e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406074d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14072e590.h"
#include "americas/src/sub_story/game/audio/audio_141c6e830.h"
#include "americas/src/sub_story/game/network/network_14214e7e0.h"
#include "americas/src/sub_story/game/task/ai_1453d8fb0.h"

uint64_t class_146722510::vf7(void *a2)
{
    struct s_1453d8fb0_0 *v1;
    struct s_144cc77e0_32 *v2;
    uint32_t v3, v4, v5, v7, v9, v11, v12, v13, v14, v18, v19, v20, v21, v59;
    struct s_144cc77e0_33 *v6;
    struct s_144cc77e0_34 *v8;
    struct s_144cc77e0_35 *v10;
    uint64_t v15, v22, v24, v33;
    uint16_t v16, v25;
    struct s_144cc77e0_36 *v17;
    int8_t v23;
    struct s_144cc77e0_37 *v26;
    struct s_144cc77e0_38 *v27;
    struct s_144cc77e0_39 *v28;
    struct s_144cc77e0_40 *v29;
    struct s_144cc77e0_41 *v30;
    struct s_144cc77e0_42 *v31;
    struct s_144cc77e0_43 *v32;
    struct s_144cc77e0_44 *v34;
    void *v35, *v37, *v38, *v39, *v41, *v42, *v44, *v45, *v47, *v48, *v50, *v51, *v53, *v54, *v56, *v57,
        *v60, *v61;
    uint8_t v36, v40, v43, v46, v49, v52, v55, v58, v62;

    v1 = (struct s_1453d8fb0_0 *)this->f0x8_64;
    v2 = (struct s_144cc77e0_32 *)sub_1453d8fb0(v1, 0);
    this->f0xb80_16 = v2->f0x18_16;
    v3 = this->f0xba2_16;
    v5 = v3 & 0xff7f;
    v4 = (v2->f0x12_8 & 0x20) == 0 ? 0 : v3 & 0x80;
    this->f0xba2_16 = v4 + v5;
    v6 = (struct s_144cc77e0_33 *)sub_1453d8fb0(v1, 1);
    this->f0xb7e_16 = v6->f0x18_16;
    v7 = (v6->f0x12_8 & 0x20) == 0 ? 0 : v4;
    this->f0xba2_16 = v7 + v5;
    v8 = (struct s_144cc77e0_34 *)sub_1453d8fb0(v1, 4);
    this->f0xb7c_16 = v8->f0x18_16;
    v9 = (v8->f0x12_8 & 0x20) == 0 ? 0 : v7;
    this->f0xba2_16 = v9 + v5;
    v10 = (struct s_144cc77e0_35 *)sub_1453d8fb0(v1, 2);
    v11 = ((v10->f0x12_8 & 0x20) == 0 ? 0 : v9) | v5;
    this->f0xba2_16 = v11;
    v12 = v10->f0x10_32;
    v13 = (v11 & 0xfffffff8) | ((uint16_t)v12 < 4 ? v12 : 4);
    this->f0xba2_16 = v13;
    if ((uint16_t)v12 == 0) {
        v14 = v13;
    } else {
        v15 = 0;
        do {
            *(uint16_u *)(((char *)((void *)this)) + (v15 << 1) + 2920) = *(uint16_u *)(((char *)((void *)v10)) + (v15 << 2) + 24);
            v15 = v15 + 1;
            v16 = this->f0xba2_16;
        } while (v15 < ((uint32_t)v16 & 7));
        v14 = v16;
    }
    v17 = (struct s_144cc77e0_36 *)sub_1453d8fb0(v1, 3);
    v18 = (v14 & 0xffffff7f) | ((v17->f0x12_8 & 0x20) == 0 ? 0 : v14 & 0x80);
    this->f0xba2_16 = v18;
    v19 = v17->f0x10_32;
    v20 = ((uint16_t)v19 < 6 ? v19 : 6) << 3;
    v21 = (v18 & 0xffffffc7) | v20;
    this->f0xba2_16 = v21;
    if ((uint16_t)v19 == 0) {
        v22 = v20;
        v23 = v21;
    } else {
        v24 = 0;
        do {
            *(uint16_u *)(((char *)((void *)this)) + (v24 << 1) + 2928) = *(uint16_u *)(((char *)((void *)v17)) + (v24 << 2) + 24);
            v24 = v24 + 1;
            v25 = this->f0xba2_16;
        } while (v24 < (((uint32_t)v25 >> 3) & 7));
        v22 = 771;
        v23 = v25;
    }
    v26 = (struct s_144cc77e0_37 *)sub_1453d8fb0(v1, 9);
    v27 = (struct s_144cc77e0_38 *)sub_1453d8fb0(v1, 15);
    v28 = (struct s_144cc77e0_39 *)sub_1453d8fb0(v1, 5);
    v29 = (struct s_144cc77e0_40 *)sub_1453d8fb0(v1, 13);
    this->f0xb82_64 = pshufb(v_shuffle64x2((uint128_t)v26->f0x1c_64, (uint128_t)v27->f0x1c_64, 0, 2), u128(0xf0e0d0c0d0c0908, 0xd0c090805040100));
    this->f0xb92_64 = pshufb(v_shuffle64x2((uint128_t)v28->f0x1c_64, (uint128_t)v29->f0x1c_64, 0, 2), u128(0xf0e0d0c0d0c0908, 0xd0c090805040100));
    v30 = (struct s_144cc77e0_41 *)sub_1453d8fb0(v1, 10);
    v31 = (struct s_144cc77e0_42 *)sub_1453d8fb0(v1, 16);
    v32 = (struct s_144cc77e0_43 *)sub_1453d8fb0(v1, 6);
    v33 = (v22 & 0xffffffffffff0000) | 14;
    v34 = (struct s_144cc77e0_44 *)sub_1453d8fb0(v1, 14);
    this->f0xb8a_64 = pshufb(v_shuffle64x2((uint128_t)v30->f0x1c_64, (uint128_t)v31->f0x1c_64, 0, 2), u128(0xf0e0d0c0d0c0908, 0xd0c090805040100));
    this->f0xb9a_64 = pshufb(v_shuffle64x2((uint128_t)v32->f0x1c_64, (uint128_t)v34->f0x1c_64, 0, 2), u128(0xf0e0d0c0d0c0908, 0xd0c090805040100));
    if (v23 <= -1) {
        v35 = ((char *)(a2)) + 512;
        v36 = *(uint8_t *)v35;
        v37 = ((char *)(a2)) + ((uint64_t)v36 << 3);
        *(uint32_u *)v37 = 0x50000;
        *(uint8_t *)(((char *)(v37)) + 4) = 0;
        v38 = ((char *)(v37)) + 6;
        *(uint8_t *)v38 = (*(uint8_t *)v38 & 0xfc) | 2;
        v39 = ((char *)(a2)) + 515;
        v40 = *(uint8_t *)v39;
        *(uint8_t *)(((char *)(v37)) + 5) = v40;
        *(uint8_t *)v39 = v40 + 1;
        v41 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v36 + 1) << 3);
        *(uint32_u *)v41 = 0x70002;
        *(uint8_t *)(((char *)(v41)) + 4) = 6;
        v42 = ((char *)(v41)) + 6;
        *(uint8_t *)v42 = (*(uint8_t *)v42 & 0xfc) | 2;
        v43 = *(uint8_t *)v39;
        *(uint8_t *)(((char *)(v41)) + 5) = v43;
        *(uint8_t *)v39 = v43 + 1;
        v44 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v36 + 2) << 3);
        *(uint32_u *)v44 = 0x60001;
        *(uint8_t *)(((char *)(v44)) + 4) = 0;
        v45 = ((char *)(v44)) + 6;
        *(uint8_t *)v45 = (*(uint8_t *)v45 & 0xfc) | 2;
        v46 = *(uint8_t *)v39;
        *(uint8_t *)(((char *)(v44)) + 5) = v46;
        *(uint8_t *)v39 = v46 + 1;
        v47 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v36 + 3) << 3);
        *(uint32_u *)v47 = 0x80003;
        *(uint8_t *)(((char *)(v47)) + 4) = 6;
        v48 = ((char *)(v47)) + 6;
        *(uint8_t *)v48 = (*(uint8_t *)v48 & 0xfc) | 2;
        v49 = *(uint8_t *)v39;
        *(uint8_t *)(((char *)(v47)) + 5) = v49;
        *(uint8_t *)v39 = v49 + 1;
        v50 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v36 + 4) << 3);
        *(uint32_u *)v50 = 0x90004;
        *(uint8_t *)(((char *)(v50)) + 4) = 0;
        v51 = ((char *)(v50)) + 6;
        *(uint8_t *)v51 = (*(uint8_t *)v51 & 0xfc) | 2;
        v52 = *(uint8_t *)v39;
        *(uint8_t *)(((char *)(v50)) + 5) = v52;
        *(uint8_t *)v39 = v52 + 1;
        v53 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v36 + 5) << 3);
        *(uint32_u *)v53 = 0xb0006;
        *(uint8_t *)(((char *)(v53)) + 4) = 6;
        v54 = ((char *)(v53)) + 6;
        *(uint8_t *)v54 = (*(uint8_t *)v54 & 0xfc) | 2;
        v55 = *(uint8_t *)v39;
        *(uint8_t *)(((char *)(v53)) + 5) = v55;
        *(uint8_t *)v39 = v55 + 1;
        v56 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v36 + ((v33 & 0xffffffffffffff00) | 6)) << 3);
        *(uint32_u *)v56 = 0xa0005;
        *(uint8_t *)(((char *)(v56)) + 4) = 0;
        v57 = ((char *)(v56)) + 6;
        *(uint8_t *)v57 = (*(uint8_t *)v57 & 0xfc) | 2;
        v58 = *(uint8_t *)v39;
        *(uint8_t *)(((char *)(v56)) + 5) = v58;
        v59 = (uint32_t)v36 + 8;
        *(uint8_t *)v39 = v58 + 1;
        v60 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v36 + 7) << 3);
        *(uint32_u *)v60 = 0xc0007;
        *(uint8_t *)(((char *)(v60)) + 4) = 6;
        v61 = ((char *)(v60)) + 6;
        *(uint8_t *)v61 = (*(uint8_t *)v61 & 0xfc) | 2;
        v62 = *(uint8_t *)v39;
        *(uint8_t *)(((char *)(v60)) + 5) = v62;
        *(uint8_t *)v39 = v62 + 1;
        *(uint8_t *)v35 = v59;
        v34 = (struct s_144cc77e0_44 *)(uint64_t)v59;
    }
    return (uint64_t)v34;
}
