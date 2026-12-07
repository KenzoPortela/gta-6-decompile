#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14223fe70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400598b0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/peds/peds_140c18c80.h"
#include "americas/src/sub_story/game/network/network_1419588f0.h"
#include "americas/src/sub_story/game/audio/audio_141dd7e70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/stats/stats_1457e3fe0.h"

void sub_14223fe70(uint32_t a1)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v10, v11, v14, v16, v17, v18, v19, v20, v21, v24, v25, v26, v27,
        v34, v43, v45;
    void *v2, *v12, *v15, *v23, *v30, *v33, *v41, *v42;
    uint128_t v9, v13;
    uint64_t v22, v28, v29, v31, v32, v35, v36, v37, v38, v39, v40;
    bool v44;
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];

    if (a1 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_147453bf8;
    v2 = *(ptr_u *)&g_147453c00;
    if (v1 == 0) {
        v3 = v1 << 4;
        v4 = v3;
    } else {
        v5 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v8 = v1 - 1;
        v9 = (uint8_t)v7 & 0x7f;
        v10 = v7 >> 7;
        for (;;) {
            v11 = v10 & v8;
            v12 = v2 + (uint64_t)v11 * 400;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = v12 + 16;
                v16 = (uint16_t)v14;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(v15 + (uint64_t)v17 * 24) != a1) goto continue_14223ff14;
                    v18 = v17 | (v11 << 4);
                    if (v18 == -1) {
                        v3 = v1 << 4;
                        v4 = v3;
                        goto L_b10;
                    }
                    v19 = v1 << 4;
                    if (v18 == v19) {
                        v4 = v18;
                        v3 = v18;
                        goto L_b10;
                    }
                    v4 = v18;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) {
                            v3 = v19;
                            goto L_b10;
                        }
                        v20 = v4 + 1;
                        if (v19 == v20) {
                            v3 = v19;
                            v4 = v3;
                            goto L_b10;
                        }
                        v4 = v20;
                    }
                continue_14223ff14:
                    v21 = (v16 - 1) & v16;
                    v16 = v21;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
        v3 = v1 << 4;
        v4 = v3;
    }
L_b10:
    v22 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v22 == (uint64_t)(v1 & 0xfffffff) * 400) {
        return;
    }
    v23 = v2 + (v22 + 16);
    v24 = *(uint32_u *)(v23 + 8);
    local_60 = *(uint64_u *)(v23 + 16);
    v25 = v24 << 4;
    if (v25 == 0) {
        v26 = 0;
    } else {
        v26 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)((v26 & 0xf) + ((uint64_t)(v26 >> 4) * 144 + local_60)))) break;
            v27 = v26 + 1;
            if (v25 == v27) {
                v26 = v25;
                break;
            }
            v26 = v27;
        }
    }
    v28 = (uint64_t)v25 * 9;
    v29 = (uint64_t)(v26 >> 4) * 144 + ((uint64_t)(v26 & 0xf) << 3);
    if (v29 != v28) {
        v30 = (void *)*(uint64_t __seg_gs *)0x58;
        *(uint64_u *)&local_50[8] = v28 + 16;
        v31 = *(uint64_u *)v30;
        local_70 = v31 + 5232;
        local_58 = v31 + 5208;
        v32 = v29 + 16;
        do {
            v33 = (void *)*(uint64_t __seg_gs *)0x58;
            *(uint64_u *)local_68 = *(uint32_u *)(local_60 + v32 + 4);
            if (*(uint8_t *)(*(uint64_u *)(v33 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(int32_u *)local_68 < 0) {
                v34 = *(uint64_u *)local_68;
                v35 = *(uint64_u *)local_70 + ((v34 & 0xf) << 6);
                v36 = *(uint64_u *)(*(uint64_u *)(v35 + 5520) + ((v34 >> 4) & 0xffff) * *(uint32_u *)(v35 + 5532)) & 0xffffffffffffff;
            } else {
                v36 = 0;
            }
            v37 = *(uint64_u *)&g_14abce178;
            *(uint64_u *)local_50 = v36;
            if (((v37 + 0x1fffff >= v36) & (v37 <= v36)) == 1) {
                v38 = *(uint64_u *)&g_14abce1e8;
                v39 = (uint64_t)local_50 - v38;
                if (((v39 > 0xffffff) | ((uint64_t)local_50 < v38)) == 0) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v39 >> 9)) = 1;
                    v36 = *(uint64_u *)local_50;
                }
            }
            if (v36 != 0) {
                v40 = sub_145171ec0(v36);
                sub_1457e3fe0(v36 + 8);
                sub_145171ef0((uint32_t)v40);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v41 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)local_58 << 3)) + 136);
            sub_140004b40(v41);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v42 = *(ptr_u *)local_70;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v42 = *(ptr_u *)local_70;
            }
            sub_140c18c80(v42 + 5512, *(uint64_u *)local_68, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)local_58 << 3)) + 129) & 1);
            sub_144d9dab0(v41);
            if (v26 == v25) {
                v43 = v25;
                goto continue_b40;
            }
            v43 = v26 + 1;
            for (;;) {
                v44 = v43 == v25;
                if (v43 >= v25) {
                    if (v44) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)((v43 & 0xf) + ((uint64_t)(v43 >> 4) * 144 + local_60)))) goto continue_b40;
                v43 = v43 + 1;
            }
            v43 = v25;
        continue_b40:
            v32 = (uint64_t)(v43 >> 4) * 144 + ((uint64_t)(v43 & 0xf) << 3) + 16;
            v26 = v43;
        } while (v32 != *(uint64_u *)&local_50[8]);
    }
    if (v4 == v3) {
        sub_1422402f0(v3);
        return;
    }
    do {
        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) {
            v3 = v4;
            sub_1422402f0(v3);
            return;
        }
        v45 = v4 + 1;
        v4 = v45;
    } while (v3 != v4);
    sub_1422402f0(v3);
    return;
}

