#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140a10550.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/renderer/renderer_142923350.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8200.h"

void sub_140a10550(struct s_140a105e0_0 *a1, void *a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint32_t v3;
    uint8_t local_60[8];
    uint8_t local_58[32];

    v1 = (void *)a6;
    v2 = (void *)a5;
    *(uint32_u *)v1 = 0;
    *(uint32_u *)v2 = 0;
    if (__builtin_expect(!!((uint8_t)sub_144ec8200(a1) != 0), 0)) {
        if ((uint8_t)sub_140a105e0(a1) != 0) {
            *(v256_u *)local_58 = *(v256_u *)a3;
            sub_140a10650(local_60, a2, local_58, a4);
            v3 = *(uint32_u *)local_60;
            if (v3 != -1) {
                *(uint32_u *)v1 = v3;
                *(uint32_u *)v2 = *(uint32_u *)&local_60[4];
            }
        }
    }
    return;
}

int8_t sub_140a105e0(struct s_140a105e0_0 *a1)
{
    struct s_140a105e0_32 *v1;
    uint8_t v2, v3;
    void *v4, *v6;
    uint64_t v5;

    v1 = (struct s_140a105e0_32 *)a1->f0x0_64;
    if (v1->f0xd10_32 != 0x7f3a6aa9) {
        v2 = 0;
    } else {
        v3 = *(uint8_t *)&g_147b9a442;
        if (v3 == 0) {
            v2 = 0;
        } else {
            v4 = (void *)v1->f0xc88_64;
            v5 = *(uint64_u *)(v1->f0x0_64 + 80) + ((uint32_t)v3 << 4);
            v6 = *(ptr_u *)(a1->f0x8_64 + ((uint64_t)*(uint16_u *)(v5 - 8) << 3));
            v2 = *(uint32_u *)(v6 + *(uint16_u *)(v4 + (uint64_t)*(uint16_u *)v4 * 24 + (uint64_t)*(uint16_u *)(v5 - 6) * 24 + 12)) != 0;
        }
    }
    return v2;
}

void sub_140a10650(void *a1, uint64_t a2, void *a3, uint64_t a4)
{
    void *v1, *v9, *v18, *v19, *v21, *v26, *v27, *v30, *v31, *v34;
    uint128_t v2, v4;
    struct s_140a10650_32 *v3;
    float v5;
    uint32_t v6, v10, v11, v16, v23, v24, v33, v38, v40, v42, v50, v52, v54;
    uint64_t v7, v8, v13, v14, v20, v22, v28, v32, v35, v36, v37, v49;
    bool v12, v25, v39, v44, v48, v51, v56, v60;
    uint16_t v15, v29;
    struct s_140a10650_33 *v17;
    uint64_t v41, v43, v45, v46, v47, v53, v55, v57, v58, v59;
    uint8_t local_68[40];

    v1 = a3 + 16;
    v2 = *(uint128_t *)v1;
    *(uint64_u *)&local_68[16] = a4;
    v3 = *(ptr_u *)&g_1476b23b8;
    v4 = v_fmul32x4(v_fsub32x4(v2, *(uint128_u *)a3), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v5 = f32_max_x86(as_f32((uint32_t)v4), as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3)));
    v6 = f32_to_i64_trunc((v5 + v5) * *(float_u *)&g_1476b23b0);
    if (v3->f0x10_32 >= v6) {
        v7 = 0;
        v8 = 0;
    } else {
        v8 = (uint32_t)*(uint16_u *)&g_1476b23c0 - 1;
        v7 = 0;
        v9 = (void *)v3 + 144;
        while (v8 != v7) {
            v7 = v7 + 1;
            if (*(uint32_u *)v9 >= v6) {
                v8 = (uint32_t)v7;
                goto L_b7;
            }
            v9 = v9 + 128;
        }
        v7 = v8;
    }
