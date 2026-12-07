#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1418ae2f0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/system/system_14006bb80.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1418ae2f0(struct s_1418ae520_0 *a1, struct s_1418ae2f0_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v10, v13, v14, v15, v16, v19, v24, v29, v35;
    void *v7, *v11, *v20, *v22, *v25, *v27, *v30, *v32;
    uint128_t v8, v12, v18, v23, v28;
    struct s_1418ae2f0_33 *v17;
    uint64_t v21, v26, v31, v33, v34;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];

    v1 = a2->f0x20_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1 - 1;
    v3 = *(uint32_u *)(*(uint64_u *)&g_146dc9d98 + 104);
    v4 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (void *)a2->f0x28_64;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v6 >> 7;
    for (;;) {
        v10 = v9 & v2;
        v11 = v7 + (uint64_t)v10 * 144;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v11 + ((uint64_t)v15 << 3) + 16) != v3) goto continue_1418ae395;
                v16 = (v10 << 4) | v15;
                if (v16 == -1) {
                    return;
                }
                v17 = *(ptr_u *)(a2->f0x18_64 + ((uint64_t)*(uint32_u *)(v7 + (uint64_t)(v16 >> 4) * 144 + ((uint64_t)(v15 & 0xf) << 3) + 20) << 3));
                if (v17 == NULL) {
                    return;
                }
                v18 = v17->f0x8_32;
                *(uint128_t *)local_78 = 0;
                sub_1418ae870((void *)v17 + 8, local_78);
                v19 = *(uint32_u *)&local_78[4];
                if (v19 != 0) {
                    v20 = *(ptr_u *)&local_78[8];
                    v21 = 0;
                    do {
                        v22 = *(ptr_u *)(v20 + (v21 << 3));
                        if (v22 != NULL) {
                            sub_1418ae520(a1, *(uint32_u *)v22, v18);
                        }
                        v21 = v21 + 1;
                    } while (v21 < v19);
                }
                v23 = v17->f0xc_32;
                *(uint128_t *)local_88 = 0;
                sub_1418ae680((void *)v17 + 8, local_88);
                v24 = *(uint32_u *)&local_88[4];
                if (v24 != 0) {
                    v25 = *(ptr_u *)&local_88[8];
                    v26 = 0;
                    do {
                        v27 = *(ptr_u *)(v25 + (v26 << 3));
                        if (v27 != NULL) {
                            sub_1418ae520(a1, *(uint32_u *)v27, v23);
                        }
                        v26 = v26 + 1;
                    } while (v26 < v24);
                }
                v28 = v17->f0x10_32;
                *(uint128_t *)local_68 = 0;
                sub_1418ae5b0((void *)v17 + 8, local_68);
                v29 = *(uint32_u *)&local_68[4];
                v30 = *(ptr_u *)&local_68[8];
                if (v29 == 0) {
                    if (v30 != NULL) {
                        sub_144d9c130(v30);
                    }
                } else {
                    v31 = 0;
                    do {
                        v32 = *(ptr_u *)(v30 + (v31 << 3));
                        if (v32 != NULL) {
                            sub_1418ae520(a1, *(uint32_u *)v32, v28);
                        }
                        v31 = v31 + 1;
                    } while (v31 < v29);
                    sub_144d9c130(v30);
                }
                v33 = *(uint64_u *)&local_88[8];
                if (v33 != 0) {
                    sub_144d9c130(v33);
                }
                v34 = *(uint64_u *)&local_78[8];
                if (v34 == 0) {
                    return;
                }
                sub_144d9c130(v34);
                return;
            continue_1418ae395:
                v35 = (v14 - 1) & v14;
                v14 = v35;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return;
}

