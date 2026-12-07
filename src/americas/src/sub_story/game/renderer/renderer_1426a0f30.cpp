#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a0f30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/network/network_140114b70.h"
#include "americas/src/sub_story/game/script/script_14196fc30.h"
#include "americas/src/sub_story/game/script/script_141f981b0.h"
#include "americas/src/sub_story/game/peds/peds_1424a4780.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1457a21c0.h"

struct s_1426a1700_0 *sub_1426a0f30(void)
{
    struct s_1426a1700_0 *v1;

    v1 = (struct s_1426a1700_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(328, 8);
    if (v1 != NULL) {
        sub_1426a1700(v1);
    }
    return v1;
}

void sub_1426a0f60(uint64_t a1, struct s_1426a1700_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1426a1700(a2); return;
}

void sub_1426a0f70(uint64_t a1, struct s_1426a1360_0 *a2)
{
    sub_1426a1360(a2); return;
}

void sub_1426a0f80(void *a1, void *a2)
{
    int64_t v1, v2, v4, v11, v12, v19;
    uint64_t v3, v7, v10, v13, v14;
    void *v5, *v6, *v8, *v15, *v16, *v20, *v22, *v24;
    int32_t v9, v21;
    v256_t v17, v18, v23, v25;
    uint8_t local_74[50];

    v1 = ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3) * -8198552921648689607;
    v2 = v1 >> 1;
    if (v2 < 1) {
        return;
    }
    v3 = v1 - 1;
    v4 = v3 >> 1;
    v5 = ((char *)(a1)) + v3 * 72;
    v6 = ((char *)(a1)) + v4 * 72;
    for (;;) {
        v7 = v2 - 1;
        v8 = ((char *)(a1)) + v7 * 72;
        v9 = *(uint32_u *)v8;
        *(v256_u *)&local_74[18] = *(v256_u *)(((char *)(v8)) + 26);
        *(v256_u *)local_74 = *(v256_u *)(((char *)(v8)) + 8);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v10 = *(uint64_u *)(((char *)(v8)) + 60);
        if (v2 > v4) {
            v11 = v7;
        } else {
            v12 = v7;
            do {
                v13 = v12 << 1;
                v14 = v13 + 2;
                v11 = v13 + 1;
                if (*(int32_u *)(((char *)(a1)) + v14 * 72) >= *(int32_u *)(((char *)(a1)) + v11 * 72)) {
                    v11 = v14;
                }
                v15 = ((char *)(a1)) + v11 * 72;
                v16 = ((char *)(a1)) + v12 * 72;
                *(uint32_u *)v16 = *(uint32_u *)v15;
                v17 = *(v256_u *)(((char *)(v15)) + 26);
                *(v256_u *)(((char *)(v16)) + 8) = *(v256_u *)(((char *)(v15)) + 8);
                *(v256_u *)(((char *)(v16)) + 26) = v17;
                *(uint64_u *)(((char *)(v16)) + 60) = *(uint64_u *)(((char *)(v15)) + 60);
                v12 = v11;
            } while (v12 < v4);
        }
        if (((uint8_t)v1 & 1) == 0 && v11 == v4) {
            *(uint32_u *)v6 = *(uint32_u *)v5;
            v18 = *(v256_u *)(((char *)(v5)) + 8);
            *(v256_u *)(((char *)(v6)) + 26) = *(v256_u *)(((char *)(v5)) + 26);
            *(v256_u *)(((char *)(v6)) + 8) = v18;
            *(uint64_u *)(((char *)(v6)) + 60) = *(uint64_u *)(((char *)(v5)) + 60);
            v11 = v3;
        }
        if (v11 >= v2) {
            for (;;) {
                v19 = (v11 - 1) >> 1;
                v20 = ((char *)(a1)) + v19 * 72;
                v21 = *(uint32_u *)v20;
                if (v21 >= v9) break;
                v22 = ((char *)(a1)) + v11 * 72;
                *(uint32_u *)v22 = v21;
                v23 = *(v256_u *)(((char *)(v20)) + 26);
                *(v256_u *)(((char *)(v22)) + 8) = *(v256_u *)(((char *)(v20)) + 8);
                *(v256_u *)(((char *)(v22)) + 26) = v23;
                *(uint64_u *)(((char *)(v22)) + 60) = *(uint64_u *)(((char *)(v20)) + 60);
                if (v19 < v2) {
                    v11 = v19;
                    break;
                }
                v11 = v19;
            }
        }
        v24 = ((char *)(a1)) + v11 * 72;
        *(uint32_u *)v24 = v9;
        v25 = *(v256_u *)&local_74[18];
        *(v256_u *)(((char *)(v24)) + 8) = *(v256_u *)local_74;
        *(v256_u *)(((char *)(v24)) + 26) = v25;
        *(uint64_u *)(((char *)(v24)) + 60) = v10;
        if (v2 > 1) {
            v2 = v7;
        } else {
            break;
        }
    }
    return;
}

