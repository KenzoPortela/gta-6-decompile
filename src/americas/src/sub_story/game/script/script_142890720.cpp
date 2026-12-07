#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142890720.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_140080c20.h"
#include "americas/src/sub_story/game/stats/stats_1404e81d0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/task/ai_140ed9f20.h"
#include "americas/src/sub_story/game/script/script_1428906e0.h"
#include "americas/src/sub_story/game/peds/peds_142f0bd30.h"
#include "americas/src/sub_story/game/task/ai_142f63480.h"
#include "americas/src/sub_story/game/network/network_142f65300.h"
#include "americas/src/sub_story/game/system/system_142f654a0.h"
#include "americas/src/sub_story/game/network/network_142f654d0.h"
#include "americas/src/sub_story/game/network/network_142f65d80.h"
#include "americas/src/sub_story/game/network/network_142f65dc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462faa90 *class_1462faa90::ctor()
{
    this->vt = ((struct class_1462faa90_vtbl *)((void *)&g_1462faa90));
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    this->f0x78_32 = 0;
    this->f0x80_64 = 0;
    this->f0x88_32 = 0;
    return this;
}

struct class_1462faa90 *class_1462faa90::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}

void class_1462faa90::vf1()
{
    struct s_1428907b0_32 *v1;
    int32_t v2, v4, v18, v19, v28, v33, v41;
    void *v3, *v5, *v20, *v22, *v24, *v26, *v29, *v42;
    uint64_t v6, v8, v30, v37, v38, v39, v40;
    struct s_1428907b0_33 *v7;
    int32_t v9, v14, v15, v16, v17, v25, v32, v35, v36;
    struct s_1428907b0_34 *v10;
    struct s_1428907b0_35 *v11;
    struct s_1428907b0_36 *v12;
    struct s_1428907b0_37 *v13;
    int64_t v21, v43;
    struct s_142890e10_0 *v23;
    struct s_1428907b0_38 *v27;
    struct s_1428907b0_39 *v31;
    struct s_1428907b0_40 *v34;
    uint8_t v44;
    uint8_t local_59;
    uint32_t local_58;
    uint8_t local_54[12];
    uint32_t local_44;

    this->f0x8_32 = 0;
    v1 = ((struct s_1428907b0_32 *)(*(ptr_u *)&g_149dc62b8));
    v2 = v1->f0x58_32;
    if (v2 == 0) {
        local_59 = 1;
        v3 = NULL;
    } else {
        v3 = (void *)sub_144d9c140(4, (int64_t)v2 << 2);
        v1 = ((struct s_1428907b0_32 *)(*(ptr_u *)&g_149dc62b8));
        local_59 = (uint16_t)v2 == 0;
    }
    v4 = v1->f0x50_32;
    if (__builtin_expect(!!(v4 >= 1), 1)) {
        v5 = (void *)v1->f0x48_64;
        v6 = 0;
        do {
            v7 = ((struct s_1428907b0_33 *)(*(ptr_u *)(((char *)(v5)) + (v6 << 3))));
            if (v7 == NULL) goto continue_142890820;
            *(ptr_u *)&local_54[4] = this;
            local_58 = 0;
            v8 = 0;
            v9 = 0;
            do {
                v10 = (struct s_1428907b0_34 *)v7->f0x8_64;
                if (__builtin_expect(!!(v10 != NULL), 1)) {
                    sub_142f636d0(v10, &local_44);
                    if (__builtin_expect(!!(local_44 != 0), 1)) {
                        v11 = (struct s_1428907b0_35 *)v10->f0x8_64;
                        v12 = ((struct s_14056fec0_51 *)(*(ptr_u *)&g_149dc62b8));
                        v13 = (struct s_1428907b0_37 *)sub_142f654a0(((void *)(v12->f0x60_64)), v12->f0x68_32, v11->f0x30_32, v11->f0x34_32);
                        if (v13 == NULL || v13->f0x20_32 == 0) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 1))(v10, 1)   == 0) {
                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 1))(v10, 11)   == 0) {
                                    VCALL(v10, 1)(v10, 0);
                                    *(uint32_u *)(((char *)(v3)) + ((uint64_t)(uint16_t)v8 << 2)) = 0;
                                    v14 = v8 + 1;
                                    v8 = v14;
                                } else {
                                    local_58 = local_58 + 1;
                                    *(uint32_u *)(((char *)(v3)) + ((uint64_t)(uint16_t)v8 << 2)) = 11;
                                    v15 = v8 + 1;
                                    v8 = v15;
                                }
                            } else {
                                *(uint32_u *)(((char *)(v3)) + ((uint64_t)(uint16_t)v8 << 2)) = 1;
                                v16 = v8 + 1;
                                v9 = v9 + 1;
                                v8 = v16;
                            }
                        } else {
                            *(uint32_u *)(((char *)(v3)) + ((uint64_t)(uint16_t)v8 << 2)) = 0;
                            v17 = v8 + 1;
                            v8 = v17;
                        }
                    }
                }
                v7 = (struct s_1428907b0_33 *)v7->f0x10_64;
                if (v7 != NULL) continue;
                v18 = v1->f0x50_32;
                v19 = v6 + 1;
                if (v19 >= v18) continue;
                v20 = (void *)v1->f0x48_64;
                v21 = (int64_t)v19 + 1;
                for (;;) {
                    v7 = ((struct s_1428907b0_33 *)(*(ptr_u *)(((char *)(v20)) + (v21 << 3) - 8)));
                    if (v7 != NULL) break;
                    if (v21 < v18) {
                        v21 = v21 + 1;
                    } else {
                        break;
                    }
                }
                v6 = v21 - 1;
            } while (v7 != NULL);
            v22 = *(ptr_u *)&local_54[4];
            v23 = ((struct s_142890d20_0 *)(((char *)(v22)) + 16));
            sub_142890e10(v23);
            if (v9 != 0) {
                sub_142890f20(v23, v9);
            }
            v24 = ((char *)(v22)) + 64;
            sub_142890e80(((struct s_142890d80_0 *)(v24)));
            v25 = local_58;
            *(ptr_u *)&local_54[4] = v24;
            if (v25 == 0) goto L_b31;
            sub_142891060(((struct s_142891060_0 *)(v24)), v25);
            goto L_b31;
        continue_142890820:
            v6 = v6 + 1;
        } while ((uint64_t)v4 != v6);
    }
    v23 = ((struct s_142890d20_0 *)(((char *)((void *)this)) + 16));
    sub_142890e10(v23);
    v26 = ((char *)((void *)this)) + 64;
    *(ptr_u *)&local_54[4] = v26;
    sub_142890e80(((struct s_142890d80_0 *)(v26)));
