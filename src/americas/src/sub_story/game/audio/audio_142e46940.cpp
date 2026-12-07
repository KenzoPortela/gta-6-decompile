#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142e46940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/camera/camera_1401a3430.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/system/system_14048dba0.h"
#include "americas/src/sub_story/game/network/network_1404dfaa0.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/audio/audio_14055f9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/network/network_14079e3b0.h"
#include "americas/src/sub_story/game/audio/audio_140c5cb90.h"
#include "americas/src/sub_story/game/network/network_140d556a0.h"
#include "americas/src/sub_story/game/peds/peds_140e7b640.h"
#include "americas/src/sub_story/game/audio/audio_1411dcbe0.h"
#include "americas/src/sub_story/game/streaming/streaming_141285cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417525e0.h"
#include "americas/src/sub_story/game/animation/animation_1418ef750.h"
#include "americas/src/sub_story/game/scene/scene_141fe03e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144f1b410.h"
#include "americas/src/sub_story/game/task/ai_144f94160.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"
#include "americas/src/sub_story/game/network/network_1452c97b0.h"
#include "americas/src/sub_story/game/system/system_1452e8eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"

void sub_142e46940(struct s_142e46940_0 *a1, struct s_142e46940_1 *a2)
{
    uint64_t v1, v3, v5;
    uint32_t v2, v4;
    uint32_t local_2c;
    uint64_t local_28;

    a1->f0x98_64 = (uint64_t)a2;
    v1 = a2->f0x0_64;
    local_2c = 0x3fffff;
    sub_1400bf810(v1, &local_2c, 0);
    a1->f0x74_32 = local_2c;
    v2 = a2->f0xfc_32;
    if ((int32_t)v2 >= 1) {
        sub_144e523e0(&local_28, a1->f0x68_16);
        v3 = local_28;
        v4 = (((uint32_t)(v3 >> 32) + (uint32_t)v3 * 0x5cdcfaa7) & 0x7fffffff) % v2;
        v5 = ((uint64_t)(sub_1452e8eb0(v2, a2->f0x100_64, v4)));
        if (v5 != 0) {
            a1->f0x80_64 = *(uint64_u *)v5;
        }
    }
    return;
}

struct class_146546320 *class_146546320::deleting_dtor(uint64_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    this->vt = ((struct class_146546320_vtbl *)((void *)&g_146546320));
    v1 = (void *)this->f0x38_64;
    v2 = this->f0x34_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((uint64_t)v2 << 5) + ((uint64_t)v2 << 7);
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 160;
            v3 = v3 - 160;
        } while (v3 != 0);
        v1 = (void *)this->f0x38_64;
        a2 = (uint32_t)a2;
    }
    this->f0x34_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
        a2 = (uint32_t)a2;
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

void sub_142e46a80(struct s_142e46a80_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v7;
    uint64_t v3, v5, v9, v10, v13;
    void *v6, *v8, *v11, *v12;
    v256_t v14;
    uint64_t local_60;

    sub_142e46bf0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 48)), a2);
    v1 = a1->f0x30_32;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x34_32;
    if (v1 <= v2) {
        return;
    }
    if (v2 == 0) {
        v3 = a1->f0x38_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        a1->f0x38_64 = 0;
        v4 = 0;
    } else {
        v5 = sub_144d9c140(8, ((uint64_t)v2 << 5) + ((uint64_t)v2 << 7));
        v6 = (void *)a1->f0x38_64;
        v7 = a1->f0x34_32;
        if (v7 != 0) {
            local_60 = (uint64_t)&a1->f0x30_32;
            v8 = ((char *)(v6)) + 112;
            v9 = ((uint64_t)v7 << 5) + ((uint64_t)v7 << 7);
            v10 = 0;
            do {
                v11 = (void *)(v5 + v10);
                if (v11 != NULL) {
                    ((struct class_1465c1168 *)((struct class_1465c1168 *)v11))->ctor();
                    *(ptr_u *)v11 = (void *)&g_1462f97e8;
                    v12 = ((char *)(v8)) + v10;
                    v13 = *(uint64_u *)(((char *)(v12)) - 59);
                    *(uint64_u *)(((char *)(v11)) + 48) = *(uint64_u *)(((char *)(v12)) - 64);
                    *(uint64_u *)(((char *)(v11)) + 53) = v13;
                    *(uint128_u *)(((char *)(v11)) + 64) = 0;
                    *(uint32_u *)(((char *)(v11)) + 80) = *(uint32_u *)(((char *)(v12)) - 32);
                    *(uint128_u *)(((char *)(v11)) + 88) = 0;
                    *(uint16_u *)(((char *)(v11)) + 104) = *(uint16_u *)(((char *)(v12)) - 8);
                    v14 = *(v256_u *)(((char *)(v12)) + 16);
                    *(v256_u *)(((char *)(v11)) + 112) = *(v256_u *)v12;
                    *(v256_u *)(((char *)(v11)) + 128) = v14;
                }
                v10 = v10 + 160;
            } while (v9 != v10);
            do {
                VCALL(v6, 0)(v6, 0);
                v6 = ((char *)(v6)) + 160;
                v9 = v9 - 160;
            } while (v9 != 0);
            v6 = (void *)a1->f0x38_64;
        }
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
        a1->f0x38_64 = v5;
        v4 = v2;
    }
    a1->f0x30_32 = v4;
    return;
}

