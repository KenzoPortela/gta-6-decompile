#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441f9900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/physics/physics_1401e7100.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/streaming/streaming_1406de5d0.h"
#include "americas/src/sub_story/game/camera/camera_14089ba40.h"
#include "americas/src/sub_story/game/stats/stats_140d9c530.h"
#include "americas/src/sub_story/game/script/script_14100abf0.h"
#include "americas/src/sub_story/game/network/network_141910080.h"
#include "americas/src/sub_story/game/script/script_142892f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c8180.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/audio/audio_144ea4d00.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/camera/camera_1453e9f50.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/renderer/renderer_145710fc0.h"

void *sub_1441f9900(void)
{
    void *v1, *v5, *v7;
    uint32_t v2, v3, v4, v6, v8, v9, v10;

    v1 = *(ptr_u *)&g_14ab83cc0;
    v2 = *(uint32_u *)&g_14ab83cb8 - 1;
    v3 = 0x162ce8f;
    for (;;) {
        v4 = v3 & v2;
        v5 = ((char *)(v1)) + (uint64_t)v4 * 272;
        v6 = movemask8x16(v_eq8x16(*(uint128_u *)v5, u128(0x6767676767676767, 0x6767676767676767)));
        if (v6 == 0) goto continue_1441f995d;
        v7 = ((char *)(v5)) + 16;
        v8 = (uint16_t)v6;
        do {
            v9 = ctz32(v8);
            if (*(uint32_u *)(((char *)(v7)) + (v9 << 4)) == 0xb16747e7) {
                return *(ptr_u *)(((char *)(v1)) + (uint64_t)(((v4 << 4) | v9) >> 4) * 272 + ((v9 & 0xf) << 4) + 24);
            }
            v10 = (v8 - 1) & v8;
            v8 = v10;
        } while (v8 != 0);
    continue_1441f995d:
        v3 = v4 + 1;
    }
}

void sub_1441f9990(void)
{
    sub_1441f99b0(sub_1441f9900()); return;
}

void sub_1441f99b0(void *a1)
{
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)(a1)) + 48)), 0); return;
}

void sub_1441f99c0(void)
{
    uint8_t v1;

    v1 = atomic_add8((uint64_t)&g_14ab83d30, 1);
    return;
}

void sub_1441f99d0(void)
{
    uint8_t v1;

    if (*(uint8_t *)&g_14ab83d30 != 0) {
        v1 = atomic_add8((uint64_t)&g_14ab83d30, 255);
    }
    return;
}

void sub_1441f99f0(struct class_14637de80 *a1, uint32_t a2)
{
    sub_1441f9ab0(((struct s_1441f9ab0_0 *)(sub_1441f9a20())), a1, a2); return;
}

void *sub_1441f9a20(void)
{
    void *v1, *v5, *v7;
    uint32_t v2, v3, v4, v6, v8, v9, v10;

    v1 = *(ptr_u *)&g_14ab83cc0;
    v2 = *(uint32_u *)&g_14ab83cb8 - 1;
    v3 = 0x19af86d;
    for (;;) {
        v4 = v3 & v2;
        v5 = ((char *)(v1)) + (uint64_t)v4 * 272;
        v6 = movemask8x16(v_eq8x16(*(uint128_u *)v5, u128(0x1717171717171717, 0x1717171717171717)));
        if (v6 == 0) goto continue_1441f9a7d;
        v7 = ((char *)(v5)) + 16;
        v8 = (uint16_t)v6;
        do {
            v9 = ctz32(v8);
            if (*(uint32_u *)(((char *)(v7)) + (v9 << 4)) == 0xcd7c3697) {
                return *(ptr_u *)(((char *)(v1)) + (uint64_t)(((v4 << 4) | v9) >> 4) * 272 + ((v9 & 0xf) << 4) + 24);
            }
            v10 = (v8 - 1) & v8;
            v8 = v10;
        } while (v8 != 0);
    continue_1441f9a7d:
        v3 = v4 + 1;
    }
}