L_b31:
    v27 = ((struct s_140080c20_0 *)(*(ptr_u *)&g_149dc62b8));
    v28 = v27->f0x50_32;
    if (v28 >= 1) {
        v29 = (void *)v27->f0x48_64;
        v30 = 0;
        for (;;) {
            v31 = ((struct s_1428907b0_39 *)(*(ptr_u *)(((char *)(v29)) + (v30 << 3))));
            if (v31 != NULL) break;
            v30 = v30 + 1;
            if ((uint64_t)v28 == v30) goto L_b54;
        }
        v32 = 0;
        v33 = v28;
        do {
            v34 = (struct s_1428907b0_40 *)v31->f0x8_64;
            if (v34 != NULL) {
                sub_142f636d0(v34, local_54);
                v35 = *(uint32_u *)local_54;
                if (v35 != 0) {
                    v36 = *(uint32_u *)(((char *)(v3)) + ((uint64_t)v32 << 2));
                    if (v36 == 11) {
                        v37 = VCALL(v34, 5)(v34, v35);
                        local_58 = v32;
                        v38 = VCALL(v34, 4)(v34);
                        v32 = local_58;
                        sub_1428912b0(((struct s_142891060_0 *)(*(uint64_u *)&local_54[4])), *(uint32_u *)local_54, v34->f0x18_64, v34->f0x20_8, (uint32_t)v38, (uint32_t)v37);
                    } else if (v36 == 1) {
                        v39 = v34->f0x18_64;
                        if (v39 != 0) {
                            v40 = v35;
                        } else {
                            v39 = ((uint32_t (*)(FD_ANYARGS))VCALL(v34, 4))(v34, v35, v39)   != 0;
                            v40 = *(uint32_u *)local_54;
                        }
                        sub_142891250(v23, v40, v39, v34->f0x20_8);
                    }
                    v32 = v32 + 1;
                }
                v33 = v27->f0x50_32;
            }
            v31 = (struct s_1428907b0_39 *)v31->f0x10_64;
            if (v31 != NULL) continue;
            v41 = v30 + 1;
            if (v41 >= v33) continue;
            v42 = (void *)v27->f0x48_64;
            v43 = (int64_t)v41 + 1;
            for (;;) {
                v31 = ((struct s_1428907b0_39 *)(*(ptr_u *)(((char *)(v42)) + (v43 << 3) - 8)));
                if (v31 != NULL) break;
                if (v43 < v33) {
                    v43 = v43 + 1;
                } else {
                    break;
                }
            }
            v30 = v43 - 1;
        } while (v31 != NULL);
    }
