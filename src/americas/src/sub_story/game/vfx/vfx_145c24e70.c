#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c24e70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140093d90.h"
#include "americas/src/sub_story/game/system/system_14011e0a0.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/vfx/vfx_14041de20.h"
#include "americas/src/sub_story/game/script/script_14068bbd0.h"
#include "americas/src/sub_story/game/peds/peds_1407f3590.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/streaming/streaming_140c684f0.h"
#include "americas/src/sub_story/game/system/system_140c9b750.h"
#include "americas/src/sub_story/game/scene/scene_14100f000.h"
#include "americas/src/sub_story/game/vfx/vfx_1411c7c20.h"
#include "americas/src/sub_story/game/vfx/vfx_141267580.h"
#include "americas/src/sub_story/game/physics/physics_1416d4ed0.h"
#include "americas/src/sub_story/game/physics/physics_141e11bc0.h"
#include "americas/src/sub_story/game/physics/physics_141e11c30.h"
#include "americas/src/sub_story/game/physics/physics_141e11da0.h"
#include "americas/src/sub_story/game/vfx/vfx_1448683e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14551cc70.h"
#include "americas/src/sub_story/game/task/ai_145a6d140.h"
#include "americas/src/sub_story/game/vfx/vfx_145a6d160.h"

void sub_145c24e70(struct s_145c24e70_0 *a1)
{
    uint32_t v1, v3, v4, v5, v11, v14, v18, v22, v28, v38, v42, v44;
    void *v2, *v10, *v15, *v19, *v24, *v29, *v47;
    uint64_t v6, v7, v8, v9, v13, v16, v17, v20, v21, v23, v25, v30, v31, v32, v35, v36, v40, v41, v43,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v63, v64;
    bool v12;
    struct s_1416d4ed0_0 *v26;
    struct s_145c24e70_33 *v27;
    int32_t v33;
    int64_t v34, v48;
    struct s_145c24e70_34 *v37;
    uint8_t v39;
    struct s_1416d4ed0_0 *v45;
    struct s_145c24e70_35 *v46;
    uint128_t v62;
    uint32_t local_7c;
    uint128_t local_78;
    uint8_t local_68[40];

    v1 = *(uint32_u *)&g_149e71c50;
    v2 = *(ptr_u *)&g_149e71c58;
    v3 = v1 << 4;
    if (v3 != 0) {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    } else {
        v4 = 0;
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 400;
    v7 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v7 != v6) {
        v8 = v6 + 16;
        v9 = v7 + 16;
        for (;;) {
            v10 = v2 + v9;
            if (*(uint32_u *)(v10 + 12) == 0) {
                if (v4 != v3) {
                    v11 = v4 + 1;
                    for (;;) {
                        v12 = v11 == v3;
                        if (v11 >= v3) {
                            if (v12) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v11 >> 4) * 400 + (v11 & 0xf)))) goto L_b31;
                        v11 = v11 + 1;
                    }
                    v11 = v3;
                } else {
                    v11 = v3;
                }
            L_b31:
                v7 = (v11 & 0xf) * 24;
                v9 = (uint64_t)(v11 >> 4) * 400 + v7 + 16;
                if (v9 == v8) break;
                v4 = v11;
            } else {
                v13 = *(uint32_u *)v10;
                local_7c = *(uint32_u *)(*(uint64_u *)*(uint64_u *)(v10 + 16) + 32);
                sub_1401533a0(a1, &local_7c, v13, 1);
            }
        }
    }
    sub_145c25f90(a1, (v7 & 0xffffffffffffff00) | 1);
    sub_141e11c30((void *)a1 + 0x6f30);
    v14 = a1->f0x717c_32;
    if (v14 != 0) {
        v15 = (void *)a1->f0x7180_64;
        v16 = (uint64_t)v14 << 3;
        v17 = 0;
        for (;;) {
            sub_140890e50(*(uint64_u *)(v15 + v17), 0, (__clobbered_r8 & 0xffffffffffffff00) | 1);
            v17 = v17 + 8;
            if (v16 == v17) break;
        }
    }
    v18 = a1->f0x715c_32;
    if (v18 != 0) {
        v19 = (void *)a1->f0x7160_64;
        v20 = (uint64_t)v18 << 3;
        v21 = 0;
        for (;;) {
            sub_140c9bb60(*(uint64_u *)(v19 + v21), 0);
            v21 = v21 + 8;
            if (v20 == v21) break;
        }
    }
    v22 = a1->f0x717c_32;
    if (v22 != 0) {
        v23 = (uint64_t)v22 << 3;
        v24 = (void *)a1->f0x7180_64;
        v25 = 0;
        for (;;) {
            v26 = *(ptr_u *)(v24 + v25);
            if (v26 != NULL) {
                ((void (*)(FD_ANYARGS))sub_1416d4ed0)(v26,   &v24);
                v27 = *(ptr_u *)&g_149e72050;
                sub_14551cc70(v27, v26);
                if (v27->f0x18_64 != 0) {
                    sub_140189080(v27, v26);
                }
            }
            v25 = v25 + 8;
            if (v23 == v25) break;
        }
    }
    v28 = a1->f0x716c_32;
    if (v28 != 0) {
        v29 = (void *)a1->f0x7170_64;
        v30 = (uint64_t)v28 << 3;
        v31 = 0;
        for (;;) {
            v32 = *(uint64_u *)(v29 + v31);
            if (v32 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v32, 32);
            }
            v31 = v31 + 8;
            if (v30 == v31) break;
        }
    }
    v33 = a1->f0x718c_32 - 1;
    if (v33 > -1) {
        v34 = (uint64_t)(uint32_t)v33 + 1;
        v35 = ~(uint64_t)(uint32_t)v33 << 3;
        for (;;) {
            v36 = v34 << 3;
            sub_140890e50(*(uint64_u *)(a1->f0x7190_64 + v36 - 8), 0, 0);
            v37 = *(ptr_u *)&g_149e72050;
            v38 = (*(uint64_u *)(a1->f0x7190_64 + v36 - 8) - v37->f0x0_64) / v37->f0x8_32;
            v39 = (uint8_t)v38 & 0x1f;
            v40 = (v38 >> 3) & 0x1ffc;
            v41 = *(uint64_u *)&g_149e714a0 + v40;
            v42 = atomic_or32(v41, shl32(1, v39));
            sub_144e98dd0(&g_149e71490, v38, 2);
            v43 = *(uint64_u *)&g_149e714a0 + v40;
            v44 = atomic_and32(v43, rol32(0xfffffffe, v39));
            v45 = *(ptr_u *)(a1->f0x7190_64 + v36 - 8);
            if (v45 != NULL) {
                ((void (*)(FD_ANYARGS))sub_1416d4ed0)(v45,   &v35);
                v46 = *(ptr_u *)&g_149e72050;
                sub_14551cc70(v46, v45);
                if (v46->f0x18_64 != 0) {
                    sub_140189080(v46, v45);
                }
            }
            v47 = (void *)(a1->f0x7190_64 + v36);
            memmove(v47 - 8, v47, v35 + ((uint64_t)a1->f0x718c_32 << 3));
            a1->f0x718c_32 = a1->f0x718c_32 - 1;
            v35 = v35 + 8;
            v48 = v34 - 1;
            if (v34 < 2) break;
            v34 = v48;
        }
    }
    a1->f0x717c_32 = 0;
    v49 = a1->f0x7180_64;
    if (v49 != 0) {
        sub_144d9c130(v49);
    }
    a1->f0x7180_64 = 0;
    a1->f0x7178_32 = 0;
    sub_140c68af0((void *)a1 + 0x7118);
    sub_140c68af0((void *)a1 + 0x7128);
    a1->f0x716c_32 = 0;
    v50 = a1->f0x7170_64;
    if (v50 != 0) {
        sub_144d9c130(v50);
    }
    a1->f0x7170_64 = 0;
    a1->f0x7168_32 = 0;
    a1->f0x715c_32 = 0;
    v51 = a1->f0x7160_64;
    if (v51 != 0) {
        sub_144d9c130(v51);
    }
    a1->f0x7160_64 = 0;
    a1->f0x7158_32 = 0;
    a1->f0x71bc_32 = 0;
    v52 = a1->f0x71c0_64;
    if (v52 != 0) {
        sub_144d9c130(v52);
    }
    a1->f0x71c0_64 = 0;
    a1->f0x71b8_32 = 0;
    a1->f0x718c_32 = 0;
    v53 = a1->f0x7190_64;
    if (v53 != 0) {
        sub_144d9c130(v53);
    }
    a1->f0x7190_64 = 0;
    a1->f0x7188_32 = 0;
    a1->f0x71cc_32 = 0;
    v54 = a1->f0x71d0_64;
    if (v54 != 0) {
        sub_144d9c130(v54);
    }
    a1->f0x71d0_64 = 0;
    a1->f0x71c8_32 = 0;
    a1->f0x719c_32 = 0;
    v55 = a1->f0x71a0_64;
    if (v55 != 0) {
        sub_144d9c130(v55);
    }
    a1->f0x71a0_64 = 0;
    a1->f0x7198_32 = 0;
    a1->f0x71dc_32 = 0;
    v56 = a1->f0x71e0_64;
    if (v56 != 0) {
        sub_144d9c130(v56);
    }
    a1->f0x71e0_64 = 0;
    a1->f0x71d8_32 = 0;
    a1->f0x71ec_32 = 0;
    v57 = a1->f0x71f0_64;
    if (v57 != 0) {
        sub_144d9c130(v57);
    }
    a1->f0x71f0_64 = 0;
    a1->f0x71e8_32 = 0;
    a1->f0x71fc_32 = 0;
    v58 = a1->f0x7200_64;
    if (v58 != 0) {
        sub_144d9c130(v58);
    }
    a1->f0x7200_64 = 0;
    a1->f0x71f8_32 = 0;
    a1->f0x723c_32 = 0;
    v59 = a1->f0x7240_64;
    if (v59 != 0) {
        sub_144d9c130(v59);
    }
    a1->f0x7240_64 = 0;
    a1->f0x7238_32 = 0;
    sub_141e11da0((void *)a1 + 0x7048);
    v60 = a1->f0x7050_64;
    if (v60 != 0) {
        sub_144d9c130(v60);
    }
    a1->f0x7050_64 = 0;
    a1->f0x7048_32 = 0;
    sub_141e11da0((void *)a1 + 0x7058);
    v61 = a1->f0x7060_64;
    if (v61 != 0) {
        sub_144d9c130(v61);
    }
    a1->f0x7060_64 = 0;
    a1->f0x7058_32 = 0;
    sub_145c25570(a1);
    v62 = v_shuffle32x4(*(uint128_t *)&g_14a9d6080, *(uint128_u *)&g_14a9d6090, 0, 1, 5, 4);
    local_78 = v_shuffle32x4(v62, v62, 0, 2, 7, 5);
    sub_14041de20(local_68, &local_78, 7);
    *(v256_u *)((void *)a1 + 0x7020) = *(v256_u *)local_68;
    a1->f0x7040_64 = *(uint64_u *)&local_68[32];
    sub_145a6d140(local_68);
    a1->f0x7c74_8 = 1;
    sub_145c256f0();
    v63 = *(uint64_u *)&g_149e71c58;
    if (v63 != 0) {
        sub_144d9c130(v63);
    }
    *(uint64_u *)&g_149e71c58 = 0;
    *(uint32_u *)&g_149e71c50 = 0;
    sub_145c25b40();
    v64 = *(uint64_u *)&g_149e71c48;
    if (v64 != 0) {
        sub_144d9c130(v64);
    }
    *(uint64_u *)&g_149e71c48 = 0;
    *(uint32_u *)&g_149e71c40 = 0;
    return;
}

