#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1426501b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a18f0.h"
#include "americas/src/sub_story/game/camera/camera_14043ffa0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/camera/camera_140b2c820.h"
#include "americas/src/sub_story/game/camera/camera_140b2cb00.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/camera/camera_14264f030.h"
#include "americas/src/sub_story/game/peds/peds_142848550.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"
#include "americas/src/sub_story/game/weapons/weapons_14421ed10.h"
#include "americas/src/sub_story/game/weapons/weapons_14421ee60.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/camera/camera_1451cc600.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

void sub_1426501b0(struct s_1426501b0_0 *a1)
{
    uint32_t v1, v2, v5, v6, v7, v10, v11;
    struct s_140e34740_0 *v3;
    struct s_1426501b0_32 *v4;
    struct s_14284ed80_0 *v8;
    struct s_1426501b0_33 *v9;

    v1 = a1->f0x44_32;
    if (v1 == 0) {
        if ((uint8_t)sub_14322fca0() != 0) {
            sub_142650310(a1, 1); return;
        }
    } else if (v1 == 1) {
        if ((uint8_t)sub_14322fca0() != 0) {
            sub_14264f760(((struct s_14239b070_1 *)(a1)), 0); return;
        }
    } else {
        if (__builtin_expect(!!(v1 != 2), 0)) {
            return;
        }
        v2 = a1->f0x54_32;
        if (v2 == 0x1ffff) {
            v3 = NULL;
        } else {
            v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v5 = v2 & 0x1ffff;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
            if ((~v6 & v4->f0x30_32) != 0) {
                v3 = NULL;
            } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
                v3 = NULL;
            } else {
                v3 = (struct s_140e34740_0 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
            }
        }
        sub_14284ea50(v3);
        v7 = a1->f0x54_32;
        if (v7 == 0x1ffff) {
            v8 = NULL;
        } else {
            v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v10 = v7 & 0x1ffff;
            v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
            if ((~v11 & v9->f0x30_32) != 0) {
                v8 = NULL;
            } else if ((v11 & 0x7fe0000) != (v7 & 0xfffe0000)) {
                v8 = NULL;
            } else {
                v8 = (struct s_14284ed80_0 *)(v10 * v9->f0x8_32 + v9->f0x0_64);
            }
        }
        if ((uint8_t)sub_14284ed80(v8) != 0) {
            sub_142650310(a1, 0);
            sub_142650600(a1, a1->f0x58_32, a1->f0x5c_32); return;
        }
    }
    return;
}

double sub_1426502d0(struct s_1426502d0_0 *a1)
{
    sub_14264f150(3, 1);
    sub_144ec8b40();
    sub_140440170(((struct s_140440170_0 *)(sub_1451cc7d0())));
    a1->f0x64_64 = 0x3fc90fdb40c90fdb;
    a1->f0x6c_8 = 0;
    return 0.19579640067433854;
}