L_b54:
    v44 = local_59 | (v3 == NULL);
    local_59 = v44;
    if (v44 == 0) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    return;
}

uint64_t class_1462faa90::vf2()
{
    uint32_t v1, v3, v5, v6, v8, v10, v12, v15, v18, v19;
    void *v2, *v7, *v13, *v16;
    struct s_142890b00_32 *v4;
    struct s_142890b00_33 *v9;
    uint64_t v11, v14, v17;
    uint8_t local_55;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;

    local_48 = 0;
    local_55 = 0;
    local_54 = 0;
    local_50 = 0;
    local_4c = 0;
    v1 = (uint32_t)sub_1404e8550(this->f0x18_16);
    v2 = ((char *)((void *)this)) + 16;
    v3 = 0;
    while (v1 != v3) {
        if ((uint8_t)sub_142890d20(((struct s_142890d20_0 *)(v2)), v3, &local_54, &local_48, ((uint64_t)(&local_55))) == 0) goto continue_b6;
        v4 = (struct s_142890b00_32 *)sub_142f65300(((struct s_14056fec0_46 *)(*(uint64_u *)&g_149dc62b8 + 24)), local_54);
        if (v4 == NULL) goto continue_b6;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4, 1)   != 0) {
            sub_142f65d80(((struct s_1403c17f0_35 *)(v4)), local_48, local_55);
        }
    continue_b6:
        v5 = v3 + 1;
        v3 = v5;
    }
    v6 = (uint32_t)sub_1404e8550(this->f0x48_16);
    v7 = ((char *)((void *)this)) + 64;
    v8 = 0;
    while (v6 != v8) {
        if ((uint8_t)sub_142890d80(((struct s_142890d80_0 *)(v7)), v8, &local_54, &local_48, ((uint64_t)(&local_55)), ((uint64_t)(&local_4c)), ((uint64_t)(&local_50))) == 0) goto continue_b13;
        v9 = (struct s_142890b00_33 *)sub_142f65300(((struct s_14056fec0_46 *)(*(uint64_u *)&g_149dc62b8 + 24)), local_54);
        if (v9 == NULL) goto continue_b13;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 1))(v9, 11)   != 0) {
            sub_142f65dc0(((struct s_142f65dc0_0 *)(v9)), local_48, local_55, local_4c, local_50);
        }
    continue_b13:
        v10 = v8 + 1;
        v8 = v10;
    }
    v11 = sub_1404e8550(*(uint16_u *)(*(uint64_u *)&g_149dc62b8 + 48));
    if ((uint32_t)v11 == 0) {
        return v11;
    }
    v12 = 0;
    do {
        v13 = (void *)sub_142f654d0(((struct s_142ef0cb0_0 *)(*(uint64_u *)&g_149dc62b8 + 24)), v12);
        if (v13 == NULL) goto continue_b25;
        if ((uint8_t)sub_142f0c440(v13) != 0) {
            VCALL(v13, 30)(v13);
        }
        v14 = VCALL(v13, 6)(v13);
        if ((uint32_t)v14 == 0) {
            v13 = (void *)v14;
            goto continue_b25;
        }
        v15 = 0;
        do {
            v16 = (void *)VCALL(v13, 8)(v13, v15);
            if (v16 == NULL) goto continue_b24;
            v17 = sub_142f0c440(v16);
            if ((uint8_t)v17 == 0) {
                v16 = (void *)v17;
            } else {
                v16 = (void *)VCALL(v16, 30)(v16);
            }
        continue_b24:
            v18 = v15 + 1;
            v15 = v18;
        } while ((uint32_t)v14 != v15);
        v13 = v16;
    continue_b25:
        v19 = v12 + 1;
        v12 = v19;
    } while (v12 != (uint32_t)v11);
    return (uint64_t)v13;
}

