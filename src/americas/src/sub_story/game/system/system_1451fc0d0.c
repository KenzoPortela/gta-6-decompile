#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1451fc0d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140013900.h"
#include "americas/src/sub_story/game/stats/stats_14003a990.h"
#include "americas/src/sub_story/game/stats/stats_14003a9d0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/peds/peds_140445800.h"
#include "americas/src/sub_story/game/physics/physics_144e4af00.h"
#include "americas/src/sub_story/game/audio/audio_144e55330.h"

void sub_1451fc0d0(struct s_144e55330_0 *a1, uint32_t a2, uint32_t a3, struct s_1451fc140_1 *a4, uint64_t a5)
{
    struct s_1451fc140_3 *v1;
    struct s_1451fc0d0_32 *v2;

    v1 = (struct s_1451fc140_3 *)a5;
    v2 = (struct s_1451fc0d0_32 *)sub_144e55330(a1, a2, 0);
    if (v2 == NULL) {
        return;
    }
    sub_1451fc140(a3, a4, v2, v1);
    sub_144e4b670(v2->f0x58_64, v2->f0x50_32 * 20);
    sub_144e4b670(v2->f0x88_64, (uint64_t)v2->f0x50_32 << 4); return;
}

void sub_1451fc140(uint32_t a1, struct s_1451fc140_1 *a2, struct s_1451fc140_2 *a3, struct s_1451fc140_3 *a4)
{
    uint32_t v1, v2, v3, v8, v22, v35, v48, v61, v62, v63;
    struct s_1451fc140_33 *v4;
    struct s_1451fc140_34 *v5;
    struct s_1451fc140_35 *v6;
    struct s_1451fc140_36 *v7;
    uint64_t v9, v12, v16, v17, v19, v21, v25, v29, v30, v32, v34, v38, v42, v43, v45, v47, v51, v55,
        v56, v58, v60;
    uint16_t v10, v14, v23, v27, v36, v40, v49, v53;
    void *v11, *v15, *v24, *v28, *v37, *v41, *v50, *v54;
    struct s_1451fc140_37 *v13;
    struct s_1451fc140_39 *v18;
    uint8_t v20, v33, v46, v59;
    struct s_1451fc140_40 *v26;
    struct s_1451fc140_42 *v31;
    struct s_1451fc140_43 *v39;
    struct s_1451fc140_45 *v44;
    struct s_1451fc140_46 *v52;
    struct s_1451fc140_48 *v57;

    if ((a3->f0xa4_8 & 8) == 0) {
        return;
    }
    v1 = (uint32_t)sub_14003a9d0(a1);
    if ((*(uint8_t *)(a3->f0x0_64 + 136) & 1) != 0) {
        v2 = 2;
    } else {
        v2 = 0;
    }
    v3 = a4->f0x18_32;
    a3->f0x74_32 = v3;
    v4 = (struct s_1451fc140_33 *)a2->f0x58_64;
    v5 = (struct s_1451fc140_34 *)a2->f0x50_64;
    v6 = (struct s_1451fc140_35 *)a2->f0x60_64;
    v7 = (struct s_1451fc140_36 *)a2->f0x68_64;
    v8 = 0;
    v9 = 0;
    do {
        if (v5 != NULL) {
            v10 = v5->f0x8_16;
            if (v10 != 0) {
                v11 = (void *)v5->f0x0_64;
                v12 = 0;
                do {
                    v13 = *(ptr_u *)(v11 + (v12 << 3));
                    if (v13 == NULL) goto continue_b13;
                    v14 = v13->f0x36_16;
                    if (v14 == 0) goto continue_b13;
                    v15 = (void *)v13->f0x8_64;
                    v16 = (uint32_t)v14 << 3;
                    v17 = 0;
                    do {
                        v18 = *(ptr_u *)(*(uint64_u *)(v15 + v17) + 64);
                        if (v18 == NULL) goto continue_b9;
                        v19 = sub_14003a990(v18->f0x8_64);
                        if ((uint32_t)v19 != 0) {
                            v20 = (uint8_t)v19 & 0x1f;
                            v21 = a3->f0x88_64 + ((uint64_t)(uint32_t)v9 << 4);
                            v22 = *(uint32_u *)v21;
                            *(uint32_u *)v21 = lshr32(~shl32(0xffffffff, v20) + v22, v20);
                            *(uint32_u *)(a4->f0x78_64 + ((uint64_t)(uint32_t)(v3 + v9) << 2)) = (v22 << 15) | 0x7fff;
                        }
                    continue_b9:
                        v9 = (uint32_t)v9 + 1;
                        v17 = v17 + 8;
                    } while (v16 != v17);
                continue_b13:
                    v12 = v12 + 1;
                } while (v12 != v10);
            }
        }
        if (v4 != NULL) {
            v23 = v4->f0x8_16;
            if (v23 != 0) {
                v24 = (void *)v4->f0x0_64;
                v25 = 0;
                do {
                    v26 = *(ptr_u *)(v24 + (v25 << 3));
                    if (v26 == NULL) goto continue_b24;
                    v27 = v26->f0x36_16;
                    if (v27 == 0) goto continue_b24;
                    v28 = (void *)v26->f0x8_64;
                    v29 = (uint32_t)v27 << 3;
                    v30 = 0;
                    do {
                        v31 = *(ptr_u *)(*(uint64_u *)(v28 + v30) + 64);
                        if (v31 == NULL) goto continue_b20;
                        v32 = sub_14003a990(v31->f0x8_64);
                        if ((uint32_t)v32 != 0) {
                            v33 = (uint8_t)v32 & 0x1f;
                            v34 = a3->f0x88_64 + ((uint64_t)(uint32_t)v9 << 4);
                            v35 = *(uint32_u *)v34;
                            *(uint32_u *)v34 = lshr32(~shl32(0xffffffff, v33) + v35, v33);
                            *(uint32_u *)(a4->f0x78_64 + ((uint64_t)(uint32_t)(v3 + v9) << 2)) = (v35 << 15) | 0x7fff;
                        }
                    continue_b20:
                        v9 = (uint32_t)v9 + 1;
                        v30 = v30 + 8;
                    } while (v29 != v30);
                continue_b24:
                    v25 = v25 + 1;
                } while (v25 != v23);
            }
        }
        if (v6 != NULL) {
            v36 = v6->f0x8_16;
            if (v36 != 0) {
                v37 = (void *)v6->f0x0_64;
                v38 = 0;
                do {
                    v39 = *(ptr_u *)(v37 + (v38 << 3));
                    if (v39 == NULL) goto continue_b35;
                    v40 = v39->f0x36_16;
                    if (v40 == 0) goto continue_b35;
                    v41 = (void *)v39->f0x8_64;
                    v42 = (uint32_t)v40 << 3;
                    v43 = 0;
                    do {
                        v44 = *(ptr_u *)(*(uint64_u *)(v41 + v43) + 64);
                        if (v44 == NULL) goto continue_b31;
                        v45 = sub_14003a990(v44->f0x8_64);
                        if ((uint32_t)v45 != 0) {
                            v46 = (uint8_t)v45 & 0x1f;
                            v47 = a3->f0x88_64 + ((uint64_t)(uint32_t)v9 << 4);
                            v48 = *(uint32_u *)v47;
                            *(uint32_u *)v47 = lshr32(~shl32(0xffffffff, v46) + v48, v46);
                            *(uint32_u *)(a4->f0x78_64 + ((uint64_t)(uint32_t)(v3 + v9) << 2)) = (v48 << 15) | 0x7fff;
                        }
                    continue_b31:
                        v9 = (uint32_t)v9 + 1;
                        v43 = v43 + 8;
                    } while (v42 != v43);
                continue_b35:
                    v38 = v38 + 1;
                } while (v38 != v36);
            }
        }
        if (v7 == NULL) goto continue_b47;
        v49 = v7->f0x8_16;
        if (v49 == 0) goto continue_b47;
        v50 = (void *)v7->f0x0_64;
        v51 = 0;
        do {
            v52 = *(ptr_u *)(v50 + (v51 << 3));
            if (v52 == NULL) goto continue_b46;
            v53 = v52->f0x36_16;
            if (v53 == 0) goto continue_b46;
            v54 = (void *)v52->f0x8_64;
            v55 = (uint32_t)v53 << 3;
            v56 = 0;
            do {
                v57 = *(ptr_u *)(*(uint64_u *)(v54 + v56) + 64);
                if (v57 == NULL) goto continue_b42;
                v58 = sub_14003a990(v57->f0x8_64);
                if ((uint32_t)v58 != 0) {
                    v59 = (uint8_t)v58 & 0x1f;
                    v60 = a3->f0x88_64 + ((uint64_t)(uint32_t)v9 << 4);
                    v61 = *(uint32_u *)v60;
                    *(uint32_u *)v60 = lshr32(~shl32(0xffffffff, v59) + v61, v59);
                    *(uint32_u *)(a4->f0x78_64 + ((uint64_t)(uint32_t)(v3 + v9) << 2)) = (v61 << 15) | 0x7fff;
                }
            continue_b42:
                v9 = (uint32_t)v9 + 1;
                v56 = v56 + 8;
            } while (v55 != v56);
        continue_b46:
            v51 = v51 + 1;
        } while (v51 != v49);
    continue_b47:
        v62 = (uint32_t)v9 + v2;
        v63 = v8 + 1;
        v8 = v63;
        v9 = v62;
    } while (v8 != v1);
    a4->f0x18_32 = v62 + v3;
    return;
}