void sub_1418ae520(struct s_1418ae520_0 *a1, uint32_t a2, uint128_t a3)
{
    void *v1, *v5;
    int16_t v2;
    uint64_t v3;
    uint128_t v4, v6;

    if (a2 != 0) {
        v1 = (void *)a1->f0x20_64;
        v2 = (uint16_t)sub_14006bb80(v1, a1->f0x34_16, a2);
        if (v2 != -1) {
            v3 = (int64_t)v2 * 112;
            __unknown("unlifted vcvtps2ph",   v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < -65504.0f), 0, 32), 0xc77fe000, insert128(0x477fe000, as_u32(f32_min_x86(65504.0f, as_f32((uint32_t)a3))), 0, 32)),   &v4);
            v5 = v1 + v3;
            *(uint16_u *)(v5 + 40) = v4;
            __unknown("unlifted vcvtps2ph",   0.0,   &v6);
            *(uint16_u *)(v5 + 42) = v6;
            *(uint16_u *)(v5 + 44) = v6;
        }
    }
    return;
}

void sub_1418ae5b0(struct s_1418ae5b0_0 *a1, struct s_1418ae5b0_1 *a2)
{
    uint64_t v1, v2, v3, v5, v9;
    uint32_t v4, v7, v8;
    void *v6;

    if (a1->f0x78_16 == 0) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = a1->f0x70_64;
        v4 = a2->f0x4_32;
        if (v4 != a2->f0x0_32) {
            v5 = v4;
            v6 = (void *)a2->f0x8_64;
        } else {
            v7 = (v4 < 2 ? 1 : v4 >> 1) + v4;
            v6 = (void *)sub_144d9c140(8, (uint64_t)v7 << 3);
            v8 = a2->f0x4_32;
            if (v8 != 0) {
                memcpy(v6, a2->f0x8_64, (uint64_t)v8 << 3);
            }
            v9 = a2->f0x8_64;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            a2->f0x8_64 = (uint64_t)v6;
            a2->f0x0_32 = v7;
            v5 = a2->f0x4_32;
        }
        v2 = v2 + 1;
        a2->f0x4_32 = v5 + 1;
        *(uint64_u *)(v6 + ((uint64_t)(uint32_t)v5 << 3)) = v3 + v1;
        v1 = v1 + 12;
    } while (v2 < a1->f0x78_16);
    return;
}

void sub_1418ae680(struct s_1418ae680_0 *a1, struct s_1418ae680_1 *a2)
{
    uint64_t v1, v2, v3, v5, v9, v10, v11, v12, v14, v18, v20, v24;
    uint32_t v4, v7, v8, v13, v16, v17, v19, v22, v23;
    void *v6, *v15, *v21;

    if (a1->f0x68_16 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = a1->f0x60_64;
            v4 = a2->f0x4_32;
            if (v4 != a2->f0x0_32) {
                v5 = v4;
                v6 = (void *)a2->f0x8_64;
            } else {
                v7 = (v4 < 2 ? 1 : v4 >> 1) + v4;
                v6 = (void *)sub_144d9c140(8, (uint64_t)v7 << 3);
                v8 = a2->f0x4_32;
                if (v8 != 0) {
                    memcpy(v6, a2->f0x8_64, (uint64_t)v8 << 3);
                }
                v9 = a2->f0x8_64;
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
                a2->f0x8_64 = (uint64_t)v6;
                a2->f0x0_32 = v7;
                v5 = a2->f0x4_32;
            }
            v2 = v2 + 1;
            a2->f0x4_32 = v5 + 1;
            *(uint64_u *)(v6 + ((uint64_t)(uint32_t)v5 << 3)) = v3 + v1;
            v1 = v1 + 12;
        } while (v2 < a1->f0x68_16);
    }
    if (a1->f0x78_16 != 0) {
        v10 = 0;
        v11 = 0;
        do {
            v12 = a1->f0x70_64;
            v13 = a2->f0x4_32;
            if (v13 != a2->f0x0_32) {
                v14 = v13;
                v15 = (void *)a2->f0x8_64;
            } else {
                v16 = (v13 < 2 ? 1 : v13 >> 1) + v13;
                v15 = (void *)sub_144d9c140(8, (uint64_t)v16 << 3);
                v17 = a2->f0x4_32;
                if (v17 != 0) {
                    memcpy(v15, a2->f0x8_64, (uint64_t)v17 << 3);
                }
                v18 = a2->f0x8_64;
                if (v18 != 0) {
                    sub_144d9c130(v18);
                }
                a2->f0x8_64 = (uint64_t)v15;
                a2->f0x0_32 = v16;
                v14 = a2->f0x4_32;
            }
            v11 = v11 + 1;
            a2->f0x4_32 = v14 + 1;
            *(uint64_u *)(v15 + ((uint64_t)(uint32_t)v14 << 3)) = v12 + v10;
            v10 = v10 + 12;
        } while (v11 < a1->f0x78_16);
    }
    v19 = a2->f0x4_32;
    if (v19 != a2->f0x0_32) {
        v20 = v19;
        v21 = (void *)a2->f0x8_64;
    } else {
        v22 = (v19 > 1 ? v19 >> 1 : 1) + v19;
        v21 = (void *)sub_144d9c140(8, (uint64_t)v22 << 3);
        v23 = a2->f0x4_32;
        if (v23 != 0) {
            memcpy(v21, a2->f0x8_64, (uint64_t)v23 << 3);
        }
        v24 = a2->f0x8_64;
        if (v24 != 0) {
            sub_144d9c130(v24);
        }
        a2->f0x8_64 = (uint64_t)v21;
        a2->f0x0_32 = v22;
        v20 = a2->f0x4_32;
    }
    a2->f0x4_32 = v20 + 1;
    *(ptr_u *)(v21 + ((uint64_t)(uint32_t)v20 << 3)) = (void *)a1 + 128;
    return;
}

