#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1407aa590.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c7ff0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_140117a50.h"
#include "americas/src/sub_story/game/network/network_14016c440.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/peds/peds_14036cfa0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/network/network_14436fab0.h"
#include "americas/src/sub_story/game/audio/audio_144370680.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/audio/audio_144efb740.h"
#include "americas/src/sub_story/game/stats/stats_144fc4f70.h"
#include "americas/src/sub_story/game/animation/animation_145218550.h"
#include "americas/src/sub_story/game/audio/audio_1453ce2a0.h"

void sub_1407aa590(struct s_1407aa590_0 *a1)
{
    void *v1, *v3, *v6, *v7, *v8, *v9, *v16;
    uint32_t v2, v15, v20;
    uint64_t v4, v5, v10, v17, v18;
    uint8_t v11;
    struct s_1407aa590_32 *v12;
    struct s_1407aa6c0_0 *v13;
    struct s_1407aa6f0_1 *v14;
    struct s_1407aa590_33 *v19;

    sub_1407aa9b0(a1);
    v1 = (void *)a1 + 1088;
    sub_140004b40(v1);
    v2 = a1->f0x394_32;
    if (v2 == 0) {
        a1->f0x394_32 = 0;
        sub_144d9dab0(v1); return;
    }
    v3 = (void *)a1->f0x398_64;
    v4 = (uint64_t)v2 << 3;
    v5 = 0;
    do {
        v6 = v3 + v5;
        v7 = *(ptr_u *)v6;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 29))(v7)   == 0) goto continue_b9;
        v8 = *(ptr_u *)v6;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 13))(v8)   != 0) goto continue_b9;
        v9 = *(ptr_u *)v6;
        v10 = VCALL(v9, 3)(v9);
        if (v10 == 0) goto continue_b9;
        v11 = *(uint8_t *)(v10 + *(uint8_t *)&g_14abc3b50 + 192);
        if (v11 == 255) goto continue_b9;
        v12 = *(ptr_u *)(v10 + ((uint64_t)v11 << 3) + 16);
        if (v12 == NULL) goto continue_b9;
        v13 = (struct s_1407aa6c0_0 *)sub_140117a50(v12->f0x78_64, 0xa96169d7);
        if (v13 != NULL) {
            sub_1407aa6c0(v13);
            v14 = (struct s_1407aa6f0_1 *)sub_144fc4f70(v13);
            sub_1407aa6f0(a1, v14);
        }
    continue_b9:
        v5 = v5 + 8;
    } while (v4 != v5);
    v15 = a1->f0x394_32;
    if (v15 == 0) {
        a1->f0x394_32 = 0;
        sub_144d9dab0(v1); return;
    }
    v16 = (void *)a1->f0x398_64;
    v17 = (uint64_t)v15 << 3;
    v18 = 0;
    do {
        v19 = *(ptr_u *)(v16 + v18);
        if (v19 == NULL) goto continue_b14;
        v20 = atomic_add32((uint64_t)&v19->f0x10_32, 0xffffffff);
        if (__builtin_expect(!!(v20 == 1), 0)) {
            VCALL(v19, 0)(v19, 1);
        }
    continue_b14:
        v18 = v18 + 8;
    } while (v17 != v18);
    a1->f0x394_32 = 0;
    sub_144d9dab0(v1); return;
}

void sub_1407aa6c0(struct s_1407aa6c0_0 *a1)
{
    void *v1;

    v1 = (void *)a1 + 1528;
    sub_1453ce2a0(v1, sub_145218550(a1->f0x28_64, a1->f0x428_64)); return;
}