void sub_145c25570(void *a1)
{
    void *v1;
    struct s_141e11bc0_0 *v2;

    v1 = a1 + 0x7020;
    sub_145c255b0(v1);
    sub_145a6d160(v1);
    v2 = *(ptr_u *)&g_149e71458;
    if (v2 == NULL) {
        return;
    }
    sub_141e11bc0(v2); return;
}

void sub_145c255b0(struct s_145c255b0_0 *a1)
{
    uint16_t v1, v4, v7, v10;
    struct s_145c255b0_32 *v2;
    uint64_t v3, v6, v9;
    struct s_145c255b0_33 *v5;
    struct s_145c255b0_34 *v8;
    struct s_145c255b0_35 *v11;
    void *v12;

    for (;;) {
        sub_140093f70((void *)a1 + 16);
        v1 = a1->f0x18_16;
        if (v1 != 0xffff) {
            v2 = *(ptr_u *)&g_149f148f0;
            v3 = v2->f0x0_64;
            if (((v3 == 0) | ((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2)) & v2->f0x30_32) != 0)) == 0) {
                sub_145c255b0(v3 + v1 * v2->f0x8_32);
            }
        }
        v4 = a1->f0x1a_16;
        if (v4 != 0xffff) {
            v5 = *(ptr_u *)&g_149f148f0;
            v6 = v5->f0x0_64;
            if (((v6 == 0) | ((~*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v4 << 2)) & v5->f0x30_32) != 0)) == 0) {
                sub_145c255b0(v6 + v4 * v5->f0x8_32);
            }
        }
        v7 = a1->f0x1c_16;
        if (v7 != 0xffff) {
            v8 = *(ptr_u *)&g_149f148f0;
            v9 = v8->f0x0_64;
            if (((v9 == 0) | ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v7 << 2)) & v8->f0x30_32) != 0)) == 0) {
                sub_145c255b0(v9 + v7 * v8->f0x8_32);
            }
        }
        v10 = a1->f0x1e_16;
        if (v10 == 0xffff) break;
        v11 = *(ptr_u *)&g_149f148f0;
        v12 = (void *)v11->f0x0_64;
        if (((v12 == NULL) | ((~*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v10 << 2)) & v11->f0x30_32) != 0)) != 0) break;
        a1 = v12 + v10 * v11->f0x8_32;
    }
    return;
}

