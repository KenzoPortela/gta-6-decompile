#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1455073d0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/audio/audio_141169110.h"
#include "americas/src/sub_story/game/streaming/streaming_141285cc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_1455073d0(struct s_1455073d0_0 *a1)
{
    struct s_1455073d0_32 *v1, *v61;
    struct s_1455073d0_33 *v2;
    void *v3, *v4, *v11, *v17, *v20, *v41, *v42, *v44, *v45, *v46, *v50, *v56;
    struct s_1455073d0_34 *v5;
    struct class_14618d9a0 *v6;
    uint32_t v7, v9, v10, v12, v13, v14, v15, v16, v19, v21, v22, v23, v24, v25, v27, v28, v29, v30, v47,
        v48, v52, v53, v54, v55, v57, v58, v59;
    uint8_t v8;
    uint128_t v18, v51;
    uint64_t v26, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v43, v49, v60;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint64_t local_80;

    v1 = (struct s_1455073d0_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x14_32 == 0) {
        return;
    }
    v2 = (struct s_1455073d0_33 *)v1->f0x18_64;
    do {
        v3 = (void *)v2->f0x38_64;
        if (v3 == NULL) goto continue_b4;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 2))(v3)   == 0) goto continue_b4;
        v4 = (void *)v2->f0x38_64;
        v5 = (struct s_1455073d0_34 *)VCALL(v4, 5)(v4);
        if (v5->f0x68_32 != *(uint32_u *)(*(uint64_u *)&g_146ab9148 + 104)) goto continue_b4;
        v6 = (struct class_14618d9a0 *)sub_144f97130(56);
        v6->f0x8_64 = (uint64_t)v2;
        v6->vt = ((struct class_14618d9a0_vtbl *)((void *)&g_14618d9a0));
        v6->f0x10_64 = 0xffffffffffffffff;
        v6->f0x18_32 = 0xffffffff;
        *(uint128_u *)(((char *)((void *)v6)) + 32) = 0;
        v6->f0x2d_64 = 0;
        local_80 = (uint64_t)v6;
        ((struct class_14618d9a0 *)(v6))->vf3();
        v7 = v2->f0x0_32;
        local_84 = v7;
        v8 = (uint8_t)v7 & 0x7f;
        v9 = v7 >> 7;
        local_88 = v9;
        local_8c = ((uint64_t)v7 & 0xffffffffffffff00) | v8;
        for (;;) {
            v10 = a1->f0x28_32;
            v11 = (void *)a1->f0x30_64;
            if (v10 == 0) {
                v12 = 0;
                v13 = 0;
            } else {
                v14 = v10 - 1;
                v15 = v9;
                for (;;) {
                    v16 = v15 & v14;
                    v17 = ((char *)(v11)) + (uint64_t)v16 * 272;
                    v18 = *(uint128_t *)v17;
                    v19 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v18));
                    if (v19 != 0) {
                        v20 = ((char *)(v17)) + 16;
                        v21 = (uint16_t)v19;
                        do {
                            v22 = ctz32(v21);
                            if (*(uint32_u *)(((char *)(v20)) + (v22 << 4)) != v7) goto continue_145507520;
                            v23 = v10 << 4;
                            v24 = v22 | (v16 << 4);
                            if (v24 == v23) goto continue_b4;
                            v25 = v23 - 1;
                            v26 = v24;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v11)) + (uint64_t)((uint32_t)v26 >> 4) * 272 + ((uint32_t)v26 & 0xf)))) goto continue_b4;
                                if (v25 == (uint32_t)v26) goto continue_b4;
                                v26 = (uint32_t)(v26 + 1);
                            }
                        continue_145507520:
                            v27 = (v21 - 1) & v21;
                            v21 = v27;
                        } while (v21 != 0);
                    }
                    v28 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
                    if (v28 != 0) break;
                    v15 = v16 + 1;
                }
                v29 = a1->f0x2c_32;
                if (v29 != v10 * 1392 / 100) break;
                v12 = v29;
                v13 = v10;
            }
            v30 = v12 << 1;
            v31 = mulhi_u64((uint64_t)(v30 < 17 ? 16 : v30) * 100 + 86, 0x2f149902f149903) - 1;
            v32 = (v31 >> 1) | v31;
            v33 = (v32 >> 2) | v32;
            v34 = (v33 >> 4) | v33;
            v35 = (v34 >> 8) | v34;
            v36 = ((v35 >> 16) | v35) + 1;
            v37 = (v36 >> 4) * 272;
            v38 = sub_144d9c140(16, v37);
            a1->f0x30_64 = v38;
            a1->f0x28_32 = (uint32_t)(v36 >> 4);
            v39 = 0;
            do {
                *(uint64_u *)(v38 + v39) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)(v38 + v39))) + 8) = 0x8080808080808080;
                v39 = v39 + 272;
            } while (v37 != v39);
            if (v13 != 0) {
                v40 = (uint64_t)v13 * 272 + (uint64_t)v11;
                v41 = v11;
                do {
                    v42 = ((char *)(v41)) + 16;
                    v43 = 0;
                    do {
                        v44 = ((char *)(v41)) + v43;
                        if (sub_overflow_s8(0, *(uint8_t *)v44)) goto continue_b23;
                        v45 = (void *)a1->f0x30_64;
                        v46 = ((char *)(v42)) + (v43 << 4);
                        v47 = *(uint32_u *)v46;
                        v48 = a1->f0x28_32 - 1;
                        v49 = (v47 >> 7) & v48;
                        for (;;) {
                            v50 = ((char *)(v45)) + v49 * 272;
                            v51 = *(uint128_t *)v50;
                            v52 = movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0));
                            if (v52 != 0) break;
                            v49 = ((uint32_t)v49 + 1) & v48;
                        }
                        v53 = ctz32(v52);
                        *(uint8_t *)(((char *)(v50)) + v53) = (uint8_t)v47 & 0x7f;
                        *(uint128_u *)(((char *)(v50)) + (v53 << 4) + 16) = *(uint128_u *)v46;
                        *(uint8_t *)v44 = 128;
                    continue_b23:
                        v43 = v43 + 1;
                    } while (v43 != 16);
                    v41 = ((char *)(v41)) + 272;
                } while ((uint64_t)v41 != v40);
            }
            if (v11 != NULL) {
                sub_144d9c130(((uint64_t)(v11)));
            }
        }
        v54 = ctz32(v28);
        v55 = (v16 << 4) | v54;
        *(uint8_t *)(((char *)(v17)) + v54) = v8;
        a1->f0x2c_32 = a1->f0x2c_32 + 1;
        v56 = (void *)a1->f0x30_64;
        v57 = a1->f0x28_32 << 4;
        if (v55 != v57) {
            v58 = v55;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v56)) + (uint64_t)(v58 >> 4) * 272 + (v58 & 0xf)))) break;
                v59 = v58 + 1;
                if (v57 == v59) {
                    v58 = v57;
                    break;
                }
                v58 = v59;
            }
        } else {
            v58 = v55;
        }
        v60 = ((v58 & 0xf) << 4) + ((uint64_t)v56 + (uint64_t)(v58 >> 4) * 272);
        *(uint32_u *)(v60 + 16) = v7;
        *(ptr_u *)(v60 + 24) = v6;
    continue_b4:
        v61 = (struct s_1455073d0_32 *)a1->f0x0_64;
        v2 = ((struct s_14024c460_32 *)(((char *)((void *)v2)) + 64));
    } while ((uint64_t)v2 != ((uint64_t)v61->f0x14_32 << 6) + v61->f0x18_64);
    return;
}