struct class_14659e650 *class_1462faa90__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14692eb38));
}

int8_t sub_142890d20(struct s_142890d20_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v4;
    uint8_t v2;
    uint64_t v3;

    v1 = (void *)a5;
    *(uint32_u *)a3 = 0;
    *(uint64_u *)a4 = 0;
    *(uint8_t *)v1 = 0;
    if (a1->f0x8_16 <= a2) {
        return 0;
    }
    if (a1->f0x18_16 <= a2 || a1->f0x28_16 <= a2) {
        v2 = 0;
    } else {
        v3 = a2;
        *(uint32_u *)a3 = *(uint32_u *)(a1->f0x0_64 + (v3 << 2));
        *(uint64_u *)a4 = *(uint64_u *)(a1->f0x10_64 + (v3 << 3));
        v4 = (void *)a1->f0x20_64;
        *(uint8_t *)v1 = *(uint8_t *)(((char *)(v4)) + v3);
        v2 = 1;
    }
    return v2;
}

int8_t sub_142890d80(struct s_142890d80_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3;
    uint8_t v4;
    uint64_t v5, v6;
    uint32_t v7;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    *(uint32_u *)a3 = 0;
    *(uint64_u *)a4 = 0;
    *(uint8_t *)v1 = 0;
    *(uint32_u *)v2 = 0;
    *(uint32_u *)v3 = 0;
    if (a1->f0x8_16 <= a2) {
        return 0;
    }
    if (a1->f0x18_16 <= a2 || a1->f0x28_16 <= a2) {
        v4 = 0;
    } else if (a1->f0x38_16 <= a2 || a1->f0x48_16 <= a2) {
        v4 = 0;
    } else {
        v5 = a2;
        v6 = v5 << 2;
        *(uint32_u *)a3 = *(uint32_u *)(a1->f0x0_64 + v6);
        *(uint64_u *)a4 = *(uint64_u *)(a1->f0x10_64 + (v5 << 3));
        *(uint8_t *)v1 = *(uint8_t *)(a1->f0x20_64 + v5);
        *(uint32_u *)v2 = *(uint32_u *)(a1->f0x30_64 + v6);
        v7 = *(uint32_u *)(a1->f0x40_64 + v6);
        *(uint32_u *)v3 = v7;
        v4 = 1;
    }
    return v4;
}

void sub_142890e10(struct s_142890e10_0 *a1)
{
    uint64_t v1, v2, v3;

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    v2 = a1->f0x10_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    v3 = a1->f0x20_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    return;
}

void sub_142890e80(struct s_142890e80_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5;

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    v2 = a1->f0x10_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    v3 = a1->f0x20_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    v4 = a1->f0x30_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x30_64 = 0;
    a1->f0x38_32 = 0;
    v5 = a1->f0x40_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0;
    return;
}

