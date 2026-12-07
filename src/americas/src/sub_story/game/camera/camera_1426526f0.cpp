#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1426526f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/physics/physics_14124cad0.h"
#include "americas/src/sub_story/game/camera/camera_14264cb00.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144080f60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_1451e87f0.h"
#include "americas/src/sub_story/game/audio/audio_1451e8820.h"
#include "americas/src/sub_story/game/network/network_1452d56f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_146206ab0::vf2()
{
    uint32_t v1, v5, v8, v9, v18, v19, v23;
    uint64_t v2, v3, v4, v6, v11, v13, v15, v16, v17, v22, v24;
    struct s_1426526f0_32 *v7;
    void *v10, *v12, *v21;
    struct s_1426526f0_33 *v14;
    uint8_t v20;
    struct s_1426526f0_34 *v25, *v26;

    this->sub_142652ee0();
    v1 = this->f0x3c_32;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = 0;
        v4 = 0;
        v2 = v1;
        do {
            v5 = *(uint32_u *)(this->f0x40_64 + v3);
            v6 = (uint64_t)v5 & 0x1ffff;
            if (v6 == 0x1ffff) goto continue_b8;
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
            if (v7 == NULL) goto continue_b8;
            v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
            if (((v8 >> 17) & 0x3ff) != v5 >> 22) goto continue_b8;
            v9 = v7->f0x30_32;
            if ((v8 & v9) != v9) goto continue_b8;
            v10 = (void *)v7->f0x0_64;
            if (v10 != NULL) {
                sub_142652b20(((struct class_1462e6510 *)(((char *)(v10)) + (uint32_t)v6 * v7->f0x8_32)));
                v2 = this->f0x3c_32;
            }
        continue_b8:
            v4 = v4 + 1;
            v11 = (uint32_t)v2;
            v3 = v3 + 208;
        } while (v4 < v11);
        if ((uint32_t)v2 != 0) {
            v12 = (void *)this->f0x40_64;
            v13 = v11 * 208 + (uint64_t)v12;
            v14 = ((struct s_14056f5c0_33 *)(((char *)(v12)) + 8));
            do {
                *(uint32_u *)(((char *)((void *)v14)) - 8) = 0x1ffff;
                if (v14->f0xa_16 == 0) goto continue_b14;
                v15 = v14->f0x0_64;
                if (v15 != 0) {
                    sub_144d9c130(v15);
                }
            continue_b14:
                v2 = (uint64_t)v14 + 200;
                v14 = ((struct s_14056f5c0_33 *)(((char *)((void *)v14)) + 208));
            } while (v2 != v13);
        }
    }
    this->f0x3c_32 = 0;
    if (this->f0x50_16 != 0) {
        v16 = 0;
        v17 = 0;
        do {
            sub_142652d00(((struct s_142652d00_0 *)(this->f0x48_64 + v16)));
            v2 = this->f0x50_16;
            v17 = v17 + 1;
            v16 = v16 + 368;
        } while (v17 < v2);
    }
    v19 = this->f0x30_32;
    v18 = this->f0x28_32;
    v20 = v18 != 0;
    if (__builtin_expect(!!(((v19 != 0) & v20) != 1), 0)) {
        v21 = (void *)((v2 & 0xffffffffffffff00) | v20);
        this->f0x30_32 = 0;
        return (uint64_t)v21;
    }
    v22 = 0;
    v23 = v19;
    do {
        v21 = (void *)this->f0x20_64;
        v24 = v22 << 3;
        v25 = ((struct s_1426526f0_34 *)(*(ptr_u *)(((char *)(v21)) + v24)));
        if (v25 == NULL) goto continue_b23;
        do {
            v26 = (struct s_1426526f0_34 *)v25->f0x10_64;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v25, 24);
            v23 = v23 - 1;
            v25 = v26;
        } while (v25 != NULL);
        v21 = (void *)this->f0x20_64;
    continue_b23:
        *(uint64_u *)(((char *)(v21)) + v24) = 0;
        v22 = v22 + 1;
    } while (v22 < v18 && v23 != 0);
    this->f0x30_32 = 0;
    return (uint64_t)v21;
}

