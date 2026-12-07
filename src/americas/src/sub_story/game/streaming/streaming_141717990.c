#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141717990.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/camera/camera_140b98390.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/script/script_141702e30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14265e560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/stats/stats_145eb8220.h"

void sub_141717990(uint32_t a1, struct s_141717990_1 *a2)
{
    uint64_t v1, v2, v27, v31, v32, v33, v37, v42, v45, v46;
    uint32_t v3, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v18, v19, v22, v24, v25, v26, v28, v29,
        v40;
    void *v4, *v6, *v16, *v20, *v23, *v30, *v38, *v39, *v41, *v43, *v44;
    uint128_t v17, v21;
    v256_t v34, v35, v36;
    uint32_t local_74;
    uint8_t local_70[17];

    if (a1 == 0) {
        return;
    }
    v1 = (uint64_t)a1 * 160 + (uint64_t)a2;
    do {
        v2 = a2->f0x28_64;
        v3 = *(uint32_u *)(*(uint64_u *)&g_14a0242c0 + ((v2 % *(uint32_u *)&g_14a0242c8) << 2));
        if (v3 == -1) goto continue_b23;
        v4 = *(ptr_u *)&g_14a0242b0;
        v5 = v3;
        for (;;) {
            v6 = v4 + ((uint64_t)v5 << 4);
            if (*(uint64_u *)v6 == v2) break;
            v7 = *(uint32_u *)(v6 + 12);
            if (v7 == -1) goto continue_b23;
            v5 = v7;
        }
        v8 = *(uint32_u *)(v6 + 8);
        if (v8 == -1) goto continue_b23;
        v9 = v8 & 0x3fffff;
        v10 = ((*(uint32_u *)&g_14a02423c & 0x3f) << 22) | v9;
        local_74 = v10;
        if (v9 == 0x3fffff) goto continue_b23;
        v11 = *(uint32_u *)&g_1476d50a0;
        if (v11 != 0) {
            v12 = v11 - 1;
            v13 = ((v9 >> 16) ^ v9) * 0x85ebca6b;
            v14 = ((v13 >> 13) ^ v13) * 0xc2b2ae35;
            v15 = (v14 >> 16) ^ v14;
            v16 = *(ptr_u *)&g_1476d50a8;
            v17 = (uint8_t)v15 & 0x7f;
            v18 = v15 >> 7;
            for (;;) {
                v19 = v18 & v12;
                v20 = v16 + (uint64_t)v19 * 2832;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v22 != 0) {
                    v23 = v20 + 16;
                    v24 = (uint16_t)v22;
                    for (;;) {
                        v25 = ctz32(v24);
                        v26 = *(uint32_u *)(v23 + (uint64_t)v25 * 176) & 0x3fffff;
                        if (v26 != 0x3fffff && v9 == v26) {
                            if ((v25 | (v19 << 4)) == -1) goto break_b13;
                            v27 = sub_145eb8220(v10);
                            if ((uint32_t)v27 == -1) goto break_b13;
                            sub_142663eb0((uint32_t)v27);
                            goto break_b13;
                        }
                        v28 = (v24 - 1) & v24;
                        if (v28 == 0) break;
                        v24 = v28;
                    }
                }
                if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) break;
                v18 = v19 + 1;
            }
        }
    break_b13:
        sub_141717cd0(&g_1476d50a0, local_70, &local_74);
        v29 = *(uint32_u *)&local_70[12];
        v30 = *(ptr_u *)local_70;
        v31 = v29 & 0xf;
        v32 = v29 >> 4;
        if (*(uint8_t *)&local_70[16] == 1) {
            v33 = v31 * 176 + (v32 * 2832 + (uint64_t)v30);
            *(uint32_u *)(v33 + 16) = v10;
            *(uint128_u *)(v33 + 32) = 0;
            *(uint32_u *)(v33 + 48) = 0;
            *(uint128_u *)(v33 + 56) = 0;
            *(uint128_u *)(v33 + 68) = 0;
            *(uint128_u *)(v33 + 160) = 0;
            *(uint8_t *)(v33 + 176) = 0;
        }
        v34 = *(v256_u *)a2;
        v35 = *(v256_u *)((void *)a2 + 32);
        v36 = *(v256_u *)((void *)a2 + 64);
        v37 = v31 * 176 + ((uint64_t)v30 + v32 * 2832);
        v38 = (void *)(v37 + 32);
        *(v256_u *)(v37 + 128) = *(v256_u *)((void *)a2 + 96);
        *(v256_u *)(v37 + 96) = v36;
        *(v256_u *)(v37 + 64) = v35;
        *(v256_u *)v38 = v34;
        if (a2 != v38) {
            v39 = (void *)(v37 + 164);
            *(uint32_u *)v39 = 0;
            v40 = a2->f0x84_32;
            if (v40 != 0) {
                v41 = (void *)a2->f0x88_64;
                v42 = (uint64_t)v40 << 3;
                v43 = (void *)(v37 + 160);
                if (*(uint32_u *)v43 < v40) {
                    v44 = (void *)(v37 + 168);
                    v45 = *(uint64_u *)v44;
                    if (v45 != 0) {
                        sub_144d9c130(v45);
                    }
                    *(uint64_u *)v44 = 0;
                    *(uint32_u *)v43 = 0;
                    v46 = sub_144d9c140(8, v42);
                    *(uint64_u *)v44 = v46;
                    if (v46 == 0) {
                        __trap("bp");
                    }
                    *(uint32_u *)v43 = v40;
                }
                memcpy(*(uint64_u *)(v37 + 168), v41, v42);
                *(uint32_u *)v39 = v40;
            }
        }
        *(uint8_t *)(v37 + 176) = a2->f0x90_8;
    continue_b23:
        a2 = (void *)a2 + 160;
    } while ((uint64_t)a2 != v1);
    return;
}

