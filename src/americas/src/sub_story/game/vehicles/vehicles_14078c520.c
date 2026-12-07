#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14078c520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/audio/audio_1404c8910.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/script/script_14074b2e0.h"
#include "americas/src/sub_story/game/peds/peds_14078f400.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/script/script_140890750.h"
#include "americas/src/sub_story/game/network/network_140d609a0.h"
#include "americas/src/sub_story/game/task/ai_1411f9740.h"
#include "americas/src/sub_story/game/system/system_14193e740.h"
#include "americas/src/sub_story/game/peds/peds_14282f030.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144ed5c60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e900.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"
#include "americas/src/sub_story/game/physics/physics_1453c4a80.h"
#include "americas/src/sub_story/game/physics/physics_1453c5170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d6e00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d6e10.h"

void sub_14078c520(struct s_14078c520_0 *a1, struct s_1453c4a80_1 *a2)
{
    struct s_14078c520_33 *v1, *v4, *v22, *v23;
    bool v2, v17, v30;
    void *v3, *v18, *v25, *v26, *v28, *v42;
    uint8_t v5, v6;
    uint32_t v7, v12, v13, v15, v24, v33, v36, v37, v40, v41, v45, v50;
    struct s_14078c520_35 *v8;
    uint64_t v9, v20, v21, v29, v34, v39, v47, v53;
    struct s_14078c520_36 *v10;
    struct s_14078c520_37 *v11;
    struct s_14078c520_49 *v14;
    struct s_14078c520_34 *v16;
    struct s_14078c520_32 *v19;
    int8_t v27;
    struct s_14078c520_38 *v31;
    struct s_14078c520_39 *v32;
    struct s_14078c520_40 *v35;
    struct s_14078c520_44 *v38;
    struct s_14078c520_45 *v43, *v44;
    int32_t v46, v51;
    struct s_14078c520_41 *v48;
    struct s_14078c520_47 *v49;
    int64_t v52;
    struct s_14078c520_43 *v54, *v55;
    uint32_t local_6c;
    uint8_t local_68[40];

    v1 = (struct s_14078c520_33 *)sub_1400f7490(*(uint32_u *)(a1->f0x0_64 + 156));
    *(uint8_t *)&local_68[23] = 0;
    *(uint32_u *)&local_68[16] = 0;
    *(uint128_t *)local_68 = 0;
    v2 = v1 != NULL;
    if (__builtin_expect(!!(v2), 0)) {
        v3 = (void *)v1 + 64;
        if ((int32_t)sub_1411f9eb0(v3, 1, 1, 1, 0) >= 1) {
            v4 = (struct s_14078c520_33 *)sub_144db6300(a1->f0x8_64, a1->f0x10_64);
            v5 = v4->f0x83d_8;
            v6 = v5;
            if (v5 != 0) {
                *(uint64_u *)&local_68[32] = v4->f0x0_64;
                v7 = 0;
                do {
                    v8 = (struct s_14078c520_35 *)sub_144db6390(v3, v7);
                    if (v8 == NULL) goto continue_b21;
                    v9 = sub_1451ede30(v4, v7);
                    if ((uint32_t)v9 == -1) {
                        sub_1456d6e00(v8->f0x9c_32, 0x18400000030, 0);
                        v6 = v4->f0x83d_8;
                    } else if ((uint8_t)sub_145044930(v8->f0x30_8, v8->f0x9c_32) != 0) {
                        sub_1456d6e00(v8->f0x9c_32, 0x18400000030, 0);
                        v6 = v4->f0x83d_8;
                    } else {
                        v10 = *(ptr_u *)&local_68[32];
                        v11 = (struct s_14078c520_37 *)sub_145305190(v10->f0x2c_32, v10->f0x30_64, (uint32_t)v9);
                        if (v11 == NULL) {
                            sub_1456d6e00(v8->f0x9c_32, 0x18400000030, 0);
                            v6 = v4->f0x83d_8;
                        } else {
                            v12 = v11->f0x20_32;
                            v13 = *(uint32_u *)&local_68[8];
                            if (__builtin_expect(!!(v13 != 0), 0)) {
                                v14 = *(ptr_u *)(*(uint64_u *)local_68 + ((uint64_t)(v12 % v13) << 3));
                                for (; v14 != NULL; v14 = v14->f0x10_64) {
                                    if (v12 == v14->f0x0_32) {
                                        sub_1456d6e00(v8->f0x9c_32, 0x18400000030, 0);
                                        v6 = v4->f0x83d_8;
                                        goto continue_b21;
                                    }
                                }
                            }
                            local_6c = v12;
                            *(ptr_u *)sub_1456d6e10(local_68, &local_6c) = v8;
                            sub_1456d6e00(v8->f0x9c_32, 0x18400000030, 0);
                            v6 = v4->f0x83d_8;
                        }
                    }
                continue_b21:
                    v15 = v7 + 1;
                    v7 = v15;
                } while (v7 < v6);
            }
        }
    }
    v16 = (struct s_14078c520_34 *)a1->f0x10_64;
    v17 = v16 == NULL;
    if (v17) {
        if (a2 == NULL) {
            v18 = NULL;
            v19 = (struct s_14078c520_32 *)a1->f0x0_64;
            goto L_b8;
        }
        v18 = NULL;
    } else {
        v18 = (void *)v16->f0x0_64;
        if (a2 == NULL) {
            sub_14087d240((void *)v16 + 2128);
            v20 = v16->f0x858_64;
            if (__builtin_expect(!!(v20 != 0), 0)) {
                sub_144d9c130(v20);
            }
            v16->f0x858_64 = 0;
            sub_14087d240((void *)v16 + 2112);
            v21 = v16->f0x848_64;
            if (v21 != 0) {
                sub_144d9c130(v21);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 96);
            a1->f0x10_64 = 0;
            v19 = (struct s_14078c520_32 *)a1->f0x0_64;
            goto L_b8;
        }
    }
    v19 = (struct s_14078c520_32 *)a1->f0x0_64;
    v22 = (struct s_14078c520_33 *)sub_144e258f0(v19);
    if (v22 != NULL) {
        v23 = (struct s_14078c520_33 *)sub_144e25940(v22->f0x170_64, v22->f0x1a0_64);
        if (__builtin_expect(!!(v23 == NULL), 1)) {
            v19 = (struct s_14078c520_32 *)a1->f0x0_64;
        } else {
            if (v17) {
                v16 = (struct s_14078c520_34 *)sub_144f97130(2144);
                if (v16 != NULL) {
                    sub_14074b2e0(v16);
                }
                a1->f0x10_64 = (uint64_t)v16;
            }
            sub_1453c4a80(v16, a2, v23->f0x18_64, v19, 1);
            v19 = (struct s_14078c520_32 *)a1->f0x0_64;
        }
    }
L_b8:
    if (__builtin_expect(!!(v19 == NULL || v19->f0x30_8 != 2), 1)) {
        if (__builtin_expect(!!(v1 == NULL), 1)) {
            v24 = *(uint32_u *)&local_68[8];
            v25 = *(ptr_u *)local_68;
            goto L_b14;
        }
        v19 = NULL;
    } else {
        if (!v2) goto L_b11;
        if (__builtin_expect(!!(v1->f0x108_32 != 0), 0)) {
            sub_140d609a0(v19);
        }
    }
    v26 = (void *)v1 + 64;
    v27 = *(uint8_t *)(sub_144db6300(a1->f0x8_64, a1->f0x10_64) + 2110);
    sub_14078cb10(v26, (uint8_t)v27);
    v28 = (void *)v1 + 280;
    v29 = sub_144db6300(a1->f0x8_64, a1->f0x10_64);
    sub_14078ced0(v28, a1->f0x0_64, v29);
L_b11:
    v30 = v19 == NULL;
    if ((v30 | (v18 == a2)) == 0) {
        if (*(uint8_t *)(sub_144dc1e60(v19->f0x9c_32) + 274) == 1) {
            sub_140890750(v19, 1);
        }
    }
    if (v2) {
        v31 = (struct s_14078c520_38 *)sub_144db6300(a1->f0x8_64, a1->f0x10_64);
        if (v31->f0x83d_8 != 0) {
            v32 = (struct s_14078c520_39 *)v31->f0x0_64;
            v33 = 0;
            do {
                v34 = sub_1451ede30(v31, v33);
                if ((uint32_t)v34 == -1) goto L_b34;
                v35 = (struct s_14078c520_40 *)sub_145305190(v32->f0x2c_32, v32->f0x30_64, (uint32_t)v34);
                if (v35 == NULL) goto L_b34;
                v36 = *(uint32_u *)&local_68[8];
                if (v36 == 0) goto L_b34;
                v37 = v35->f0x20_32;
                v38 = *(ptr_u *)(*(uint64_u *)local_68 + ((uint64_t)(v37 % v36) << 3));
                for (; v38 != NULL; v38 = v38->f0x10_64) {
                    if (v37 != v38->f0x0_32) continue;
                    local_6c = v37;
                    v39 = sub_1456d6e10(local_68, &local_6c);
                    sub_14078f400(*(uint64_u *)v39, a1->f0x0_64, v33, 0x8000000010, 0xbf800000);
                    v40 = *(uint32_u *)&local_68[8];
                    if (v40 == 0) break;
                    v41 = v35->f0x20_32;
                    v42 = (void *)(*(uint64_u *)local_68 + ((uint64_t)(v41 % v40) << 3));
                    v43 = *(ptr_u *)v42;
                    if (v43 == NULL) break;
                    if (v41 != v43->f0x0_32) {
                        for (;;) {
                            v44 = (struct s_14078c520_45 *)v43->f0x10_64;
                            if (v44 == NULL) goto L_b34;
                            if (v41 == v44->f0x0_32) {
                                v42 = (void *)v43 + 16;
                                v43 = v44;
                                break;
                            }
                            v43 = v44;
                        }
                    }
                    *(uint64_u *)v42 = v43->f0x10_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v43, 24);
                    *(uint32_u *)&local_68[16] = *(uint32_u *)&local_68[16] - 1;
                    break;
                }
            L_b34:
                v45 = v33 + 1;
                v33 = v45;
            } while (v33 < v31->f0x83d_8);
        }
        v46 = *(uint32_u *)&local_68[8];
        v25 = *(ptr_u *)local_68;
        if (v46 < 1) {
            v24 = v46;
        } else {
            v47 = 0;
            for (;;) {
                v48 = *(ptr_u *)(v25 + (v47 << 3));
                if (v48 != NULL) break;
                v47 = v47 + 1;
                if ((uint32_t)v46 == v47) {
                    v24 = *(uint32_u *)&local_68[8];
                    v25 = *(ptr_u *)local_68;
                    goto L_b14;
                }
            }
            for (;;) {
                v49 = (struct s_14078c520_47 *)v48->f0x8_64;
                v50 = v49->f0x9c_32;
                if ((uint8_t)sub_144e238f0(v50) == 0) {
                    if ((uint8_t)sub_1404c8910(*(uint64_u *)(sub_144e59150(v50) + 8), 1, 1, 0, 0, 0, 0) != 0) {
                        sub_14282f030(v49->f0x9c_32);
                    }
                } else if (!v30) {
                    if ((uint8_t)sub_14193e740(v49, v19, 0, 1, 0xffffffff) != 0) {
                        sub_14384fa70(v49, v19, 0);
                    }
                }
                v48 = (struct s_14078c520_41 *)v48->f0x10_64;
                if (v48 == NULL) {
                    v51 = v47 + 1;
                    if (v51 < v46) {
                        v52 = (int64_t)v51 + 1;
                        for (;;) {
                            v48 = *(ptr_u *)(v25 + (v52 << 3) - 8);
                            if (v48 != NULL) break;
                            if (v52 < (int64_t)(uint64_t)(uint32_t)v46) {
                                v52 = v52 + 1;
                            } else {
                                break;
                            }
                        }
                        v47 = v52 - 1;
                    }
                }
                if (v48 == NULL) break;
            }
            v24 = *(uint32_u *)&local_68[8];
            v25 = *(ptr_u *)local_68;
        }
    } else {
        v24 = *(uint32_u *)&local_68[8];
        v25 = *(ptr_u *)local_68;
    }