uint64_t class_146206ab0::vf4(void *a2, uint8_t a3)
{
    uint32_t v1, v6, v8, v9, v12, v14;
    int32_t v2;
    uint64_t v3, v4, v17, v18, v19;
    int64_t v5;
    struct s_142652880_32 *v7;
    void *v10, *v11;
    uint128_t v13, v20, v21;
    uint8_t v15;
    uint16_t v16;
    uint8_t local_71;
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;

    v1 = this->f0x3c_32;
    local_71 = a3;
    v2 = v1 - 1;
    if (__builtin_expect(!!(v2 < 0), 0)) {
        v3 = (uint32_t)v2;
    } else {
        local_70 = (uint64_t)this + 56;
        v4 = (uint64_t)(uint32_t)v2 * 208;
        v5 = (uint64_t)(uint32_t)v2 + 1;
        for (;;) {
            v6 = *(uint32_u *)(this->f0x40_64 + v4);
            v3 = (uint64_t)v6 & 0x1ffff;
            if (v3 == 0x1ffff) goto continue_b19;
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
            if (v7 == NULL) goto continue_b19;
            v8 = *(uint32_u *)(v7->f0x28_64 + (v3 << 2));
            if (((v8 >> 17) & 0x3ff) != v6 >> 22) goto continue_b19;
            v9 = v7->f0x30_32;
            if ((v8 & v9) != v9) goto continue_b19;
            v10 = (void *)v7->f0x0_64;
            if (v10 == NULL) goto continue_b19;
            v11 = ((char *)(v10)) + (uint32_t)v3 * v7->f0x8_32;
            if (*(uint8_t *)(((char *)(v11)) + 48) == 3) {
                v3 = sub_144ef6280(*(uint32_u *)(((char *)(v11)) + 156));
                if ((*(uint8_t *)(v3 + 37) & 0x20) != 0 || (*(uint8_t *)(v3 + 177) & 0x20) != 0) goto continue_b19;
                v3 = sub_14003d050(((struct s_1400016d0_33 *)(v11)), 7);
                if ((uint8_t)v3 != 0) goto continue_b19;
                v12 = *(uint32_u *)(((char *)(v11)) + 236);
                if ((v12 >> 21) & 1) {
                    v3 = v12;
                    goto continue_b19;
                }
                if (!((v12 >> 16) & 1)) {
                    v3 = this->f0x40_64;
                    if (*(uint8_t *)(v3 + v4 + 178) != 0) goto continue_b19;
                }
            }
            local_68 = *(uint128_t *)(((char *)(v11)) + 112);
            sub_144dc3790(&local_68, &local_58);
            v13 = local_58;
            v14 = movemask32x4(v_fcmp_ole32x4(v13, *(uint128_u *)(((char *)(a2)) + 16)) & v_fcmp_ole32x4(*(uint128_t *)a2, v13));
            v15 = ~(uint8_t)v14;
            if (__builtin_expect(!!((v15 & 7) != 0), 0)) {
                v3 = ((uint64_t)v14 & 0xffffffffffffff00) | v15;
                goto continue_b19;
            }
            if (local_71 == 0) {
                sub_142652b20(((struct class_1462e6510 *)(v11)));
            } else {
                sub_142652af0(((struct class_1462e68f0 *)(v11)));
            }
            v3 = ((uint64_t)(sub_142652b70(((struct s_142652b70_0 *)(local_70)), ((struct s_142652b70_1 *)(this->f0x40_64 + v4)))));
        continue_b19:
            if (v5 > 1) {
                v4 = v4 - 208;
                v5 = v5 - 1;
            } else {
                break;
            }
        }
    }
    v16 = this->f0x50_16;
    if (__builtin_expect(!!(v16 == 0), 0)) {
        return v3;
    }
    v17 = (uint64_t)v16 * 368 - 12;
    v3 = v16;
    for (;;) {
        v18 = this->f0x48_64 + v17;
        if (*(uint8_t *)(v18 - 3) == 1 && *(uint8_t *)v18 != 1) goto continue_b26;
        v19 = *(uint64_u *)(v18 - 328);
        v20 = *(uint32_u *)(v18 - 332);
        v21 = v_shuffle32x4(v_shuffle32x4(insert128(v20, v19, 64, 64), (uint128_t)v19, 0, 2, 5, 7), v20, 0, 1, 2, 4);
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)a2, v21) & v_fcmp_ole32x4(v21, *(uint128_u *)(((char *)(a2)) + 16))) & 7) == 0) {
            sub_142652cc0(this, (uint32_t)(v3 - 1));
        }
    continue_b26:
        if (v3 > 1) {
            v17 = v17 - 368;
            v3 = v3 - 1;
        } else {
            break;
        }
    }
    return v3;
}