void sub_141717cd0(struct s_141717cd0_0 *a1, struct s_141717cd0_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8, v11, v14, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v32, v33, v34;
    bool v4;
    void *v9, *v12, *v15, *v31;
    uint8_t v10, v16;
    uint128_t v13;
    uint8_t local_51;
    uint64_t local_50;
    uint64_t local_48;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = v1 - 1;
            v3 = *(uint32_u *)a3 & 0x3fffff;
            v4 = v3 == 0x3fffff;
            v5 = v4 ? 0xffffffff : v3;
            v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
            v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
            v8 = (v7 >> 16) ^ v7;
            v9 = (void *)a1->f0x8_64;
            v10 = (uint8_t)v8 & 0x7f;
            v11 = (v8 >> 7) & v2;
            for (;;) {
                v12 = v9 + (uint64_t)v11 * 2832;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = v12 + 16;
                    v16 = v3 != 0x3fffff;
                    local_51 = v16;
                    local_48 = (uint64_t)v15;
                    v17 = (uint16_t)v14;
                    for (;;) {
                        v18 = ctz32(v17);
                        local_50 = v18;
                        v19 = *(uint32_u *)(v15 + (uint64_t)v18 * 176) & 0x3fffff;
                        if ((uint8_t)(v19 != 0x3fffff ? (uint32_t)((v3 == v19) & v16) : (uint32_t)v4) == 1) {
                            v20 = v1 << 4;
                            v21 = v18 | (v11 << 4);
                            if (v21 != v20) {
                                v22 = v21;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v22 >> 4) * 2832 + (v22 & 0xf)))) {
                                        v23 = v22;
                                        goto L_b21;
                                    }
                                    v24 = v22 + 1;
                                    v22 = v24;
                                } while (v20 != v22);
                                v23 = v20;
                            } else {
                                v23 = v20;
                            }
                        L_b21:
                            a2->f0x8_32 = v20;
                            a2->f0xc_32 = v23;
                            a2->f0x10_8 = 0;
                            a2->f0x0_64 = (uint64_t)v9;
                            return;
                        }
                        v25 = (v17 - 1) & v17;
                        if (v25 == 0) break;
                        v17 = v25;
                    }
                }
                v26 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v26 != 0) break;
                v11 = (v11 + 1) & v2;
            }
            v27 = a1->f0x4_32;
            if (v27 == v1 * 1392 / 100) {
                v28 = v27;
                goto continue_b17;
            }
            v29 = ctz32(v26);
            *(uint8_t *)(v12 + v29) = v10;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v30 = (v11 << 4) | v29;
            v31 = (void *)a1->f0x8_64;
            v32 = a1->f0x0_32 << 4;
            if (v30 == v32) {
                v33 = v30;
            } else {
                v33 = v30;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v31 + (uint64_t)(v33 >> 4) * 2832 + (v33 & 0xf)))) break;
                    v34 = v33 + 1;
                    if (v32 == v34) {
                        v33 = v32;
                        break;
                    }
                    v33 = v34;
                }
            }
            a2->f0x0_64 = (uint64_t)v31;
            a2->f0x8_32 = v32;
            a2->f0xc_32 = v33;
            a2->f0x10_8 = 1;
            break;
        }
        v28 = 0;
    continue_b17:
        sub_141717f20(a1, v28 << 1);
    }
    return;
}