void sub_142890f20(struct s_142890f20_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint16_t v2, v5, v8;
    void *v3, *v4, *v6, *v7, *v9, *v10;

    v1 = (int32_t)a2;
    if (a1->f0xa_16 < a2) {
        v2 = a1->f0x8_16;
        v3 = (void *)a1->f0x0_64;
        v4 = (void *)sub_144d9c140(4, v1 << 2);
        if (v2 != 0) {
            memcpy(v4, v3, (uint32_t)v2 << 2);
        }
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        a1->f0xa_16 = a2;
        a1->f0x0_64 = (uint64_t)v4;
    }
    if (a1->f0x1a_16 < a2) {
        v5 = a1->f0x18_16;
        v6 = (void *)a1->f0x10_64;
        v7 = (void *)sub_144d9c140(8, v1 << 3);
        memcpy(v7, v6, (uint32_t)v5 << 3);
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
        a1->f0x1a_16 = a2;
        a1->f0x10_64 = (uint64_t)v7;
    }
    if (a1->f0x2a_16 >= a2) {
        return;
    }
    v8 = a1->f0x28_16;
    v9 = (void *)a1->f0x20_64;
    v10 = (void *)sub_144d9c140(1, v1);
    if (__builtin_expect(!!(v8 != 0), 0)) {
        if (v8 == 16) {
            *(uint128_u *)v10 = *(uint128_u *)v9;
            goto L_b19;
        }
        if (v8 == 32) {
            *(v256_u *)v10 = *(v256_u *)v9;
            goto L_b19;
        }
        memcpy(v10, v9, v8);
    }
    if (__builtin_expect(!!(v9 != NULL), 0)) {
    L_b19:
        sub_144d9c130(((uint64_t)(v9)));
    }
    a1->f0x2a_16 = a2;
    a1->f0x20_64 = (uint64_t)v10;
    return;
}

void sub_142891060(struct s_142891060_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint16_t v2, v5, v8, v11, v14;
    void *v3, *v4, *v6, *v7, *v9, *v10, *v12, *v13, *v15, *v16;

    v1 = (int32_t)a2;
    if (a1->f0xa_16 < a2) {
        v2 = a1->f0x8_16;
        v3 = (void *)a1->f0x0_64;
        v4 = (void *)sub_144d9c140(4, v1 << 2);
        if (v2 != 0) {
            memcpy(v4, v3, (uint32_t)v2 << 2);
        }
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        a1->f0xa_16 = a2;
        a1->f0x0_64 = (uint64_t)v4;
    }
    if (a1->f0x1a_16 < a2) {
        v5 = a1->f0x18_16;
        v6 = (void *)a1->f0x10_64;
        v7 = (void *)sub_144d9c140(8, v1 << 3);
        memcpy(v7, v6, (uint32_t)v5 << 3);
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
        a1->f0x1a_16 = a2;
        a1->f0x10_64 = (uint64_t)v7;
    }
    if (a1->f0x2a_16 < a2) {
        v8 = a1->f0x28_16;
        v9 = (void *)a1->f0x20_64;
        v10 = (void *)sub_144d9c140(1, v1);
        if (__builtin_expect(!!(v8 != 0), 0)) {
            if (v8 == 16) {
                *(uint128_u *)v10 = *(uint128_u *)v9;
                goto L_b31;
            }
            if (v8 == 32) {
                *(v256_u *)v10 = *(v256_u *)v9;
                goto L_b31;
            }
            memcpy(v10, v9, v8);
        }
        if (__builtin_expect(!!(v9 != NULL), 0)) {
        L_b31:
            sub_144d9c130(((uint64_t)(v9)));
        }
        a1->f0x2a_16 = a2;
        a1->f0x20_64 = (uint64_t)v10;
    }
    if (a1->f0x3a_16 < a2) {
        v11 = a1->f0x38_16;
        v12 = (void *)a1->f0x30_64;
        v13 = (void *)sub_144d9c140(4, v1 << 2);
        if (v11 != 0) {
            memcpy(v13, v12, (uint32_t)v11 << 2);
        }
        if (v12 != NULL) {
            sub_144d9c130(((uint64_t)(v12)));
        }
        a1->f0x3a_16 = a2;
        a1->f0x30_64 = (uint64_t)v13;
    }
    if (a1->f0x4a_16 >= a2) {
        return;
    }
    v14 = a1->f0x48_16;
    v15 = (void *)a1->f0x40_64;
    v16 = (void *)sub_144d9c140(4, v1 << 2);
    if (v14 != 0) {
        memcpy(v16, v15, (uint32_t)v14 << 2);
    }
    if (v15 != NULL) {
        sub_144d9c130(((uint64_t)(v15)));
    }
    a1->f0x4a_16 = a2;
    a1->f0x40_64 = (uint64_t)v16;
    return;
}