L_b14:
    if (v24 == 0) {
        if (v25 != NULL) {
            sub_144d9c130(v25); return;
        }
        return;
    }
    v53 = 0;
    for (;;) {
        v54 = *(ptr_u *)(v25 + (v53 << 3));
        if (v54 != NULL) {
            for (;;) {
                v55 = (struct s_14078c520_43 *)v54->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v54, 24);
                if (v55 == NULL) break;
                v54 = v55;
            }
        }
        v53 = v53 + 1;
        if (v53 >= v24) break;
    }
    if (v25 != NULL) {
        sub_144d9c130(v25); return;
    }
    return;
}

void sub_14078cb10(void *a1, uint8_t a2)
{
    *(uint8_t *)a1 = a2;
    *(uint8_t *)(a1 + 1) = 0;
    return;
}

void sub_14078cb20(struct s_14078cb20_0 *a1, uint16_t a2, uint16_t a3, uint16_t a4)
{
    a1->f0x30_16 = a2;
    a1->f0x32_16 = a3;
    a1->f0x34_16 = a4;
    return;
}

void sub_14078cb30(struct s_14078cb30_0 *a1, uint32_t a2)
{
    int32_t v1;

    v1 = a1->f0x28_32;
    a1->f0x28_32 = v1 + 1;
    *(uint32_u *)((void *)a1 + ((int64_t)v1 << 2)) = a2;
    return;
}

