#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14523da20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/task/ai_1403b4d70.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/system/system_14087d530.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144da60a0.h"
#include "americas/src/sub_story/game/physics/physics_144db7670.h"
#include "americas/src/sub_story/game/scene/scene_144dd1ac0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/task/ai_14523e420.h"
#include "americas/src/sub_story/game/task/ai_14523e460.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void class_14633ab30::vf2(void *a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)a2;
    if (__builtin_expect(!!(v1 == 3), 0)) {
        sub_14523da40(this); return;
    }
    if (v1 == 4) {
        sub_14523dc00(this); return;
    }
    if (v1 == 2) {
        sub_14087d620(this); return;
    }
    return;
}

void sub_14523da40(struct class_14633ab30 *a1)
{
    uint32_t v1, v5;
    uint64_t v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v16, v17;
    struct s_14523da40_32 *v13;
    uint8_t v14;
    uint32_t v15;
    struct s_14523da40_33 *v18;
    uint8_t local_2868[40];
    uint8_t local_2840[8];
    uint8_t local_2818[2528];
    uint8_t local_1e38[8];
    uint8_t local_1e10[7648];

    __chkstk();
    if (__builtin_expect(!!((a1->f0x54_32 | a1->f0x24_32) == 0), 1)) {
        return;
    }
    *(uint64_u *)local_2840 = 64;
    *(uint64_u *)local_1e38 = 96;
    sub_14523dcc0(a1, ((struct s_140001550_33 *)(local_2840)), ((uint64_t)(local_1e38)));
    v1 = *(uint32_u *)&local_2840[4];
    if (v1 > 0) {
        v2 = (uint64_t)local_2818;
        v3 = v1;
        for (;;) {
            ((fn_t)*(uint64_u *)(v2 - 8))(v2 - 32, v2);
            v2 = v2 + 40;
            v4 = v3 - 1;
            if (v3 == 1) break;
            v3 = v4;
        }
    }
    v5 = *(uint32_u *)&local_1e38[4];
    if (__builtin_expect(!!(v5 > 0), 0)) {
        v6 = (uint64_t)local_1e10;
        v7 = v5;
        for (;;) {
            v8 = *(uint64_u *)(v6 - 8);
            if (v8 != (uint64_t)sub_1403b52d0) {
                if (v8 != (uint64_t)sub_1403b4dc0) {
                    v9 = v6 - 32;
                    ((fn_t)v8)(v9, v6);
                } else {
                    ((fn_t)*(uint64_u *)(v6 - 32))(*(uint64_u *)(v6 - 16), v6);
                }
            } else {
                v10 = *(uint64_u *)(v6 - 32);
                v11 = *(uint64_u *)(v6 - 16);
                if (v10 != (uint64_t)sub_14523dbb0) {
                    ((fn_t)v10)(v11, v6);
                } else {
                    sub_14523dbb0(((struct s_14523dbb0_0 *)(v11)), ((struct s_14523dbb0_1 *)(v6)));
                }
            }
            v6 = v6 + 80;
            v12 = v7 - 1;
            if (v7 == 1) break;
            v7 = v12;
        }
    }
    v13 = (struct s_14523da40_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(v13 != NULL), 0)) {
        if (a1->f0x34_32 != 0) {
            v14 = 0;
        } else {
            v14 = a1->f0x64_32 == 0;
        }
        if (v14 == 0) {
            v13->f0x208_8 = 1;
        }
    }
    v15 = *(uint32_u *)&local_1e38[4];
    if (v15 == 0) {
        return;
    }
    v16 = ((uint64_t)v15 << 4) + ((uint64_t)v15 << 6);
    v17 = 0;
    for (;;) {
        v18 = ((struct s_1400193b0_32 *)(*(ptr_u *)(local_2868 + v17 + 2656)));
        if (v18 != NULL) {
            sub_144dd1d70(((struct s_1403b4f50_33 *)(v18->f0x30_64)));
        }
        v17 = v17 + 80;
        if (v16 == v17) break;
    }
    return;
}

void sub_14523dbb0(struct s_14523dbb0_0 *a1, struct s_14523dbb0_1 *a2)
{
    float v1;
    uint32_t local_2c;

    v1 = a2->f0x20_f32;
    if (v1 >= a1->f0x800_f32) {
        sub_1403b4d70(((struct s_1400525e0_35 *)(a2->f0x8_64)), &local_2c);
        a1->f0x7fc_32 = local_2c;
        a1->f0x800_f32 = v1;
    }
    return;
}