void sub_142891250(struct s_142891250_0 *a1, uint32_t a2, uint64_t a3, uint8_t a4)
{
    uint16_t v1, v2, v3;
    void *v4, *v5, *v6;

    v1 = a1->f0x8_16;
    if (v1 < a1->f0xa_16) {
        v2 = a1->f0x18_16;
        if (v2 < a1->f0x1a_16) {
            v3 = a1->f0x28_16;
            if (v3 < a1->f0x2a_16) {
                v4 = (void *)a1->f0x0_64;
                a1->f0x8_16 = v1 + 1;
                *(uint32_u *)(((char *)(v4)) + ((uint64_t)v1 << 2)) = a2;
                v5 = (void *)a1->f0x10_64;
                a1->f0x18_16 = v2 + 1;
                *(uint64_u *)(((char *)(v5)) + ((uint64_t)v2 << 3)) = a3;
                v6 = (void *)a1->f0x20_64;
                a1->f0x28_16 = v3 + 1;
                *(uint8_t *)(((char *)(v6)) + v3) = a4;
            }
        }
    }
    return;
}

void sub_1428912b0(struct s_1428912b0_0 *a1, uint32_t a2, uint64_t a3, uint8_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    uint16_t v3, v4, v5, v9, v11;
    void *v6, *v7, *v8, *v10, *v12;

    v1 = a6;
    v2 = a5;
    v3 = a1->f0x8_16;
    if (v3 >= a1->f0xa_16) {
        return;
    }
    v4 = a1->f0x18_16;
    if (v4 >= a1->f0x1a_16) {
        return;
    }
    v5 = a1->f0x28_16;
    if (v5 < a1->f0x2a_16) {
        if (a1->f0x38_16 < a1->f0x3a_16) {
            if (a1->f0x48_16 < a1->f0x4a_16) {
                v6 = (void *)a1->f0x0_64;
                a1->f0x8_16 = v3 + 1;
                *(uint32_u *)(((char *)(v6)) + ((uint64_t)v3 << 2)) = a2;
                v7 = (void *)a1->f0x10_64;
                a1->f0x18_16 = v4 + 1;
                *(uint64_u *)(((char *)(v7)) + ((uint64_t)v4 << 3)) = a3;
                v8 = (void *)a1->f0x20_64;
                a1->f0x28_16 = v5 + 1;
                *(uint8_t *)(((char *)(v8)) + v5) = a4;
                v10 = (void *)a1->f0x30_64;
                v9 = a1->f0x38_16;
                a1->f0x38_16 = v9 + 1;
                *(uint32_u *)(((char *)(v10)) + ((uint64_t)v9 << 2)) = v2;
                v12 = (void *)a1->f0x40_64;
                v11 = a1->f0x48_16;
                a1->f0x48_16 = v11 + 1;
                *(uint32_u *)(((char *)(v12)) + ((uint64_t)v11 << 2)) = v1;
            }
        }
    }
    return;
}

void class_1462faa90::dtor()
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8;

    this->vt = ((struct class_1462faa90_vtbl *)((void *)&g_1462faa90));
    sub_142890e10(((struct s_142890d20_0 *)(((char *)((void *)this)) + 16)));
    sub_142890e80(((struct s_142890d80_0 *)(((char *)((void *)this)) + 64)));
    if (this->f0x8a_16 != 0) {
        v1 = this->f0x80_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x7a_16 != 0) {
        v2 = this->f0x70_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (this->f0x6a_16 != 0) {
        v3 = this->f0x60_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (this->f0x5a_16 != 0) {
        v4 = this->f0x50_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (this->f0x4a_16 != 0) {
        v5 = this->f0x40_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (this->f0x3a_16 != 0) {
        v6 = this->f0x30_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (this->f0x2a_16 != 0) {
        v7 = this->f0x20_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (this->f0x1a_16 != 0) {
        v8 = this->f0x10_64;
        if (v8 != 0) {
            sub_144d9c130(v8); return;
        }
    }
    return;
}