void sub_141717f20(struct s_141717f20_0 *a1, uint32_t a2)
{
    void *v1, *v8, *v9, *v11, *v12, *v13, *v21, *v28, *v32, *v33, *v35, *v37, *v39, *v40;
    uint32_t v2, v3, v14, v15, v16, v17, v18, v19, v23, v25, v26, v34, v36;
    uint64_t v4, v5, v6, v7, v10, v20, v27, v38, v41;
    uint128_t v22, v24;
    v256_t v29, v30, v31;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 2832;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 2832;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v7 = (uint64_t)v2 * 2832 + (uint64_t)v1;
    v8 = v1;
    do {
        v9 = v8 + 16;
        v10 = 0;
        do {
            v11 = v8 + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b13;
            v12 = (void *)a1->f0x8_64;
            v13 = v9 + v10 * 176;
            v14 = *(uint32_u *)v13 & 0x3fffff;
            v15 = v14 == 0x3fffff ? 0xffffffff : v14;
            v16 = a1->f0x0_32 - 1;
            v17 = ((v15 >> 16) ^ v15) * 0x85ebca6b;
            v18 = ((v17 >> 13) ^ v17) * 0xc2b2ae35;
            v19 = (v18 >> 16) ^ v18;
            v20 = (v19 >> 7) & v16;
            v21 = v12 + v20 * 2832;
            v22 = *(uint128_t *)v21;
            v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
            if (v23 == 0) {
                for (;;) {
                    v20 = ((uint32_t)v20 + 1) & v16;
                    v21 = v12 + v20 * 2832;
                    v24 = *(uint128_t *)v21;
                    v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                    if (v25 != 0) {
                        v26 = v25;
                        break;
                    }
                }
            } else {
                v26 = v23;
            }
            v27 = ctz32(v26);
            *(uint8_t *)(v21 + v27) = (uint8_t)v19 & 0x7f;
            v28 = v21 + v27 * 176;
            *(uint32_u *)(v28 + 16) = *(uint32_u *)v13;
            v29 = *(v256_u *)(v13 + 48);
            v30 = *(v256_u *)(v13 + 80);
            v31 = *(v256_u *)(v13 + 112);
            *(v256_u *)(v28 + 32) = *(v256_u *)(v13 + 16);
            *(v256_u *)(v28 + 64) = v29;
            *(v256_u *)(v28 + 96) = v30;
            *(v256_u *)(v28 + 128) = v31;
            v32 = v28 + 160;
            *(uint128_u *)v32 = 0;
            v33 = v13 + 148;
            v34 = *(uint32_u *)v33;
            v35 = v13 + 144;
            v36 = *(uint32_u *)v35;
            if (((v36 != 0) | (v34 == 0)) != 1) {
                sub_140cc13b0(v32, v34);
                v37 = v28 + 168;
                memcpy(*(uint64_u *)v37, *(uint64_u *)(v13 + 152), (uint64_t)*(uint32_u *)v33 << 3);
                v38 = *(uint64_u *)v37;
                *(uint64_u *)v32 = *(uint64_u *)v35;
                *(uint64_u *)v35 = 0;
                if (v38 != 0) {
                    sub_144d9c130(v38);
                }
            } else {
                *(uint32_u *)v32 = v36;
                *(uint32_u *)(v28 + 164) = v34;
            }
            v39 = v28 + 168;
            *(uint64_u *)v39 = 0;
            v40 = v13 + 152;
            *(uint64_u *)v39 = *(uint64_u *)v40;
            *(uint64_u *)v40 = 0;
            *(uint32_u *)v35 = 0;
            *(uint8_t *)(v28 + 176) = *(uint8_t *)(v13 + 160);
            *(uint8_t *)v11 = 128;
            *(uint32_u *)v33 = 0;
            v41 = *(uint64_u *)v40;
            if (v41 != 0) {
                sub_144d9c130(v41);
            }
            *(uint32_u *)v35 = 0;
            *(uint64_u *)v40 = 0;
        continue_b13:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = v8 + 2832;
    } while ((uint64_t)v8 != v7);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