int32_t class_146206ab0__vf7(uint64_t a1, void *a2)
{
    return ((struct class_14659e650 *)(sub_142652ad0(a2)))->sub_144083770(a2);
}

struct class_14659e650 *sub_142652ad0(void *a1)
{
    if (a1 == NULL) {
        return ((struct class_14659e650 *)(*(ptr_u *)&g_146934998));
    }
    return ((struct class_14659e650 *)(VCALL(a1, 2)(a1)));
}

void sub_142652af0(struct s_142652af0_0 *a1)
{
    VCALL(a1, 98)(a1, 5);
    sub_141215fe0(a1, 2); return;
}

void sub_142652b20(struct s_142652b20_0 *a1)
{
    sub_142652af0(((struct class_1462e68f0 *)(a1)));
    if (a1->f0x30_8 != 3) {
        VCALL(a1, 79)(a1); return;
    }
    sub_14124ce80(((struct s_140405da0_33 *)(sub_144e59150(a1->f0x9c_32))), 1); return;
}

struct s_142652b70_1 *sub_142652b70(struct s_142652b70_0 *a1, struct s_142652b70_1 *a2)
{
    void *v1, *v5, *v11, *v14, *v15, *v17;
    uint64_t v2, v3, v9, v10, v12, v13, v18;
    uint16_t v4, v6, v7, v8;
    uint128_t v16;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32 - 1;
    v3 = v2 * 208 + (uint64_t)v1;
    if (v3 != (uint64_t)a2) {
        a2->f0x0_32 = *(uint32_u *)v3;
        v4 = a2->f0x10_16;
        v5 = (void *)(v3 + 16);
        v6 = *(uint16_u *)v5;
        if (__builtin_expect(!!(v4 == v6 || a2->f0x12_16 == 0), 0)) {
            v7 = v4;
            v8 = v6;
        } else {
            v9 = a2->f0x8_64;
            if (v9 == 0) {
                v7 = v4;
                v8 = v6;
            } else {
                sub_144d9c130(v9);
                v7 = a2->f0x10_16;
                v8 = *(uint16_u *)v5;
            }
        }
        if (v7 != v8) {
            a2->f0x10_16 = v8;
            a2->f0x12_16 = v8;
            if (v8 == 0) {
                a2->f0x8_64 = 0;
                goto L_142652c3a;
            }
            v10 = sub_144d9c140(4, (uint64_t)((uint32_t)v8 << 2) * 5);
            a2->f0x8_64 = v10;
            v8 = a2->f0x10_16;
        } else {
            v10 = a2->f0x8_64;
        }
        if (v8 != 0) {
            v11 = *(ptr_u *)(v3 + 8);
            v12 = (uint64_t)((uint32_t)v8 << 2) * 5;
            v13 = 0;
            do {
                v14 = ((char *)(v11)) + v13;
                v15 = (void *)(v10 + v13);
                *(uint32_u *)(((char *)(v15)) + 16) = *(uint32_u *)(((char *)(v14)) + 16);
                *(uint128_u *)v15 = *(uint128_u *)v14;
                v13 = v13 + 20;
            } while (v12 != v13);
        }
    L_142652c3a:
        memcpy(((char *)((void *)a2)) + 24, ((void *)(v3 + 24)), 136);
        a2->f0xa0_64 = *(uint64_u *)(v3 + 160);
        v16 = *(uint128_u *)(v3 + 168);
        *(uint128_u *)(((char *)((void *)a2)) + 177) = *(uint128_u *)(v3 + 177);
        *(uint128_u *)(((char *)((void *)a2)) + 168) = v16;
        v2 = a1->f0x4_32 - 1;
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = v2;
    v17 = ((char *)(v1)) + v2 * 208;
    *(uint32_u *)v17 = 0x1ffff;
    if (*(uint16_u *)(((char *)(v17)) + 18) != 0) {
        v18 = *(uint64_u *)(((char *)(v17)) + 8);
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
    }
    return a2;
}

void sub_142652cc0(struct s_142652cc0_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = (uint64_t)a2 * 368;
    sub_1452d56f0(((struct s_1404dfad0_0 *)(a1->f0x48_64 + v1 + 340)));
    sub_142652d00(((struct s_142652d00_0 *)(v1 + a1->f0x48_64))); return;
}

void sub_142652d00(struct s_142652d00_0 *a1)
{
    uint64_t v1, v2, v3;

    sub_142652d90(((struct s_142652d90_0 *)(((char *)((void *)a1)) + 64)));
    v1 = a1->f0xe0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0xe0_64 = 0;
    a1->f0xe8_32 = 0;
    v2 = a1->f0xf0_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0xf0_64 = 0;
    a1->f0xf8_32 = 0;
    v3 = a1->f0x100_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x100_64 = 0;
    a1->f0x108_32 = 0;
    a1->f0xe_8 = 0;
    return;
}

void sub_142652d90(struct s_142652d90_0 *a1)
{
    sub_142652dc0(((struct s_142652dc0_0 *)(a1)));
    a1->f0x90_64 = 0;
    a1->f0x98_32 = 0xffffff;
    return;
}

void sub_142652dc0(struct s_142652dc0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8;

    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    a1->f0x14_32 = 0;
    v2 = a1->f0x18_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x18_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x24_32 = 0;
    v3 = a1->f0x28_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x28_64 = 0;
    a1->f0x20_32 = 0;
    a1->f0x34_32 = 0;
    v4 = a1->f0x38_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x38_64 = 0;
    a1->f0x30_32 = 0;
    a1->f0x44_32 = 0;
    v5 = a1->f0x48_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x48_64 = 0;
    a1->f0x40_32 = 0;
    a1->f0x54_32 = 0;
    v6 = a1->f0x58_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x58_64 = 0;
    a1->f0x50_32 = 0;
    a1->f0x64_32 = 0;
    v7 = a1->f0x68_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x68_64 = 0;
    a1->f0x60_32 = 0;
    sub_1451e8820(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 112)));
    a1->f0x84_32 = 0;
    v8 = a1->f0x88_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x88_64 = 0;
    a1->f0x80_32 = 0;
    return;
}