uint64_t sub_142e46bf0(struct s_142e46bf0_0 *a1, uint32_t a2)
{
    uint32_t v1, v9;
    struct class_1462f97e8 *v2;
    uint64_t v3, v4, v6, v7, v8, v11, v13, v16, v18, v19, v21;
    void *v5, *v10, *v12, *v14, *v15;
    v256_t v17;
    struct class_1462f97e8 *v20;

    v1 = a1->f0x4_32;
    if (v1 >= a2) {
        if (v1 <= a2) {
            v2 = (struct class_1462f97e8 *)(uint64_t)v1;
        } else {
            v3 = a2;
            v4 = (v3 << 5) + (v3 << 7);
            v5 = (void *)(a1->f0x8_64 + v4);
            v6 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 7) - v4;
            do {
                v2 = (struct class_1462f97e8 *)VCALL(v5, 0)(v5, 0);
                v5 = ((char *)(v5)) + 160;
                v6 = v6 - 160;
            } while (v6 != 0);
        }
    } else {
        if (a1->f0x0_32 >= a2) {
            v2 = (struct class_1462f97e8 *)(uint64_t)v1;
            v7 = a2;
            v8 = a1->f0x8_64;
        } else {
            v7 = a2;
            v8 = sub_144d9c140(8, (v7 << 5) + (v7 << 7));
            v9 = a1->f0x4_32;
            if (v9 != 0) {
                v10 = (void *)a1->f0x8_64;
                v11 = ((uint64_t)v9 << 5) + ((uint64_t)v9 << 7);
                v12 = ((char *)(v10)) + 112;
                v13 = 0;
                do {
                    v14 = (void *)(v8 + v13);
                    if (v14 != NULL) {
                        ((struct class_1465c1168 *)((struct class_1465c1168 *)v14))->ctor();
                        *(ptr_u *)v14 = (void *)&g_1462f97e8;
                        v15 = ((char *)(v12)) + v13;
                        v16 = *(uint64_u *)(((char *)(v15)) - 59);
                        *(uint64_u *)(((char *)(v14)) + 48) = *(uint64_u *)(((char *)(v15)) - 64);
                        *(uint64_u *)(((char *)(v14)) + 53) = v16;
                        *(uint128_u *)(((char *)(v14)) + 64) = 0;
                        *(uint32_u *)(((char *)(v14)) + 80) = *(uint32_u *)(((char *)(v15)) - 32);
                        *(uint128_u *)(((char *)(v14)) + 88) = 0;
                        *(uint16_u *)(((char *)(v14)) + 104) = *(uint16_u *)(((char *)(v15)) - 8);
                        v17 = *(v256_u *)(((char *)(v15)) + 16);
                        *(v256_u *)(((char *)(v14)) + 112) = *(v256_u *)v15;
                        *(v256_u *)(((char *)(v14)) + 128) = v17;
                    }
                    v13 = v13 + 160;
                } while (v11 != v13);
                do {
                    VCALL(v10, 0)(v10, 0);
                    v10 = ((char *)(v10)) + 160;
                    v11 = v11 - 160;
                } while (v11 != 0);
            }
            v18 = a1->f0x8_64;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
            a1->f0x8_64 = v8;
            a1->f0x0_32 = a2;
            v2 = (struct class_1462f97e8 *)(uint64_t)a1->f0x4_32;
        }
        if ((uint32_t)(uint64_t)v2 == a2) {
            a1->f0x4_32 = a2;
            return (uint64_t)v2;
        }
        v19 = (uint32_t)(uint64_t)v2;
        v2 = (struct class_1462f97e8 *)((v19 << 5) + (v19 << 7));
        v20 = ((struct class_1462f97e8 *)(((char *)((void *)v2)) + v8));
        v21 = (v7 << 5) + (v7 << 7) - (uint64_t)v2;
        do {
            if (v20 != NULL) {
                v2 = (struct class_1462f97e8 *)((struct class_1462f97e8 *)(v20))->ctor();
            }
            v20 = ((struct class_1462f97e8 *)(((char *)((void *)v20)) + 160));
            v21 = v21 - 160;
        } while (v21 != 0);
    }
    a1->f0x4_32 = a2;
    return (uint64_t)v2;
}