void sub_1418ae870(struct s_1418ae870_0 *a1, struct s_1418ae870_1 *a2)
{
    uint64_t v1, v2, v3, v5, v9, v10, v11, v12, v14, v18, v19, v20, v21, v23, v27, v28, v29, v30, v35,
        v36, v37, v38, v39, v44, v45;
    uint32_t v4, v7, v8, v13, v16, v17, v22, v25, v26, v31, v32, v34, v40, v41, v43;
    void *v6, *v15, *v24, *v33, *v42;

    if (a1->f0x18_16 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = a1->f0x10_64;
            v4 = a2->f0x4_32;
            if (v4 != a2->f0x0_32) {
                v5 = v4;
                v6 = (void *)a2->f0x8_64;
            } else {
                v7 = (v4 < 2 ? 1 : v4 >> 1) + v4;
                v6 = (void *)sub_144d9c140(8, (uint64_t)v7 << 3);
                v8 = a2->f0x4_32;
                if (v8 != 0) {
                    memcpy(v6, a2->f0x8_64, (uint64_t)v8 << 3);
                }
                v9 = a2->f0x8_64;
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
                a2->f0x8_64 = (uint64_t)v6;
                a2->f0x0_32 = v7;
                v5 = a2->f0x4_32;
            }
            v2 = v2 + 1;
            a2->f0x4_32 = v5 + 1;
            *(uint64_u *)(v6 + ((uint64_t)(uint32_t)v5 << 3)) = v3 + v1;
            v1 = v1 + 12;
        } while (v2 < a1->f0x18_16);
    }
    if (a1->f0x28_16 != 0) {
        v10 = 0;
        v11 = 0;
        do {
            v12 = a1->f0x20_64;
            v13 = a2->f0x4_32;
            if (v13 != a2->f0x0_32) {
                v14 = v13;
                v15 = (void *)a2->f0x8_64;
            } else {
                v16 = (v13 < 2 ? 1 : v13 >> 1) + v13;
                v15 = (void *)sub_144d9c140(8, (uint64_t)v16 << 3);
                v17 = a2->f0x4_32;
                if (v17 != 0) {
                    memcpy(v15, a2->f0x8_64, (uint64_t)v17 << 3);
                }
                v18 = a2->f0x8_64;
                if (v18 != 0) {
                    sub_144d9c130(v18);
                }
                a2->f0x8_64 = (uint64_t)v15;
                a2->f0x0_32 = v16;
                v14 = a2->f0x4_32;
            }
            v11 = v11 + 1;
            a2->f0x4_32 = v14 + 1;
            *(uint64_u *)(v15 + ((uint64_t)(uint32_t)v14 << 3)) = v12 + v10;
            v10 = v10 + 12;
        } while (v11 < a1->f0x28_16);
    }
    if (a1->f0x38_16 != 0) {
        v19 = 0;
        v20 = 0;
        do {
            v21 = a1->f0x30_64;
            v22 = a2->f0x4_32;
            if (v22 != a2->f0x0_32) {
                v23 = v22;
                v24 = (void *)a2->f0x8_64;
            } else {
                v25 = (v22 < 2 ? 1 : v22 >> 1) + v22;
                v24 = (void *)sub_144d9c140(8, (uint64_t)v25 << 3);
                v26 = a2->f0x4_32;
                if (v26 != 0) {
                    memcpy(v24, a2->f0x8_64, (uint64_t)v26 << 3);
                }
                v27 = a2->f0x8_64;
                if (v27 != 0) {
                    sub_144d9c130(v27);
                }
                a2->f0x8_64 = (uint64_t)v24;
                a2->f0x0_32 = v25;
                v23 = a2->f0x4_32;
            }
            v20 = v20 + 1;
            a2->f0x4_32 = v23 + 1;
            *(uint64_u *)(v24 + ((uint64_t)(uint32_t)v23 << 3)) = v21 + v19;
            v19 = v19 + 12;
        } while (v20 < a1->f0x38_16);
    }
    if (a1->f0x48_16 != 0) {
        v28 = 0;
        v29 = 0;
        do {
            v30 = a1->f0x40_64;
            v31 = a2->f0x4_32;
            if (v31 == a2->f0x0_32) {
                v32 = (v31 < 2 ? 1 : v31 >> 1) + v31;
                v33 = (void *)sub_144d9c140(8, (uint64_t)v32 << 3);
                v34 = a2->f0x4_32;
                if (v34 != 0) {
                    memcpy(v33, a2->f0x8_64, (uint64_t)v34 << 3);
                }
                v35 = a2->f0x8_64;
                if (v35 != 0) {
                    sub_144d9c130(v35);
                }
                a2->f0x8_64 = (uint64_t)v33;
                a2->f0x0_32 = v32;
                v36 = a2->f0x4_32;
            } else {
                v36 = v31;
                v33 = (void *)a2->f0x8_64;
            }
            v29 = v29 + 1;
            a2->f0x4_32 = v36 + 1;
            *(uint64_u *)(v33 + ((uint64_t)(uint32_t)v36 << 3)) = v30 + v28;
            v28 = v28 + 12;
        } while (v29 < a1->f0x48_16);
    }
    if (a1->f0x58_16 == 0) {
        return;
    }
    v37 = 0;
    v38 = 0;
    do {
        v39 = a1->f0x50_64;
        v40 = a2->f0x4_32;
        if (v40 == a2->f0x0_32) {
            v41 = (v40 < 2 ? 1 : v40 >> 1) + v40;
            v42 = (void *)sub_144d9c140(8, (uint64_t)v41 << 3);
            v43 = a2->f0x4_32;
            if (v43 != 0) {
                memcpy(v42, a2->f0x8_64, (uint64_t)v43 << 3);
            }
            v44 = a2->f0x8_64;
            if (v44 != 0) {
                sub_144d9c130(v44);
            }
            a2->f0x8_64 = (uint64_t)v42;
            a2->f0x0_32 = v41;
            v45 = a2->f0x4_32;
        } else {
            v45 = v40;
            v42 = (void *)a2->f0x8_64;
        }
        v38 = v38 + 1;
        a2->f0x4_32 = v45 + 1;
        *(uint64_u *)(v42 + ((uint64_t)(uint32_t)v45 << 3)) = v39 + v37;
        v37 = v37 + 12;
    } while (v38 < a1->f0x58_16);
    return;
}