void sub_145c256f0(void)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v8, *v9, *v11, *v12, *v14, *v15, *v17, *v18, *v20, *v21, *v23, *v24, *v26, *v27,
        *v29, *v30, *v32, *v33, *v35, *v36, *v38, *v39, *v41, *v42, *v44, *v45, *v47, *v48, *v50, *v51;
    uint64_t v3, v4, v7, v10, v13, v16, v19, v22, v25, v28, v31, v34, v37, v40, v43, v46, v49, v52;

    v1 = *(uint32_u *)&g_149e71c50;
    if (v1 == 0) {
        *(uint32_u *)&g_149e71c54 = 0;
        return;
    }
    v2 = *(ptr_u *)&g_149e71c58;
    v3 = (uint64_t)v1 * 400;
    v4 = 0;
    for (;;) {
        v5 = v2 + v4;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            *(uint8_t *)v5 = 128;
            *(uint32_u *)(v5 + 28) = 0;
            v6 = v5 + 32;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(v5 + 24) = 0;
            *(uint64_u *)v6 = 0;
        }
        v8 = v5 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
            *(uint32_u *)(v5 + 52) = 0;
            v9 = v5 + 56;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(uint32_u *)(v5 + 48) = 0;
            *(uint64_u *)v9 = 0;
        }
        v11 = v5 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
            *(uint32_u *)(v5 + 76) = 0;
            v12 = v5 + 80;
            v13 = *(uint64_u *)v12;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            *(uint32_u *)(v5 + 72) = 0;
            *(uint64_u *)v12 = 0;
        }
        v14 = v5 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
            *(uint32_u *)(v5 + 100) = 0;
            v15 = v5 + 104;
            v16 = *(uint64_u *)v15;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            *(uint32_u *)(v5 + 96) = 0;
            *(uint64_u *)v15 = 0;
        }
        v17 = v5 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
            *(uint32_u *)(v5 + 124) = 0;
            v18 = v5 + 128;
            v19 = *(uint64_u *)v18;
            if (v19 != 0) {
                sub_144d9c130(v19);
            }
            *(uint32_u *)(v5 + 120) = 0;
            *(uint64_u *)v18 = 0;
        }
        v20 = v5 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
            *(uint32_u *)(v5 + 148) = 0;
            v21 = v5 + 152;
            v22 = *(uint64_u *)v21;
            if (v22 != 0) {
                sub_144d9c130(v22);
            }
            *(uint32_u *)(v5 + 144) = 0;
            *(uint64_u *)v21 = 0;
        }
        v23 = v5 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
            *(uint32_u *)(v5 + 172) = 0;
            v24 = v5 + 176;
            v25 = *(uint64_u *)v24;
            if (v25 != 0) {
                sub_144d9c130(v25);
            }
            *(uint32_u *)(v5 + 168) = 0;
            *(uint64_u *)v24 = 0;
        }
        v26 = v5 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
            *(uint32_u *)(v5 + 196) = 0;
            v27 = v5 + 200;
            v28 = *(uint64_u *)v27;
            if (v28 != 0) {
                sub_144d9c130(v28);
            }
            *(uint32_u *)(v5 + 192) = 0;
            *(uint64_u *)v27 = 0;
        }
        v29 = v5 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
            *(uint32_u *)(v5 + 220) = 0;
            v30 = v5 + 224;
            v31 = *(uint64_u *)v30;
            if (v31 != 0) {
                sub_144d9c130(v31);
            }
            *(uint32_u *)(v5 + 216) = 0;
            *(uint64_u *)v30 = 0;
        }
        v32 = v5 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
            *(uint32_u *)(v5 + 244) = 0;
            v33 = v5 + 248;
            v34 = *(uint64_u *)v33;
            if (v34 != 0) {
                sub_144d9c130(v34);
            }
            *(uint32_u *)(v5 + 240) = 0;
            *(uint64_u *)v33 = 0;
        }
        v35 = v5 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
            *(uint8_t *)v35 = 128;
            *(uint32_u *)(v5 + 268) = 0;
            v36 = v5 + 272;
            v37 = *(uint64_u *)v36;
            if (v37 != 0) {
                sub_144d9c130(v37);
            }
            *(uint32_u *)(v5 + 264) = 0;
            *(uint64_u *)v36 = 0;
        }
        v38 = v5 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
            *(uint8_t *)v38 = 128;
            *(uint32_u *)(v5 + 292) = 0;
            v39 = v5 + 296;
            v40 = *(uint64_u *)v39;
            if (v40 != 0) {
                sub_144d9c130(v40);
            }
            *(uint32_u *)(v5 + 288) = 0;
            *(uint64_u *)v39 = 0;
        }
        v41 = v5 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
            *(uint8_t *)v41 = 128;
            *(uint32_u *)(v5 + 316) = 0;
            v42 = v5 + 320;
            v43 = *(uint64_u *)v42;
            if (v43 != 0) {
                sub_144d9c130(v43);
            }
            *(uint32_u *)(v5 + 312) = 0;
            *(uint64_u *)v42 = 0;
        }
        v44 = v5 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
            *(uint8_t *)v44 = 128;
            *(uint32_u *)(v5 + 340) = 0;
            v45 = v5 + 344;
            v46 = *(uint64_u *)v45;
            if (v46 != 0) {
                sub_144d9c130(v46);
            }
            *(uint32_u *)(v5 + 336) = 0;
            *(uint64_u *)v45 = 0;
        }
        v47 = v5 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
            *(uint8_t *)v47 = 128;
            *(uint32_u *)(v5 + 364) = 0;
            v48 = v5 + 368;
            v49 = *(uint64_u *)v48;
            if (v49 != 0) {
                sub_144d9c130(v49);
            }
            *(uint32_u *)(v5 + 360) = 0;
            *(uint64_u *)v48 = 0;
        }
        v50 = v5 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
            *(uint8_t *)v50 = 128;
            *(uint32_u *)(v5 + 388) = 0;
            v51 = v5 + 392;
            v52 = *(uint64_u *)v51;
            if (v52 != 0) {
                sub_144d9c130(v52);
            }
            *(uint32_u *)(v5 + 384) = 0;
            *(uint64_u *)v51 = 0;
        }
        v4 = v4 + 400;
        if (v3 == v4) break;
    }
    *(uint32_u *)&g_149e71c54 = 0;
    return;
}