uint64_t class_146546320::vf1(uint32_t a2)
{
    return sub_142e46bf0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 48)), a2);
}

struct class_146546310 *class_146546310::deleting_dtor(uint64_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    this->vt = ((struct class_146546310_vtbl *)((void *)&g_146546310));
    this->f0x38_64 = (uint64_t)&g_146546320;
    v1 = (void *)this->f0x70_64;
    v2 = this->f0x6c_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((uint64_t)v2 << 5) + ((uint64_t)v2 << 7);
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 160;
            v3 = v3 - 160;
        } while (v3 != 0);
        v1 = (void *)this->f0x70_64;
        a2 = (uint32_t)a2;
    }
    this->f0x6c_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
        a2 = (uint32_t)a2;
    }
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 152);
    }
    return this;
}

void *sub_142e46e50(int32_t a1, void *a2)
{
    int32_t v1;

    v1 = (uint32_t)sub_144dc1f80((uint32_t)a1, a2);
    return (void *)(v1 > -1 ? (uint64_t)(uint32_t)v1 * 160 + (uint64_t)a2 : 0);
}

void sub_142e46e80(struct s_142e46e80_0 *a1)
{
    uint32_t v1, v4, v6, v7, v11, v16, v22, v23, v25, v30, v32;
    struct s_142e46e80_32 *v2;
    struct s_142e46e80_33 *v3;
    bool v5, v26;
    uint64_t v8, v14, v15, v18, v24, v27, v28, v29;
    struct s_142e46e80_34 *v9;
    void *v10;
    int32_t v12, v17, v21;
    struct s_142e46e80_35 *v13;
    uint8_t v19;
    int64_t v20;
    struct s_142e46e80_36 *v31;
    uint8_t local_8c[4];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    local_68 = *(uint128_t *)(a1->f0x30_64 + 112);
    sub_144dc3790(&local_68, &local_58);
    local_78 = local_58;
    sub_144f1b410(&local_48, &local_78);
    local_88 = local_48;
    v1 = (uint32_t)sub_1452c97b0(a1, &local_88, local_8c);
    a1->f0x90_32 = v1;
    v2 = (struct s_142e46e80_32 *)a1->f0x30_64;
    v3 = (struct s_142e46e80_33 *)sub_14079e3b0(v2->f0x9c_32);
    v4 = v3->f0x10_32;
    v5 = v1 == 1;
    v6 = (v4 >> 8) & 1;
    if ((uint8_t)v5 == (uint8_t)v6) {
        v7 = v1;
    } else {
        v3->f0x10_32 = (v4 & 0xfffffeff) | ((uint32_t)v5 << 8);
        if ((v3->f0x28_64 | v3->f0x18_64) == 0) {
            v7 = v1;
        } else {
            ((fn_t)v3->f0x30_64)(((char *)((void *)v3)) + 24, 8, v6);
            v7 = a1->f0x90_32;
            v2 = (struct s_142e46e80_32 *)a1->f0x30_64;
        }
    }
    v8 = sub_142e47120(v7);
    v9 = (struct s_142e46e80_34 *)sub_144eb3780(v2->f0x9c_32);
    if (v9 != NULL) {
        v10 = ((char *)((void *)v9)) + 64;
        v11 = 0;
        for (;;) {
            if (v11 >= (uint32_t)sub_144db6280(v9->f0x8_64)) break;
            v12 = a1->f0x6c_32;
            if (v12 < 1) goto continue_b20;
            v13 = (struct s_142e46e80_35 *)a1->f0x70_64;
            v14 = v12;
            while (v13->f0x38_32 != v11) {
                if (v14 == 1) goto continue_b20;
                v13 = ((struct s_1404dfaa0_0 *)(((char *)((void *)v13)) + 160));
                v14 = v14 - 1;
            }
            v15 = ((uint64_t)(sub_144db6390(v10, v11)));
            v16 = v13->f0x50_32;
            if (v15 == 0) {
                if (!(v16 == 1)) {
                    if (v16 != 2) goto continue_b20;
                    if (a1->f0x95_8 != 1) {
                        sub_140e7b930(v13);
                        goto continue_b20;
                    }
                } else {
                    if (a1->f0x95_8 != 1) goto continue_b20;
                }
                sub_140e7b980(v13, 3);
            } else if (v16 == 0) {
                sub_141fe03e0(v13);
            }
        continue_b20:
            v11 = v11 + 1;
        }
    }
    v17 = a1->f0x6c_32;
    if (__builtin_expect(!!(v17 < 1), 0)) {
        sub_140e7bd20(((struct s_140e7bd20_0 *)(sub_140e7b870(*(uint32_u *)(a1->f0x30_64 + 156)))), a1); return;
    }
    v18 = 80;
    v19 = 0;
    v20 = 0;
    v21 = v17;
    do {
        v22 = *(uint32_u *)(a1->f0x70_64 + v18);
        if (v22 == 0 || v22 == (uint32_t)v8) goto continue_b29;
        if (a1->f0x90_32 == 0) {
            if (v22 == 3) {
                sub_140e7b920(a1, 1);
                v21 = a1->f0x6c_32;
            }
        } else {
            v19 = 1;
        }
    continue_b29:
        v20 = v20 + 1;
        v18 = v18 + 160;
    } while (v20 < v21);
    sub_140e7bd20(((struct s_140e7bd20_0 *)(sub_140e7b870(*(uint32_u *)(a1->f0x30_64 + 156)))), a1);
    if ((v19 & 1) == 0) {
        return;
    }
    v23 = *(uint32_u *)&g_147c742b4;
    v24 = *(uint32_u *)&g_147c742b8;
    for (;;) {
        if ((uint32_t)v24 == v23) {
            return;
        }
        v25 = atomic_cas32((uint64_t)&g_147c742b8, (uint32_t)v24, (uint32_t)(v24 + 1));
        v26 = (uint32_t)v24 == v25;
        v27 = v26 ? v24 : (uint64_t)v25;
        if ((uint32_t)v24 != v25) {
            v24 = v27;
        } else {
            break;
        }
    }
    v28 = a1->f0x30_64;
    v29 = ((uint64_t)(uint32_t)v27 << 2) + (uint64_t)g_147c742bc;
    *(uint32_u *)v29 = 0x1ffff;
    if (__builtin_expect(!!(v28 == 0), 0)) {
        v30 = 0x1ffff;
    } else {
        v31 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v32 = (uint32_t)((v28 - v31->f0x0_64) / v31->f0x8_32) & 0x1ffff;
        v30 = (*(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2)) & 0xfffe0000) | v32;
    }
    *(uint32_u *)v29 = v30;
    return;
}

