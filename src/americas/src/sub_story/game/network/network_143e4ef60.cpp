#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e4ef60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/text/text_1403df0e0.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/network/network_14086d980.h"
#include "americas/src/sub_story/game/physics/physics_140999470.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/network/network_143e4fbd0.h"
#include "americas/src/sub_story/game/network/network_143e4fbf0.h"
#include "americas/src/sub_story/game/network/network_143e4fc10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_1450f2b70.h"
#include "americas/src/sub_story/game/network/network_14512a7d0.h"
#include "americas/src/sub_story/game/network/network_145b2a4e0.h"
#include "americas/src/sub_story/game/network/network_145efec60.h"

void sub_143e4ef60(struct s_143e4ef60_0 *a1)
{
    int32_t v1, v7;
    uint32_t v2, v10, v12;
    void *v3, *v6, *v8, *v13;
    uint64_t v4, v11, v14;
    struct s_143e4ef60_32 *v5;
    int64_t v9;
    struct s_143e4ef60_33 *v15, *v16;

    v1 = a1->f0x8_32;
    if (v1 < 1) {
        v2 = v1;
    } else {
        v3 = (void *)a1->f0x0_64;
        v4 = 0;
        for (;;) {
            v5 = ((struct s_143e4ef60_32 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
            if (v5 != NULL) {
                v2 = v1;
                break;
            }
            v4 = v4 + 1;
            if ((uint64_t)v1 == v4) {
                v2 = v1;
                goto L_b14;
            }
        }
        do {
            v6 = (void *)v5->f0x8_64;
            if (v6 != NULL) {
                VCALL(v6, 0)(v6, 1);
                v2 = a1->f0x8_32;
            }
            v5 = (struct s_143e4ef60_32 *)v5->f0x10_64;
            if (v5 != NULL) continue;
            v7 = v4 + 1;
            if (v7 >= (int32_t)v2) continue;
            v8 = (void *)a1->f0x0_64;
            v9 = (int64_t)v7 + 1;
            for (;;) {
                v5 = ((struct s_143e4ef60_32 *)(*(ptr_u *)(((char *)(v8)) + (v9 << 3) - 8)));
                if (v5 != NULL) break;
                if (v9 < (int32_t)v2) {
                    v9 = v9 + 1;
                } else {
                    break;
                }
            }
            v4 = v9 - 1;
        } while (v5 != NULL);
    }
L_b14:
    v10 = a1->f0x10_32;
    if (((v10 != 0) & (v2 != 0)) != 1) {
        a1->f0x10_32 = 0;
        return;
    }
    v11 = 0;
    v12 = v10;
    do {
        v13 = (void *)a1->f0x0_64;
        v14 = v11 << 3;
        v15 = ((struct s_143e4ef60_33 *)(*(ptr_u *)(((char *)(v13)) + v14)));
        if (v15 == NULL) goto continue_b19;
        do {
            v16 = (struct s_143e4ef60_33 *)v15->f0x10_64;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 24);
            v12 = v12 - 1;
            v15 = v16;
        } while (v15 != NULL);
        v13 = (void *)a1->f0x0_64;
    continue_b19:
        *(uint64_u *)(((char *)(v13)) + v14) = 0;
        v11 = v11 + 1;
    } while (v11 < v2 && v12 != 0);
    a1->f0x10_32 = 0;
    return;
}

void sub_143e4f050(void)
{
    struct s_143e4f050_32 *v1;
    struct s_143e4f050_33 *v2;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10;
    struct s_143e4f050_34 *v11;

    if (*(uint8_t *)&g_1498d56ef != 0) {
        return;
    }
    v1 = (struct s_143e4f050_32 *)sub_144f97130(136);
    if (v1 != NULL) {
        *(v256_u *)&v1->f0x60_32 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 64) = v256(0, 0, 0, 0);
        *(v256_u *)&v1->f0x20_64 = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        v1->f0x80_64 = 0;
        v1->f0x20_64 = 127;
        v1->f0x18_64 = 0xffffffff00000000;
        v1->f0x28_32 = 0;
        v1->f0x34_32 = 1000;
        v1->f0x48_64 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 56) = 0;
        v1->f0x58_64 = 127;
        v1->f0x50_64 = 0xffffffff00000000;
        v1->f0x60_32 = 0;
        v1->f0x6c_32 = 1000;
        v1->f0x87_8 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 112) = 0;
        v1->f0x80_32 = 0;
    }
    *(ptr_u *)&g_1498d56f0 = v1;
    v2 = (struct s_143e4f050_33 *)sub_144f97130(88);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = *(uint64_u *)&g_146dd59d0;
        *(v256_u *)&v2->f0x38_64 = v256(0, 0, 0, 0);
        *(v256_u *)&v2->f0x20_64 = v256(0, 0, 0, 0);
        *(v256_u *)v2 = v256(0, 0, 0, 0);
        v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
        v6 = (uint32_t)v5;
        v7 = (v4 << 32) | v6;
        v2->f0x20_64 = v7;
        v2->f0x28_64 = ~ror64(v7, 33);
        v8 = v6 * 0x5cdcfaa7 + (v5 >> 32);
        v9 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
        *(uint64_u *)&g_146dd59d0 = v9;
        v10 = (v8 << 32) | (uint32_t)v9;
        v2->f0x30_64 = v10;
        v2->f0x38_64 = ~ror64(v10, 33);
        sub_145efec60(((struct s_141a895a0_36 *)(v2)));
    }
    *(ptr_u *)&g_1498d56f8 = v2;
    v11 = (struct s_143e4f050_34 *)sub_144f97130(24);
    if (__builtin_expect(!!(v11 != NULL), 0)) {
        v11->f0x10_64 = 0;
        *(ptr_u *)&g_1498d5700 = v11;
        *(uint128_u *)v11 = 0;
        sub_145b2a4e0(((struct s_1400f1680_0 *)(v11)));
    } else {
        *(uint64_u *)&g_1498d5700 = 0;
    }
    *(uint8_t *)&g_1498d56ef = 1;
    return;
}

