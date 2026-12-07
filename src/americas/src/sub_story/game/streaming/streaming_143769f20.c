#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143769f20.h"
#include "americas/src/sub_story/game/audio/audio_1400699b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/audio/audio_1403309d0.h"
#include "americas/src/sub_story/game/physics/physics_140645740.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140794690.h"
#include "americas/src/sub_story/game/peds/peds_1455cea60.h"

void sub_143769f20(struct s_143769f20_0 *a1, struct s_143769f20_1 *a2, struct s_143769f20_2 *a3)
{
    uint64_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v19, v25, v26, v28, v29, v30, v32, v33,
        v34, v35, v36, v38, v39, v42, v46, v47, v51;
    struct s_143769f20_32 *v2;
    struct s_143769f20_33 *v14;
    uint8_t v15;
    struct s_143769f20_34 *v16, *v18, *v20, *v22, *v24, *v37, *v40, *v43, *v45, *v48, *v49, *v56;
    uint32_t v17, v23, v44;
    int32_t v21, v41, v50;
    struct s_143769f20_36 *v27;
    struct s_143769f20_37 *v31;
    void *v52, *v53, *v54, *v55;

    if (a1->f0x2f_8 == 1) {
        v1 = a2->f0x10_64;
        if (a1->f0x28_8 != 1) {
            v2 = (struct s_143769f20_32 *)a1->f0x8_64;
            if (v1 == 0) {
                v1 = v2->f0x28_64;
                *(uint128_u *)&a2->f0x10_64 = *(uint128_u *)&v2->f0x28_64;
            } else {
                v3 = v2->f0x30_64;
                v4 = a2->f0x18_64;
                v5 = v3 & v4;
                if (a1->f0x29_8 == 1) {
                    if (((uint8_t)v1 & 4) != 0) {
                        v5 = (((uint8_t)v1 & 2) == 0 ? v5 & 0xfffffffffffefffb : v5) | 4;
                        if (a1->f0x2b_8 == 0) {
                            v5 = v5 | ((uint32_t)v3 & 0x80000);
                        }
                    }
                    v6 = v2->f0x28_64;
                    v7 = v1 & 0x80000;
                    v8 = (((uint32_t)v1 & 2) << 16) | (v7 ^ 0x80000) | v5;
                    v5 = v7 != 0 ? v8 : (((uint8_t)v4 & 0x40) == 0 ? v8 : v8 | 0x80);
                    if (((uint32_t)v6 & 0x92000) == 0) {
                        v9 = v6 & v1;
                        v1 = (((uint8_t)v9 & 0x2e) == 0 ? (uint64_t)((uint32_t)v5 & 0x2e) : 0) | v9;
                        a2->f0x10_64 = v1;
                        v5 = v5 & 0xffffffffffffffd1;
                    } else {
                        v10 = v1 & 0xffffffffffffffd1;
                        a2->f0x10_64 = v10;
                        if (((uint8_t)v1 & 0x2e) == 0) {
                            v1 = v10;
                        } else {
                            v1 = v6 | v10;
                            a2->f0x10_64 = v1;
                        }
                    }
                }
                v11 = a1->f0x32_8 == 0 ? v5 : v5 & 0xfffffffffff7ffff;
                if (a1->f0x31_8 != 1 || (v11 >> 16) & 1) {
                    v12 = v11 | 0x100000;
                } else {
                    v12 = v11 & 0xffffffffffeeffff;
                }
                a2->f0x18_64 = v12;
            }
        } else {
            if ((v1 >> 36) & 1) {
                v13 = a1->f0x8_64 + 40;
                *(uint64_u *)v13 = *(uint64_u *)v13 | 0x1000000000;
            } else {
                a2->f0x10_64 = 0xffffffefffffffff;
                a2->f0x18_64 = 0xffffffffffffffff;
                v1 = 0xffffffefffffffff;
            }
            if (a3 != NULL && (((v1 & 0x1000000000) == 0) & a3->f0xf1_8) == 1) {
                a2->f0x10_64 = 0x10000;
                v1 = 0x10000;
            }
        }
        if (a1->f0x2c_8 == 1) {
            v14 = (struct s_143769f20_33 *)a1->f0x10_64;
            v15 = *(uint8_t *)(v14->f0x20_64 + (int64_t)*(int16_u *)(v14->f0x28_64 + ((uint32_t)((uint64_t)a2->f0x0_16 * 5) << 4) + 72) * 112);
            if ((v15 & 2) != 0) {
                a2->f0x10_64 = v1 | 0x24000000;
            }
        }
        if (a1->f0x2d_8 == 1) {
            v16 = (struct s_143769f20_34 *)a2->f0x8_64;
            if (((int32_t (*)(FD_ANYARGS))VCALL(v16, 11))(v16)   >= 1) {
                v17 = 0;
                for (;;) {
                    v18 = (struct s_143769f20_34 *)a2->f0x8_64;
                    v19 = VCALL(v18, 10)(v18, v17);
                    if (a1->f0x2d_8 == 1 && (uint16_t)v19 == *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 800)) {
                        a2->f0x10_64 = 16;
                        a2->f0x18_64 = 0x800000;
                        goto L_b35;
                    }
                    v20 = (struct s_143769f20_34 *)a2->f0x8_64;
                    v21 = v17 + 1;
                    if (v21 < ((int32_t (*)(FD_ANYARGS))VCALL(v20, 11))(v20)) {
                        v17 = v21;
                    } else {
                        break;
                    }
                }
            }
        }
    }