void *sub_14078cb40(int32_t a1, uint64_t a2, int32_t a3, uint32_t a4)
{
    struct s_14078cb40_32 *v1;
    void *v2;

    v1 = (struct s_14078cb40_32 *)sub_14078cb60((uint32_t)a1, a2, (uint32_t)a3, a4);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x10_64;
    }
    return v2;
}

uint64_t sub_14078cb60(int32_t a1, uint64_t a2, int32_t a3, uint32_t a4)
{
    struct s_14078cb60_32 *v1;

    v1 = (struct s_14078cb60_32 *)sub_144ed5c60((uint32_t)a1, a2, (uint32_t)a3);
    if (v1 == NULL) {
        return 0;
    }
    return sub_14078ceb0(v1->f0x1c_32, v1->f0x20_64, a4);
}

void sub_14078cb90(struct s_14078cb90_0 *a1, uint32_t a2, uint32_t a3)
{
    int32_t v1, v2;

    v1 = a1->f0x28_32;
    a1->f0x28_32 = v1 + 1;
    *(uint32_u *)((void *)a1 + ((int64_t)v1 << 2)) = a2;
    v2 = a1->f0x28_32;
    a1->f0x28_32 = v2 + 1;
    *(uint32_u *)((void *)a1 + ((int64_t)v2 << 2)) = a3;
    return;
}