void sub_142650310(struct s_142650310_0 *a1, uint32_t a2)
{
    struct s_142650310_34 *v1;
    uint32_t v2, v3, v4, v9, v10, v11, v15, v17, v19, v20, v22, v23, v24, v25;
    void *v5, *v6, *v7, *v12, *v13, *v14, *v18, *v21;
    struct s_142650310_32 *v8;
    struct s_142650310_33 *v16;
    struct class_1462b03e0 *v26;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[172];

    if (a2 == 1) {
        if ((a1->f0x40_8 & 2) != 0) {
            sub_143233190();
        } else {
            sub_1443de250(((void *)("Out")), 1, a1->f0x48_32);
            v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            v2 = a1->f0x60_32;
            v3 = a1->f0x48_32;
            v4 = v1->f0x8_32;
            v5 = (void *)v1->f0x0_64;
            v6 = ((char *)(v5)) + (a1->f0x54_32 & 0x1ffff) * v4;
            local_158 = *(uint128_t *)(((char *)(v6)) + 112);
            sub_144dc3790(&local_158, local_138);
            v7 = ((char *)(v5)) + (a1->f0x50_32 & 0x1ffff) * v4;
            local_168 = *(uint128_t *)(((char *)(v7)) + 112);
            sub_144dc3790(&local_168, local_148);
            sub_143230c90(3, 0, ((struct s_1400016d0_33 *)(v7)), ((struct s_1400016d0_33 *)(v6)), ((uint64_t)(local_148)), ((uint64_t)(local_138)), v3, v2);
            sub_142650730(a1->f0x40_32, a1->f0x48_32);
        }
    } else if (a2 == 0) {
        if ((a1->f0x40_8 & 1) == 0) {
            sub_1443de250(((void *)("In")), 1, a1->f0x48_32);
            sub_1443de250(((void *)("close_range")), 1, a1->f0x48_32);
            v8 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            v9 = a1->f0x60_32;
            v10 = a1->f0x48_32;
            v11 = v8->f0x8_32;
            v12 = (void *)v8->f0x0_64;
            v13 = ((char *)(v12)) + (a1->f0x54_32 & 0x1ffff) * v11;
            local_178 = *(uint128_t *)(((char *)(v13)) + 112);
            sub_144dc3790(&local_178, local_118);
            v14 = ((char *)(v12)) + (a1->f0x50_32 & 0x1ffff) * v11;
            local_188 = *(uint128_t *)(((char *)(v14)) + 112);
            sub_144dc3790(&local_188, local_128);
            sub_143230c90(3, 1, ((struct s_1400016d0_33 *)(v14)), ((struct s_1400016d0_33 *)(v13)), ((uint64_t)(local_128)), ((uint64_t)(local_118)), v10, v9);
        }
        v15 = a1->f0x50_32;
        if (v15 != 0x1ffff) {
            v16 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v17 = v15 & 0x1ffff;
            v18 = (void *)v16->f0x28_64;
            v19 = v16->f0x30_32;
            v20 = *(uint32_u *)(((char *)(v18)) + ((uint64_t)v17 << 2));
            if ((~v20 & v19) == 0) {
                if ((v20 & 0x7fe0000) == (v15 & 0xfffe0000)) {
                    v21 = (void *)v16->f0x0_64;
                    if (v21 != NULL) {
                        v22 = a1->f0x54_32;
                        if (v22 != 0x1ffff) {
                            v23 = v22 & 0x1ffff;
                            v24 = *(uint32_u *)(((char *)(v18)) + ((uint64_t)v23 << 2));
                            if ((~v24 & v19) == 0) {
                                if ((v24 & 0x7fe0000) == (v22 & 0xfffe0000)) {
                                    v25 = v16->f0x8_32;
                                    sub_1426506a0(a1, ((struct s_14000b830_32 *)(*(uint64_u *)(((char *)(v21)) + v17 * v25 + 32))), ((struct s_14000b830_32 *)(*(uint64_u *)(((char *)(v21)) + v23 * v25 + 32))));
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    ((struct class_146209880 *)((struct class_146209880 *)local_108))->ctor();
    v26 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    *(uint32_u *)&local_108[16] = 521;
    *(ptr_u *)local_108 = (void *)&g_1462078f0;
    *(uint32_u *)&local_108[168] = a2;
    v26->vt->vf1(v26, local_108, 0);
    a1->f0x44_32 = a2;
    ((struct class_146209880 *)((struct class_146209880 *)local_108))->dtor();
    return;
}

uint64_t sub_142650600(struct s_142650600_0 *a1, uint32_t a2, uint32_t a3)
{
    int32_t v1, v2, v3;
    uint64_t v4;

    v1 = *(uint32_u *)&g_1476d4e34;
    if (v1 != 0) {
        sub_140b2c820(v1, 5);
    }
    v2 = *(uint32_u *)&g_1476d4e38;
    if (v2 != 0) {
        sub_140b2c820(v2, 5);
    }
    *(uint32_u *)&g_1476d4e34 = a2;
    *(uint32_u *)&g_1476d4e38 = a3;
    v3 = a1->f0x40_32;
    if (((uint8_t)v3 & 4) != 0) {
        v4 = v3;
    } else {
        sub_140b2cb00(a2, 5, 0, 1.0f, 0);
        v4 = a1->f0x40_32;
    }
    if (((uint8_t)v4 & 8) == 0 && a1->f0x48_32 != 4) {
        v4 = sub_140b2cb00(*(uint32_u *)&g_1476d4e38, 5, 0, 1.0f, 0);
    }
    return v4;
}

void sub_1426506a0(struct s_1426506a0_0 *a1, struct s_1426506a0_1 *a2, struct s_1426506a0_2 *a3)
{
    uint64_t v1, v2;
    struct s_1426506a0_32 *v3;
    uint32_t v4;
    uint32_t local_38;
    uint32_t local_34;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v1 = a2->f0x60_64;
    }
    if (a3 == NULL) {
        v2 = 0;
    } else {
        v2 = a3->f0x60_64;
    }
    v3 = (struct s_1426506a0_32 *)sub_1402a18f0();
    v4 = a1->f0x48_32;
    sub_14421ed10(((struct s_14421ed10_0 *)(v3->f0x8_64)), v3->f0x5d_8, &local_34, v1, v4);
    a1->f0x58_32 = local_34;
    sub_14421ee60(((struct s_14421ed10_0 *)(v3->f0x8_64)), v3->f0x5d_8, &local_38, v2, v4);
    a1->f0x5c_32 = local_38;
    return;
}

void sub_142650730(uint32_t a1, uint32_t a2)
{
    if (((a1 & 8) | (a2 ^ 4)) == 0) {
        sub_140b2cb00(*(uint32_u *)&g_1476d4e38, 5, 0, 1.0f, 0);
    }
    return;
}

struct class_1462078f0 *class_1462078f0::vf1()
{
    struct class_1462078f0 *v1;
    uint32_t v2;

    v1 = (struct class_1462078f0 *)sub_140871a00();
    if (v1 != NULL) {
        v2 = this->f0xa8_32;
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->f0xa0_32 = this->f0xa0_32;
        v1->f0x10_32 = 521;
        v1->vt = ((struct class_1462078f0_vtbl *)((void *)&g_1462078f0));
        v1->f0xa8_32 = v2;
    }
    return v1;
}