void sub_1407aa6f0(struct s_1407aa6f0_0 *a1, struct s_1407aa6f0_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2;
    void *v4;
    uint32_t local_a4;
    uint8_t local_a0[16];
    uint8_t local_90[24];
    uint8_t local_70[24];
    uint8_t local_50[32];

    v1 = a2->f0x4_32;
    if (__builtin_expect(!!((uint8_t)sub_144df8950(v1) != 0), 1)) {
        return;
    }
    *(ptr_u *)local_a0 = a1;
    *(ptr_u *)local_50 = local_a0;
    *(ptr_u *)&local_50[8] = (void *)sub_144370ab0;
    *(ptr_u *)&local_50[16] = (void *)sub_1408d04c0;
    local_a4 = 0xffffffff;
    *(ptr_u *)&local_a0[8] = &local_a4;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    sub_14036d0c0(v1, a2->f0x8_64, local_50);
    if (__builtin_expect(!!((int32_t)local_a4 > -1), 0)) {
        *(ptr_u *)local_a0 = a1;
        *(ptr_u *)&local_a0[8] = &local_a4;
        *(ptr_u *)&local_90[8] = (void *)sub_144370c90;
        *(ptr_u *)local_90 = local_a0;
        *(ptr_u *)&local_90[16] = (void *)sub_1408d04c0;
        v2 = (uint64_t)local_90;
    } else {
        v3 = (uint32_t)sub_1407aacc0(a1);
        local_a4 = v3;
        v4 = (void *)(a1->f0x148_64 + (uint64_t)v3 * 72);
        sub_1407aad60(v4, a2);
        sub_1407aae70(v4 + 48, (void *)a2 + 48);
        *(uint16_u *)(v4 + 64) = a2->f0x40_16;
        *(uint8_t *)(v4 + 66) = a2->f0x42_8;
        *(ptr_u *)local_a0 = a1;
        *(ptr_u *)local_70 = local_a0;
        *(ptr_u *)&local_70[8] = (void *)sub_144370c00;
        *(ptr_u *)&local_a0[8] = &local_a4;
        *(ptr_u *)&local_70[16] = (void *)sub_1408d04c0;
        v2 = (uint64_t)local_70;
    }
    *(ptr_u *)(v2 + 24) = (void *)sub_140004380;
    sub_14036d0c0(a2->f0x4_32, a2->f0x8_64, v2);
    return;
}

void *sub_1407aa840(void *a1, uint32_t a2, struct s_1401ef860_0 *a3, struct s_1401ef860_0 *a4, uint64_t a5)
{
    struct s_1407aa840_32 *v1;
    struct s_1407aa840_33 *v2;
    bool v3;
    void *v4, *v11;
    struct s_1407aa840_35 *v5;
    struct s_1401ef860_0 *v6;
    struct s_1407aa840_36 *v7;
    uint64_t v8, v9;
    uint8_t v10, v12;
    uint32_t local_3c;
    uint8_t local_38[16];

    local_3c = a2;
    v1 = (struct s_1407aa840_32 *)sub_14436fe90(&local_3c, a3, a4);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_1407aa840_33 *)a5;
    v3 = v2 == NULL;
    if (!v3) {
        v2->f0x18_8 = v1->f0x10_64 == (uint64_t)a4;
    }
    v4 = *(ptr_u *)(v1->f0x8_64 + 24);
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 26))(v4)   != 0) {
        VCALL(v4, 21)(v4, local_38);
        v5 = *(ptr_u *)&local_38[8];
        if (v5 == NULL) {
            return NULL;
        }
        v6 = (struct s_1401ef860_0 *)v5->f0x20_64;
        if (v6 == NULL) {
            return NULL;
        }
        v7 = (struct s_1407aa840_36 *)sub_1401ef860(v6, &g_1467214f0);
        if (v7 == NULL) {
            return NULL;
        }
        v4 = *(ptr_u *)(v7->f0x8_64 + 24);
        v8 = VCALL(v4, 26)(v4);
        if (v3 || (uint32_t)v8 != 0) {
            if (__builtin_expect(!!((uint32_t)v8 != 0), 1)) {
                return NULL;
            }
        } else {
            v2->f0x10_64 = (uint64_t)v6;
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 20))(a1, v4)   != 0) {
        return NULL;
    }
    v9 = VCALL(v4, 3)(v4);
    if (v9 == 0) {
        return NULL;
    }
    v10 = *(uint8_t *)(v9 + *(uint8_t *)&g_14a952378 + 192);
    if (v10 == 255) {
        return NULL;
    }
    v11 = *(ptr_u *)(v9 + ((uint64_t)v10 << 3) + 16);
    if (v11 == NULL) {
        return NULL;
    }
    if ((uint8_t)sub_144efb760(v11 + 32) != 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 34))(v4)   != 0) {
            v12 = ((uint8_t (*)(FD_ANYARGS))VCALL(v4, 13))(v4);
            if (__builtin_expect(!!((v3 | v12) != 0), 0)) {
                return v12 == 0 ? v4 : NULL;
            }
            v2->f0x0_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(v4, 2))(v4);
            return v4;
        }
    }
    return NULL;
}