int32_t sub_14078cbb0(uint32_t a1, struct s_140047dc0_0 *a2)
{
    uint32_t v1;
    uint32_t local_c;

    local_c = 0xffffffff;
    if (a1 == 0) {
        v1 = 0xffffffff;
    } else {
        sub_140047dc0(a2, a1, &local_c);
        v1 = local_c;
    }
    return v1;
}

int8_t sub_14078cbf0(uint32_t a1, void *a2, uint32_t a3)
{
    uint8_t v1;
    uint32_t v2, v3, v6, v7, v10, v11, v12, v13, v15, v16, v17, v19, v20;
    uint128_t v4, v5, v9;
    void *v8, *v14;
    uint64_t v18;

    v1 = 1;
    if (a1 == 0) {
        return v1;
    }
    v2 = a1 - 1;
    v3 = a3 >> 7;
    v4 = (uint8_t)a3 & 0x7f;
    v5 = v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v6 = v3;
    for (;;) {
        v7 = v6 & v2;
        v8 = a2 + (uint64_t)v7 * 144;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v5));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v8 + ((uint64_t)v12 << 3) + 16) != a3) goto continue_14078cc47;
                if ((v12 | (v7 << 4)) == -1) {
                    return v1;
                }
                for (;;) {
                    v13 = v3 & v2;
                    v14 = a2 + (uint64_t)v13 * 144;
                    v15 = movemask8x16(v_eq8x16(v5, *(uint128_u *)v14));
                    if (v15 == 0) goto continue_14078cca0;
                    v16 = (uint16_t)v15;
                    do {
                        v17 = ctz32(v16);
                        if (*(uint32_u *)(v14 + ((uint64_t)v17 << 3) + 16) == a3) {
                            v18 = (uint64_t)(((v13 << 4) | v17) >> 4) * 144;
                            return *(uint8_t *)(a2 + v18 + ((uint64_t)(v17 & 0xf) << 3) + 20);
                        }
                        v19 = (v16 - 1) & v16;
                        v16 = v19;
                    } while (v16 != 0);
                continue_14078cca0:
                    v3 = v13 + 1;
                }
            continue_14078cc47:
                v20 = (v11 - 1) & v11;
                v11 = v20;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return v1;
}