int32_t sub_142e47120(uint32_t a1)
{
    return (uint32_t)(a1 == 1) | 2;
}

uint64_t sub_142e47130(struct s_142e47130_0 *a1, uint32_t a2)
{
    struct s_142e47130_32 *v1;
    void *v2;
    struct s_142e47130_34 *v3;
    uint32_t v4, v6;
    uint64_t v5;

    v1 = (struct s_142e47130_32 *)sub_140e7b900(a1->f0x6c_32, ((void *)(a1->f0x70_64)), a2);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (void *)sub_144eb3780(*(uint32_u *)(a1->f0x30_64 + 156));
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_142e47130_34 *)sub_144db6390(((char *)(v2)) + 64, a2);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v4 = v1->f0x50_32;
    v1->f0x74_32 = *(uint32_u *)(v3->f0x20_64 + 92);
    sub_141fe03e0(v1);
    v1->f0x98_64 = ((uint64_t)(sub_144f94160(v3->f0x9c_32)));
    if (v4 != 1) {
        v1 = (struct s_142e47130_32 *)sub_144e238f0(v3->f0x9c_32);
        if (__builtin_expect(!!((uint8_t)(uint64_t)v1 == 0), 1)) {
            if (a1->f0x90_32 == 1) {
                a1->f0x94_8 = 1;
            }
            sub_1417525e0(a1);
            v1 = (struct s_142e47130_32 *)sub_140e7b870(*(uint32_u *)(a1->f0x30_64 + 156));
            v5 = (uint64_t)v1 + ((uint64_t)(a2 >> 5) << 2) + 4;
            *(uint32_u *)v5 = *(uint32_u *)v5 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
        }
    } else {
        v6 = (uint32_t)v1->f0x68_16 & 0x7fff;
        v3->f0xf8_16 = v6;
        v1 = (struct s_142e47130_32 *)(uint64_t)v6;
    }
    if (a2 == 0) {
        v1 = (struct s_142e47130_32 *)sub_144e24670(*(uint32_u *)(a1->f0x30_64 + 156));
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            return sub_140d556a0(((struct s_140cf18b0_0 *)(((char *)((void *)v1)) + 0x2fa0)), v3);
        }
    }
    return (uint64_t)v1;
}