void class_146206ab0::sub_142652ee0()
{
    uint16_t v1;
    uint64_t v2, v3, v4;

    v1 = this->f0x50_16;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)v1 * 368;
    v3 = 0;
    do {
        v4 = this->f0x48_64 + v3;
        if (*(uint8_t *)(v4 + 14) != 0) {
            sub_1452d56f0(((struct s_1404dfad0_0 *)(v4 + 340)));
        }
        v3 = v3 + 368;
    } while (v2 != v3);
    return;
}

void sub_142652f30(struct s_142652f30_0 *a1, uint32_t a2)
{
    struct s_142652f30_33 *v1, *v3, *v7, *v8;
    uint32_t v2;
    struct s_142652f30_34 *v4;
    uint64_t v5, v10, v13, v14, v19, v20;
    void *v6, *v12, *v15, *v16;
    uint16_t v9, v11;
    uint128_t v17;
    struct s_142652f30_36 *v18;
    uint64_t local_48;

    v1 = (struct s_142652f30_33 *)sub_144d9c140(16, (uint64_t)a2 * 208);
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 1)) {
        v3 = (struct s_142652f30_33 *)a1->f0x8_64;
        v4 = ((struct s_140003fc0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v5 = (uint64_t)v2 * 208 + (uint64_t)v3;
        local_48 = (uint64_t)v1;
        v6 = ((char *)((void *)v4)) + 5192;
        v7 = v1;
        v8 = v3;
        do {
            if (v7 == NULL) goto continue_b12;
            v7->f0x0_32 = v8->f0x0_32;
            v7->f0x8_64 = 0;
            v7->f0x10_32 = 0;
            v9 = v8->f0x10_16;
            if (v9 != 0) {
                v7->f0x10_16 = v9;
                v7->f0x12_16 = v9;
                v10 = sub_144d9c140(4, (uint64_t)((uint32_t)v9 << 2) * 5);
                v7->f0x8_64 = v10;
                v11 = v7->f0x10_16;
                if (v11 != 0) {
                    v12 = (void *)v8->f0x8_64;
                    v13 = (uint64_t)((uint32_t)v11 << 2) * 5;
                    v14 = 0;
                    do {
                        v15 = ((char *)(v12)) + v14;
                        v16 = (void *)(v10 + v14);
                        *(uint32_u *)(((char *)(v16)) + 16) = *(uint32_u *)(((char *)(v15)) + 16);
                        *(uint128_u *)v16 = *(uint128_u *)v15;
                        v14 = v14 + 20;
                    } while (v13 != v14);
                }
            }
            memcpy(((char *)((void *)v7)) + 24, ((char *)((void *)v8)) + 24, 136);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v6 == 0) {
                v7->f0xa0_64 = 0;
            }
            v7->f0xa0_64 = v8->f0xa0_64;
            v17 = *(uint128_u *)(((char *)((void *)v8)) + 177);
            *(uint128_u *)(((char *)((void *)v7)) + 168) = *(uint128_u *)(((char *)((void *)v8)) + 168);
            *(uint128_u *)(((char *)((void *)v7)) + 177) = v17;
        continue_b12:
            v8 = ((struct s_142652f30_33 *)(((char *)((void *)v8)) + 208));
            v7 = ((struct s_142652f30_33 *)(((char *)((void *)v7)) + 208));
        } while ((uint64_t)v8 != v5);
        v18 = ((struct s_14056f5c0_33 *)(((char *)((void *)v3)) + 8));
        for (;;) {
            *(uint32_u *)(((char *)((void *)v18)) - 8) = 0x1ffff;
            if (v18->f0xa_16 == 0) goto continue_b17;
            v19 = v18->f0x0_64;
            if (v19 != 0) {
                sub_144d9c130(v19);
            }
        continue_b17:
            if ((uint64_t)v18 + 200 != v5) {
                v18 = ((struct s_14056f5c0_33 *)(((char *)((void *)v18)) + 208));
            } else {
                break;
            }
        }
    }
    v20 = a1->f0x8_64;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

struct class_14659e650 *sub_142653100(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468fa830));
}