uint128_t sub_14078ccd0(struct s_14078ccd0_0 *a1)
{
    uint128_t xmm0;
    uint128_t ymm0h;
    v256_t v1, v2;

    v1 = concat256_128(ymm0h, xmm0);
    v2 = v_eq32x8(v1, v1);
    a1->f0x0_64 = 0;
    a1->f0x83e_8 = 0;
    a1->f0x83c_16 = 0;
    *(v256_u *)((void *)a1 + 2056) = v2;
    *(v256_u *)((void *)a1 + 2024) = v2;
    *(v256_u *)((void *)a1 + 2076) = v2;
    return trunc128_256(v2);
}

void sub_14078cd10(struct s_14078cd10_0 *a1, struct s_14078cd10_1 *a2, uint32_t a3, void *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2, v4, v5, v6, v7, v11, v14, v15;
    uint32_t v3, v9, v10, v12, v13, v16, v17;
    uint8_t v8;

    v1 = (void *)a5;
    v2 = sub_1451ede30(a1, a3);
    v3 = a2->f0x2c_32;
    v4 = a2->f0x30_64;
    v5 = sub_14078ce60(v3, v4, (uint32_t)v2, 0);
    v6 = sub_1451ede30(a1, a3);
    v7 = sub_14078ce60(v3, v4, (uint32_t)v6, 1);
    if (v5 == 0) {
        return;
    }
    v8 = a1->f0x83d_8;
    if (v8 == 0) {
        return;
    }
    if (v7 == 0) {
        v9 = 0;
        for (;;) {
            if (__builtin_expect(!!(v9 == a3), 0)) {
                v10 = v9 + 1;
                if (v10 == v8) break;
                v9 = v10;
            } else {
                v11 = sub_1451ede30(a1, v9);
                if (__builtin_expect(!!(sub_145305190(v3, v4, (uint32_t)v11) == v5), 1)) {
                    *(uint32_u *)a4 = v9;
                    break;
                }
                v12 = v9 + 1;
                if (((v12 == v8) | (*(uint32_u *)a4 != -1)) != 0) break;
                v9 = v12;
            }
        }
    } else {
        v13 = 0;
        do {
            if (a3 == v13) goto continue_b12;
            v14 = sub_1451ede30(a1, v13);
            v15 = sub_145305190(a2->f0x2c_32, a2->f0x30_64, (uint32_t)v14);
            if (v15 != v5) {
                if (__builtin_expect(!!(v15 == v7), 0)) {
                    *(uint32_u *)v1 = v13;
                    v16 = v13;
                } else {
                    v16 = *(uint32_u *)v1;
                }
                if (*(uint32_u *)a4 != -1 && v16 != -1) {
                    return;
                }
            } else {
                *(uint32_u *)a4 = v13;
                if (*(uint32_u *)v1 != -1) {
                    return;
                }
            }
        continue_b12:
            v17 = v13 + 1;
            v13 = v17;
        } while (v8 != v13);
    }
    return;
}