void sub_143e4f210(void)
{
    struct s_143e4ef60_0 *v1;
    struct s_143e4f210_32 *v2;
    uint32_t v3, v5, v12, v14, v20, v22;
    uint64_t v4, v8, v11, v13, v17, v21, v25, v26, v27;
    struct s_143e4f210_33 *v6, *v7;
    struct s_143e4f440_0 *v9;
    struct s_143e4f210_34 *v10;
    struct s_143e4f210_35 *v15, *v16;
    struct s_143e4f560_0 *v18;
    struct s_143e4f210_36 *v19;
    struct s_143e4f210_37 *v23, *v24;

    if (*(uint8_t *)&g_1498d56ef != 1) {
        return;
    }
    v1 = ((struct s_14046d820_33 *)(*(ptr_u *)&g_1498d5700));
    if (v1 != NULL) {
        sub_143e4ef60(v1);
        v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_1498d5700));
        if (v2 != NULL) {
            v3 = v2->f0x8_32;
            if (v3 != 0) {
                v4 = 0;
                v5 = v3;
                do {
                    v6 = ((struct s_143e4f210_33 *)(*(ptr_u *)(v2->f0x0_64 + (v4 << 3))));
                    if (v6 == NULL) goto continue_b8;
                    do {
                        v7 = (struct s_143e4f210_33 *)v6->f0x10_64;
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 24);
                        v6 = v7;
                    } while (v6 != NULL);
                    v5 = v2->f0x8_32;
                continue_b8:
                    v4 = v4 + 1;
                } while (v4 < v5);
            }
            v8 = v2->f0x0_64;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 24);
        }
        *(uint64_u *)&g_1498d5700 = 0;
    }
    v9 = ((struct s_14086daa0_0 *)(*(ptr_u *)&g_1498d56f8));
    if (v9 != NULL) {
        sub_143e4f440(v9);
        v10 = ((struct s_143e4f210_34 *)(*(ptr_u *)&g_1498d56f8));
        if (v10 != NULL) {
            if (v10->f0x4a_16 != 0) {
                v11 = v10->f0x40_64;
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
            }
            v12 = v10->f0x10_32;
            if (v12 != 0) {
                v13 = 0;
                v14 = v12;
                do {
                    v15 = ((struct s_143e4f210_35 *)(*(ptr_u *)(v10->f0x8_64 + (v13 << 3))));
                    if (v15 == NULL) goto continue_b23;
                    do {
                        v16 = (struct s_143e4f210_35 *)v15->f0x18_64;
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 32);
                        v15 = v16;
                    } while (v15 != NULL);
                    v14 = v10->f0x10_32;
                continue_b23:
                    v13 = v13 + 1;
                } while (v13 < v14);
            }
            v17 = v10->f0x8_64;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 88);
        }
        *(uint64_u *)&g_1498d56f8 = 0;
    }
    v18 = ((struct s_140999470_0 *)(*(ptr_u *)&g_1498d56f0));
    if (v18 != NULL) {
        sub_143e4f560(v18);
        v19 = ((struct s_143e4f210_36 *)(*(ptr_u *)&g_1498d56f0));
        if (v19 != NULL) {
            v20 = v19->f0x78_32;
            if (v20 != 0) {
                v21 = 0;
                v22 = v20;
                do {
                    v23 = ((struct s_143e4f210_37 *)(*(ptr_u *)(v19->f0x70_64 + (v21 << 3))));
                    if (v23 == NULL) goto continue_b35;
                    do {
                        v24 = (struct s_143e4f210_37 *)v23->f0x18_64;
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v23, 32);
                        v23 = v24;
                    } while (v23 != NULL);
                    v22 = v19->f0x78_32;
                continue_b35:
                    v21 = v21 + 1;
                } while (v21 < v22);
            }
            v25 = v19->f0x70_64;
            if (v25 != 0) {
                sub_144d9c130(v25);
            }
            v19->f0x70_64 = 0;
            v19->f0x80_32 = 0;
            v19->f0x78_32 = 0;
            if (v19->f0x3c_32 != 0) {
                v19->f0x3c_32 = 0;
            }
            v19->f0x40_64 = 0;
            v26 = v19->f0x48_64;
            if (v26 != 0) {
                sub_144d9c130(v26);
            }
            v19->f0x38_32 = 0;
            v19->f0x48_64 = 0;
            if (v19->f0x4_32 != 0) {
                v19->f0x4_32 = 0;
            }
            v19->f0x8_64 = 0;
            v27 = v19->f0x10_64;
            if (v27 != 0) {
                sub_144d9c130(v27);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v19, 136);
        }
        *(uint64_u *)&g_1498d56f0 = 0;
    }
    *(uint8_t *)&g_146c5a38c = 1;
    *(uint8_t *)&g_1498d56ef = 0;
    return;
}