void sub_1441f9ab0(struct s_1441f9ab0_0 *a1, struct class_14637de80 *a2, uint32_t a3)
{
    struct s_1441f9ab0_32 *v1;
    uint32_t v2, v5, v7, v10, v11;
    uint8_t v3;
    struct s_1441f9ab0_33 *v4;
    void *v6, *v12;
    uint64_t v8;
    struct s_1441f9ab0_34 *v9;
    uint8_t local_38[32];

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_1441f9ab0_32 *)a2->vt->vf71(a2);
    if (v1 == NULL) {
        v2 = 0x1ffff;
    } else {
        v3 = v1->f0x30_8;
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
        v5 = (uint32_t)(((uint64_t)v1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v2 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x40_32 = v2;
    a1->f0x44_32 = ((uint32_t (*)(FD_ANYARGS))a2->vt->vf1)(a2);
    sub_1453e9f50();
    v6 = ((char *)((void *)a1)) + 96;
    *(uint128_t *)v6 = *(uint128_t *)&g_1498c13b0;
    v7 = a1->f0x40_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 != 0x1ffff) {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (v9 != NULL) {
            v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
            if (((v10 >> 17) & 0x3ff) == v7 >> 22) {
                v11 = v9->f0x30_32;
                if ((v10 & v11) == v11) {
                    v12 = (void *)v9->f0x0_64;
                    if (v12 != NULL) {
                        if ((uint8_t)sub_1430c8180(((struct s_140462760_32 *)(((char *)(v12)) + (uint32_t)v8 * v9->f0x8_32)), 0x1c360f3d, local_38) != 0) {
                            *(uint128_t *)v6 = *(uint128_t *)&local_38[16];
                        }
                    }
                }
            }
        }
    }
    sub_1441f9c00(((struct class_1465b7b40 *)(a1)), ((struct s_1441f9c00_1 *)(a2->vt->vf14(a2))));
    if (a3 == 0x5900e392 || a3 == 0xed828114) {
        a1->f0x80_8 = a1->f0x80_8 | 0x40;
    }
    return;
}

void sub_1441f9c00(struct s_1441f9c00_0 *a1, struct s_1441f9c00_1 *a2)
{
    uint64_t v1, v6, v7, v8, v9, v11, v13, v14, v16;
    uint32_t v2;
    struct s_1441f9c00_32 *v3;
    uint16_t v4;
    struct s_1441f9c00_33 *v5, *v10;
    void *v12, *v15;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x38_64;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_1441f9c00_32 *)a1->f0x8_64;
        v4 = v3->f0x40_16;
        if (v3->f0x30_8 == 0) {
            if (v4 == 0) {
                v2 = 0;
                goto L_b15;
            }
            v5 = (struct s_1441f9c00_33 *)v3->f0x38_64;
            v6 = (uint32_t)v4 << 4;
            v7 = 0;
            while (*(uint64_u *)(((char *)((void *)v5)) + v7) != v1) {
                v7 = v7 + 16;
                if (v6 == v7) {
                    v2 = 0;
                    goto L_b15;
                }
            }
            v8 = v4;
        } else {
            if (v4 == 0) {
                v2 = 0;
                goto L_b15;
            }
            v5 = (struct s_1441f9c00_33 *)v3->f0x38_64;
            v9 = v4;
            v10 = v5;
            do {
                v11 = v9 >> 1;
                v12 = ((char *)((void *)v10)) + (v11 << 4);
                v13 = *(uint64_u *)v12;
                v9 = v13 >= v1 ? v11 : ~v11 + v9;
                v10 = (struct s_1441f9c00_33 *)(v13 < v1 ? (uint64_t)v12 + 16 : (uint64_t)v10);
            } while ((int64_t)v9 > 0);
            if ((uint64_t)v10 == ((uint32_t)v4 << 4) + (uint64_t)v5 || v10->f0x0_64 != v1) {
                v2 = 0;
                goto L_b15;
            }
            v8 = v4;
        }
        do {
            v14 = v8 >> 1;
            v15 = ((char *)((void *)v5)) + (v14 << 4);
            v16 = *(uint64_u *)v15;
            v8 = v16 >= v1 ? v14 : ~v14 + v8;
            v5 = (struct s_1441f9c00_33 *)(v16 < v1 ? (uint64_t)v15 + 16 : (uint64_t)v5);
        } while ((int64_t)v8 > 0);
        v2 = v5->f0x8_32;
    }
L_b15:
    a1->f0x48_32 = v2;
    a1->f0x50_64 = a2->f0x58_64;
    return;
}

int32_t class_1462fbaf0::sub_1441f9d00()
{
    struct s_1441f9d00_32 *v1;
    uint64_t v2;

    v1 = (struct s_1441f9d00_32 *)sub_14510c780();
    sub_1441f9d50(((struct s_1401e7100_32 *)(v1)), this->f0x8_8);
    *(uint128_u *)(((char *)((void *)v1)) + 188) = *(uint128_u *)(((char *)((void *)this)) + 12);
    v1->f0xcc_32 = this->f0x1c_32;
    v2 = sub_1406de5d0(v1);
    return sub_145710fc0(((struct class_1465b7d70 *)(v1)), (uint32_t)v2, 1);
}