void sub_1426a1170(struct s_1426a1170_0 *a1, void *a2)
{
    void *v1, *v2, *v4, *v5, *v15, *v16, *v18, *v19, *v23, *v25, *v27;
    int32_t v3, v24;
    uint64_t v6, v7, v13, v21;
    v256_t v8, v17, v20, v26, v28;
    int64_t v9, v10, v11, v12, v14, v22;
    uint8_t local_5c[50];

    if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 73) {
        return;
    }
    v1 = ((char *)(a2)) - 46;
    v2 = ((char *)(a2)) - 72;
    v3 = *(uint32_u *)v2;
    v4 = ((char *)(a2)) - 64;
    *(v256_u *)&local_5c[18] = *(v256_u *)v1;
    *(v256_u *)local_5c = *(v256_u *)v4;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = ((char *)(a2)) - 12;
    v6 = *(uint64_u *)v5;
    v7 = ((int64_t)((uint64_t)v2 - (uint64_t)a1) >> 3) * -8198552921648689607;
    *(uint32_u *)v2 = a1->f0x0_32;
    v8 = *(v256_u *)(((char *)((void *)a1)) + 8);
    *(v256_u *)v1 = *(v256_u *)(((char *)((void *)a1)) + 26);
    *(v256_u *)v4 = v8;
    *(uint32_u *)v5 = a1->f0x3c_32;
    *(uint32_u *)(((char *)(a2)) - 8) = a1->f0x40_32;
    v9 = v7 - 1;
    v10 = v9 >> 1;
    if (v10 < 1) {
        v11 = 0;
    } else {
        v12 = 0;
        do {
            v13 = v12 << 1;
            v14 = v13 + 2;
            v11 = v13 + 1;
            if (*(int32_u *)(((char *)((void *)a1)) + v14 * 72) >= *(int32_u *)(((char *)((void *)a1)) + v11 * 72)) {
                v11 = v14;
            }
            v15 = ((char *)((void *)a1)) + v11 * 72;
            v16 = ((char *)((void *)a1)) + v12 * 72;
            *(uint32_u *)v16 = *(uint32_u *)v15;
            v17 = *(v256_u *)(((char *)(v15)) + 26);
            *(v256_u *)(((char *)(v16)) + 8) = *(v256_u *)(((char *)(v15)) + 8);
            *(v256_u *)(((char *)(v16)) + 26) = v17;
            *(uint64_u *)(((char *)(v16)) + 60) = *(uint64_u *)(((char *)(v15)) + 60);
            v12 = v11;
        } while (v12 < v10);
    }
    if (((uint8_t)v7 & 1) == 0 && v11 == v10) {
        v18 = ((char *)((void *)a1)) + v9 * 72;
        v19 = ((char *)((void *)a1)) + v10 * 72;
        *(uint32_u *)v19 = *(uint32_u *)v18;
        v20 = *(v256_u *)(((char *)(v18)) + 26);
        *(v256_u *)(((char *)(v19)) + 8) = *(v256_u *)(((char *)(v18)) + 8);
        *(v256_u *)(((char *)(v19)) + 26) = v20;
        *(uint64_u *)(((char *)(v19)) + 60) = *(uint64_u *)(((char *)(v18)) + 60);
        v11 = v9;
    }
    if (__builtin_expect(!!(v11 >= 1), 1)) {
        for (;;) {
            v21 = v11 - 1;
            v22 = v21 >> 1;
            v23 = ((char *)((void *)a1)) + v22 * 72;
            v24 = *(uint32_u *)v23;
            if (v24 >= v3) break;
            v25 = ((char *)((void *)a1)) + v11 * 72;
            *(uint32_u *)v25 = v24;
            v26 = *(v256_u *)(((char *)(v23)) + 26);
            *(v256_u *)(((char *)(v25)) + 8) = *(v256_u *)(((char *)(v23)) + 8);
            *(v256_u *)(((char *)(v25)) + 26) = v26;
            *(uint64_u *)(((char *)(v25)) + 60) = *(uint64_u *)(((char *)(v23)) + 60);
            if (__builtin_expect(!!(v21 <= 1), 1)) {
                v11 = 0;
                break;
            }
            v11 = v22;
        }
    }
    v27 = ((char *)((void *)a1)) + v11 * 72;
    *(uint32_u *)v27 = v3;
    v28 = *(v256_u *)&local_5c[18];
    *(v256_u *)(((char *)(v27)) + 8) = *(v256_u *)local_5c;
    *(v256_u *)(((char *)(v27)) + 26) = v28;
    *(uint64_u *)(((char *)(v27)) + 60) = v6;
    return;
}

