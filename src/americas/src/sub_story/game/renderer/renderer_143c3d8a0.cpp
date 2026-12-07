#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143c3d8a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_140264850.h"
#include "americas/src/sub_story/game/audio/audio_140633160.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14078c520.h"
#include "americas/src/sub_story/game/script/script_140890530.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/network/network_140d37880.h"
#include "americas/src/sub_story/game/system/system_141a0b180.h"
#include "americas/src/sub_story/game/frontend/frontend_141b6d640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1437e1730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145c3c2c0.h"
#include "americas/src/sub_story/game/scene/scene_145dabd50.h"

void sub_143c3d8a0(uint64_t a1, struct s_143c3d8a0_1 *a2)
{
    uint64_t v1;

    sub_143c3d8d0(a2);
    v1 = a2->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x8_64 = 0;
    return;
}

void sub_143c3d8d0(struct s_143c3d8d0_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 400;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_141b6d640(((struct s_140003fc0_0 *)(((char *)(v5)) + 24)));
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_141b6d640(((struct s_140003fc0_0 *)(((char *)(v5)) + 48)));
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_141b6d640(((struct s_140003fc0_0 *)(((char *)(v5)) + 72)));
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_141b6d640(((struct s_140003fc0_0 *)(((char *)(v5)) + 96)));
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_141b6d640(((struct s_140003fc0_0 *)(((char *)(v5)) + 120)));
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_141b6d640(((struct s_140003fc0_0 *)(((char *)(v5)) + 144)));
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_141b6d640(((struct s_140003fc0_0 *)(((char *)(v5)) + 168)));
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_141b6d640(((struct s_140003fc0_0 *)(((char *)(v5)) + 192)));
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_141b6d640(((struct s_140003fc0_0 *)(((char *)(v5)) + 216)));
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_141b6d640(((struct s_140003fc0_0 *)(((char *)(v5)) + 240)));
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_141b6d640(((struct s_140003fc0_0 *)(((char *)(v5)) + 264)));
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_141b6d640(((struct s_140003fc0_0 *)(((char *)(v5)) + 288)));
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_141b6d640(((struct s_140003fc0_0 *)(((char *)(v5)) + 312)));
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_141b6d640(((struct s_140003fc0_0 *)(((char *)(v5)) + 336)));
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_141b6d640(((struct s_140003fc0_0 *)(((char *)(v5)) + 360)));
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                sub_141b6d640(((struct s_140003fc0_0 *)(((char *)(v5)) + 384)));
            }
            v4 = v4 + 400;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

struct class_14659e650 *sub_143c3dad0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c247e0));
}

void sub_143c3dae0(uint64_t a1, struct s_141b6d640_0 *a2)
{
    sub_141b6d640(a2); return;
}

struct class_14659e650 *sub_143c3daf0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c24718));
}

struct s_141a0b190_0 *sub_143c3db00(void)
{
    struct s_141a0b190_0 *v1;

    v1 = (struct s_141a0b190_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        sub_141a0b190(v1);
    }
    return v1;
}

uint64_t sub_143c3db30(uint64_t a1)
{
    return ((uint64_t)(((struct class_146536cf0 *)((struct class_146536cf0 *)sub_144f97130(328)))->ctor(a1)));
}

void class_146536cf0::vf6()
{
    uint64_t v1;

    if (__builtin_expect(!!(this->f0x8_64 == 0), 0)) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146de8ae8)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

int8_t sub_143c3dba0(uint32_t a1, void *a2, uint32_t a3)
{
    bool v1;

    v1 = sub_143c3dbc0(a1, a2, a3) != 0;
    return v1;
}

uint64_t sub_143c3dbc0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v5;
    void *v2, *v4;
    uint32_t v3;

    if (a1 == 0) {
        return 0;
    }
    v1 = 0;
    do {
        v2 = ((char *)(a2)) + v1 * 24;
        v3 = *(uint32_u *)(((char *)(v2)) + 4);
        if (v3 == 0) goto continue_143c3dbf0;
        v4 = *(ptr_u *)(((char *)(v2)) + 8);
        v5 = 0;
        do {
            if (*(uint32_u *)(((char *)(v4)) + (v5 << 2)) == a3) {
                return (uint64_t)v2;
            }
            v5 = v5 + 1;
        } while (v3 != v5);
    continue_143c3dbf0:
        v1 = v1 + 1;
    } while (v1 != a1);
    return 0;
}