uint64_t sub_14078ce60(int32_t a1, uint64_t a2, int32_t a3, uint32_t a4)
{
    struct s_14078ce60_32 *v1;
    uint64_t v2;

    v1 = (struct s_14078ce60_32 *)sub_14078ce80((uint32_t)a1, a2, (uint32_t)a3, a4);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x10_64;
    }
    return v2;
}

uint64_t sub_14078ce80(int32_t a1, uint64_t a2, int32_t a3, uint32_t a4)
{
    struct s_14078ce80_32 *v1;

    v1 = (struct s_14078ce80_32 *)sub_1451ede80((uint32_t)a1, a2, (uint32_t)a3);
    if (v1 == NULL) {
        return 0;
    }
    return sub_14078ceb0(v1->f0x1c_32, v1->f0x20_64, a4);
}

void *sub_14078ceb0(int32_t a1, uint64_t a2, int32_t a3)
{
    return (void *)(a3 < 0 ? 0 : (a1 <= a3 ? 0 : a2 + (uint64_t)(uint32_t)a3 * 24));
}

void sub_14078ced0(struct s_14078ced0_0 *a1, void *a2, void *a3)
{
    void *v1;
    uint32_t v2, v4, v5, v6;
    uint64_t v3, v7, v8, v9, v10;

    a1->f0x10_64 = (uint64_t)a3;
    sub_1453c5170(a1, a2, 56);
    v1 = (void *)a1->f0x10_64;
    if (*(uint8_t *)(v1 + 2108) != 0) {
        v2 = 0;
        do {
            v3 = sub_14078cfa0(v2);
            sub_14078cfc0(a1, (uint32_t)v3);
            v1 = (void *)a1->f0x10_64;
            v4 = v2 + 1;
            v2 = v4;
        } while (v2 < *(uint8_t *)(v1 + 2108));
    }
    if (*(uint8_t *)(v1 + 2109) != 0) {
        v5 = 0;
        do {
            sub_14078cfc0(a1, v5);
            v6 = v5 + 1;
            v5 = v6;
        } while (v5 < *(uint8_t *)(a1->f0x10_64 + 2109));
    }
    v7 = sub_14078cfb0(0);
    sub_14078cfc0(a1, (uint32_t)v7);
    v8 = sub_14078cfb0(1);
    sub_14078cfc0(a1, (uint32_t)v8);
    v9 = sub_14078cfb0(2);
    sub_14078cfc0(a1, (uint32_t)v9);
    v10 = sub_14078cfb0(3);
    sub_14078cfc0(a1, (uint32_t)v10); return;
}

int32_t sub_14078cfa0(uint64_t a1)
{
    return a1 + 16;
}

int32_t sub_14078cfb0(uint64_t a1)
{
    return a1 + 52;
}

void sub_14078cfc0(struct s_14078d000_0 *a1, int32_t a2)
{
    if (sub_14528e900(a1, (uint32_t)a2) == 0) {
        if (a2 >= 0) {
            sub_14078d000(a1, (uint32_t)a2); return;
        }
    }
    return;
}

uint64_t sub_14078d000(struct s_14078d000_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)VCALL(a1, 2)(a1, a1->f0x8_32);
    VCALL(v1, 2)(v1, a2);
    v2 = a1->f0x8_32;
    a1->f0x8_32 = v2 + 1;
    return VCALL(a1, 2)(a1, v2);
}