void sub_143e4f440(struct s_143e4f440_0 *a1)
{
    uint64_t v1, v4, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    struct s_143e4f440_32 *v2;
    uint32_t v3, v5;
    struct s_143e4f440_33 *v6, *v7;

    v1 = ror64(a1->f0x20_64, 33) ^ a1->f0x28_64;
    if (v1 != -1) {
        v2 = (struct s_143e4f440_32 *)~ror64(v1, 31);
        do {
            sub_143e4f670(a1, v2);
            v2 = (struct s_143e4f440_32 *)v2->f0x90_64;
        } while (v2 != NULL);
    }
    v3 = a1->f0x10_32;
    if (v3 != 0) {
        v4 = 0;
        v5 = v3;
        do {
            v6 = ((struct s_143e4f440_33 *)(*(ptr_u *)(a1->f0x8_64 + (v4 << 3))));
            if (v6 == NULL) goto continue_b8;
            do {
                v7 = (struct s_143e4f440_33 *)v6->f0x18_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 32);
                v6 = v7;
            } while (v6 != NULL);
            v5 = a1->f0x10_32;
        continue_b8:
            v4 = v4 + 1;
        } while (v4 < v5);
    }
    v8 = a1->f0x8_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x8_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x10_32 = 0;
    v9 = *(uint64_u *)&g_146dd59d0;
    v10 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
    v11 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
    v12 = (uint32_t)v11;
    v13 = (v10 << 32) | v12;
    a1->f0x20_64 = v13;
    a1->f0x28_64 = ~ror64(v13, 33);
    v14 = v12 * 0x5cdcfaa7 + (v11 >> 32);
    v15 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
    *(uint64_u *)&g_146dd59d0 = v15;
    v16 = (v14 << 32) | (uint32_t)v15;
    a1->f0x30_64 = v16;
    a1->f0x38_64 = ~ror64(v16, 33);
    return;
}

