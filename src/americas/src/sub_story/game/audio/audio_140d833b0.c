#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140d833b0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/camera/camera_140440e30.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/physics/physics_14205b110.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_140d833b0(uint64_t a1, struct s_140d833d0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_140d833d0(a2, *(uint32_u *)(*(uint64_u *)((a1 & 0xfffffffffffffff0) + 32) + 92)); return;
}

void sub_140d833d0(struct s_140d833d0_0 *a1, uint32_t a2)
{
    uint32_t v1, v5, v7, v8, v9, v10, v11, v13, v14, v15, v16, v19, v20, v24, v26, v27, v28, v29, v30,
        v31, v32, v33, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45;
    uint64_t v2, v6, v34, v35, v46, v47;
    struct s_140d833d0_32 *v3;
    struct s_140d833d0_33 *v4;
    bool v12;
    void *v17, *v22, *v25;
    uint8_t v18, v21;
    uint128_t v23;
    uint8_t local_59;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;

    if (__builtin_expect(!!(a1->f0xe7_8 != 1), 0)) {
        return;
    }
    v1 = a1->f0xc_32;
    if (v1 == 0) {
        a1->f0xe7_16 = 0;
        return;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a1->f0x10_64 + (v2 << 3));
        if (v3 == NULL) goto continue_b43;
        if ((v3->f0x98_8 & 4) != 0 || v3->f0x96_8 != 1) goto continue_b43;
        if ((v3->f0x6e_8 & 1) == 0 && v3->f0x6d_8 >= 240) {
            if ((v3->f0x6c_8 & 0xf) == 3) {
                v4 = (void *)v3 + 80;
                goto L_b18;
            }
        }
        if ((v3->f0x4e_8 & 1) == 0 && v3->f0x4d_8 >= 240) {
            if ((v3->f0x4c_8 & 0xf) == 3) {
                v4 = (void *)v3 + 48;
                goto L_b18;
            }
        }
        if ((v3->f0x2e_8 & 1) != 0 || v3->f0x2d_8 < 240) goto continue_b43;
        if ((v3->f0x2c_8 & 0xf) != 3) goto continue_b43;
        v4 = (void *)v3 + 16;
    L_b18:
        v5 = v4->f0x18_32;
        if ((~v5 & 0x3fffff) == 0) goto continue_b43;
        v6 = sub_14003b530(&g_14a92e8a0, v5);
        if (v6 == 0 || *(uint64_u *)v6 == 0) goto continue_b43;
        if ((v4->f0x1c_8 & 0xf) != 3) goto continue_b43;
        v7 = v3->f0x80_32;
        local_58 = v7;
        sub_140004b40(&g_148fe3d80);
        for (;;) {
            v8 = *(uint32_u *)&g_148fe3d70;
            if (v8 == 0) {
                v9 = 0;
            } else {
                v11 = v4->f0x18_32 & 0x3fffff;
                v10 = v8 - 1;
                v12 = v11 == 0x3fffff;
                v13 = v12 ? 0xffffffff : v11;
                v14 = ((v13 >> 16) ^ v13) * 0x85ebca6b;
                v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35;
                v16 = (v15 >> 16) ^ v15;
                v17 = *(ptr_u *)&g_148fe3d78;
                v18 = (uint8_t)v16 & 0x7f;
                v19 = (v16 >> 7) & v10;
                v20 = v10;
                v21 = v11 != 0x3fffff;
                for (;;) {
                    v22 = v17 + (uint64_t)v19 * 208;
                    v23 = *(uint128_t *)v22;
                    v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16((uint128_t)v18, (uint128_t)v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v24 != 0) {
                        v25 = v22 + 16;
                        local_50 = v20;
                        local_59 = v21;
                        local_48 = (uint64_t)v25;
                        v26 = (uint16_t)v24;
                        for (;;) {
                            local_54 = v26;
                            v27 = ctz32(v26);
                            local_4c = v12;
                            v28 = *(uint32_u *)(v25 + (uint64_t)v27 * 12) & 0x3fffff;
                            if (__builtin_expect(!!((uint8_t)(v28 != 0x3fffff ? (uint32_t)((v11 == v28) & v21) : (uint32_t)v12) == 1), 0)) {
                                v29 = v8 << 4;
                                v30 = v27 | (v19 << 4);
                                if (__builtin_expect(!!(v30 == v29), 0)) {
                                    v31 = v29;
                                } else {
                                    v32 = v30;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v17 + (uint64_t)(v32 >> 4) * 208 + (v32 & 0xf)))) {
                                            v31 = v32;
                                            goto L_b50;
                                        }
                                        v33 = v32 + 1;
                                        v32 = v33;
                                    } while (v29 != v32);
                                    v31 = v29;
                                }
                            L_b50:
                                v34 = v31 >> 4;
                                v35 = v31 & 0xf;
                                v36 = v7;
                                goto break_b42;
                            }
                            v37 = (v26 - 1) & v26;
                            if (v37 == 0) {
                                v20 = v20;
                                v21 = v21;
                                break;
                            }
                            v26 = v37;
                        }
                    }
                    v38 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                    if (v38 != 0) break;
                    v19 = (v19 + 1) & v20;
                }
                v39 = *(uint32_u *)&g_148fe3d74;
                if (v39 != v8 * 1392 / 100) {
                    v40 = ctz32(v38);
                    v41 = v8 << 4;
                    v42 = (v19 << 4) | v40;
                    *(uint8_t *)(v22 + v40) = v18;
                    *(uint32_u *)&g_148fe3d74 = v39 + 1;
                    if (v42 == v41) {
                        v43 = v41;
                    } else {
                        v44 = v42;
                        do {
                            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(v17 + (uint64_t)(v44 >> 4) * 208 + (v44 & 0xf)))), 1)) {
                                v43 = v44;
                                goto L_b41;
                            }
                            v45 = v44 + 1;
                            v44 = v45;
                        } while (v41 != v44);
                        v43 = v41;
                    }
                L_b41:
                    v34 = v43 >> 4;
                    v35 = v43 & 0xf;
                    v46 = v34 * 208 + (uint64_t)v17 + v35 * 12;
                    *(uint32_u *)(v46 + 16) = v4->f0x18_32;
                    *(uint64_u *)(v46 + 20) = 0x3fffff;
                    v36 = v7;
                    break;
                }
                v9 = v39;
            }
            sub_14205b110(v9 << 1);
        }
    break_b42:
        v47 = (uint64_t)v17 + v34 * 208 + v35 * 12;
        *(uint32_u *)(v47 + 20) = a2;
        *(uint32_u *)(v47 + 24) = v36;
        sub_144d9dab0(&g_148fe3d80);
    continue_b43:
        v2 = v2 + 1;
    } while (v2 != v1);
    a1->f0xe7_16 = 0;
    return;
}