void sub_14523dc00(struct class_14633ab30 *a1)
{
    uint32_t v1, v4, v6, v9;
    uint64_t v2, v3, v7, v8, v11, v13, v14;
    void *v5, *v10, *v12;
    struct s_14523dc00_32 *v15;

    v1 = a1->f0x34_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        v3 = 0;
        v4 = v1;
        for (;;) {
            v5 = (void *)(a1->f0x38_64 + v2);
            if (*(uint32_u *)(((char *)(v5)) + 36) != -1) {
                ((fn_t)*(uint64_u *)(((char *)(v5)) + 24))(v5, ((char *)(v5)) + 32);
                v4 = a1->f0x34_32;
            }
            v3 = v3 + 1;
            v2 = v2 + 40;
            if (v3 >= v4) break;
        }
    }
    a1->f0x34_32 = 0;
    v6 = a1->f0x64_32;
    if (v6 == 0) {
        a1->f0x64_32 = 0;
        return;
    }
    v7 = 0;
    v8 = 0;
    v9 = v6;
    do {
        v10 = (void *)(a1->f0x68_64 + v7);
        if (*(uint32_u *)(((char *)(v10)) + 72) != -1) {
            ((fn_t)*(uint64_u *)(((char *)(v10)) + 24))(v10, ((char *)(v10)) + 32);
            v9 = a1->f0x64_32;
        }
        v8 = v8 + 1;
        v11 = v9;
        v7 = v7 + 80;
    } while (v8 < v11);
    if (v9 == 0) {
        a1->f0x64_32 = 0;
        return;
    }
    v12 = (void *)a1->f0x68_64;
    v13 = (v11 << 4) + (v11 << 6);
    v14 = 0;
    for (;;) {
        v15 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v12)) + v14 + 40)));
        if (v15 != NULL) {
            sub_144dd1d70(((struct s_1403b4f50_33 *)(v15->f0x30_64)));
        }
        v14 = v14 + 80;
        if (v13 == v14) break;
    }
    a1->f0x64_32 = 0;
    return;
}