void sub_143e4f560(struct s_143e4f560_0 *a1)
{
    int32_t v1, v8;
    uint32_t v2, v11, v13;
    void *v3, *v7, *v9, *v14;
    uint64_t v4, v6, v12, v15;
    struct s_143e4f560_32 *v5;
    int64_t v10;
    struct s_143e4f560_33 *v16, *v17;

    v1 = a1->f0x78_32;
    if (v1 < 1) {
        v2 = v1;
    } else {
        v3 = (void *)a1->f0x70_64;
        v4 = 0;
        for (;;) {
            v5 = ((struct s_143e4f560_32 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
            if (v5 != NULL) {
                v2 = v1;
                break;
            }
            v4 = v4 + 1;
            if ((uint64_t)v1 == v4) {
                v2 = v1;
                goto L_b14;
            }
        }
        do {
            v6 = ror64(v5->f0x8_64, 33) ^ v5->f0x10_64;
            if (v6 != -1) {
                v7 = (void *)~ror64(v6, 31);
                VCALL(v7, 0)(v7, 1);
                v2 = a1->f0x78_32;
            }
            v5 = (struct s_143e4f560_32 *)v5->f0x18_64;
            if (v5 != NULL) continue;
            v8 = v4 + 1;
            if (v8 >= (int32_t)v2) continue;
            v9 = (void *)a1->f0x70_64;
            v10 = (int64_t)v8 + 1;
            for (;;) {
                v5 = ((struct s_143e4f560_32 *)(*(ptr_u *)(((char *)(v9)) + (v10 << 3) - 8)));
                if (v5 != NULL) break;
                if (v10 < (int32_t)v2) {
                    v10 = v10 + 1;
                } else {
                    break;
                }
            }
            v4 = v10 - 1;
        } while (v5 != NULL);
    }
L_b14:
    v11 = a1->f0x80_32;
    if (((v11 != 0) & (v2 != 0)) != 1) {
        a1->f0x80_32 = 0;
        return;
    }
    v12 = 0;
    v13 = v11;
    do {
        v14 = (void *)a1->f0x70_64;
        v15 = v12 << 3;
        v16 = ((struct s_143e4f560_33 *)(*(ptr_u *)(((char *)(v14)) + v15)));
        if (v16 == NULL) goto continue_b19;
        do {
            v17 = (struct s_143e4f560_33 *)v16->f0x18_64;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 32);
            v13 = v13 - 1;
            v16 = v17;
        } while (v16 != NULL);
        v14 = (void *)a1->f0x70_64;
    continue_b19:
        *(uint64_u *)(((char *)(v14)) + v15) = 0;
        v12 = v12 + 1;
    } while (v12 < v2 && v13 != 0);
    a1->f0x80_32 = 0;
    return;
}

void sub_143e4f670(struct s_143e4f670_0 *a1, struct s_143e4f670_1 *a2)
{
    uint32_t v1, v2;
    void *v3;
    struct s_143e4f670_32 *v4, *v5;
    struct s_143e4f670_33 *v6;
    struct s_143e4f670_34 *v7, *v14;
    uint64_t v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v20;
    struct class_14655bd90 *v19;

    v1 = a1->f0x10_32;
    if (v1 != 0) {
        v2 = a2->f0x50_32;
        v3 = (void *)(a1->f0x8_64 + ((uint64_t)(v2 % v1) << 3));
        v4 = ((struct s_143e4f670_32 *)(*(ptr_u *)v3));
        if (v4 != NULL) {
            if (v2 != v4->f0x0_32) {
                for (;;) {
                    v5 = (struct s_143e4f670_32 *)v4->f0x18_64;
                    if (v5 == NULL) goto L_b8;
                    if (v2 == v5->f0x0_32) {
                        v3 = ((char *)((void *)v4)) + 24;
                        v4 = v5;
                        break;
                    }
                    v4 = v5;
                }
            }
            *(uint64_u *)v3 = v4->f0x18_64;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 32);
            a1->f0x18_32 = a1->f0x18_32 - 1;
        }
    }
L_b8:
    v6 = (struct s_143e4f670_33 *)a2->f0x88_64;
    v7 = (struct s_143e4f670_34 *)a2->f0x90_64;
    v8 = ror64(a1->f0x20_64, 33) ^ a1->f0x28_64;
    if (v7 != NULL) {
        v7->f0x88_64 = (uint64_t)v6;
    }
    if (v6 == NULL) {
        v9 = *(uint64_u *)&g_146dd59d0;
        v10 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
        v11 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
        *(uint64_u *)&g_146dd59d0 = v11;
        v12 = (v10 << 32) | (uint32_t)v11;
        a1->f0x20_64 = v12;
        a1->f0x28_64 = ror64(~(uint64_t)v7, 33) ^ ror64(v12, 33);
    } else {
        v6->f0x90_64 = (uint64_t)v7;
        v7 = (struct s_143e4f670_34 *)~ror64(v8, 31);
    }
    if (v7 == NULL || ~ror64(ror64(a1->f0x30_64, 33) ^ a1->f0x38_64, 31) != (uint64_t)a2) {
        v13 = 0xffffffffffffffff;
    } else {
        v14 = (struct s_143e4f670_34 *)a2->f0x90_64;
        v13 = ~(v14 == NULL ? (uint64_t)v14 : (uint64_t)v7);
    }
    v15 = *(uint64_u *)&g_146dd59d0;
    v16 = (uint64_t)(uint32_t)v15 * 0x5cdcfaa7 + (v15 >> 32);
    v17 = (uint64_t)(uint32_t)v16 * 0x5cdcfaa7 + (v16 >> 32);
    *(uint64_u *)&g_146dd59d0 = v17;
    v18 = (v16 << 32) | (uint32_t)v17;
    a1->f0x30_64 = v18;
    a1->f0x38_64 = ror64(v13, 33) ^ ror64(v18, 33);
    v19 = (struct class_14655bd90 *)a2->f0x78_64;
    if (v19 != NULL && v19->f0x18_32 != 2) {
        v19->vt->vf1_deleting_dtor(v19, 1, v18, v17);
    }
    v20 = a2->f0x18_64;
    if (v20 != 0) {
        ((fn_t)v20)();
    }
    *(v256_u *)&a2->f0x78_64 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a2)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a2)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a2)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a2 = v256(0, 0, 0, 0);
    return;
}