struct s_142653270_0 *sub_142653110(void)
{
    struct s_142653270_0 *v1;

    v1 = (struct s_142653270_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(160, 8);
    if (v1 != NULL) {
        sub_142653270(v1);
    }
    return v1;
}

void sub_142653140(uint64_t a1, struct s_142653270_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142653270(a2); return;
}

void sub_142653150(uint64_t a1, struct s_142653160_0 *a2)
{
    sub_142653160(a2); return;
}

void sub_142653160(struct s_142653160_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8;

    a1->f0x84_32 = 0;
    v1 = a1->f0x88_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x80_32 = 0;
    a1->f0x88_64 = 0;
    a1->f0x64_32 = 0;
    v2 = a1->f0x68_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x60_32 = 0;
    a1->f0x68_64 = 0;
    a1->f0x54_32 = 0;
    v3 = a1->f0x58_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x50_32 = 0;
    a1->f0x58_64 = 0;
    a1->f0x44_32 = 0;
    v4 = a1->f0x48_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    a1->f0x34_32 = 0;
    v5 = a1->f0x38_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    a1->f0x24_32 = 0;
    v6 = a1->f0x28_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    a1->f0x14_32 = 0;
    v7 = a1->f0x18_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    a1->f0x4_32 = 0;
    v8 = a1->f0x8_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

struct s_142653270_0 *sub_142653270(struct s_142653270_0 *a1)
{
    *(v256_u *)(((char *)((void *)a1)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    sub_1451e87f0(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 112)));
    a1->f0x90_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 128) = 0;
    sub_142652d90(a1);
    return a1;
}