void sub_14523dcc0(struct class_14633ab30 *a1, struct s_14523dcc0_1 *a2, uint64_t a3)
{
    uint32_t v1, v3, v4, v6, v12, v16, v17, v19, v24, v29, v31, v32, v43, v44, v46, v47, v59, v60, v62,
        v63, v70, v71, v74, v75;
    bool v2, v5, v30, v33;
    struct s_14523dcc0_32 *v7, *v34;
    uint64_t v8, v10, v11, v13, v15, v20, v21, v26, v27, v36, v37, v54, v66;
    void *v9, *v14, *v18, *v22, *v23, *v25, *v35, *v39, *v48, *v50, *v64, *v65, *v76;
    struct s_14523dcc0_41 *v28;
    uint8_t v38, v68;
    struct s_14523dcc0_42 *v40;
    struct s_14523dcc0_43 *v41;
    v256_t v42, v58, v69;
    struct s_14523dcc0_46 *v45;
    struct s_14523dcc0_45 *v49;
    struct s_14523dcc0_34 *v51, *v56;
    float v52, v57;
    uint128_t v53, v72;
    struct s_14523dcc0_35 *v55;
    struct s_14523dcc0_37 *v61;
    struct s_14523dcc0_33 *v67;
    struct s_14523dcc0_39 *v73;
    struct s_14523dcc0_40 *v77;
    uint8_t local_148[8];
    uint8_t local_140[8];
    uint64_t local_138;
    uint64_t local_130;
    uint8_t local_128[76];
    uint8_t local_d8[34];
    uint64_t local_b0;

    a1->f0x34_32 = 0;
    v1 = atomic_cas32((uint64_t)&a1->f0x4c_32, 0, 1);
    v2 = v1 == 0;
    local_130 = a3;
    if (__builtin_expect(!!((uint32_t)(v2 ? 0 : (uint64_t)v1) == 1), 0)) {
        v3 = 8;
        for (;;) {
            *(uint32_u *)local_128 = 0;
            for (;;) {
                if (*(uint32_u *)local_128 >= v3) break;
                *(uint32_u *)local_128 = *(uint32_u *)local_128 + 1;
            }
            v4 = atomic_cas32((uint64_t)&a1->f0x4c_32, 0, 1);
            v5 = v4 == 0;
            v3 = shl32(v3, (uint8_t)(v3 < 1024));
            if ((uint32_t)(v5 ? 0 : (uint64_t)v4) != 1) break;
        }
    }
    v6 = a1->f0x24_32;
    if (v6 != 0) {
        v7 = (struct s_14523dcc0_32 *)a1->f0x10_64;
        if (v7 != NULL) {
            *(ptr_u *)local_140 = ((char *)((void *)a1)) + 52;
            local_138 = (uint64_t)a2 + 8;
            v8 = v7->f0x78_32;
            v9 = ((char *)((void *)v7)) + v8 * 48 + 128;
            *(ptr_u *)local_148 = ((char *)((void *)a2)) + 4;
            v10 = 40;
            v11 = 0;
            v12 = v6;
            do {
                *(uint8_t *)local_d8 = 0;
                v13 = a1->f0x28_64 + v10;
                v14 = (void *)(v13 - 8);
                if ((uint8_t)sub_14523e460(((struct s_14003bdc0_0 *)(v9)), *(uint32_u *)v14, local_d8) == 0) goto continue_b5;
                if (*(uint8_t *)local_d8 != 1) goto continue_b5;
                v15 = *(uint64_u *)v14;
                *(v256_u *)local_128 = *(v256_u *)(v13 - 40);
                if (*(uint8_t *)v13 != 1) {
                    v16 = a1->f0x34_32;
                    if (v16 == a1->f0x30_32) {
                        v17 = (v16 > 1 ? v16 >> 1 : 1) + v16;
                        v18 = (void *)sub_144d9c140(8, ((uint64_t)v17 << 3) + ((uint64_t)v17 << 5));
                        v19 = *(uint32_u *)*(uint64_u *)local_140;
                        if (v19 != 0) {
                            memcpy(v18, ((void *)(a1->f0x38_64)), ((uint64_t)v19 << 3) + ((uint64_t)v19 << 5));
                        }
                        v20 = a1->f0x38_64;
                        if (v20 != 0) {
                            sub_144d9c130(v20);
                        }
                        a1->f0x38_64 = (uint64_t)v18;
                        v21 = a1->f0x34_32;
                        a1->f0x30_32 = v17;
                    } else {
                        v21 = v16;
                        v18 = (void *)a1->f0x38_64;
                    }
                    v22 = *(ptr_u *)local_140;
                } else {
                    v21 = a2->f0x4_32;
                    v22 = *(ptr_u *)local_148;
                    v18 = (void *)local_138;
                }
                *(uint32_u *)v22 = v21 + 1;
                v23 = ((char *)(v18)) + (uint64_t)(uint32_t)v21 * 40;
                *(v256_u *)v23 = *(v256_u *)local_128;
                *(uint64_u *)(((char *)(v23)) + 32) = v15;
                v12 = a1->f0x24_32;
            continue_b5:
                v11 = v11 + 1;
                v10 = v10 + 48;
            } while (v11 < v12);
        }
    }
    a1->f0x4c_32 = 0;
    v24 = a1->f0x64_32;
    if (__builtin_expect(!!(v24 != 0), 0)) {
        v25 = (void *)a1->f0x68_64;
        v26 = ((uint64_t)v24 << 4) + ((uint64_t)v24 << 6);
        v27 = 0;
        for (;;) {
            v28 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v25)) + v27 + 40)));
            if (v28 != NULL) {
                sub_144dd1d70(((struct s_1403b4f50_33 *)(v28->f0x30_64)));
            }
            v27 = v27 + 80;
            if (v26 == v27) break;
        }
    }
    a1->f0x64_32 = 0;
    v29 = atomic_cas32((uint64_t)&a1->f0x7c_32, 0, 1);
    v30 = v29 == 0;
    if (__builtin_expect(!!((uint32_t)(v30 ? 0 : (uint64_t)v29) == 1), 0)) {
        v31 = 8;
        for (;;) {
            *(uint32_u *)local_128 = 0;
            for (;;) {
                if (*(uint32_u *)local_128 >= v31) break;
                *(uint32_u *)local_128 = *(uint32_u *)local_128 + 1;
            }
            v32 = atomic_cas32((uint64_t)&a1->f0x7c_32, 0, 1);
            v33 = v32 == 0;
            v31 = shl32(v31, (uint8_t)(v31 < 1024));
            if ((uint32_t)(v33 ? 0 : (uint64_t)v32) != 1) break;
        }
    }
    if (a1->f0x54_32 == 0) {
        a1->f0x7c_32 = 0;
        return;
    }
    v34 = (struct s_14523dcc0_32 *)a1->f0x10_64;
    if (v34 == NULL) {
        a1->f0x7c_32 = 0;
        return;
    }
    local_138 = (uint64_t)a1 + 96;
    v35 = ((char *)((void *)v34)) + (uint64_t)v34->f0x78_32 * 48 + 128;
    v36 = 0;
    do {
        v37 = a1->f0x58_64 + v36 * 48;
        v38 = *(uint8_t *)(v37 + 41);
        if (__builtin_expect(!!(v38 != 0), 0)) {
            if (v38 != 2) {
                if (v38 != 1) goto continue_b15;
                v39 = (void *)(v37 + 32);
                sub_144da60a0(((struct s_144cd75c0_0 *)(local_d8)), v35, 26, *(uint32_u *)v39);
                if (*(uint8_t *)&local_d8[33] != 0) goto continue_b15;
                for (;;) {
                    v40 = ((struct s_14523dcc0_42 *)(*(ptr_u *)&local_d8[8]));
                    v41 = (struct s_14523dcc0_43 *)v40->f0x28_64;
                    if (v41 != NULL) {
                        v42 = *(v256_u *)v37;
                        *(uint32_u *)local_148 = *(uint32_u *)(v37 + 36);
                        v43 = *(uint32_u *)v39;
                        *(v256_u *)local_128 = v42;
                        *(uint32_u *)&local_128[32] = v43;
                        *(ptr_u *)&local_128[40] = v41;
                        *(uint32_u *)local_140 = v43;
                        sub_144e4e0f0(((struct s_144dd1d70_32 *)(*(uint64_u *)(v41->f0x30_64 + 16))));
                        v44 = *(uint32_u *)local_148;
                        *(uint32_u *)&local_128[64] = v40->f0x20_32;
                        *(uint128_t *)&local_128[48] = *(uint128_u *)(((char *)((void *)v40)) + 16);
                        *(uint32_u *)&local_128[72] = v44;
                        if (__builtin_expect(!!(*(uint8_t *)(v37 + 40) == 1), 0)) {
                            v45 = (struct s_14523dcc0_46 *)local_130;
                            v46 = v45->f0x4_32;
                            v45->f0x4_32 = v46 + 1;
                            v47 = *(uint32_u *)local_140;
                            v48 = ((char *)((void *)v45)) + (uint64_t)v46 * 80;
                            *(v256_u *)(((char *)(v48)) + 8) = *(v256_u *)local_128;
                            *(uint32_u *)(((char *)(v48)) + 40) = v47;
                            *(ptr_u *)(((char *)(v48)) + 48) = v41;
                            *(uint64_u *)&local_128[40] = 0;
                            *(uint32_u *)(((char *)(v48)) + 72) = *(uint32_u *)&local_128[64];
                            *(uint128_u *)(((char *)(v48)) + 56) = *(uint128_u *)&local_128[48];
                            *(uint32_u *)(((char *)(v48)) + 80) = v44;
                        } else {
                            sub_1403b54b0(((struct s_140003fc0_0 *)(local_138)), ((struct s_1403b54b0_1 *)(local_128)));
                            v49 = ((struct s_1400193b0_32 *)(*(ptr_u *)&local_128[40]));
                            if (v49 != NULL) {
                                sub_144dd1d70(((struct s_1403b4f50_33 *)(v49->f0x30_64)));
                            }
                        }
                    }
                    sub_144db7670(((struct s_144cd75c0_0 *)(local_d8)));
                    if (*(uint8_t *)&local_d8[33] == 1) goto continue_b15;
                }
            }
            v50 = (void *)(v37 + 32);
            sub_144da60a0(((struct s_144cd75c0_0 *)(local_d8)), v35, 26, *(uint32_u *)v50);
            if (*(uint8_t *)&local_d8[33] != 0) goto continue_b15;
            v51 = NULL;
            v52 = 1.0f;
            v53 = 0;
            v54 = 0x8000000000000000;
            do {
                v55 = ((struct s_14523dcc0_35 *)(*(ptr_u *)&local_d8[8]));
                v56 = (struct s_14523dcc0_34 *)v55->f0x28_64;
                if (v56 == NULL) goto continue_b30;
                if (__builtin_expect(!!(v51 != NULL), 0)) {
                    if (v55->f0xf_8 != 26) {
                        v57 = 1.0f;
                    } else {
                        v57 = v55->f0x20_f32;
                    }
                    if (!(v57 > v52)) goto continue_b30;
                }
                v51 = v56;
                v52 = v55->f0x20_f32;
                v53 = v55->f0x10_64;
                v54 = v55->f0x18_64;
            continue_b30:
                sub_144db7670(((struct s_144cd75c0_0 *)(local_d8)));
            } while (*(uint8_t *)&local_d8[33] != 1);
            if (v51 == NULL) goto continue_b15;
            v58 = *(v256_u *)v37;
            v59 = *(uint32_u *)v50;
            v60 = *(uint32_u *)(v37 + 36);
            *(uint32_u *)local_148 = v59;
            *(v256_u *)local_128 = v58;
            *(uint32_u *)&local_128[32] = v59;
            *(ptr_u *)&local_128[40] = v51;
            sub_144e4e0f0(((struct s_144dd1d70_32 *)(*(uint64_u *)(v51->f0x30_64 + 16))));
            *(uint128_t *)&local_128[48] = insert128(v53, v54, 64, 64);
            *(float_u *)&local_128[64] = v52;
            *(uint32_u *)&local_128[72] = v60;
            if (__builtin_expect(!!(*(uint8_t *)(v37 + 40) == 1), 1)) {
                v61 = (struct s_14523dcc0_37 *)local_130;
                v62 = v61->f0x4_32;
                v61->f0x4_32 = v62 + 1;
                v63 = *(uint32_u *)local_148;
                v64 = ((char *)((void *)v61)) + (uint64_t)v62 * 80;
                *(v256_u *)(((char *)(v64)) + 8) = *(v256_u *)local_128;
                *(uint32_u *)(((char *)(v64)) + 40) = v63;
                *(ptr_u *)(((char *)(v64)) + 48) = v51;
                *(uint64_u *)&local_128[40] = 0;
                *(uint32_u *)(((char *)(v64)) + 72) = *(uint32_u *)&local_128[64];
                *(uint128_u *)(((char *)(v64)) + 56) = *(uint128_u *)&local_128[48];
                *(uint32_u *)(((char *)(v64)) + 80) = v60;
                goto continue_b15;
            }
        } else {
            *(uint64_u *)local_d8 = 0;
            *(uint64_u *)&local_d8[8] = 0x8000000000000000;
            local_b0 = 0;
            *(uint32_u *)&local_d8[16] = 0x3f800000;
            v65 = (void *)(v37 + 32);
            v66 = sub_14523e420(((struct s_14003bdc0_0 *)(v35)), *(uint32_u *)v65, &local_b0, ((struct s_140003340_34 *)(local_d8)));
            v67 = (struct s_14523dcc0_33 *)local_b0;
            if (__builtin_expect(!!((uint8_t)v66 != 0), 0)) {
                v68 = v67 != NULL;
            } else {
                v68 = 0;
            }
            if (v68 == 0) goto continue_b15;
            v69 = *(v256_u *)v37;
            v70 = *(uint32_u *)v65;
            v71 = *(uint32_u *)(v37 + 36);
            *(uint32_u *)local_148 = v70;
            *(v256_u *)local_128 = v69;
            *(uint32_u *)&local_128[32] = v70;
            *(ptr_u *)&local_128[40] = v67;
            sub_144e4e0f0(((struct s_144dd1d70_32 *)(*(uint64_u *)(v67->f0x30_64 + 16))));
            v72 = *(uint128_u *)local_d8;
            *(uint32_u *)&local_128[64] = *(uint32_u *)&local_d8[16];
            *(uint128_t *)&local_128[48] = v72;
            *(uint32_u *)&local_128[72] = v71;
            if (*(uint8_t *)(v37 + 40) == 1) {
                v73 = (struct s_14523dcc0_39 *)local_130;
                v74 = v73->f0x4_32;
                v73->f0x4_32 = v74 + 1;
                v75 = *(uint32_u *)local_148;
                v76 = ((char *)((void *)v73)) + (uint64_t)v74 * 80;
                *(v256_u *)(((char *)(v76)) + 8) = *(v256_u *)local_128;
                *(uint32_u *)(((char *)(v76)) + 40) = v75;
                *(ptr_u *)(((char *)(v76)) + 48) = v67;
                *(uint128_u *)(((char *)(v76)) + 56) = *(uint128_u *)local_d8;
                *(uint32_u *)(((char *)(v76)) + 72) = *(uint32_u *)&local_d8[16];
                *(uint32_u *)(((char *)(v76)) + 80) = v71;
                goto continue_b15;
            }
        }
        sub_1403b54b0(((struct s_140003fc0_0 *)(local_138)), ((struct s_1403b54b0_1 *)(local_128)));
        v77 = ((struct s_1400193b0_32 *)(*(ptr_u *)&local_128[40]));
        if (v77 != NULL) {
            sub_144dd1d70(((struct s_1403b4f50_33 *)(v77->f0x30_64)));
        }
    continue_b15:
        v36 = v36 + 1;
    } while (v36 < a1->f0x54_32);
    a1->f0x7c_32 = 0;
    return;
}