void sub_143e4f850(struct s_143e4f850_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x710_64;
    if (v1 != 0) {
        ((fn_t)v1)();
    }
    if (a1->f0x70c_8 != 1) {
        return;
    }
    VCALL(a1, 0)(a1, 1); return;
}

void sub_143e4f890(void *a1, uint32_t a2, struct s_143e4f890_2 *a3)
{
    uint32_t v1;
    struct s_143e4f890_32 *v2;
    void *v3;

    if (a2 == 0) {
        return;
    }
    v1 = a3->f0x708_32;
    v2 = ((struct s_143e4f890_32 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)(v1 % a2) << 3))));
    for (; v2 != NULL; v2 = ((struct s_143e4f890_32 *)(v2->f0x18_64))) {
        if (v1 == v2->f0x0_32) {
            v3 = (void *)~ror64(ror64(v2->f0x8_64, 33) ^ v2->f0x10_64, 31);
            VCALL(v3, 2)(v3, a3, a3, v1); return;
        }
    }
    return;
}

void sub_143e4f8e0(struct s_143e4f670_0 *a1, struct s_143e4f8e0_1 *a2, uint32_t a3)
{
    int32_t v1;

    *(uint32_u *)a2->f0x70_64 = a3;
    v1 = a2->f0x68_32 - 1;
    if (__builtin_expect(!!(v1 > 3), 0)) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        sub_143e4fa30(a2, a3); return;
    case 1:
        sub_143e4f9f0(a2); return;
    case 2:
        sub_143e4f930(a2, a3); return;
    case 3:
        sub_143e4fab0(a1, ((struct s_143e4f440_32 *)(a2))); return;
    default:
        __unreachable();
    }
}