void sub_1426a1360(struct s_1426a1360_0 *a1)
{
    uint64_t v1, v2, v3, v6, v7, v9, v11, v12, v13, v16, v17, v21, v22, v24, v25, v26, v28, v29, v30;
    uint16_t v4, v10, v14, v19, v27;
    void *v5, *v8, *v15, *v18, *v20, *v23;

    a1->f0xc0_64 = 16;
    if (a1->f0xba_16 != 0) {
        v1 = a1->f0xb0_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a1->f0xaa_16 != 0) {
        v2 = a1->f0xa0_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a1->f0x9a_16 != 0) {
        v3 = a1->f0x90_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    v4 = a1->f0x82_16;
    if (v4 != 0) {
        v5 = (void *)a1->f0x78_64;
        v6 = (uint64_t)v4 * 112;
        v7 = 0;
        do {
            v8 = ((char *)(v5)) + v7;
            if (*(uint16_u *)(((char *)(v8)) + 18) == 0) goto continue_b14;
            v9 = *(uint64_u *)(((char *)(v8)) + 8);
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
        continue_b14:
            v7 = v7 + 112;
        } while (v6 != v7);
        if (v5 != NULL) {
            sub_144d9c130(((uint64_t)(v5)));
        }
    }
    v10 = a1->f0x6a_16;
    if (v10 != 0) {
        v11 = a1->f0x60_64;
        v12 = (uint64_t)((uint32_t)v10 << 4) * 0xfffffffffffffffd;
        v13 = 8;
        for (;;) {
            sub_1426a1570(((struct s_1426a1570_0 *)(v11 + v13)));
            if (v12 + v13 != -40) {
                v13 = v13 + 48;
            } else {
                break;
            }
        }
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    v14 = a1->f0x4a_16;
    if (v14 != 0) {
        v15 = (void *)a1->f0x40_64;
        v16 = (uint64_t)v14 * 56;
        v17 = 0;
        do {
            v18 = ((char *)(v15)) + v17;
            *(ptr_u *)(((char *)(v18)) + 8) = (void *)&g_1462095e0;
            sub_1457a3230(*(uint64_u *)(((char *)(v18)) + 32), *(uint16_u *)(((char *)(v18)) + 42));
            v17 = v17 + 56;
        } while (v16 != v17);
        if (v15 != NULL) {
            sub_144d9c130(((uint64_t)(v15)));
        }
    }
    v19 = a1->f0x32_16;
    if (v19 != 0) {
        v20 = (void *)a1->f0x28_64;
        v21 = (uint64_t)((uint32_t)v19 << 5) * 5;
        v22 = 0;
        do {
            v23 = ((char *)(v20)) + v22;
            if (*(uint16_u *)(((char *)(v23)) + 58) != 0) {
                v24 = *(uint64_u *)(((char *)(v23)) + 48);
                if (v24 != 0) {
                    sub_144d9c130(v24);
                }
            }
            if (*(uint16_u *)(((char *)(v23)) + 42) != 0) {
                v25 = *(uint64_u *)(((char *)(v23)) + 32);
                if (v25 != 0) {
                    sub_144d9c130(v25);
                }
            }
            if (*(uint16_u *)(((char *)(v23)) + 26) == 0) goto continue_b38;
            v26 = *(uint64_u *)(((char *)(v23)) + 16);
            if (v26 != 0) {
                sub_144d9c130(v26);
            }
        continue_b38:
            v22 = v22 + 160;
        } while (v21 != v22);
        if (v20 != NULL) {
            sub_144d9c130(((uint64_t)(v20)));
        }
    }
    v27 = a1->f0x1a_16;
    if (v27 == 0) {
        return;
    }
    v28 = a1->f0x10_64;
    v29 = (uint64_t)v27 * 0xfffffffffffffed8;
    v30 = 8;
    for (;;) {
        sub_141f981b0(((struct s_141f981b0_0 *)(v28 + v30)));
        if (v29 + v30 != -288) {
            v30 = v30 + 296;
        } else {
            break;
        }
    }
    if (v28 != 0) {
        sub_144d9c130(v28); return;
    }
    return;
}

void sub_1426a1570(struct s_1426a1570_0 *a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4, v5, v6, v7;

    v1 = a1->f0x8_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x0_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(uint64_u *)(((char *)(v2)) + v4);
            if (v5 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 56);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    if (a1->f0x22_16 != 0) {
        v6 = a1->f0x18_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (a1->f0xa_16 != 0) {
        v7 = a1->f0x0_64;
        if (v7 != 0) {
            sub_144d9c130(v7); return;
        }
    }
    return;
}

__regs_t class_1462095e0::vf1(uint64_t a2, struct s_1400189b0_35 *a3, struct s_14006eb50_1 *a4, uint64_t a5, uint64_t a6)
{
    struct s_1426a15f0_33 *v1;
    struct s_144e6e530_1 *v2;
    uint64_t v3, v5, v6, v12, v18;
    uint128_t v4;
    uint16_t v7, v8;
    void *v9, *v16;
    uint8_t v10;
    struct s_1426a15f0_32 *v11;
    int16_t v13, v14;
    uint32_t v15, v19;
    struct class_146600350 *v17;

    v1 = (struct s_1426a15f0_33 *)a5;
    v2 = (struct s_144e6e530_1 *)a6;
    v3 = this->vt->vf2(this,   &v4);
    if ((uint32_t)v3 != a3->f0x10_32) {
        return __tailcall(sub_140114e20(v1));
    }
    if (this->f0x20_16 == 0) {
        return __tailcall(sub_140114e20(v1));
    }
    v5 = 0;
    v6 = 0;
    for (;;) {
        v8 = a4->f0x2_16;
        v7 = a4->f0x0_16;
        v9 = (void *)this->f0x18_64;
        v10 = (v8 != 0xffff) & (v7 != 0xffff);
        if (__builtin_expect(!!(v10 == 1), 1)) {
            v11 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v9)) + v5 + 8)));
            if (__builtin_expect(!!(v11 == NULL), 0)) {
                v12 = VCALL(a3, 46)(a3, v8, v10,   &v4);
                v13 = a4->f0x2_16;
                v14 = a4->f0x0_16;
            } else {
                v15 = v11->f0x8_32;
                if (v15 != -1) {
                    v13 = v8;
                    v12 = v15;
                    v14 = v7;
                } else {
                    v12 = VCALL(a3, 46)(a3, v8, v10,   &v4);
                    v13 = a4->f0x2_16;
                    v14 = a4->f0x0_16;
                }
            }
            if (v13 < (int16_t)v12 || v14 > (int16_t)v12) goto continue_b11;
        }
        v16 = ((char *)(v9)) + v5;
        v17 = ((struct class_146600350 *)(*(ptr_u *)v16));
        if (v17 == NULL) break;
        v18 = ((uint64_t (*)(FD_ANYARGS))sub_14519fae0)(v17, v2,   &v4);
        if ((uint8_t)v18 != 0) break;
    continue_b11:
        v6 = v6 + 1;
        if (v6 >= this->f0x20_16) {
            return __tailcall(sub_140114e20(v1));
        }
        v5 = v5 + 24;
    }
    v1->f0x8_64 = *(uint64_u *)(((char *)(v16)) + 8);
    v19 = *(uint32_u *)(((char *)(v16)) + 16);
    v1->f0x10_32 = v19;
    return __regs(  v19,   v4);
}