void sub_145c25b40(void)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v8, *v9, *v11, *v12, *v14, *v15, *v17, *v18, *v20, *v21, *v23, *v24, *v26, *v27,
        *v29, *v30, *v32, *v33, *v35, *v36, *v38, *v39, *v41, *v42, *v44, *v45, *v47, *v48, *v50, *v51;
    uint64_t v3, v4, v7, v10, v13, v16, v19, v22, v25, v28, v31, v34, v37, v40, v43, v46, v49, v52;

    v1 = *(uint32_u *)&g_149e71c40;
    if (v1 == 0) {
        *(uint32_u *)&g_149e71c44 = 0;
        return;
    }
    v2 = *(ptr_u *)&g_149e71c48;
    v3 = (uint64_t)v1 * 400;
    v4 = 0;
    for (;;) {
        v5 = v2 + v4;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            *(uint8_t *)v5 = 128;
            *(uint32_u *)(v5 + 28) = 0;
            v6 = v5 + 32;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(v5 + 24) = 0;
            *(uint64_u *)v6 = 0;
        }
        v8 = v5 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
            *(uint32_u *)(v5 + 52) = 0;
            v9 = v5 + 56;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(uint32_u *)(v5 + 48) = 0;
            *(uint64_u *)v9 = 0;
        }
        v11 = v5 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
            *(uint32_u *)(v5 + 76) = 0;
            v12 = v5 + 80;
            v13 = *(uint64_u *)v12;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            *(uint32_u *)(v5 + 72) = 0;
            *(uint64_u *)v12 = 0;
        }
        v14 = v5 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
            *(uint32_u *)(v5 + 100) = 0;
            v15 = v5 + 104;
            v16 = *(uint64_u *)v15;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            *(uint32_u *)(v5 + 96) = 0;
            *(uint64_u *)v15 = 0;
        }
        v17 = v5 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
            *(uint32_u *)(v5 + 124) = 0;
            v18 = v5 + 128;
            v19 = *(uint64_u *)v18;
            if (v19 != 0) {
                sub_144d9c130(v19);
            }
            *(uint32_u *)(v5 + 120) = 0;
            *(uint64_u *)v18 = 0;
        }
        v20 = v5 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
            *(uint32_u *)(v5 + 148) = 0;
            v21 = v5 + 152;
            v22 = *(uint64_u *)v21;
            if (v22 != 0) {
                sub_144d9c130(v22);
            }
            *(uint32_u *)(v5 + 144) = 0;
            *(uint64_u *)v21 = 0;
        }
        v23 = v5 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
            *(uint32_u *)(v5 + 172) = 0;
            v24 = v5 + 176;
            v25 = *(uint64_u *)v24;
            if (v25 != 0) {
                sub_144d9c130(v25);
            }
            *(uint32_u *)(v5 + 168) = 0;
            *(uint64_u *)v24 = 0;
        }
        v26 = v5 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
            *(uint32_u *)(v5 + 196) = 0;
            v27 = v5 + 200;
            v28 = *(uint64_u *)v27;
            if (v28 != 0) {
                sub_144d9c130(v28);
            }
            *(uint32_u *)(v5 + 192) = 0;
            *(uint64_u *)v27 = 0;
        }
        v29 = v5 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
            *(uint32_u *)(v5 + 220) = 0;
            v30 = v5 + 224;
            v31 = *(uint64_u *)v30;
            if (v31 != 0) {
                sub_144d9c130(v31);
            }
            *(uint32_u *)(v5 + 216) = 0;
            *(uint64_u *)v30 = 0;
        }
        v32 = v5 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
            *(uint32_u *)(v5 + 244) = 0;
            v33 = v5 + 248;
            v34 = *(uint64_u *)v33;
            if (v34 != 0) {
                sub_144d9c130(v34);
            }
            *(uint32_u *)(v5 + 240) = 0;
            *(uint64_u *)v33 = 0;
        }
        v35 = v5 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
            *(uint8_t *)v35 = 128;
            *(uint32_u *)(v5 + 268) = 0;
            v36 = v5 + 272;
            v37 = *(uint64_u *)v36;
            if (v37 != 0) {
                sub_144d9c130(v37);
            }
            *(uint32_u *)(v5 + 264) = 0;
            *(uint64_u *)v36 = 0;
        }
        v38 = v5 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
            *(uint8_t *)v38 = 128;
            *(uint32_u *)(v5 + 292) = 0;
            v39 = v5 + 296;
            v40 = *(uint64_u *)v39;
            if (v40 != 0) {
                sub_144d9c130(v40);
            }
            *(uint32_u *)(v5 + 288) = 0;
            *(uint64_u *)v39 = 0;
        }
        v41 = v5 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
            *(uint8_t *)v41 = 128;
            *(uint32_u *)(v5 + 316) = 0;
            v42 = v5 + 320;
            v43 = *(uint64_u *)v42;
            if (v43 != 0) {
                sub_144d9c130(v43);
            }
            *(uint32_u *)(v5 + 312) = 0;
            *(uint64_u *)v42 = 0;
        }
        v44 = v5 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
            *(uint8_t *)v44 = 128;
            *(uint32_u *)(v5 + 340) = 0;
            v45 = v5 + 344;
            v46 = *(uint64_u *)v45;
            if (v46 != 0) {
                sub_144d9c130(v46);
            }
            *(uint32_u *)(v5 + 336) = 0;
            *(uint64_u *)v45 = 0;
        }
        v47 = v5 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
            *(uint8_t *)v47 = 128;
            *(uint32_u *)(v5 + 364) = 0;
            v48 = v5 + 368;
            v49 = *(uint64_u *)v48;
            if (v49 != 0) {
                sub_144d9c130(v49);
            }
            *(uint32_u *)(v5 + 360) = 0;
            *(uint64_u *)v48 = 0;
        }
        v50 = v5 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
            *(uint8_t *)v50 = 128;
            *(uint32_u *)(v5 + 388) = 0;
            v51 = v5 + 392;
            v52 = *(uint64_u *)v51;
            if (v52 != 0) {
                sub_144d9c130(v52);
            }
            *(uint32_u *)(v5 + 384) = 0;
            *(uint64_u *)v51 = 0;
        }
        v4 = v4 + 400;
        if (v3 == v4) break;
    }
    *(uint32_u *)&g_149e71c44 = 0;
    return;
}