void sub_1407aa9b0(struct s_1407aa9b0_0 *a1)
{
    uint32_t v1, v21, v25, v30, v32, v34, v38;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v23, *v24, *v28, *v33;
    uint64_t v3, v4, v26, v27, v35, v36;
    struct s_1407aa9b0_32 *v22;
    struct s_1407aa9b0_34 *v29;
    struct s_1407aa9b0_35 *v31;
    struct s_1407aa9b0_33 *v37;

    v1 = a1->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
        v4 = 0;
        do {
            v5 = v2 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 144;
        } while (v3 != v4);
    }
    a1->f0x4_32 = 0;
    v21 = a1->f0x144_32;
    if (__builtin_expect(!!(v21 == 0), 1)) {
        a1->f0x144_32 = 0;
        return;
    }
    v22 = (struct s_1407aa9b0_32 *)a1->f0x148_64;
    v23 = (void *)v22 + (uint64_t)v21 * 72;
    for (;;) {
        v24 = (void *)v22->f0x38_64;
        v25 = v22->f0x34_32;
        if (__builtin_expect(!!(v25 != 0), 0)) {
            v26 = (uint64_t)v25 << 5;
            v27 = 0;
            do {
                v28 = v24 + v27;
                v29 = *(ptr_u *)(v28 + 16);
                if (__builtin_expect(!!(v29 != NULL), 0)) {
                    v30 = atomic_add32((uint64_t)&v29->f0x10_32, 0xffffffff);
                    if (v30 == 1) {
                        VCALL(v29, 0)(v29, 1);
                    }
                }
                v31 = *(ptr_u *)(v28 + 8);
                if (v31 == NULL) goto continue_b54;
                v32 = atomic_add32((uint64_t)&v31->f0x10_32, 0xffffffff);
                if (__builtin_expect(!!(v32 == 1), 0)) {
                    VCALL(v31, 0)(v31, 1);
                }
            continue_b54:
                v27 = v27 + 32;
            } while (v26 != v27);
            v24 = (void *)v22->f0x38_64;
        }
        v22->f0x34_32 = 0;
        if (v24 != NULL) {
            sub_144d9c130(v24);
        }
        v22->f0x30_32 = 0;
        v22->f0x38_64 = 0;
        v33 = (void *)v22->f0x8_64;
        v34 = v22->f0x4_32;
        if (v34 != 0) {
            v35 = (uint64_t)v34 << 3;
            v36 = 0;
            do {
                v37 = *(ptr_u *)(v33 + v36);
                if (v37 == NULL) goto continue_b48;
                v38 = atomic_add32((uint64_t)&v37->f0x10_32, 0xffffffff);
                if (__builtin_expect(!!(v38 == 1), 0)) {
                    VCALL(v37, 0)(v37, 1);
                }
            continue_b48:
                v36 = v36 + 8;
            } while (v35 != v36);
            v33 = (void *)v22->f0x8_64;
        }
        v22->f0x4_32 = 0;
        if (__builtin_expect(!!((uint64_t)v22 + 16 != (uint64_t)v33 && v33 != NULL), 1)) {
            sub_144d9c130(v33);
        }
        v22->f0x0_32 = 4;
        v22->f0x8_64 = 0;
        v22 = (void *)v22 + 72;
        if (v22 == v23) break;
    }
    a1->f0x144_32 = 0;
    return;
}