void sub_143c3dc00(struct s_143c3dc00_0 *a1, struct s_143c3dc00_1 *a2, uint8_t a3)
{
    uint32_t v1, v2, v3, v4;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v1 = 0;
    } else {
        v1 = a1->f0x8_32;
    }
    a1->f0xc_32 = 0x1ffff;
    v2 = a2->f0x14_32;
    a1->f0x4_32 = v2 != 3 ? v2 : (uint32_t)(a3 ^ 1) << 1;
    v3 = a2->f0x10_32;
    v4 = (v3 << 1) ^ v1;
    a1->f0x8_32 = ((v1 & 0xc0) | (v4 & 0x20)) ^ ((v4 & 0x10) ^ ((v4 & 8) ^ (((v3 ^ v1) & 2) ^ ((v1 & 0xfffffffe) | (v3 & 1))))) ^ 0x40;
    a1->f0x0_32 = 1;
    return;
}

void sub_143c3dcd0(struct s_143c3dcd0_0 *a1, struct s_143c3dcd0_1 *a2, uint64_t a3, uint8_t a4)
{
    struct s_143c3dc00_1 *v1;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a3 = (uint32_t)a3;
    }
    v1 = (struct s_143c3dc00_1 *)sub_14078ceb0(a1->f0x4_32, a1->f0x8_64, a3);
    if (v1 != NULL) {
        sub_143c3dc00(((struct s_14007c4d0_32 *)(a2)), v1, a4); return;
    }
    a2->f0x0_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    a2->f0x8_64 = 0x1ffff00000000;
    return;
}

void *sub_143c3dd70(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14;
    bool v3;
    uint128_t v5, v9;
    void *v8, *v11;

    if (a3 == 0) {
        v1 = 0;
    } else {
        if (a1 == 0) {
            v2 = 0xffffffff;
            v3 = v2 == -1;
            return (void *)(v3 ? 0 : (v3 ? 0 : (uint64_t)a2 + (uint64_t)(v2 >> 4) * 400 + (uint64_t)(v2 & 0xf) * 24 + 16) + 8);
        }
        v4 = a1 - 1;
        v5 = (uint8_t)a3 & 0x7f;
        v6 = a3 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = ((char *)(a2)) + (uint64_t)v7 * 400;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = ((char *)(v8)) + 16;
                v12 = (uint16_t)v10;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(((char *)(v11)) + (uint64_t)v13 * 24) == a3) {
                        v2 = v13 | (v7 << 4);
                        v3 = v2 == -1;
                        return (void *)(v3 ? 0 : (v3 ? 0 : (uint64_t)a2 + (uint64_t)(v2 >> 4) * 400 + (uint64_t)(v2 & 0xf) * 24 + 16) + 8);
                    }
                    v14 = (v12 - 1) & v12;
                    v12 = v14;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
                v2 = 0xffffffff;
                break;
            }
            v6 = v7 + 1;
        }
        v3 = v2 == -1;
        v1 = v3 ? 0 : (v3 ? 0 : (uint64_t)a2 + (uint64_t)(v2 >> 4) * 400 + (uint64_t)(v2 & 0xf) * 24 + 16) + 8;
    }
    return (void *)v1;
}

void sub_143c3de30(uint32_t a1, void *a2, uint32_t a3, struct s_143c3de30_3 *a4, uint8_t a5)
{
    uint8_t v1;
    struct s_145c3c2c0_0 *v2;
    struct s_145c3c2c0_1 *v3;

    v1 = a5;
    if (a4 != NULL) {
        v2 = (struct s_145c3c2c0_0 *)sub_140890620(a4->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_145c3c2c0_1 *)sub_143c3dd70(a1, a2, a3);
            if (v3 != NULL) {
                sub_145c3c2c0(v2, v3, v1); return;
            }
        }
    }
    return;
}