void sub_145c25f90(struct s_145c25f90_0 *a1, uint32_t a2)
{
    uint16_t v1;
    uint32_t v2, v4, v12, v14, v18, v24, v33, v37, v39, v51, v54, v58, v61, v63;
    uint64_t v3, v5, v8, v9, v11, v17, v21, v27, v28, v30, v35, v36, v38, v46, v48, v53, v55, v57, v59,
        v60, v64, v67;
    void *v6, *v7, *v10, *v15, *v16, *v19, *v20, *v23, *v25, *v26, *v29, *v31, *v40, *v41, *v42, *v43,
        *v44, *v45, *v49, *v50, *v52, *v56, *v62, *v65, *v66, *v68, *v69;
    struct s_145c25f90_36 *v13;
    struct s_145c25f90_37 *v22;
    struct s_145c25f90_38 *v32;
    uint8_t v34;
    struct s_145c25f90_39 *v47;
    uint32_t local_5c;
    uint8_t local_58[8];
    uint8_t local_4c[12];

    v1 = *(uint16_u *)(sub_144ddb100(0) + 96);
    v2 = a1->f0x71ec_32;
    if (v2 != 0) {
        v3 = (uint64_t)v1 * 248;
        *(uint32_u *)local_58 = 0;
        v4 = v2;
        for (;;) {
            v5 = *(uint32_u *)local_58;
            v6 = (void *)a1->f0x71f0_64;
            if ((uint8_t)a2 == 0 && v1 >= 2) {
                v7 = *(ptr_u *)(sub_144ddb100(0) + 88);
                v8 = (uint64_t)v6 + (v5 << 4) + 8;
                v9 = 248;
                do {
                    v10 = v7 + v9;
                    if (*(uint8_t *)(v10 + 241) != 1) goto continue_145c2613a;
                    if (*(uint32_u *)v10 == *(uint32_u *)v8) {
                        *(uint32_u *)local_58 = *(uint32_u *)local_58 + 1;
                        goto L_b57;
                    }
                continue_145c2613a:
                    v9 = v9 + 248;
                } while (v3 != v9);
            }
            v11 = v5 << 4;
            v12 = a1->f0x717c_32;
            local_5c = 0xffffffff;
            v13 = *(ptr_u *)(v6 + v11);
            *(uint64_u *)&local_4c[4] = v11;
            if (v12 == 0) {
                v14 = 0xffffffff;
            } else {
                v15 = (void *)a1->f0x7180_64;
                v16 = v15;
                v17 = (uint64_t)v12 << 3;
                while (*(uint64_u *)v16 != (uint64_t)v13) {
                    if (v17 == 8) {
                        v14 = 0xffffffff;
                        goto L_b41;
                    }
                    v16 = v16 + 8;
                    v17 = v17 - 8;
                }
                v14 = ((uint64_t)v16 - (uint64_t)v15) >> 3;
            }
        L_b41:
            v18 = a1->f0x71bc_32;
            if (v18 != 0) {
                v19 = (void *)a1->f0x71c0_64;
                v20 = v19;
                v21 = (uint64_t)v18 << 3;
                while (*(uint64_u *)v20 != (uint64_t)v13) {
                    if (v21 == 8) goto L_b47;
                    v20 = v20 + 8;
                    v21 = v21 - 8;
                }
                local_5c = (uint32_t)(((uint64_t)v20 - (uint64_t)v19) >> 3);
            }
        L_b47:
            sub_140890e50(v13, 0, 0);
            if (a1->f0x71dc_32 != 0) {
                v22 = (struct s_145c25f90_37 *)v13->f0x20_64;
                if (v22 != NULL) {
                    sub_144dd3330(v22->f0x30_32, local_4c);
                    if (*(uint32_u *)local_4c + 2 > 2) {
                        v23 = (void *)a1->f0x71e0_64;
                        v24 = a1->f0x71dc_32;
                        if (v24 == 0) {
                            v25 = v23;
                        } else {
                            v26 = v23;
                            v27 = (uint64_t)v24 << 3;
                            while (*(uint64_u *)v26 != (uint64_t)v13) {
                                if (v27 == 8) goto L_b50;
                                v26 = v26 + 8;
                                v27 = v27 - 8;
                            }
                            if (v27 == 8) {
                                v25 = v26;
                            } else {
                                v28 = 8;
                                v25 = v26;
                                do {
                                    v29 = *(ptr_u *)(v26 + v28);
                                    if (v29 != v13) {
                                        *(ptr_u *)v25 = v29;
                                        v25 = v25 + 8;
                                    }
                                    v28 = v28 + 8;
                                } while (v27 != v28);
                            }
                        }
                        v30 = (uint64_t)v24 << 3;
                        v31 = v23 + v30;
                        if (v25 != v31) {
                            memmove(v25, v31, v30 + a1->f0x71e0_64 - (uint64_t)v31);
                            a1->f0x71dc_32 = a1->f0x71dc_32 - (uint32_t)(((uint64_t)v31 - (uint64_t)v25) >> 3);
                        }
                    }
                }
            }
        L_b50:
            if (local_5c != -1) {
                v32 = *(ptr_u *)&g_149e72050;
                v33 = ((uint64_t)v13 - v32->f0x0_64) / v32->f0x8_32;
                v34 = (uint8_t)v33 & 0x1f;
                v35 = (v33 >> 3) & 0x1ffc;
                v36 = *(uint64_u *)&g_149e714a0 + v35;
                v37 = atomic_or32(v36, shl32(1, v34));
                sub_144e98dd0(&g_149e71490, v33, 2);
                v38 = *(uint64_u *)&g_149e714a0 + v35;
                v39 = atomic_and32(v38, rol32(0xfffffffe, v34));
                v40 = (void *)a1->f0x71c0_64;
                v41 = v40 + ((uint64_t)local_5c << 3);
                v42 = v41 + 8;
                memmove(v41, v42, v40 + ((uint64_t)a1->f0x71bc_32 << 3) - (uint64_t)v42);
                a1->f0x71bc_32 = a1->f0x71bc_32 - 1;
            }
            if (v14 != -1) {
                v43 = (void *)a1->f0x7180_64;
                v44 = v43 + ((uint64_t)v14 << 3);
                v45 = v44 + 8;
                memmove(v44, v45, v43 + ((uint64_t)a1->f0x717c_32 << 3) - (uint64_t)v45);
                a1->f0x717c_32 = a1->f0x717c_32 - 1;
            }
            sub_14486a5f0(a1, v13);
            ((void (*)(FD_ANYARGS))sub_1416d4ed0)(v13,   &v46);
            v47 = *(ptr_u *)&g_149e72050;
            sub_14551cc70(v47, v46);
            if (v47->f0x18_64 != 0) {
                sub_140189080(v47, v46);
            }
            v48 = a1->f0x71f0_64;
            v49 = (void *)(v48 + *(uint64_u *)&local_4c[4]);
            v50 = v49 + 16;
            memmove(v49, v50, ((uint64_t)a1->f0x71ec_32 << 4) + v48 - (uint64_t)v50);
            v51 = a1->f0x71ec_32 - 1;
            a1->f0x71ec_32 = v51;
            v4 = v51;
        L_b57:
            if (*(uint32_u *)local_58 >= v4) break;
        }
    }
    if (v1 < 2) {
        return;
    }
    v52 = (void *)(*(uint64_u *)&g_149e728b0 + 16);
    v53 = 1;
    v54 = *(uint32_u *)&g_149e728ac;
    do {
        v55 = *(uint64_u *)(sub_144ddb100(0) + 88) + v53 * 248;
        if (*(uint8_t *)(v55 + 241) != 0) goto continue_b4;
        if (v54 != 0) {
            *(uint64_u *)local_58 = 0xfffffffffffffff0;
            v56 = v52;
            v57 = 0;
            do {
                if (*(uint32_u *)(v56 - 8) == *(uint32_u *)v55) {
                    memmove(v56 - 16, v56, ((uint64_t)v54 << 4) + *(uint64_u *)local_58);
                    v58 = v54 - 1;
                    *(uint32_u *)&g_149e728ac = v58;
                    v54 = v58;
                }
                *(uint64_u *)local_58 = *(uint64_u *)local_58 - 16;
                v57 = v57 + 1;
                v56 = v56 + 16;
            } while (v57 < v54);
        }
    continue_b4:
        v53 = v53 + 1;
    } while (v53 != v1);
    v59 = 1;
    do {
        v60 = *(uint64_u *)(sub_144ddb100(0) + 88) + v59 * 248;
        if (*(uint8_t *)(v60 + 241) != 0) goto continue_b7;
        v61 = a1->f0x71fc_32;
        if (v61 == 0) goto continue_b7;
        v62 = (void *)a1->f0x7200_64;
        v63 = *(uint32_u *)v60;
        v64 = (uint64_t)v61 << 2;
        v65 = v62 + v64;
        v66 = v62;
        while (*(uint32_u *)v66 != v63) {
            if (v64 == 4) goto continue_b7;
            v66 = v66 + 4;
            v64 = v64 - 4;
        }
        v67 = (uint64_t)v66 - (uint64_t)v62;
        if ((uint32_t)(~v67 >> 2) != 0) {
            v68 = v62 + (v67 & 0x3fffffffc);
            v69 = v68 + 4;
            memmove(v68, v69, v65 - (uint64_t)v69);
            a1->f0x71fc_32 = a1->f0x71fc_32 - 1;
        }
    continue_b7:
        v59 = v59 + 1;
    } while (v59 != v1);
    return;
}