void sub_1422402f0(uint32_t a1)
{
    uint32_t v1, v3, v4, v9, v10, v11, v12, v15, v16, v17, v18, v24, v26, v27;
    void *v2, *v7, *v13, *v22, *v23, *v29, *v30, *v33, *v34;
    uint64_t v5, v6, v14, v19, v21, v28, v31, v32, v35;
    uint128_t v8, v25;
    uint8_t v20;

    v1 = a1 >> 4;
    v2 = *(ptr_u *)&g_147453c00;
    v3 = v1;
    v4 = a1 & 0xf;
    for (;;) {
        v5 = v1;
        v6 = v5 * 400;
        v7 = v2 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v3) {
            if (v10 == 0) break;
            v11 = *(uint32_u *)&g_147453bf8;
            v12 = v11 - 1;
            v13 = v7 + 16;
            v14 = 0;
            while ((v15 = *(uint32_u *)v13, v16 = ((v15 >> 16) ^ v15) * 0x85ebca6b, v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35, v18 = ((v17 >> 7) ^ (v17 >> 23)) & v12, (v3 < v18 ? v11 : 0) + (v3 - v18) > (v1 < v18 ? v11 : 0) + (v1 - v18))) {
                v14 = v14 + 1;
                if (v10 == v14) {
                    v19 = v10;
                    goto L_b12;
                }
                v13 = v13 + 24;
            }
            v20 = *(uint8_t *)(v7 + v14);
            v21 = v4;
            v22 = v2 + (uint64_t)v3 * 400;
            *(uint8_t *)(v22 + v21) = v20;
            v23 = v22 + v21 * 24;
            v24 = *(uint32_u *)v13;
            *(uint32_u *)(v23 + 16) = v24;
            ((struct s_1422404e0_0 * (*)(FD_ANYARGS))sub_1422404e0)(v23 + 24, v13 + 8, v24, ((uint64_t)v11 & 0xffffffffffffff00) | v20);
            v2 = *(ptr_u *)&g_147453c00;
            v7 = v2 + v6;
            v25 = *(uint128_t *)v7;
            v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
            v19 = v26 == 0 ? 16 : ctz32(v26);
        } else {
            v19 = v10;
            v14 = v4;
        }
        v27 = v19 - 1;
        if (v27 != (uint32_t)v14) {
            v28 = (uint32_t)v14;
            *(uint8_t *)(v7 + v28) = *(uint8_t *)(v7 + v27);
            v29 = v7 + (uint64_t)v27 * 24;
            v30 = v7 + v28 * 24;
            *(uint32_u *)(v30 + 16) = *(uint32_u *)(v29 + 16);
            sub_1422404e0(v30 + 24, v29 + 24);
            v2 = *(ptr_u *)&g_147453c00;
            v3 = v5;
            v4 = v27;
        } else {
            v3 = v5;
            v4 = v14;
        }
    L_b12:
        if ((uint32_t)v19 != 16) break;
        v1 = (v1 + 1) & (*(uint32_u *)&g_147453bf8 - 1);
    }
    v31 = (uint64_t)v3 * 400 + (uint64_t)v2;
    v32 = v4;
    *(uint8_t *)(v32 + v31) = 128;
    v33 = (void *)(v31 + v32 * 24);
    sub_14087d240(v33 + 24);
    v34 = v33 + 32;
    v35 = *(uint64_u *)v34;
    if (v35 != 0) {
        sub_144d9c130(v35);
    }
    *(uint64_u *)v34 = 0;
    *(uint32_u *)&g_147453bfc = *(uint32_u *)&g_147453bfc - 1;
    return;
}