uint32_t sub_1407aacc0(struct s_1407aacc0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x144_32;
    if (__builtin_expect(!!(v1 == a1->f0x140_32), 0)) {
        sub_144371240((void *)a1 + 320, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x144_32;
    } else {
        v2 = v1;
    }
    v3 = (void *)a1->f0x148_64;
    a1->f0x144_32 = v2 + 1;
    if (v3 != NULL) {
        v4 = v3 + (uint64_t)(uint32_t)v2 * 72;
        *(ptr_u *)(v4 + 8) = v4 + 16;
        *(uint64_u *)v4 = 4;
        *(uint128_u *)(v4 + 48) = 0;
        *(uint16_u *)(v4 + 64) = 1;
        *(uint8_t *)(v4 + 66) = 0;
    }
    return v1;
}

struct s_1407aad60_0 *sub_1407aad60(struct s_1407aad60_0 *a1, struct s_1407aad60_1 *a2)
{
    uint32_t v1, v6, v7, v15;
    void *v2, *v8, *v9, *v10, *v13;
    uint64_t v3, v4, v11, v12;
    struct s_1407aad60_33 *v5;
    struct s_1407aad60_32 *v14;

    if (__builtin_expect(!!((void *)a2 == a1), 1)) {
        return a1;
    }
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)(v2 + v4);
            if (v5 != NULL) {
                v6 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
                if (v6 == 1) {
                    VCALL(v5, 0)(v5, 1);
                }
            }
            v4 = v4 + 8;
            if (v3 == v4) break;
        }
    }
    a1->f0x4_32 = 0;
    v7 = a2->f0x4_32;
    if (v7 == 0) {
        return a1;
    }
    v8 = (void *)a2->f0x8_64;
    v9 = (void *)a1->f0x8_64;
    if (a1->f0x0_32 < v7) {
        v10 = (void *)a1 + 16;
        if (((v9 == NULL) | (v10 == v9)) == 0) {
            sub_144d9c130(v9);
        }
        a1->f0x8_64 = (uint64_t)v10;
        a1->f0x0_32 = 4;
        if (v7 < 5) {
            a1->f0x0_32 = v7;
            v9 = v10;
        } else {
            v9 = (void *)sub_144d9c140(8, (uint64_t)v7 << 3);
            a1->f0x8_64 = (uint64_t)v9;
            if (v9 == NULL) {
                a1->f0x8_64 = (uint64_t)v10;
                v9 = v10;
            }
            a1->f0x0_32 = v7;
        }
    }
    v11 = (uint64_t)v7 << 3;
    v12 = 0;
    do {
        v13 = v9 + v12;
        if (v13 == NULL) goto continue_1407aadb9;
        v14 = *(ptr_u *)(v8 + v12);
        *(ptr_u *)v13 = v14;
        if (v14 != NULL) {
            v15 = atomic_add32((uint64_t)&v14->f0x10_32, 1);
        }
    continue_1407aadb9:
        v12 = v12 + 8;
    } while (v11 != v12);
    a1->f0x4_32 = v7;
    return a1;
}

struct s_1407aae70_0 *sub_1407aae70(struct s_1407aae70_0 *a1, struct s_1407aae70_1 *a2)
{
    uint32_t v1, v7, v9, v10, v18, v20;
    void *v2, *v5, *v11, *v12, *v15, *v16;
    uint64_t v3, v4, v13, v14;
    struct s_1407aae70_34 *v6;
    struct s_1407aae70_35 *v8;
    struct s_1407aae70_32 *v17;
    struct s_1407aae70_33 *v19;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x8_64;
        v3 = (uint64_t)v1 << 5;
        v4 = 0;
        for (;;) {
            v5 = v2 + v4;
            v6 = *(ptr_u *)(v5 + 16);
            if (v6 != NULL) {
                v7 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
                if (v7 == 1) {
                    VCALL(v6, 0)(v6, 1);
                }
            }
            v8 = *(ptr_u *)(v5 + 8);
            if (v8 != NULL) {
                v9 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
                if (v9 == 1) {
                    VCALL(v8, 0)(v8, 1);
                }
            }
            v4 = v4 + 32;
            if (v3 == v4) break;
        }
    }
    a1->f0x4_32 = 0;
    v10 = a2->f0x4_32;
    if (v10 == 0) {
        return a1;
    }
    v11 = (void *)a2->f0x8_64;
    v12 = (void *)a1->f0x8_64;
    if (a1->f0x0_32 < v10) {
        if (__builtin_expect(!!(v12 != NULL), 0)) {
            sub_144d9c130(v12);
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
        v12 = (void *)sub_144d9c140(8, (uint64_t)v10 << 5);
        a1->f0x8_64 = (uint64_t)v12;
        if (v12 == NULL) {
            __trap("bp");
        }
        a1->f0x0_32 = v10;
    }
    v13 = (uint64_t)v10 << 5;
    v14 = 0;
    do {
        v15 = v12 + v14;
        if (v15 == NULL) goto continue_1407aaf2f;
        v16 = v11 + v14;
        *(uint64_u *)v15 = *(uint64_u *)v16;
        v17 = *(ptr_u *)(v16 + 8);
        *(ptr_u *)(v15 + 8) = v17;
        if (v17 != NULL) {
            v18 = atomic_add32((uint64_t)&v17->f0x10_32, 1);
        }
        v19 = *(ptr_u *)(v16 + 16);
        *(ptr_u *)(v15 + 16) = v19;
        if (v19 != NULL) {
            v20 = atomic_add32((uint64_t)&v19->f0x10_32, 1);
        }
        *(uint8_t *)(v15 + 24) = *(uint8_t *)(v16 + 24);
    continue_1407aaf2f:
        v14 = v14 + 32;
    } while (v13 != v14);
    a1->f0x4_32 = v10;
    return a1;
}