void sub_1441f9d50(struct s_1441f9d50_0 *a1, uint8_t a2)
{
    a1->f0xd8_8 = a2;
    a1->f0x98_32 = (uint32_t)(a2 ^ 1) << 1;
    return;
}

int32_t sub_1441f9d70(uint64_t a1, void *a2)
{
    struct s_1441f9d70_32 *v1;
    uint8_t v2;
    uint64_t v3;
    struct s_1441f9d70_33 *v4;

    v1 = (struct s_1441f9d70_32 *)sub_144ea4d00();
    if ((v1->f0x131_8 & 2) == 0) {
        return 0;
    }
    v2 = a1 != 0;
    if (__builtin_expect(!!(((a2 != NULL) & v2) != 1), 0)) {
        v3 = (__clobbered_rcx & 0xffffffffffffff00) | v2;
    } else {
        v3 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!(*(uint8_t *)a2 != 0), 0)) {
            return v3;
        }
    }
    v4 = (struct s_1441f9d70_33 *)v1->f0xc8_64;
    if (v4 != NULL) {
        if ((uint8_t)(v4->f0xfa_8 - 9) < 3) {
            return (v3 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}

void sub_1441f9dd0(uint64_t a1)
{
    sub_1441f9df0(((struct s_1441f9df0_0 *)(sub_14510c810())), a1); return;
}

void sub_1441f9df0(struct s_1441f9df0_0 *a1, uint64_t a2)
{
    uint64_t v1;

    if (a2 != 0 && a1->f0xc8_64 == a2) {
        ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v1);
        a1->f0x120_32 = v1;
    }
    return;
}

uint64_t sub_1441f9e20(uint32_t a1, uint8_t a2)
{
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1441f9e50)(((struct s_1441f9e50_0 *)(sub_1441f9900())), a1, a2 & 1)));
}

void sub_1441f9e50(struct s_1441f9e50_0 *a1, uint32_t a2, uint8_t a3)
{
    if (a3 != 0) {
        a1->f0x8c_8 = a1->f0x8c_8 | 2;
        a1->f0x48_32 = a2;
    }
    return;
}

void sub_1441f9e60(uint32_t a1, uint32_t a2)
{
    struct s_1441f9e60_32 *v1;

    v1 = (struct s_1441f9e60_32 *)sub_1441f9e90();
    sub_14100abf0(v1->f0x14_32, ((void *)(v1->f0x18_64)), a1, a2); return;
}

void *sub_1441f9e90(void)
{
    void *v1, *v5, *v7;
    uint32_t v2, v3, v4, v6, v8, v9, v10;

    v1 = *(ptr_u *)&g_14ab83cc0;
    v2 = *(uint32_u *)&g_14ab83cb8 - 1;
    v3 = 0x1827564;
    for (;;) {
        v4 = v3 & v2;
        v5 = ((char *)(v1)) + (uint64_t)v4 * 272;
        v6 = movemask8x16(v_eq8x16(*(uint128_u *)v5, u128(0x2c2c2c2c2c2c2c2c, 0x2c2c2c2c2c2c2c2c)));
        if (v6 == 0) goto continue_1441f9eed;
        v7 = ((char *)(v5)) + 16;
        v8 = (uint16_t)v6;
        do {
            v9 = ctz32(v8);
            if (*(uint32_u *)(((char *)(v7)) + (v9 << 4)) == 0xc13ab22c) {
                return *(ptr_u *)(((char *)(v1)) + (uint64_t)(((v4 << 4) | v9) >> 4) * 272 + ((v9 & 0xf) << 4) + 24);
            }
            v10 = (v8 - 1) & v8;
            v8 = v10;
        } while (v8 != 0);
    continue_1441f9eed:
        v3 = v4 + 1;
    }
}

void sub_1441f9f20(struct s_1441f9f40_1 *a1)
{
    sub_1441f9f40(((struct s_1441f9f40_0 *)(sub_1441f9a20())), a1); return;
}

void sub_1441f9f40(struct s_1441f9f40_0 *a1, struct s_1441f9f40_1 *a2)
{
    struct s_1441f9f40_32 *v1;
    void *v2;

    v1 = (struct s_1441f9f40_32 *)a2->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) != 0) {
        v2 = ((char *)((void *)a1)) + 16;
        if (v2 != a2) {
            sub_14546b690(v2, v1);
        }
        a1->f0x18_32 = a2->f0x8_32;
        a1->f0x80_8 = a1->f0x80_8 | 2;
    }
    return;
}