void sub_143c3dea0(uint32_t a1, void *a2, uint32_t a3, struct s_143c3dea0_3 *a4)
{
    void *v1;
    struct s_145dabd50_0 *v2;

    if (a4 != NULL) {
        v1 = (void *)sub_140890620(a4->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_145dabd50_0 *)sub_143c3dd70(a1, a2, a3);
            if (v2 != NULL) {
                sub_145dabd50(v2, v1); return;
            }
        }
    }
    return;
}

int32_t sub_143c3df00(uint32_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    struct s_143c3df00_32 *v1;

    if (a3 != 0) {
        v1 = (struct s_143c3df00_32 *)sub_143c3dd70(a1, a2, a3);
        if (v1 != NULL) {
            return sub_143c3dba0(v1->f0x4_32, ((void *)(v1->f0x8_64)), a4);
        }
    }
    return 0;
}

void sub_143c3df40(uint32_t a1)
{
    struct s_143c3df40_32 *v1;
    uint64_t v2;

    if (a1 != 8) {
        return;
    }
    sub_143c3dfa0(((struct s_140003fc0_0 *)(*(uint64_u *)&g_149fd6828)));
    v1 = ((struct s_140003fc0_0 *)(*(ptr_u *)&g_149fd6828));
    if (v1 != NULL) {
        sub_143c3d8d0(v1);
        v2 = v1->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
    }
    *(uint64_u *)&g_149fd6828 = 0;
    return;
}

void sub_143c3dfa0(struct s_143c3dfa0_0 *a1)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint64_t v3, v4;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 * 400;
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + v4;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            *(uint8_t *)v5 = 128;
            sub_141b6d640(((struct s_140003fc0_0 *)(((char *)(v5)) + 24)));
        }
        v6 = ((char *)(v5)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
            *(uint8_t *)v6 = 128;
            sub_141b6d640(((struct s_140003fc0_0 *)(((char *)(v5)) + 48)));
        }
        v7 = ((char *)(v5)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
            sub_141b6d640(((struct s_140003fc0_0 *)(((char *)(v5)) + 72)));
        }
        v8 = ((char *)(v5)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
            sub_141b6d640(((struct s_140003fc0_0 *)(((char *)(v5)) + 96)));
        }
        v9 = ((char *)(v5)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            *(uint8_t *)v9 = 128;
            sub_141b6d640(((struct s_140003fc0_0 *)(((char *)(v5)) + 120)));
        }
        v10 = ((char *)(v5)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            *(uint8_t *)v10 = 128;
            sub_141b6d640(((struct s_140003fc0_0 *)(((char *)(v5)) + 144)));
        }
        v11 = ((char *)(v5)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
            sub_141b6d640(((struct s_140003fc0_0 *)(((char *)(v5)) + 168)));
        }
        v12 = ((char *)(v5)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
            *(uint8_t *)v12 = 128;
            sub_141b6d640(((struct s_140003fc0_0 *)(((char *)(v5)) + 192)));
        }
        v13 = ((char *)(v5)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
            sub_141b6d640(((struct s_140003fc0_0 *)(((char *)(v5)) + 216)));
        }
        v14 = ((char *)(v5)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
            sub_141b6d640(((struct s_140003fc0_0 *)(((char *)(v5)) + 240)));
        }
        v15 = ((char *)(v5)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
            sub_141b6d640(((struct s_140003fc0_0 *)(((char *)(v5)) + 264)));
        }
        v16 = ((char *)(v5)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
            sub_141b6d640(((struct s_140003fc0_0 *)(((char *)(v5)) + 288)));
        }
        v17 = ((char *)(v5)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
            sub_141b6d640(((struct s_140003fc0_0 *)(((char *)(v5)) + 312)));
        }
        v18 = ((char *)(v5)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
            sub_141b6d640(((struct s_140003fc0_0 *)(((char *)(v5)) + 336)));
        }
        v19 = ((char *)(v5)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
            sub_141b6d640(((struct s_140003fc0_0 *)(((char *)(v5)) + 360)));
        }
        v20 = ((char *)(v5)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
            sub_141b6d640(((struct s_140003fc0_0 *)(((char *)(v5)) + 384)));
        }
        v4 = v4 + 400;
    } while (v3 != v4);
    a1->f0x4_32 = 0;
    return;
}