void sub_143e4f930(struct s_143e4f930_0 *a1, uint32_t a2)
{
    struct class_14655bd90 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6;

    v1 = (struct class_14655bd90 *)a1->f0x78_64;
    if ((int16_t)v1->f0x1c_16 > 0) {
        return;
    }
    if (v1->f0x18_32 - 3 <= 1) {
        v2 = a1->f0x64_32;
        if (__builtin_expect(!!(v2 - 1 > 1), 0)) {
            v3 = a1->f0x60_32;
            if (v3 == 0) {
                v4 = 0;
            } else {
                a1->f0x80_32 = a2;
                if (v2 != 4) {
                    v4 = v3;
                } else {
                    v5 = *(uint64_u *)&g_146dd59d0;
                    v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
                    *(uint64_u *)&g_146dd59d0 = v6;
                    v4 = mulhi_u32((uint32_t)v6, v3);
                }
            }
            a1->f0x84_32 = v4;
        } else {
            a1->f0x80_64 = 0xffffffffffffffff;
            if (v2 == 2) {
                a1->f0x68_32 = 4;
                v1->f0x18_32 = 0;
                return;
            }
        }
        a1->f0x68_32 = 2;
        v1->f0x18_32 = 0;
        return;
    }
    v1->vt->vf0(v1);
    *(uint32_u *)(a1->f0x78_64 + 24) = 1;
    return;
}

void sub_143e4f9f0(struct s_143e4f9f0_0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x80_32;
    v2 = a1->f0x84_32;
    if ((v1 & v2) != -1) {
        if (v2 != 0) {
            if ((uint8_t)sub_14512a7d0(v1, v2) == 0) {
                return;
            }
        }
        a1->f0x68_32 = 3;
    }
    return;
}

void sub_143e4fa30(struct s_143e4fa30_0 *a1, uint32_t a2)
{
    uint64_t v1, v3;
    struct class_14655bd90 *v2;
    uint32_t v4;

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        ((fn_t)v1)();
    }
    v2 = (struct class_14655bd90 *)sub_144f97130(176);
    if (v2 != NULL) {
        v2->vt = ((struct class_14655bd90_vtbl *)((void *)&g_14655bd90));
        v2->f0x18_32 = 0;
        v2->f0x1c_16 = 0;
        v2->f0x8_64 = (uint64_t)a1;
        v3 = a1->f0x8_64;
        if (v3 != 0) {
            v2->f0x10_64 = ((fn_t)v3)();
        }
    }
    a1->f0x78_64 = (uint64_t)v2;
    v4 = a1->f0x5c_32;
    if (v4 != 0) {
        a1->f0x80_32 = a2;
        a1->f0x84_32 = v4;
    }
    a1->f0x68_32 = 2;
    return;
}

void sub_143e4fab0(struct s_143e4f670_0 *a1, struct s_143e4f670_1 *a2)
{
    sub_143e4f670(a1, a2); return;
}

void class_14655bd90::vf0()
{
    struct class_14655bd90 *self = this;
    uint16_t v1;

    self->f0x20_64 = (uint64_t)sub_143e4fbd0;
    self->f0x2c_16 = 1280;
    self->f0x28_32 = 0;
    self->f0x38_64 = (uint64_t)self;
    self->f0x50_64 = (uint64_t)sub_143e4fbf0;
    self->f0x5c_16 = 1280;
    self->f0x68_64 = (uint64_t)self;
    self->f0x80_64 = (uint64_t)sub_143e4fc10;
    self->f0x88_32 = 0;
    self->f0x8c_16 = 1280;
    self->f0x98_64 = (uint64_t)self;
    self->f0x8b_8 = 2;
    self->f0x60_64 = (uint64_t)&self->f0x80_64;
    self->f0x88_16 = 1;
    self->f0x2a_16 = 513;
    self->f0x30_64 = (uint64_t)&self->f0x50_64;
    self->f0x58_32 = 0x2010001;
    v1 = atomic_add16((uint64_t)&self->f0x1c_16, 1);
    sub_1450f6bb0(((struct class_1465e5e40 *)(((char *)((void *)self)) + 32))); return;
}

struct class_14655bd90 *class_14655bd90::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14655bd90_vtbl *)((void *)&g_14655bd90));
    v1 = *(uint64_u *)(this->f0x8_64 + 16);
    if (v1 != 0) {
        ((fn_t)v1)(this->f0x10_64);
    }
    this->f0x8_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}