int32_t sub_142e47260(struct s_142e47260_0 *a1)
{
    struct s_142e47260_33 *v1;
    uint32_t v2;
    int32_t v3;
    void *v4;
    uint64_t v5, v6, v9, v10;
    int64_t v7, v8;
    uint8_t local_50[16];
    uint64_t local_40;
    uint64_t local_38;

    v1 = (struct s_142e47260_33 *)sub_144dc1e80(*(uint32_u *)(a1->f0x30_64 + 156));
    if (v1 == NULL || (v1->f0x10_8 & 0x98) != 0) {
        v2 = 0;
    } else {
        sub_142e473a0(a1, ((struct s_140003fc0_0 *)(local_50)), 3);
        v3 = *(uint32_u *)&local_50[4];
        v2 = ((uint64_t)local_50 & 0xffffffffffffff00) | (uint8_t)(v3 != 0);
        if (!(v3 == 0)) {
            if (v3 != 1) {
                sub_144e523e0(&local_40, 1);
                QueryPerformanceCounter(&local_38);
                sub_144ea3f00(&local_40, ((void *)(local_38)));
                v4 = *(ptr_u *)&local_50[8];
                sub_141285f60(v4, ((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 2), ((uint64_t)(&local_40)));
                v5 = local_40;
                v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
                local_40 = v6;
                v7 = (uint32_t)v6 & 0x7fffffff;
                v8 = v7 / v3;
                if ((int32_t)v8 != v8) __trap("de");
                v9 = (uint32_t)(v7 % v3) + 1;
                v10 = 0;
                do {
                    sub_140e7b980(((struct s_1404dfaa0_0 *)((uint64_t)*(uint32_u *)(((char *)(v4)) + (v10 << 2)) * 160 + a1->f0x70_64)), 3);
                    v10 = v10 + 1;
                } while (v9 != v10);
            } else {
                v4 = *(ptr_u *)&local_50[8];
                sub_140e7b980(((struct s_1404dfaa0_0 *)((uint64_t)*(uint32_u *)v4 * 160 + a1->f0x70_64)), 3);
            }
            *(uint32_u *)&local_50[4] = 0;
        } else {
            v4 = *(ptr_u *)&local_50[8];
            if (v4 == NULL) {
                return v2;
            }
        }
        sub_144d9c130(((uint64_t)(v4)));
    }
    return v2;
}

void sub_142e473a0(struct s_142e473a0_0 *a1, struct s_142e473a0_1 *a2, uint32_t a3)
{
    struct s_142e473a0_32 *v1;
    struct s_142e473a0_33 *v2;
    uint32_t v3, v6, v7, v13;
    void *v4, *v11, *v15;
    uint64_t v5, v8, v10;
    int64_t v9;
    struct s_142e473a0_34 *v12;
    struct s_142e473a0_35 *v14;

    *(uint128_u *)a2 = 0;
    v1 = (struct s_142e473a0_32 *)a1->f0x30_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142e473a0_33 *)sub_144eb3780(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if (__builtin_expect(!!((int32_t)a1->f0x6c_32 < 1), 0)) {
        v3 = 0;
        v4 = NULL;
        v5 = 0;
    } else {
        v6 = a3 & 0xfffffffe;
        v7 = a3 & 0xfffffffd;
        v8 = 120;
        v9 = 0;
        v10 = 0;
        v4 = NULL;
        v5 = 0;
        do {
            v11 = (void *)a1->f0x70_64;
            if (v7 != 1 || *(uint32_u *)(((char *)(v11)) + v8 - 40) == 0) {
                v12 = (struct s_142e473a0_34 *)sub_145305110(v2->f0x8_64, (uint32_t)v9);
                if (v12 != NULL) {
                    v13 = v12->f0x30_32;
                    if (!((v13 >> 11) & 1)) {
                        v14 = (struct s_142e473a0_35 *)sub_1451edd10(((struct s_1400016d0_33 *)(a1->f0x30_64)), (uint32_t)v9);
                        if (v14 != NULL) {
                            if (__builtin_expect(!!((v14->f0x1f_8 & 2) == 0), 0)) {
                                if ((v13 & 0x8001) != 0) {
                                    if (v6 != 2 || *(uint8_t *)(((char *)(v11)) + v8) == 0) {
                                        if ((uint32_t)v10 != (uint32_t)v5) {
                                            v15 = v4;
                                        } else {
                                            v5 = ((uint32_t)v10 < 2 ? 1 : (uint32_t)v10 >> 1) + (uint32_t)v10;
                                            v15 = (void *)sub_144d9c140(4, v5 << 2);
                                            if ((uint32_t)v10 != 0) {
                                                memcpy(v15, v4, (uint64_t)(uint32_t)v10 << 2);
                                            }
                                            if (v4 != NULL) {
                                                sub_144d9c130(((uint64_t)(v4)));
                                            }
                                        }
                                        v3 = v10 + 1;
                                        if (v15 == NULL) {
                                            v4 = NULL;
                                            goto continue_b14;
                                        }
                                        *(uint32_u *)(((char *)(v15)) + ((uint64_t)(uint32_t)v10 << 2)) = v9;
                                        v4 = v15;
                                        goto continue_b14;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            v3 = v10;
        continue_b14:
            v9 = v9 + 1;
            v8 = v8 + 160;
            v10 = v3;
        } while (v9 < (int32_t)a1->f0x6c_32);
    }
    a2->f0x4_32 = v3;
    a2->f0x0_32 = v5;
    a2->f0x8_64 = (uint64_t)v4;
    return;
}

int32_t sub_142e47550(struct s_142e47550_0 *a1, struct s_142e47550_1 *a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v5, v6, v7, v8, v14, v15, v19, v20, v21, v24;
    struct s_142e47550_33 *v2;
    uint32_t v9, v11, v12, v18;
    void *v10;
    int32_t v13;
    int64_t v16, v17;
    struct s_142e46940_1 *v22;
    struct s_142e46940_1 *v23;
    uint8_t local_58[16];
    uint64_t local_48;

    v1 = a3;
    v2 = (struct s_142e47550_33 *)sub_144dc1e80(*(uint32_u *)(a1->f0x30_64 + 156));
    if (v2 == NULL || (v2->f0x10_8 & 0x98) != 0) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    if (a2->f0x4_32 == 0) {
        return sub_142e47260(a1);
    }
    *(uint128_t *)local_58 = 0;
    if (a3 > 5) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    switch (v1) {
    case 0:
        v3 = (uint32_t)sub_142e47260(a1);
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    case 1: case 2:
        v4 = (uint64_t)&local_48;
        v5 = 2;
        break;
    case 3:
        v4 = (uint64_t)&local_48;
        v5 = 3;
        break;
    case 4:
        v4 = (uint64_t)&local_48;
        v5 = 0;
        break;
    case 5:
        v6 = sub_144dc1f80(a1->f0x6c_32, ((void *)(a1->f0x70_64)));
        v7 = sub_144d9c140(4, 4);
        *(uint64_u *)&local_58[8] = v7;
        *(uint64_u *)local_58 = 0x100000001;
        if (v7 == 0) goto L_142e47684;
        *(uint32_u *)v7 = v6;
        goto L_b16;
    default:
        __unreachable();
    }
    sub_142e473a0(a1, ((struct s_140003fc0_0 *)(v4)), v5);
    sub_140641050(((struct s_140641050_0 *)(local_58)), ((struct s_140058f30_0 *)(v4)));
    *(uint32_u *)(v4 + 4) = 0;
    v8 = *(uint64_u *)(v4 + 8);
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
L_b16:
    v9 = *(uint32_u *)&local_58[4];
    if (v9 == 0) {
        v3 = 0;
        goto L_b34;
    }
    if (v9 != 1) {
        sub_144e523e0(&local_48, 1);
        sub_144ea3f00(&local_48, ((void *)(*(uint16_u *)(a1->f0x30_64 + 248))));
        v10 = *(ptr_u *)&local_58[8];
        sub_141285f60(v10, ((char *)(v10)) + ((uint64_t)v9 << 2), ((uint64_t)(&local_48)));
        v11 = *(uint32_u *)&local_58[4];
        v12 = a2->f0x4_32;
        v13 = v12 < v11 ? v12 : v11;
        if (!(a3 == 1)) {
            if (a3 != 2) {
                v18 = v13;
                goto L_b27;
            }
            if (v11 <= v12) {
                v18 = v13;
                goto L_b27;
            }
            v18 = v13;
        } else {
            v14 = local_48;
            v15 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
            local_48 = v15;
            v16 = (uint32_t)v15 & 0x7fffffff;
            v17 = v16 / v13;
            if ((int32_t)v17 != v17) __trap("de");
            v18 = (uint32_t)(v16 % v13) + 1;
            if (v11 == 0) goto L_b28;
        }
        v19 = 0;
        do {
            sub_140e7b930(((struct s_1404dfaa0_0 *)((uint64_t)*(uint32_u *)(*(uint64_u *)&local_58[8] + (v19 << 2)) * 160 + a1->f0x70_64)));
            v19 = v19 + 1;
        } while (v19 < *(uint32_u *)&local_58[4]);
    L_b27:
        if ((int32_t)v18 < 1) {
            v3 = 0;
            goto L_b34;
        }
    L_b28:
        v20 = 0;
        v3 = 0;
        do {
            v21 = v20 << 2;
            v22 = (struct s_142e46940_1 *)sub_1401a3430(*(uint32_u *)(a2->f0x8_64 + v21));
            if (v22 != NULL) {
                sub_140e7b980(((struct s_1404dfaa0_0 *)((uint64_t)*(uint32_u *)(*(uint64_u *)&local_58[8] + v21) * 160 + a1->f0x70_64)), 3);
                sub_142e46940(((struct s_142e46940_0 *)((uint64_t)*(uint32_u *)(*(uint64_u *)&local_58[8] + v21) * 160 + a1->f0x70_64)), v22);
                v3 = (v3 & 0xffffffffffffff00) | 1;
            }
            v20 = v20 + 1;
        } while (v18 != v20);
        goto L_b34;
    }
L_142e47684:
    v23 = (struct s_142e46940_1 *)sub_1401a3430(*(uint32_u *)a2->f0x8_64);
    if (v23 == NULL) {
        v3 = 0;
    } else {
        sub_140e7b980(((struct s_1404dfaa0_0 *)((uint64_t)*(uint32_u *)*(uint64_u *)&local_58[8] * 160 + a1->f0x70_64)), 3);
        sub_142e46940(((struct s_142e46940_0 *)((uint64_t)*(uint32_u *)*(uint64_u *)&local_58[8] * 160 + a1->f0x70_64)), v23);
        v3 = (v1 & 0xffffffffffffff00) | 1;
    }
L_b34:
    v24 = *(uint64_u *)&local_58[8];
    *(uint32_u *)&local_58[4] = 0;
    if (v24 == 0) {
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    sub_144d9c130(v24);
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