struct class_14659e650 *class_1462095e0__vf4(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146901ef0));
}

struct s_1426a1700_0 *sub_1426a1700(struct s_1426a1700_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x8_8 = 1;
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    a1->f0x20_8 = 1;
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0;
    a1->f0x38_8 = 1;
    a1->f0x50_32 = 0;
    a1->f0x60_64 = 0;
    a1->f0x68_32 = 0;
    a1->f0x58_8 = 1;
    a1->f0x78_64 = 0;
    a1->f0x80_32 = 0;
    a1->f0x70_8 = 1;
    a1->f0x90_64 = 0;
    a1->f0x98_32 = 0;
    a1->f0x88_8 = 1;
    a1->f0xa0_64 = 0;
    a1->f0xa8_32 = 0;
    a1->f0xb0_64 = 0;
    a1->f0xb8_32 = 0;
    a1->f0xc0_64 = 16;
    return a1;
}

struct class_14659e650 *sub_1426a1780(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469082f8));
}

struct s_1426a1810_0 *sub_1426a1790(void)
{
    struct s_1426a1810_0 *v1;

    v1 = (struct s_1426a1810_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (v1 != NULL) {
        sub_1426a1810(v1);
    }
    return v1;
}

void sub_1426a17c0(uint64_t a1, struct s_1426a1810_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1426a1810(a2); return;
}

int32_t sub_1426a17d0(struct s_1426a17d0_0 *a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4, v6;
    uint32_t v5;

    v1 = a1->f0x8_16;
    if (v1 == 0) {
        return (uint64_t)v1;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = (uint32_t)v1 << 2;
    v4 = 0;
    do {
        v5 = *(uint32_u *)(((char *)(v2)) + v4);
        if (v5 != 0) {
            v6 = (uint64_t)a1 + ((uint64_t)(v5 >> 5) << 2) + 16;
            *(uint32_u *)v6 = *(uint32_u *)v6 | ((uint32_t)1 << ((uint8_t)v5 & 0x1f));
        }
        v4 = v4 + 4;
    } while (v3 != v4);
    return v3;
}

struct s_1426a1810_0 *sub_1426a1810(struct s_1426a1810_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)(((char *)((void *)a1)) + 72) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 48) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 16) = v256(0, 0, 0, 0);
    }
    return a1;
}

struct class_14659e650 *sub_1426a1880(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146908258));
}

struct s_1426a18e0_0 *sub_1426a1890(void)
{
    struct s_1426a18e0_0 *v1;

    v1 = (struct s_1426a18e0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        sub_1426a18e0(v1);
    }
    return v1;
}

void sub_1426a18c0(uint64_t a1, struct s_1426a18e0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1426a18e0(a2); return;
}

void sub_1426a18d0(uint64_t a1, struct s_1426a1570_0 *a2)
{
    sub_1426a1570(a2); return;
}

struct s_1426a18e0_0 *sub_1426a18e0(struct s_1426a18e0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    a1->f0x10_8 = 1;
    return a1;
}