struct s_1422404e0_0 *sub_1422404e0(struct s_1422404e0_0 *a1, struct s_1422404e0_1 *a2)
{
    uint32_t v1, v2, v4, v11, v18, v24, v26, v30;
    uint64_t v3, v5, v6, v7, v8, v9, v10, v12, v13, v14, v16, v17, v20, v21, v23, v27, v31;
    void *v15, *v19, *v22, *v25, *v28;
    uint128_t v29;

    if ((void *)a2 == a1) {
        return a1;
    }
    sub_14087d240(a1);
    v1 = a2->f0x4_32;
    v2 = a2->f0x0_32;
    if ((((v2 & 0xfffffff) == 0) & (v1 != 0)) != 1) {
        a1->f0x0_32 = v2;
        a2->f0x0_32 = 0;
        a1->f0x4_32 = v1;
        a2->f0x4_32 = 0;
        v3 = a1->f0x8_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        a1->f0x8_64 = 0;
        a1->f0x8_64 = a2->f0x8_64;
        a2->f0x8_64 = 0;
    } else {
        if (v1 < 14) {
            v4 = 1;
        } else {
            v5 = mulhi_u64((uint64_t)v1 * 100 + 86, 0x2f149902f149903) - 1;
            v6 = (v5 >> 1) | v5;
            v7 = (v6 >> 2) | v6;
            v8 = (v7 >> 4) | v7;
            v9 = (v8 >> 8) | v8;
            v10 = (v9 >> 16) | v9;
            v4 = (((v10 >> 32) | v10) + 1) >> 4;
        }
        v11 = a1->f0x0_32;
        if (v11 >= v4) {
            v12 = v11;
        } else {
            v13 = a1->f0x8_64;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            v12 = v4;
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v14 = sub_144d9c140(16, (v12 << 4) + (v12 << 7));
            a1->f0x8_64 = v14;
            if (v14 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v4;
        }
        v15 = (void *)a1->f0x8_64;
        v16 = (v12 << 4) + (v12 << 7);
        v17 = 0;
        do {
            *(uint64_u *)(v15 + v17) = 0x8080808080808080;
            *(uint64_u *)(v15 + v17 + 8) = 0x8080808080808080;
            v17 = v17 + 144;
        } while (v16 != v17);
        v18 = a2->f0x0_32;
        if (v18 != 0) {
            v19 = (void *)a2->f0x8_64;
            v20 = (uint64_t)v18 * 144 + (uint64_t)v19;
            do {
                v21 = 0;
                do {
                    v22 = v19 + v21;
                    if (sub_overflow_s8(0, *(uint8_t *)v22)) goto continue_b19;
                    v23 = (uint64_t)v19 + (v21 << 3) + 16;
                    v24 = *(uint32_u *)v23;
                    v25 = (void *)a1->f0x8_64;
                    v26 = a1->f0x0_32 - 1;
                    v27 = (v24 >> 7) & v26;
                    for (;;) {
                        v28 = v25 + v27 * 144;
                        v29 = *(uint128_t *)v28;
                        v30 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
                        if (v30 != 0) break;
                        v27 = ((uint32_t)v27 + 1) & v26;
                    }
                    v31 = ctz32(v30);
                    *(uint8_t *)(v28 + v31) = (uint8_t)v24 & 0x7f;
                    *(uint64_u *)(v28 + (v31 << 3) + 16) = *(uint64_u *)v23;
                    *(uint8_t *)v22 = 128;
                continue_b19:
                    v21 = v21 + 1;
                } while (v21 != 16);
                v19 = v19 + 144;
            } while ((uint64_t)v19 != v20);
        }
        a1->f0x4_32 = a2->f0x4_32;
        a2 = (void *)a2 + 4;
    }
    a2->f0x0_32 = 0;
    return a1;
}