L_b7:
    *(ptr_u *)&local_68[32] = a3;
    *(ptr_u *)&local_68[24] = v1;
    *(ptr_u *)&local_68[8] = a1;
    *(uint64_u *)a1 = 0xffffffff;
    v10 = *(uint32_u *)&g_1476b26d8;
    for (;;) {
        if (__builtin_expect(!!((v10 & 0x1ff0000) == 0), 1)) {
            v11 = atomic_cas32((uint64_t)&g_1476b26d8, v10, v10 + 1);
            v12 = v10 == v11;
            if (v10 != v11) {
                v10 = v12 ? (uint64_t)v10 : (uint64_t)v11;
                continue;
            }
            v13 = v7 << 7;
            v14 = *(uint64_u *)&g_1476b23b8 + v13;
            v15 = *(uint16_u *)(v14 + 8);
            if (v15 == 0) {
                v16 = 0xffffffff;
                v17 = *(ptr_u *)&local_68[8];
            } else {
                v17 = *(ptr_u *)&local_68[8];
                v18 = *(ptr_u *)v14;
                v19 = v18;
                v20 = (uint32_t)v15 << 3;
                while (*(uint64_u *)v19 != a2) {
                    if (v20 == 8) {
                        v16 = 0xffffffff;
                        goto L_b31;
                    }
                    v19 = v19 + 8;
                    v20 = v20 - 8;
                }
                v16 = (uint32_t)(((uint64_t)v19 - (uint64_t)v18) >> 3);
            }
        L_b31:
            v17->f0x0_32 = v16;
            v17->f0x4_32 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v14 + 80) + 8) + 40) + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
            sub_140323580(&g_1476b26d8);
            if (__builtin_expect(!!(v16 != -1), 1)) {
                v21 = *(ptr_u *)&g_1476b23b8;
                v22 = (uint64_t)v16 << 2;
                if (*(uint32_u *)(*(uint64_u *)(v21 + v13 + 64) + v22) != 1) {
                    sub_142923350(v17->f0x0_64, (uint32_t)v8, *(uint64_u *)&local_68[16]);
                    v21 = *(ptr_u *)&g_1476b23b8;
                }
                *(uint32_u *)(*(uint64_u *)(v21 + v13 + 48) + v22) = 0x7fffffff;
                return;
            }
            v23 = *(uint32_u *)&g_1476b26d8;
            for (;;) {
                if (__builtin_expect(!!((v23 & 0x10000ff) == 0), 1)) {
                    v24 = atomic_cas32((uint64_t)&g_1476b26d8, v23, v23 | 0x1000000);
                    v25 = v23 == v24;
                    if (v23 != v24) {
                        v23 = v25 ? (uint64_t)v23 : (uint64_t)v24;
                        continue;
                    }
                    v26 = *(ptr_u *)&local_68[8];
                    v27 = *(ptr_u *)&local_68[32];
                    v28 = *(uint64_u *)&g_1476b23b8 + v13;
                    v29 = *(uint16_u *)(v28 + 8);
                    if (v29 == 0) {
                        sub_140465670(&g_1476b26d8); return;
                    }
                    v30 = *(ptr_u *)v28;
                    v31 = v30;
                    v32 = (uint32_t)v29 << 3;
                    while (*(uint64_u *)v31 != -1) {
                        if (v32 == 8) {
                            sub_140465670(&g_1476b26d8); return;
                        }
                        v31 = v31 + 8;
                        v32 = v32 - 8;
                    }
                    v33 = (uint32_t)(((uint64_t)v31 - (uint64_t)v30) >> 3);
                    if (v33 != -1) {
                        *(uint64_u *)(v30 + ((uint64_t)v33 << 3)) = a2;
                        v34 = *(ptr_u *)&local_68[24];
                        v35 = *(uint64_u *)(v28 + 32) + ((uint64_t)v33 << 5);
                        *(uint128_t *)v35 = *(uint128_t *)v27;
                        *(uint128_t *)(v35 + 16) = *(uint128_t *)v34;
                        v36 = (uint64_t)v33 << 2;
                        *(uint32_u *)(*(uint64_u *)(v28 + 48) + v36) = 0x7fffffff;
                        *(uint32_u *)(*(uint64_u *)(v28 + 64) + v36) = 2;
                        *(uint32_u *)v26 = v33;
                        sub_142923350(*(uint64_u *)v26, (uint32_t)v8, *(uint64_u *)&local_68[16]);
                    }
                    sub_140465670(&g_1476b26d8); return;
                }
                v37 = v23;
                v38 = atomic_cas32((uint64_t)&g_1476b26d8, v23, v23 + 0x10000);
                v39 = v23 == v38;
                if (v23 != v38) {
                    v23 = v39 ? v37 : (uint64_t)v38;
                    continue;
                }
                v40 = ((uint32_t)*(uint64_u *)&g_1476b26e8 >> 7) & 0xffffff;
                if (v40 != 0) {
                    v41 = *(uint64_u *)&g_1476b26e8;
                    v42 = v40;
                    for (;;) {
                        if (__builtin_expect(!!(v41 < 4294967296), 0)) {
                            pause();
                            v41 = *(uint64_u *)&g_1476b26e8;
                        } else {
                            v43 = atomic_cas64((uint64_t)&g_1476b26e8, (uint64_t)v41, (uint64_t)(v41 + -4294967296));
                            v44 = v41 == v43;
                            v45 = v44 ? v41 : v43;
                            if (v41 == v45) goto L_b52;
                            v41 = v45;
                        }
                        if (v42 == 1) break;
                        v42 = v42 - 1;
                    }
                }
                v46 = *(uint64_u *)&g_1476b26e8;
                do {
                    *(uint64_u *)local_68 = v46;
                    for (; v46 <= 4294967295; v46 = *(uint64_u *)local_68) {
                        if ((uint8_t)sub_140006180(&g_1476b26e8, 1, local_68) != 0) goto L_b52;
                    }
                    v47 = atomic_cas64((uint64_t)&g_1476b26e8, (uint64_t)v46, (uint64_t)(v46 + -4294967296));
                    v48 = v46 == v47;
                    v46 = v48 ? v46 : v47;
                } while (*(uint64_u *)local_68 != (uint64_t)v46);
            L_b52:
                v23 = v37;
            }
        } else {
            v49 = v10;
            v50 = atomic_cas32((uint64_t)&g_1476b26d8, v10, v10 + 256);
            v51 = v10 == v50;
            if (v10 != v50) {
                v10 = v51 ? v49 : (uint64_t)v50;
                continue;
            }
            v52 = ((uint32_t)*(uint64_u *)&g_1476b26e0 >> 7) & 0xffffff;
            if (v52 != 0) {
                v53 = *(uint64_u *)&g_1476b26e0;
                v54 = v52;
                for (;;) {
                    if (__builtin_expect(!!(v53 < 4294967296), 0)) {
                        pause();
                        v53 = *(uint64_u *)&g_1476b26e0;
                    } else {
                        v55 = atomic_cas64((uint64_t)&g_1476b26e0, (uint64_t)v53, (uint64_t)(v53 + -4294967296));
                        v56 = v53 == v55;
                        v57 = v56 ? v53 : v55;
                        if (v53 == v57) goto L_b24;
                        v53 = v57;
                    }
                    if (v54 == 1) break;
                    v54 = v54 - 1;
                }
            }
            v58 = *(uint64_u *)&g_1476b26e0;
            do {
                *(uint64_u *)local_68 = v58;
                for (; v58 <= 4294967295; v58 = *(uint64_u *)local_68) {
                    if ((uint8_t)sub_140006180(&g_1476b26e0, 1, local_68) != 0) goto L_b24;
                }
                v59 = atomic_cas64((uint64_t)&g_1476b26e0, (uint64_t)v58, (uint64_t)(v58 + -4294967296));
                v60 = v58 == v59;
                v58 = v60 ? v58 : v59;
            } while (*(uint64_u *)local_68 != (uint64_t)v58);
        L_b24:
            v10 = v49;
        }
    }
}