L_b35:
    v22 = (struct s_143769f20_34 *)a2->f0x8_64;
    if (((int32_t (*)(FD_ANYARGS))VCALL(v22, 11))(v22)   >= 1) {
        v23 = 0;
        for (;;) {
            v24 = (struct s_143769f20_34 *)a2->f0x8_64;
            v25 = v23;
            v26 = VCALL(v24, 10)(v24, v25);
            v27 = *(ptr_u *)&g_14a9b33c0;
            v28 = v27->f0x10_64;
            v29 = v27->f0x18_32;
            v30 = v28 & v26;
            if (v30 >= v29) {
                v30 = 0;
            }
            v31 = (struct s_143769f20_37 *)v27->f0x20_64;
            v32 = v27->f0x1c_32;
            v33 = v26 | ((*(uint32_u *)((void *)v31 + v30 * v32 + 136) & 1) << 26);
            v34 = v28 & v33;
            if (v34 >= v29) {
                if ((v31->f0x88_8 & 4) != 0) {
                    v35 = (v33 & 0xffffffff77ffffff) | 0x80000000;
                } else {
                    v36 = 0;
                    v35 = v33 | ((*(uint32_u *)((void *)v31 + v36 * v32 + 136) & 2) << 26);
                }
            } else {
                v29 = v34 * v32;
                if ((*(uint8_t *)((void *)v31 + v29 + 136) & 4) != 0) {
                    v35 = (v33 & 0xffffffff77ffffff) | 0x80000000;
                } else {
                    v35 = v33 | ((*(uint32_u *)((void *)v31 + v34 * v32 + 136) & 2) << 26);
                }
            }
            v37 = (struct s_143769f20_34 *)a2->f0x8_64;
            v38 = ((uint32_t)v35 & 0x88000000) != 0x88000000 ? v35 : v35 & 0xfffffffff7ffffff;
            VCALL(v37, 12)(v37, v38, v25, v29);
            v39 = a2->f0x18_64;
            if (((((uint32_t)v39 & 0x210002) == 0) | (v39 == -1)) != 0) goto continue_b49;
            if (*(uint32_u *)&g_14abb3284 <= (uint16_t)v38) goto continue_b49;
            if (*(float_u *)(*(uint64_u *)&g_14abb3288 + ((uint64_t)(uint16_t)v38 << 2)) > 0.0f) {
                sub_1455cea60(a1->f0x8_64);
                a2->f0x15_8 = a2->f0x15_8 | 0x10;
            }
        continue_b49:
            v40 = (struct s_143769f20_34 *)a2->f0x8_64;
            v41 = v23 + 1;
            if (v41 < ((int32_t (*)(FD_ANYARGS))VCALL(v40, 11))(v40)) {
                v23 = v41;
            } else {
                break;
            }
        }
    }
    v42 = a2->f0x10_64;
    if ((v42 | 0x100000000000) == 0x100000080000) {
        v43 = (struct s_143769f20_34 *)a2->f0x8_64;
        if (((int32_t (*)(FD_ANYARGS))VCALL(v43, 11))(v43, 0x100000080000)   >= 1) {
            v44 = 0;
            for (;;) {
                v45 = (struct s_143769f20_34 *)a2->f0x8_64;
                v46 = v44;
                v47 = VCALL(v45, 10)(v45, v46);
                if (((uint32_t)v47 & 0x88000000) == 0) {
                    v48 = (struct s_143769f20_34 *)a2->f0x8_64;
                    VCALL(v48, 12)(v48, v47 | 0x8000000, v46);
                }
                v49 = (struct s_143769f20_34 *)a2->f0x8_64;
                v50 = v44 + 1;
                if (v50 < ((int32_t (*)(FD_ANYARGS))VCALL(v49, 11))(v49)) {
                    v44 = v50;
                } else {
                    break;
                }
            }
        }
        v51 = a2->f0x8_64 + 17;
        *(uint8_t *)v51 = *(uint8_t *)v51 | 8;
        v42 = a2->f0x10_64;
    }
    v52 = (void *)a1->f0x0_64;
    if (((v42 == 0x10000000000) & (v52 != NULL)) == 1) {
        v53 = v52 + 154;
        *(uint8_t *)v53 = *(uint8_t *)v53 | 0x80;
        v52 = (void *)a1->f0x0_64;
        v42 = a2->f0x10_64;
    }
    if (v52 != NULL && (v42 & 0x400002000ac0) == 0x400000000000) {
        v54 = v52 + 156;
        *(uint8_t *)v54 = *(uint8_t *)v54 | 0x80;
        v42 = a2->f0x10_64 | 0x2000;
        a2->f0x10_64 = v42;
    }
    v55 = (void *)a1 + 24;
    *(uint128_u *)v55 = v_shuffle64x2((uint128_t)v42, (uint128_t)a2->f0x18_64, 0, 2) | *(uint128_u *)v55;
    v56 = (struct s_143769f20_34 *)a2->f0x8_64;
    if (v56->f0x10_8 == 4 && (int32_t)v56->f0xd4_32 > 1024) {
        v56->f0xd0_64 = 1;
        v56->f0x84_16 = 1;
        v56->f0xc0_64 = 0;
    }
    return;
}
