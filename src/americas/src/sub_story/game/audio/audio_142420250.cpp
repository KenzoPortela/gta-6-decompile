#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142420250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401ce460.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/audio/audio_1407b0760.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/script/script_140e142f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f4d70.h"
#include "americas/src/sub_story/game/renderer/renderer_1414a55d0.h"
#include "americas/src/sub_story/game/stats/stats_1414ea9b0.h"
#include "americas/src/sub_story/game/network/network_141951eb0.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f4a80.h"
#include "americas/src/sub_story/game/audio/audio_1424201c0.h"
#include "americas/src/sub_story/game/audio/audio_144853c30.h"
#include "americas/src/sub_story/game/audio/audio_144853f90.h"
#include "americas/src/sub_story/game/audio/audio_144855750.h"
#include "americas/src/sub_story/game/audio/audio_144855da0.h"
#include "americas/src/sub_story/game/audio/audio_144856620.h"
#include "americas/src/sub_story/game/audio/audio_144856d10.h"
#include "americas/src/sub_story/game/audio/audio_144857210.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1448588e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144f87a90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_1461de610::vf4()
{
    uint64_t v1;

    if (this->f0x160_32 != 0) {
        v1 = 0;
        do {
            sub_144859480(*(uint32_u *)(((char *)((void *)this)) + (v1 << 2) + 224), 0);
            v1 = v1 + 1;
        } while (v1 < this->f0x160_32);
    }
    this->f0x160_32 = 0;
    return ((uint64_t)(sub_1407b1420(((struct class_1461de490 *)(this)))));
}

void sub_1424202a0(void)
{
    struct s_1421b9400_0 *v1;
    struct s_1421b9400_0 *v2;
    struct s_1421b9400_0 *v3;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e58320));
    if (v1 != NULL) {
        sub_1421b9400(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e582d0));
    *(uint64_u *)&g_149e58320 = 0;
    if (v2 != NULL) {
        sub_1421b9400(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 56);
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e58318));
    *(uint64_u *)&g_149e582d0 = 0;
    if (v3 != NULL) {
        sub_1421b9400(v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 56);
    }
    *(uint64_u *)&g_149e58318 = 0;
    return;
}

int8_t sub_142420330(uint64_t a1, uint64_t a2, uint32_t a3)
{
    return (a3 + a2 > a1) & (a2 <= a1);
}

void sub_142420350(int32_t a1)
{
    struct s_142420350_32 *v1;
    uint64_t v2;
    struct s_142420350_33 *v3;
    uint32_t v4, v6, v7, v9, v13, v15, v16, v18, v22, v23, v25;
    void *v5, *v8, *v10, *v14, *v17, *v19, *v24, *v26;
    struct s_144f87a90_0 *v11;
    struct s_142420350_34 *v12;
    struct s_144f87a90_0 *v20;
    struct s_142420350_35 *v21;

    if (a1 < 0) {
        return;
    }
    v1 = (struct s_142420350_32 *)sub_144ddb100(6);
    sub_140004b40(((struct s_140004b40_0 *)(&g_149e68a20)));
    v2 = (uint64_t)(uint32_t)a1 * 248 + v1->f0x58_64;
    v3 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_149e582d0));
    v4 = v3->f0xc_32;
    if (v4 != 0) {
        v5 = (void *)v3->f0x28_64;
        v6 = v3->f0x30_32;
        v7 = v4 - 1;
        do {
            v8 = (void *)v3->f0x0_64;
            v9 = v7 & 0x1ffff;
            if (((v8 == NULL) | ((~*(uint32_u *)(((char *)(v5)) + ((uint64_t)v9 << 2)) & v6) != 0)) != 0) goto continue_b6;
            v10 = ((char *)(v8)) + v9 * v3->f0x8_32;
            v11 = ((struct s_1407abf50_32 *)(*(ptr_u *)(((char *)(v10)) + 32)));
            if ((uint8_t)sub_142420330(((uint64_t)(v11)), *(uint64_u *)(v2 + 16), *(uint32_u *)(v2 + 24)) != 0) {
                *(uint8_t *)(((char *)(v10)) + 829) = 1;
                *(uint32_u *)(((char *)(v10)) + 760) = (uint32_t)sub_144f87a90(v11);
            }
        continue_b6:
            v7 = v7 - 1;
        } while (v7 != -1);
    }
    v12 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_149e58318));
    v13 = v12->f0xc_32;
    if (v13 != 0) {
        v14 = (void *)v12->f0x28_64;
        v15 = v12->f0x30_32;
        v16 = v13 - 1;
        do {
            v17 = (void *)v12->f0x0_64;
            v18 = v16 & 0x1ffff;
            if (((v17 == NULL) | ((~*(uint32_u *)(((char *)(v14)) + ((uint64_t)v18 << 2)) & v15) != 0)) != 0) goto continue_b12;
            v19 = ((char *)(v17)) + v18 * v12->f0x8_32;
            v20 = ((struct s_1407abf50_32 *)(*(ptr_u *)(((char *)(v19)) + 8)));
            if ((uint8_t)sub_142420330(((uint64_t)(v20)), *(uint64_u *)(v2 + 16), *(uint32_u *)(v2 + 24)) != 0) {
                *(uint32_u *)(((char *)(v19)) + 156) = (uint32_t)sub_144f87a90(v20);
            }
        continue_b12:
            v16 = v16 - 1;
        } while (v16 != -1);
    }
    v21 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_149e58320));
    v22 = v21->f0xc_32;
    if (v22 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e68a20))); return;
    }
    v23 = v22 - 1;
    do {
        v24 = (void *)v21->f0x0_64;
        v25 = v23 & 0x1ffff;
        if (((v24 == NULL) | ((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v25 << 2)) & v21->f0x30_32) != 0)) != 0) goto continue_b18;
        v26 = ((char *)(v24)) + v25 * v21->f0x8_32;
        if ((uint8_t)sub_142420330(*(uint64_u *)(((char *)(v26)) + 880), *(uint64_u *)(v2 + 16), *(uint32_u *)(v2 + 24)) != 0) {
            sub_1414ea9b0(((struct s_1404cd4d0_32 *)(v26)), 0);
        }
    continue_b18:
        v23 = v23 - 1;
    } while (v23 != -1);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e68a20))); return;
}

void *sub_142420510(uint64_t a1, void *a2)
{
    uint32_t v1, v9;
    uint64_t v2, v4, v5, v6, v7, v10;
    struct s_142420510_32 *v3;
    bool v8;
    void *v11, *v12;
    uint32_t local_14;

    sub_144dd3330(((void *)(a1)), &local_14);
    v1 = local_14;
    v2 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(6))), v1, 14)));
    if (v2 != 0) {
        *(uint64_u *)a2 = v2;
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e58318));
        v4 = v3->f0x20_64;
        for (;;) {
            if ((uint32_t)v4 == 0x1fffe) break;
            v5 = (uint64_t)(uint32_t)v4 << 2;
            v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
            v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
            v8 = v4 == v7;
            if (v4 == v7) {
                v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
                v10 = v3->f0x28_64 + v5;
                *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
                v11 = (void *)v3->f0x0_64;
                if (v11 == NULL) break;
                v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
                if (v3->f0x18_64 != 0) {
                    sub_14004c030(v3, v12);
                }
                ((struct class_146682670 *)((struct class_146682670 *)v12))->ctor();
                *(ptr_u *)v12 = (void *)&g_1461de410;
                *(v256_u *)(((char *)(v12)) + 384) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(v12)) + 224) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(v12)) + 256) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(v12)) + 288) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(v12)) + 320) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(v12)) + 352) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(v12)) + 393) = v256(0, 0, 0, 0);
                return v12;
            }
            v4 = v8 ? v4 : v7;
        }
        __trap("bp");
    }
    return NULL;
}

void *sub_142420630(uint64_t a1, void *a2)
{
    uint32_t v1, v9;
    uint64_t v2, v4, v5, v6, v7, v10;
    struct s_142420630_32 *v3;
    bool v8;
    void *v11, *v12;
    uint32_t local_14;

    sub_144dd3330(((void *)(a1)), &local_14);
    v1 = local_14;
    v2 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(6))), v1, 36)));
    if (v2 != 0) {
        *(uint64_u *)a2 = v2;
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e58318));
        v4 = v3->f0x20_64;
        for (;;) {
            if ((uint32_t)v4 == 0x1fffe) break;
            v5 = (uint64_t)(uint32_t)v4 << 2;
            v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
            v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
            v8 = v4 == v7;
            if (v4 == v7) {
                v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
                v10 = v3->f0x28_64 + v5;
                *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
                v11 = (void *)v3->f0x0_64;
                if (v11 == NULL) break;
                v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
                if (v3->f0x18_64 != 0) {
                    sub_14004c030(v3, v12);
                }
                ((struct class_146682670 *)((struct class_146682670 *)v12))->ctor();
                *(ptr_u *)v12 = (void *)&g_1461de590;
                *(v256_u *)(((char *)(v12)) + 224) = v256(0, 0, 0, 0);
                *(uint64_u *)(((char *)(v12)) + 256) = 0;
                return v12;
            }
            v4 = v8 ? v4 : v7;
        }
        __trap("bp");
    }
    return NULL;
}

void *sub_142420720(uint64_t a1, void *a2)
{
    uint32_t v1, v9;
    uint64_t v2, v4, v5, v6, v7, v10;
    struct s_142420720_32 *v3;
    bool v8;
    void *v11, *v12;
    uint32_t local_14;

    sub_144dd3330(((void *)(a1)), &local_14);
    v1 = local_14;
    v2 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(6))), v1, 16)));
    if (v2 != 0) {
        *(uint64_u *)a2 = v2;
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e58318));
        v4 = v3->f0x20_64;
        for (;;) {
            if ((uint32_t)v4 == 0x1fffe) break;
            v5 = (uint64_t)(uint32_t)v4 << 2;
            v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
            v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
            v8 = v4 == v7;
            if (v4 == v7) {
                v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
                v10 = v3->f0x28_64 + v5;
                *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
                v11 = (void *)v3->f0x0_64;
                if (v11 == NULL) break;
                v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
                if (v3->f0x18_64 != 0) {
                    sub_14004c030(v3, v12);
                }
                ((struct class_146682670 *)((struct class_146682670 *)v12))->ctor();
                *(ptr_u *)v12 = (void *)&g_1461de610;
                *(uint32_u *)(((char *)(v12)) + 352) = 0;
                return v12;
            }
            v4 = v8 ? v4 : v7;
        }
        __trap("bp");
    }
    return NULL;
}

void *sub_142420800(uint64_t a1, void *a2)
{
    uint32_t v1, v9;
    uint64_t v2, v4, v5, v6, v7, v10;
    struct s_142420800_32 *v3;
    bool v8;
    void *v11, *v12, *v13;
    uint32_t local_14;

    sub_144dd3330(((void *)(a1)), &local_14);
    v1 = local_14;
    v2 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(6))), v1, 19)));
    if (v2 != 0) {
        *(uint64_u *)a2 = v2;
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e58318));
        v4 = v3->f0x20_64;
        for (;;) {
            if ((uint32_t)v4 == 0x1fffe) break;
            v5 = (uint64_t)(uint32_t)v4 << 2;
            v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
            v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
            v8 = v4 == v7;
            if (v4 == v7) {
                v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
                v10 = v3->f0x28_64 + v5;
                *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
                v11 = (void *)v3->f0x0_64;
                if (v11 == NULL) break;
                v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
                if (v3->f0x18_64 != 0) {
                    sub_14004c030(v3, v12);
                }
                ((struct class_146682670 *)((struct class_146682670 *)v12))->ctor();
                *(ptr_u *)v12 = (void *)&g_1461de690;
                *(uint64_u *)(((char *)(v12)) + 224) = 0;
                *(uint64_u *)(((char *)(v12)) + 232) = 0x53f800000;
                *(uint64_u *)(((char *)(v12)) + 240) = 0;
                v13 = ((char *)(v12)) + 248;
                *(uint8_t *)v13 = *(uint8_t *)v13 & 0xfc;
                return v12;
            }
            v4 = v8 ? v4 : v7;
        }
        __trap("bp");
    }
    return NULL;
}

void *sub_142420900(uint64_t a1, void *a2)
{
    uint32_t v1, v9;
    uint64_t v2, v4, v5, v6, v7, v10;
    struct s_142420900_32 *v3;
    bool v8;
    void *v11, *v12;
    uint32_t local_14;

    sub_144dd3330(((void *)(a1)), &local_14);
    v1 = local_14;
    v2 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(6))), v1, 32)));
    if (v2 != 0) {
        *(uint64_u *)a2 = v2;
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e58318));
        v4 = v3->f0x20_64;
        for (;;) {
            if ((uint32_t)v4 == 0x1fffe) break;
            v5 = (uint64_t)(uint32_t)v4 << 2;
            v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
            v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
            v8 = v4 == v7;
            if (v4 == v7) {
                v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
                v10 = v3->f0x28_64 + v5;
                *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
                v11 = (void *)v3->f0x0_64;
                if (v11 == NULL) break;
                v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
                if (v3->f0x18_64 != 0) {
                    sub_14004c030(v3, v12);
                }
                ((struct class_146682670 *)((struct class_146682670 *)v12))->ctor();
                *(ptr_u *)v12 = (void *)&g_1461de710;
                *(uint128_u *)(((char *)(v12)) + 224) = 0;
                *(uint8_t *)(((char *)(v12)) + 240) = 0;
                *(uint8_t *)(((char *)(v12)) + 244) = 2;
                *(uint32_u *)(((char *)(v12)) + 245) = 0xffffffff;
                *(uint8_t *)(((char *)(v12)) + 249) = 2;
                *(uint32_u *)(((char *)(v12)) + 250) = 0xffffffff;
                *(uint8_t *)(((char *)(v12)) + 254) = 2;
                *(uint32_u *)(((char *)(v12)) + 255) = 0xffffffff;
                *(uint8_t *)(((char *)(v12)) + 259) = 2;
                *(uint32_u *)(((char *)(v12)) + 260) = 0xffffffff;
                *(uint8_t *)(((char *)(v12)) + 264) = 2;
                *(uint32_u *)(((char *)(v12)) + 265) = 0xffffffff;
                *(uint8_t *)(((char *)(v12)) + 269) = 2;
                *(uint32_u *)(((char *)(v12)) + 270) = 0xffffffff;
                *(uint8_t *)(((char *)(v12)) + 274) = 2;
                *(uint32_u *)(((char *)(v12)) + 275) = 0xffffffff;
                *(uint8_t *)(((char *)(v12)) + 279) = 2;
                *(uint32_u *)(((char *)(v12)) + 280) = 0xffffffff;
                *(uint8_t *)(((char *)(v12)) + 284) = 2;
                *(uint32_u *)(((char *)(v12)) + 285) = 0xffffffff;
                *(uint8_t *)(((char *)(v12)) + 289) = 2;
                *(uint32_u *)(((char *)(v12)) + 290) = 0xffffffff;
                *(uint8_t *)(((char *)(v12)) + 294) = 2;
                *(uint32_u *)(((char *)(v12)) + 295) = 0xffffffff;
                *(uint8_t *)(((char *)(v12)) + 299) = 2;
                *(uint32_u *)(((char *)(v12)) + 300) = 0xffffffff;
                *(uint8_t *)(((char *)(v12)) + 304) = 2;
                *(uint32_u *)(((char *)(v12)) + 305) = 0xffffffff;
                *(uint8_t *)(((char *)(v12)) + 309) = 2;
                *(uint32_u *)(((char *)(v12)) + 310) = 0xffffffff;
                *(uint8_t *)(((char *)(v12)) + 314) = 2;
                *(uint32_u *)(((char *)(v12)) + 315) = 0xffffffff;
                *(uint8_t *)(((char *)(v12)) + 319) = 2;
                *(uint64_u *)(((char *)(v12)) + 320) = 0xffffffff;
                return v12;
            }
            v4 = v8 ? v4 : v7;
        }
        __trap("bp");
    }
    return NULL;
}

void *sub_142420ac0(uint64_t a1, void *a2)
{
    uint32_t v1, v9;
    uint64_t v2, v4, v5, v6, v7, v10;
    struct s_142420ac0_32 *v3;
    bool v8;
    void *v11, *v12;
    uint32_t local_14;

    sub_144dd3330(((void *)(a1)), &local_14);
    v1 = local_14;
    v2 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(6))), v1, 20)));
    if (v2 != 0) {
        *(uint64_u *)a2 = v2;
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e58318));
        v4 = v3->f0x20_64;
        for (;;) {
            if ((uint32_t)v4 == 0x1fffe) break;
            v5 = (uint64_t)(uint32_t)v4 << 2;
            v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
            v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
            v8 = v4 == v7;
            if (v4 == v7) {
                v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
                v10 = v3->f0x28_64 + v5;
                *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
                v11 = (void *)v3->f0x0_64;
                if (v11 == NULL) break;
                v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
                if (v3->f0x18_64 != 0) {
                    sub_14004c030(v3, v12);
                }
                ((struct class_146682670 *)((struct class_146682670 *)v12))->ctor();
                *(ptr_u *)v12 = (void *)&g_1461de790;
                *(uint64_u *)(((char *)(v12)) + 288) = 0;
                *(uint16_u *)(((char *)(v12)) + 296) = 1;
                return v12;
            }
            v4 = v8 ? v4 : v7;
        }
        __trap("bp");
    }
    return NULL;
}

void *sub_142420bb0(uint64_t a1, void *a2)
{
    uint32_t v1, v9;
    uint64_t v2, v4, v5, v6, v7, v10;
    struct s_142420bb0_32 *v3;
    bool v8;
    void *v11, *v12;
    uint32_t local_14;

    sub_144dd3330(((void *)(a1)), &local_14);
    v1 = local_14;
    v2 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(6))), v1, 21)));
    if (v2 != 0) {
        *(uint64_u *)a2 = v2;
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e58318));
        v4 = v3->f0x20_64;
        for (;;) {
            if ((uint32_t)v4 == 0x1fffe) break;
            v5 = (uint64_t)(uint32_t)v4 << 2;
            v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
            v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
            v8 = v4 == v7;
            if (v4 == v7) {
                v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
                v10 = v3->f0x28_64 + v5;
                *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
                v11 = (void *)v3->f0x0_64;
                if (v11 == NULL) break;
                v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
                if (v3->f0x18_64 != 0) {
                    sub_14004c030(v3, v12);
                }
                ((struct class_146682670 *)((struct class_146682670 *)v12))->ctor();
                *(ptr_u *)v12 = (void *)&g_1461de810;
                *(uint64_u *)(((char *)(v12)) + 224) = 0;
                *(uint8_t *)(((char *)(v12)) + 232) = 0;
                return v12;
            }
            v4 = v8 ? v4 : v7;
        }
        __trap("bp");
    }
    return NULL;
}

void *sub_142420ca0(uint64_t a1, void *a2)
{
    uint32_t v1, v9;
    uint64_t v2, v4, v5, v6, v7, v10;
    struct s_142420ca0_32 *v3;
    bool v8;
    void *v11, *v12;
    uint32_t local_14;

    sub_144dd3330(((void *)(a1)), &local_14);
    v1 = local_14;
    v2 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(6))), v1, 23)));
    if (v2 != 0) {
        *(uint64_u *)a2 = v2;
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e58318));
        v4 = v3->f0x20_64;
        for (;;) {
            if ((uint32_t)v4 == 0x1fffe) break;
            v5 = (uint64_t)(uint32_t)v4 << 2;
            v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
            v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
            v8 = v4 == v7;
            if (v4 == v7) {
                v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
                v10 = v3->f0x28_64 + v5;
                *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
                v11 = (void *)v3->f0x0_64;
                if (v11 == NULL) break;
                v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
                if (v3->f0x18_64 != 0) {
                    sub_14004c030(v3, v12);
                }
                ((struct class_146682670 *)((struct class_146682670 *)v12))->ctor();
                *(ptr_u *)v12 = (void *)&g_1461de910;
                *(uint32_u *)(((char *)(v12)) + 256) = 0;
                *(uint64_u *)(((char *)(v12)) + 264) = 0;
                *(uint8_t *)(((char *)(v12)) + 272) = 0;
                return v12;
            }
            v4 = v8 ? v4 : v7;
        }
        __trap("bp");
    }
    return NULL;
}

void *sub_142420d90(uint64_t a1, void *a2)
{
    uint32_t v1, v9;
    uint64_t v2, v4, v5, v6, v7, v10;
    struct s_142420d90_32 *v3;
    bool v8;
    void *v11, *v12;
    uint32_t local_14;

    sub_144dd3330(((void *)(a1)), &local_14);
    v1 = local_14;
    v2 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(6))), v1, 24)));
    if (v2 != 0) {
        *(uint64_u *)a2 = v2;
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e58318));
        v4 = v3->f0x20_64;
        for (;;) {
            if ((uint32_t)v4 == 0x1fffe) break;
            v5 = (uint64_t)(uint32_t)v4 << 2;
            v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
            v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
            v8 = v4 == v7;
            if (v4 == v7) {
                v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
                v10 = v3->f0x28_64 + v5;
                *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
                v11 = (void *)v3->f0x0_64;
                if (v11 == NULL) break;
                v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
                if (v3->f0x18_64 != 0) {
                    sub_14004c030(v3, v12);
                }
                ((struct class_146682670 *)((struct class_146682670 *)v12))->ctor();
                *(ptr_u *)v12 = (void *)&g_1461de990;
                *(uint32_u *)(((char *)(v12)) + 264) = 0;
                *(v256_u *)(((char *)(v12)) + 224) = v256(0, 0, 0, 0);
                *(uint64_u *)(((char *)(v12)) + 256) = 0xffffffff00000000;
                *(uint128_u *)(((char *)(v12)) + 272) = 0;
                *(uint128_u *)(((char *)(v12)) + 284) = 0;
                *(uint64_u *)(((char *)(v12)) + 300) = 0xffffffff;
                *(uint128_u *)(((char *)(v12)) + 312) = 0;
                *(uint128_u *)(((char *)(v12)) + 324) = 0;
                *(uint64_u *)(((char *)(v12)) + 340) = 0xffffffff;
                *(uint128_u *)(((char *)(v12)) + 352) = 0;
                *(uint128_u *)(((char *)(v12)) + 364) = 0;
                *(uint64_u *)(((char *)(v12)) + 380) = 0xffffffff;
                *(uint128_u *)(((char *)(v12)) + 392) = 0;
                *(uint128_u *)(((char *)(v12)) + 404) = 0;
                *(uint64_u *)(((char *)(v12)) + 420) = 0xffffffff;
                *(uint32_u *)(((char *)(v12)) + 464) = 0;
                *(uint128_u *)(((char *)(v12)) + 444) = 0;
                *(uint128_u *)(((char *)(v12)) + 432) = 0;
                *(uint32_u *)(((char *)(v12)) + 460) = 0xffffffff;
                *(uint128_u *)(((char *)(v12)) + 472) = 0;
                *(uint128_u *)(((char *)(v12)) + 484) = 0;
                *(uint64_u *)(((char *)(v12)) + 500) = 0xffffffff;
                *(uint128_u *)(((char *)(v12)) + 512) = 0;
                *(uint128_u *)(((char *)(v12)) + 524) = 0;
                *(uint64_u *)(((char *)(v12)) + 540) = 0xffffffff;
                *(uint128_u *)(((char *)(v12)) + 552) = 0;
                *(uint128_u *)(((char *)(v12)) + 564) = 0;
                *(uint64_u *)(((char *)(v12)) + 580) = 0xffffffff;
                *(uint128_u *)(((char *)(v12)) + 592) = 0;
                *(uint128_u *)(((char *)(v12)) + 604) = 0;
                *(uint64_u *)(((char *)(v12)) + 620) = 0xffffffff;
                *(uint128_u *)(((char *)(v12)) + 632) = 0;
                *(uint128_u *)(((char *)(v12)) + 644) = 0;
                *(uint64_u *)(((char *)(v12)) + 660) = 0xffffffff;
                *(uint32_u *)(((char *)(v12)) + 704) = 0;
                *(uint128_u *)(((char *)(v12)) + 672) = 0;
                *(uint128_u *)(((char *)(v12)) + 684) = 0;
                *(uint32_u *)(((char *)(v12)) + 700) = 0xffffffff;
                *(uint32_u *)(((char *)(v12)) + 744) = 0;
                *(uint128_u *)(((char *)(v12)) + 724) = 0;
                *(uint128_u *)(((char *)(v12)) + 712) = 0;
                *(uint32_u *)(((char *)(v12)) + 740) = 0xffffffff;
                *(uint32_u *)(((char *)(v12)) + 784) = 0;
                *(uint128_u *)(((char *)(v12)) + 764) = 0;
                *(uint128_u *)(((char *)(v12)) + 752) = 0;
                *(uint32_u *)(((char *)(v12)) + 780) = 0xffffffff;
                *(uint32_u *)(((char *)(v12)) + 824) = 0;
                *(uint128_u *)(((char *)(v12)) + 804) = 0;
                *(uint128_u *)(((char *)(v12)) + 792) = 0;
                *(uint32_u *)(((char *)(v12)) + 820) = 0xffffffff;
                *(uint32_u *)(((char *)(v12)) + 864) = 0;
                *(uint128_u *)(((char *)(v12)) + 844) = 0;
                *(uint128_u *)(((char *)(v12)) + 832) = 0;
                *(uint32_u *)(((char *)(v12)) + 860) = 0xffffffff;
                return v12;
            }
            v4 = v8 ? v4 : v7;
        }
        __trap("bp");
    }
    return NULL;
}

void *sub_142421010(uint64_t a1, void *a2)
{
    uint32_t v1, v9;
    uint64_t v2, v4, v5, v6, v7, v10;
    struct s_142421010_32 *v3;
    bool v8;
    void *v11, *v12;
    uint32_t local_14;

    sub_144dd3330(((void *)(a1)), &local_14);
    v1 = local_14;
    v2 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(6))), v1, 25)));
    if (v2 != 0) {
        *(uint64_u *)a2 = v2;
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e58318));
        v4 = v3->f0x20_64;
        for (;;) {
            if ((uint32_t)v4 == 0x1fffe) break;
            v5 = (uint64_t)(uint32_t)v4 << 2;
            v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
            v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
            v8 = v4 == v7;
            if (v4 == v7) {
                v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
                v10 = v3->f0x28_64 + v5;
                *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
                v11 = (void *)v3->f0x0_64;
                if (v11 == NULL) break;
                v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
                if (v3->f0x18_64 != 0) {
                    sub_14004c030(v3, v12);
                }
                ((struct class_146682670 *)((struct class_146682670 *)v12))->ctor();
                *(ptr_u *)v12 = (void *)&g_1461dea10;
                *(uint64_u *)(((char *)(v12)) + 224) = 0;
                *(uint8_t *)(((char *)(v12)) + 232) = 0;
                return v12;
            }
            v4 = v8 ? v4 : v7;
        }
        __trap("bp");
    }
    return NULL;
}

void *sub_142421100(uint64_t a1, void *a2)
{
    uint32_t v1, v9;
    uint64_t v2, v4, v5, v6, v7, v10;
    struct s_142421100_32 *v3;
    bool v8;
    void *v11, *v12;
    uint32_t local_14;

    sub_144dd3330(((void *)(a1)), &local_14);
    v1 = local_14;
    v2 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(6))), v1, 26)));
    if (v2 != 0) {
        *(uint64_u *)a2 = v2;
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e58318));
        v4 = v3->f0x20_64;
        for (;;) {
            if ((uint32_t)v4 == 0x1fffe) break;
            v5 = (uint64_t)(uint32_t)v4 << 2;
            v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
            v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
            v8 = v4 == v7;
            if (v4 == v7) {
                v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
                v10 = v3->f0x28_64 + v5;
                *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
                v11 = (void *)v3->f0x0_64;
                if (v11 == NULL) break;
                v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
                if (v3->f0x18_64 != 0) {
                    sub_14004c030(v3, v12);
                }
                ((struct class_146682670 *)((struct class_146682670 *)v12))->ctor();
                *(ptr_u *)v12 = (void *)&g_1461dea90;
                *(uint64_u *)(((char *)(v12)) + 224) = 0;
                *(uint32_u *)(((char *)(v12)) + 232) = 0;
                *(uint8_t *)(((char *)(v12)) + 236) = 0;
                return v12;
            }
            v4 = v8 ? v4 : v7;
        }
        __trap("bp");
    }
    return NULL;
}

void *sub_1424211f0(uint64_t a1, void *a2)
{
    uint32_t v1, v9;
    uint64_t v2, v4, v5, v6, v7, v10;
    struct s_1424211f0_32 *v3;
    bool v8;
    void *v11, *v12;
    uint32_t local_14;

    sub_144dd3330(((void *)(a1)), &local_14);
    v1 = local_14;
    v2 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(6))), v1, 27)));
    if (v2 != 0) {
        *(uint64_u *)a2 = v2;
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e58318));
        v4 = v3->f0x20_64;
        for (;;) {
            if ((uint32_t)v4 == 0x1fffe) break;
            v5 = (uint64_t)(uint32_t)v4 << 2;
            v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
            v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
            v8 = v4 == v7;
            if (v4 == v7) {
                v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
                v10 = v3->f0x28_64 + v5;
                *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
                v11 = (void *)v3->f0x0_64;
                if (v11 == NULL) break;
                v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
                if (v3->f0x18_64 != 0) {
                    sub_14004c030(v3, v12);
                }
                ((struct class_146682670 *)((struct class_146682670 *)v12))->ctor();
                *(ptr_u *)v12 = (void *)&g_1461deb10;
                *(uint64_u *)(((char *)(v12)) + 224) = 0;
                *(uint64_u *)(((char *)(v12)) + 240) = 8;
                *(uint32_u *)(((char *)(v12)) + 312) = 0xffffffff;
                *(uint8_t *)(((char *)(v12)) + 316) = 0;
                return v12;
            }
            v4 = v8 ? v4 : v7;
        }
        __trap("bp");
    }
    return NULL;
}

void *sub_1424212f0(uint64_t a1, void *a2)
{
    uint32_t v1, v9;
    uint64_t v2, v4, v5, v6, v7, v10;
    struct s_1424212f0_32 *v3;
    bool v8;
    void *v11, *v12;
    uint32_t local_14;

    sub_144dd3330(((void *)(a1)), &local_14);
    v1 = local_14;
    v2 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(6))), v1, 29)));
    if (v2 != 0) {
        *(uint64_u *)a2 = v2;
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e58318));
        v4 = v3->f0x20_64;
        for (;;) {
            if ((uint32_t)v4 == 0x1fffe) break;
            v5 = (uint64_t)(uint32_t)v4 << 2;
            v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
            v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
            v8 = v4 == v7;
            if (v4 == v7) {
                v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
                v10 = v3->f0x28_64 + v5;
                *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
                v11 = (void *)v3->f0x0_64;
                if (v11 == NULL) break;
                v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
                if (v3->f0x18_64 != 0) {
                    sub_14004c030(v3, v12);
                }
                ((struct class_146682670 *)((struct class_146682670 *)v12))->ctor();
                *(ptr_u *)v12 = (void *)&g_1461dec10;
                *(uint64_u *)(((char *)(v12)) + 224) = 0;
                return v12;
            }
            v4 = v8 ? v4 : v7;
        }
        __trap("bp");
    }
    return NULL;
}

void *sub_1424213d0(uint64_t a1, void *a2)
{
    uint32_t v1, v9;
    uint64_t v2, v4, v5, v6, v7, v10;
    struct s_1424213d0_32 *v3;
    bool v8;
    void *v11, *v12;
    uint32_t local_14;

    sub_144dd3330(((void *)(a1)), &local_14);
    v1 = local_14;
    v2 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(6))), v1, 31)));
    if (v2 != 0) {
        *(uint64_u *)a2 = v2;
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e58318));
        v4 = v3->f0x20_64;
        for (;;) {
            if ((uint32_t)v4 == 0x1fffe) break;
            v5 = (uint64_t)(uint32_t)v4 << 2;
            v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
            v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
            v8 = v4 == v7;
            if (v4 == v7) {
                v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
                v10 = v3->f0x28_64 + v5;
                *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
                v11 = (void *)v3->f0x0_64;
                if (v11 == NULL) break;
                v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
                if (v3->f0x18_64 != 0) {
                    sub_14004c030(v3, v12);
                }
                ((struct class_146682670 *)((struct class_146682670 *)v12))->ctor();
                *(ptr_u *)v12 = (void *)&g_1461ded10;
                *(v256_u *)(((char *)(v12)) + 224) = v256(0, 0, 0, 0);
                *(uint64_u *)(((char *)(v12)) + 256) = 0;
                return v12;
            }
            v4 = v8 ? v4 : v7;
        }
        __trap("bp");
    }
    return NULL;
}

void *sub_1424214c0(uint64_t a1, void *a2)
{
    uint32_t v1, v9;
    uint64_t v2, v4, v5, v6, v7, v10;
    struct s_1424214c0_32 *v3;
    bool v8;
    void *v11, *v12;
    uint32_t local_14;

    sub_144dd3330(((void *)(a1)), &local_14);
    v1 = local_14;
    v2 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(6))), v1, 38)));
    if (v2 != 0) {
        *(uint64_u *)a2 = v2;
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e58318));
        v4 = v3->f0x20_64;
        for (;;) {
            if ((uint32_t)v4 == 0x1fffe) break;
            v5 = (uint64_t)(uint32_t)v4 << 2;
            v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
            v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
            v8 = v4 == v7;
            if (v4 == v7) {
                v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
                v10 = v3->f0x28_64 + v5;
                *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
                v11 = (void *)v3->f0x0_64;
                if (v11 == NULL) break;
                v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
                if (v3->f0x18_64 != 0) {
                    sub_14004c030(v3, v12);
                }
                ((struct class_1466827f0 *)((struct class_1466827f0 *)v12))->ctor();
                return v12;
            }
            v4 = v8 ? v4 : v7;
        }
        __trap("bp");
    }
    return NULL;
}

void *sub_142421590(uint64_t a1, void *a2)
{
    uint32_t v1, v9;
    uint64_t v2, v4, v5, v6, v7, v10;
    struct s_142421590_32 *v3;
    bool v8;
    void *v11, *v12;
    uint32_t local_14;

    sub_144dd3330(((void *)(a1)), &local_14);
    v1 = local_14;
    v2 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(6))), v1, 40)));
    if (v2 != 0) {
        *(uint64_u *)a2 = v2;
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e58318));
        v4 = v3->f0x20_64;
        for (;;) {
            if ((uint32_t)v4 == 0x1fffe) break;
            v5 = (uint64_t)(uint32_t)v4 << 2;
            v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
            v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
            v8 = v4 == v7;
            if (v4 == v7) {
                v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
                v10 = v3->f0x28_64 + v5;
                *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
                v11 = (void *)v3->f0x0_64;
                if (v11 == NULL) break;
                v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
                if (v3->f0x18_64 != 0) {
                    sub_14004c030(v3, v12);
                }
                ((struct class_146682670 *)((struct class_146682670 *)v12))->ctor();
                *(ptr_u *)v12 = (void *)&g_1461dee10;
                *(uint64_u *)(((char *)(v12)) + 224) = 0;
                *(uint32_u *)(((char *)(v12)) + 232) = 0xbf800000;
                *(uint8_t *)(((char *)(v12)) + 236) = 0;
                return v12;
            }
            v4 = v8 ? v4 : v7;
        }
        __trap("bp");
    }
    return NULL;
}

void *sub_142421680(uint64_t a1, void *a2)
{
    uint32_t v1, v9;
    uint64_t v2, v4, v5, v6, v7, v10;
    struct s_142421680_33 *v3;
    bool v8;
    void *v11, *v12;
    uint32_t local_14;

    sub_144dd3330(((void *)(a1)), &local_14);
    v1 = local_14;
    v2 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(6))), v1, 41)));
    if (v2 != 0) {
        *(uint64_u *)a2 = v2;
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e58318));
        v4 = v3->f0x20_64;
        for (;;) {
            if ((uint32_t)v4 == 0x1fffe) break;
            v5 = (uint64_t)(uint32_t)v4 << 2;
            v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
            v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
            v8 = v4 == v7;
            if (v4 == v7) {
                v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
                v10 = v3->f0x28_64 + v5;
                *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
                v11 = (void *)v3->f0x0_64;
                if (v11 == NULL) break;
                v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
                if (v3->f0x18_64 != 0) {
                    sub_14004c030(v3, v12);
                }
                ((struct class_146682670 *)((struct class_146682670 *)v12))->ctor();
                *(ptr_u *)v12 = (void *)&g_1461dee90;
                *(uint64_u *)(((char *)(v12)) + 224) = 0;
                *(uint64_u *)(((char *)(v12)) + 232) = 0xbf80000000000000;
                *(uint32_u *)(((char *)(v12)) + 240) = 0xbf800000;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                    *(uint8_t *)(((char *)(v12)) + 244) = 0;
                }
                *(uint8_t *)(((char *)(v12)) + 245) = 0;
                return v12;
            }
            v4 = v8 ? v4 : v7;
        }
        __trap("bp");
    }
    return NULL;
}

struct class_1461dee90 *class_1461dee90::vf0(uint32_t a2)
{
    struct s_1424217d0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->vt = ((struct class_1461dee90_vtbl *)((void *)&g_1461dee90));
    sub_144855750(((struct class_146682670 *)(this)));
    this->vt = ((struct class_1461dee90_vtbl *)((void *)&g_146682670));
    sub_1407b1420(((struct class_1461de490 *)(this)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 208)));
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e58318));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

struct class_146682670 *sub_1424218d0(struct class_146682670 *a1, uint32_t a2)
{
    struct s_1424218d0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    a1->vt = ((struct class_146682670_vtbl *)((void *)&g_146682670));
    sub_1407b1420(((struct class_1461de490 *)(a1)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 208)));
    if (a2 == 0) {
        return a1;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e58318));
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, a1);
    }
    return a1;
}

struct class_1461dee10 *class_1461dee10::vf0(uint32_t a2)
{
    struct s_1424219c0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->vt = ((struct class_1461dee10_vtbl *)((void *)&g_1461dee10));
    sub_1407b1420(((struct class_1461de490 *)(this)));
    this->vt = ((struct class_1461dee10_vtbl *)((void *)&g_146682670));
    sub_1407b1420(((struct class_1461de490 *)(this)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 208)));
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e58318));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

struct class_1461ded90 *class_1461ded90::vf0(uint32_t a2)
{
    struct s_142421ac0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->vt = ((struct class_1461ded90_vtbl *)((void *)&g_1461ded90));
    sub_144855750(((struct class_146682670 *)(this)));
    this->vt = ((struct class_1461ded90_vtbl *)((void *)&g_146682670));
    sub_1407b1420(((struct class_1461de490 *)(this)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 208)));
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e58318));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

struct class_1461ded10 *class_1461ded10::vf0(uint32_t a2)
{
    void *v1, *v5, *v6, *v8, *v12, *v13;
    uint32_t v2, v9, v16, v17, v18, v20, v22;
    uint64_t v3, v4, v7, v10, v11, v14, v19, v21, v23;
    struct s_142421bc0_32 *v15;
    bool v24;

    this->vt = ((struct class_1461ded10_vtbl *)((void *)&g_1461ded10));
    v1 = (void *)this->f0xf8_64;
    v2 = this->f0xf4_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            *(uint32_u *)(((char *)(v5)) + 12) = 0;
            v6 = ((char *)(v5)) + 16;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(((char *)(v5)) + 8) = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 24;
        } while (v3 != v4);
        v1 = (void *)this->f0xf8_64;
    }
    this->f0xf4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0xf0_32 = 0;
    this->f0xf8_64 = 0;
    v8 = (void *)this->f0xe8_64;
    v9 = this->f0xe4_32;
    if (v9 != 0) {
        v10 = ((uint64_t)v9 << 3) + ((uint64_t)v9 << 4);
        v11 = 0;
        do {
            v12 = ((char *)(v8)) + v11;
            *(uint32_u *)(((char *)(v12)) + 12) = 0;
            v13 = ((char *)(v12)) + 16;
            v14 = *(uint64_u *)v13;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            *(uint32_u *)(((char *)(v12)) + 8) = 0;
            *(uint64_u *)v13 = 0;
            v11 = v11 + 24;
        } while (v10 != v11);
        v8 = (void *)this->f0xe8_64;
    }
    this->f0xe4_32 = 0;
    if (v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    this->f0xe0_32 = 0;
    this->f0xe8_64 = 0;
    this->vt = ((struct class_1461ded10_vtbl *)((void *)&g_146682670));
    sub_1407b1420(((struct class_1461de490 *)(this)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 208)));
    if (a2 == 0) {
        return this;
    }
    v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e58318));
    v16 = ((uint64_t)this - v15->f0x0_64) / v15->f0x8_32;
    v17 = (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
    v18 = v17 < 0xfffe0000 ? v17 + 0x20000 : (v16 & 0x1ffff) | 0x20000;
    v19 = v15->f0x20_64;
    v20 = atomic_add32((uint64_t)&v15->f0x10_32, 0xffffffff);
    v21 = v18 & 0x1ffff;
    v22 = v18 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v15->f0x28_64 + (v21 << 2)) = ((uint32_t)v19 & 0x1ffff) | v22;
        v23 = atomic_cas64((uint64_t)&v15->f0x20_64, v19, ((v19 & 0xffffffff00000000) | v21) + 0x100000000);
        v24 = v19 == v23;
        if (v19 != v23) {
            v19 = v24 ? v19 : v23;
        } else {
            break;
        }
    }
    if (v15->f0x18_64 != 0) {
        sub_140189080(v15, this);
    }
    return this;
}

struct class_1461dec10 *class_1461dec10::vf0(uint32_t a2)
{
    struct s_142421dc0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->vt = ((struct class_1461dec10_vtbl *)((void *)&g_1461dec10));
    sub_144855750(((struct class_146682670 *)(this)));
    this->vt = ((struct class_1461dec10_vtbl *)((void *)&g_146682670));
    sub_1407b1420(((struct class_1461de490 *)(this)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 208)));
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e58318));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

struct class_1461deb10 *class_1461deb10::vf0(uint32_t a2)
{
    struct s_142421ec0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->vt = ((struct class_1461deb10_vtbl *)((void *)&g_1461deb10));
    sub_144855750(((struct class_146682670 *)(this)));
    this->f0xf0_64 = 8;
    this->vt = ((struct class_1461deb10_vtbl *)((void *)&g_146682670));
    sub_1407b1420(((struct class_1461de490 *)(this)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 208)));
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e58318));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

struct class_1461dea90 *class_1461dea90::vf0(uint32_t a2)
{
    struct s_142421fd0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->vt = ((struct class_1461dea90_vtbl *)((void *)&g_1461dea90));
    sub_144855750(((struct class_146682670 *)(this)));
    this->vt = ((struct class_1461dea90_vtbl *)((void *)&g_146682670));
    sub_1407b1420(((struct class_1461de490 *)(this)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 208)));
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e58318));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

struct class_1461de990 *class_1461de990::vf0(uint32_t a2)
{
    struct s_1424220d0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->vt = ((struct class_1461de990_vtbl *)((void *)&g_1461de990));
    sub_144855750(((struct class_146682670 *)(this)));
    this->vt = ((struct class_1461de990_vtbl *)((void *)&g_146682670));
    sub_1407b1420(((struct class_1461de490 *)(this)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 208)));
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e58318));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

struct class_1461de910 *class_1461de910::vf0(uint32_t a2)
{
    struct s_1424221d0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->vt = ((struct class_1461de910_vtbl *)((void *)&g_1461de910));
    this->vf4();
    this->vt = ((struct class_1461de910_vtbl *)((void *)&g_146682670));
    sub_1407b1420(((struct class_1461de490 *)(this)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 208)));
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e58318));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

struct class_1461de810 *class_1461de810::vf0(uint32_t a2)
{
    struct s_1424222d0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->vt = ((struct class_1461de810_vtbl *)((void *)&g_1461de810));
    this->vf4();
    this->vt = ((struct class_1461de810_vtbl *)((void *)&g_146682670));
    sub_1407b1420(((struct class_1461de490 *)(this)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 208)));
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e58318));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

struct class_1461de790 *class_1461de790::vf0(uint32_t a2)
{
    struct s_1424223d0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->vt = ((struct class_1461de790_vtbl *)((void *)&g_1461de790));
    this->vf4();
    this->vt = ((struct class_1461de790_vtbl *)((void *)&g_146682670));
    sub_1407b1420(((struct class_1461de490 *)(this)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 208)));
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e58318));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

struct class_1461de710 *class_1461de710::vf0(uint32_t a2)
{
    struct s_1424224d0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->vt = ((struct class_1461de710_vtbl *)((void *)&g_1461de710));
    sub_144855750(((struct class_146682670 *)(this)));
    this->vt = ((struct class_1461de710_vtbl *)((void *)&g_146682670));
    sub_1407b1420(((struct class_1461de490 *)(this)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 208)));
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e58318));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

struct class_1461de690 *class_1461de690::vf0(uint32_t a2)
{
    struct s_1424225d0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->vt = ((struct class_1461de690_vtbl *)((void *)&g_1461de690));
    sub_144855750(((struct class_146682670 *)(this)));
    this->vt = ((struct class_1461de690_vtbl *)((void *)&g_146682670));
    sub_1407b1420(((struct class_1461de490 *)(this)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 208)));
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e58318));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

struct class_1461de610 *class_1461de610::vf0(uint32_t a2)
{
    struct s_1424226d0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->vt = ((struct class_1461de610_vtbl *)((void *)&g_1461de610));
    this->vf4();
    this->vt = ((struct class_1461de610_vtbl *)((void *)&g_146682670));
    sub_1407b1420(((struct class_1461de490 *)(this)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 208)));
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e58318));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

struct class_1461de590 *class_1461de590::vf0(uint32_t a2)
{
    uint64_t v1, v2, v7, v9, v11;
    struct s_1424227d0_32 *v3;
    uint32_t v4, v5, v6, v8, v10;
    bool v12;

    this->vt = ((struct class_1461de590_vtbl *)((void *)&g_1461de590));
    this->vf4();
    this->f0xf4_32 = 0;
    v1 = this->f0xf8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0xf0_32 = 0;
    this->f0xf8_64 = 0;
    this->f0xe4_32 = 0;
    v2 = this->f0xe8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0xe0_32 = 0;
    this->f0xe8_64 = 0;
    this->vt = ((struct class_1461de590_vtbl *)((void *)&g_146682670));
    sub_1407b1420(((struct class_1461de490 *)(this)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 208)));
    if (a2 == 0) {
        return this;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e58318));
    v4 = ((uint64_t)this - v3->f0x0_64) / v3->f0x8_32;
    v5 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    v6 = v5 < 0xfffe0000 ? v5 + 0x20000 : (v4 & 0x1ffff) | 0x20000;
    v7 = v3->f0x20_64;
    v8 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
    v9 = v6 & 0x1ffff;
    v10 = v6 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v3->f0x28_64 + (v9 << 2)) = ((uint32_t)v7 & 0x1ffff) | v10;
        v11 = atomic_cas64((uint64_t)&v3->f0x20_64, v7, ((v7 & 0xffffffff00000000) | v9) + 0x100000000);
        v12 = v7 == v11;
        if (v7 != v11) {
            v7 = v12 ? v7 : v11;
        } else {
            break;
        }
    }
    if (v3->f0x18_64 != 0) {
        sub_140189080(v3, this);
    }
    return this;
}

void sub_142422930(uint32_t a1, struct s_142422930_1 *a2)
{
    uint32_t v1, v4, v8, v9, v10, v11, v21, v23, v30, v36;
    int32_t v2;
    uint64_t v3, v6, v13, v14, v16, v17, v24, v26, v31, v33;
    uint8_t v5;
    struct s_142422930_33 *v7;
    struct s_142422930_40 *v12;
    void *v15, *v19, *v22, *v25, *v29, *v32, *v38;
    v256_t v18, v37;
    struct s_142422930_37 *v20;
    struct s_142422930_34 *v27, *v28;
    struct s_142422930_35 *v34;
    struct s_142422930_36 *v35;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147591608)));
    v1 = *(uint32_u *)&g_14ab7f520;
    if (v1 == 0) {
        v2 = (uint32_t)sub_1400f6200(10);
        *(uint32_u *)&g_14ab7f520 = v2;
        *(uint64_u *)&g_14ab7f518 = sub_144f97130(v2 > -1 ? (uint64_t)(uint32_t)v2 << 3 : 0xffffffffffffffff);
        if (v2 != 0) {
            v3 = 0;
            do {
                *(uint64_u *)(*(uint64_u *)&g_14ab7f518 + (v3 << 3)) = 0;
                v3 = v3 + 1;
            } while ((uint32_t)v2 != v3);
        }
        *(uint8_t *)&g_14ab7f52f = 1;
        v4 = v2;
        v5 = 0;
    } else {
        v6 = a1 / v1;
        v7 = ((struct s_142422930_33 *)(*(ptr_u *)(*(uint64_u *)&g_14ab7f518 + ((uint64_t)(a1 % v1) << 3))));
        for (;;) {
            if (v7 == NULL) break;
            if (v7->f0x0_32 != a1) goto continue_142422976;
            v8 = v7->f0x8_32;
            if (v8 != 0) {
                v9 = a2->f0x0_32;
                v10 = a2->f0xc_32;
                v11 = a2->f0x10_32;
                v12 = ((struct s_140d0aee0_35 *)(((char *)((void *)v7)) + 12));
                if (v9 == 0) {
                    if (v11 != 0) {
                        v13 = (uint64_t)v8 * 60;
                        v14 = 0;
                        do {
                            v15 = ((char *)((void *)v7)) + v14;
                            if (*(uint32_u *)(((char *)(v15)) + 24) == v10 && *(uint32_u *)(((char *)(v15)) + 28) == v11) {
                                v12 = ((struct s_140d0aee0_35 *)(((char *)((void *)v12)) + v14));
                                sub_142422c60(((struct s_142422c60_0 *)(v12)), ((struct s_142422c60_0 *)(a2)));
                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147591608))); return;
                            }
                            v14 = v14 + 60;
                        } while (v13 != v14);
                    }
                } else if (v11 == 0) {
                    v16 = v8;
                    do {
                        if (v12->f0xc_32 == v10 && v12->f0x0_32 == v9) {
                            sub_142422c60(((struct s_142422c60_0 *)(v12)), ((struct s_142422c60_0 *)(a2)));
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147591608))); return;
                        }
                        v12 = ((struct s_140d0aee0_35 *)(((char *)((void *)v12)) + 60));
                        v16 = v16 - 1;
                    } while (v16 != 0);
                } else {
                    v17 = v8;
                    do {
                        if (v12->f0xc_32 == v10 && (v12->f0x0_32 == v9 || v12->f0x10_32 == v11)) {
                            sub_142422c60(((struct s_142422c60_0 *)(v12)), ((struct s_142422c60_0 *)(a2)));
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147591608))); return;
                        }
                        v12 = ((struct s_140d0aee0_35 *)(((char *)((void *)v12)) + 60));
                        v17 = v17 - 1;
                    } while (v17 != 0);
                }
            }
            if (v8 == v7->f0x4_32) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147591608))); return;
            }
            v18 = *(v256_u *)a2;
            v7->f0x8_32 = v8 + 1;
            v19 = ((char *)((void *)v7)) + (uint64_t)v8 * 60;
            *(v256_u *)(((char *)(v19)) + 36) = *(v256_u *)(((char *)((void *)a2)) + 24);
            v20 = ((struct s_1401ce460_34 *)(((char *)(v19)) + 12));
            *(v256_u *)v20 = v18;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            goto L_b26;
        continue_142422976:
            v7 = (struct s_142422930_33 *)v7->f0x3d0_64;
        }
        v4 = v1;
        v5 = *(uint8_t *)&g_14ab7f52f == 0;
    }
    v21 = *(uint32_u *)&g_14ab7f528 + 1;
    *(uint32_u *)&g_14ab7f528 = v21;
    if (v21 != v4 || v5 != 0) {
        v22 = *(ptr_u *)&g_14ab7f518;
    } else {
        v23 = (uint32_t)sub_1400f6200(v4);
        v24 = (uint64_t)v23 << 3;
        v22 = (void *)sub_144f97130((int32_t)v23 > -1 ? v24 : 0xffffffffffffffff);
        memset(v22, 0, v24);
        v25 = *(ptr_u *)&g_14ab7f518;
        if (v4 != 0) {
            v26 = 0;
            do {
                v27 = ((struct s_142422930_34 *)(*(ptr_u *)(((char *)(v25)) + (v26 << 3))));
                while (v27 != NULL) {
                    v28 = (struct s_142422930_34 *)v27->f0x3d0_64;
                    v29 = ((char *)(v22)) + ((uint64_t)(v27->f0x0_32 % v23) << 3);
                    v27->f0x3d0_64 = *(uint64_u *)v29;
                    *(ptr_u *)v29 = v27;
                    v27 = v28;
                }
                v26 = v26 + 1;
            } while (v26 != v4);
        }
        *(uint32_u *)&g_14ab7f520 = v23;
        if (v25 == NULL) {
            v30 = v23;
        } else {
            sub_144d9c130(((uint64_t)(v25)));
            v30 = *(uint32_u *)&g_14ab7f520;
        }
        *(ptr_u *)&g_14ab7f518 = v22;
        v4 = v30;
    }
    v31 = (uint64_t)(a1 % v4) << 3;
    v32 = ((char *)(v22)) + v31;
    v33 = *(uint64_u *)v32;
    v34 = (struct s_142422930_35 *)sub_144f97130(984);
    if (v34 != NULL) {
        v34->f0x0_32 = a1;
        v34->f0x4_64 = 16;
        v34->f0x3d0_64 = v33;
    }
    *(ptr_u *)v32 = v34;
    v35 = ((struct s_140014c20_0 *)(*(ptr_u *)(*(uint64_u *)&g_14ab7f518 + v31)));
    v36 = v35->f0x8_32;
    v35->f0x8_32 = v36 + 1;
    v37 = *(v256_u *)a2;
    v38 = ((char *)((void *)v35)) + (uint64_t)v36 * 60;
    *(v256_u *)(((char *)(v38)) + 36) = *(v256_u *)(((char *)((void *)a2)) + 24);
    v20 = ((struct s_1401ce460_34 *)(((char *)(v38)) + 12));
    *(v256_u *)v20 = v37;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
L_b26:
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v20->f0x38_16 = 0;
    }
    v20->f0x38_16 = a2->f0x38_16;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147591608))); return;
}

void sub_142422c60(struct s_142422c60_0 *a1, struct s_142422c60_1 *a2)
{
    uint64_t rax;
    int32_t v1, v5, v9, v13, v17, v21, v30, v32;
    uint8_t v2, v4, v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v25, v28, v29, v33;
    uint128_t v3, v7, v11, v15, v19, v23, v27;
    int8_t v26, v31;

    if ((a2->f0x38_8 & 1) != 0) {
        v1 = a2->f0x14_32;
        v2 = a1->f0x38_8;
        if ((v2 & 1) != 0) {
            v3 = ((float (*)(FD_ANYARGS))sub_144853f90)(0, a1->f0x14_32, v1,   &rax);
            a1->f0x14_32 = v3;
        } else {
            v4 = v2 | 1;
            a1->f0x14_32 = v1;
            a1->f0x38_8 = v4;
            rax = (rax & 0xffffffffffffff00) | v4;
        }
    }
    if ((a2->f0x38_8 & 2) != 0) {
        v5 = a2->f0x18_32;
        v6 = a1->f0x38_8;
        if ((v6 & 2) != 0) {
            v7 = ((float (*)(FD_ANYARGS))sub_144853f90)(1, a1->f0x18_32, v5,   &rax);
            a1->f0x18_32 = v7;
        } else {
            v8 = v6 | 2;
            a1->f0x18_32 = v5;
            a1->f0x38_8 = v8;
            rax = (rax & 0xffffffffffffff00) | v8;
        }
    }
    if ((a2->f0x38_8 & 4) != 0) {
        v9 = a2->f0x1c_32;
        v10 = a1->f0x38_8;
        if ((v10 & 4) != 0) {
            v11 = ((float (*)(FD_ANYARGS))sub_144853f90)(2, a1->f0x1c_32, v9,   &rax);
            a1->f0x1c_32 = v11;
        } else {
            v12 = v10 | 4;
            a1->f0x1c_32 = v9;
            a1->f0x38_8 = v12;
            rax = (rax & 0xffffffffffffff00) | v12;
        }
    }
    if ((a2->f0x38_8 & 8) != 0) {
        v13 = a2->f0x20_32;
        v14 = a1->f0x38_8;
        if ((v14 & 8) != 0) {
            v15 = ((float (*)(FD_ANYARGS))sub_144853f90)(3, a1->f0x20_32, v13,   &rax);
            a1->f0x20_32 = v15;
        } else {
            v16 = v14 | 8;
            a1->f0x20_32 = v13;
            a1->f0x38_8 = v16;
            rax = (rax & 0xffffffffffffff00) | v16;
        }
    }
    if ((a2->f0x38_8 & 0x10) != 0) {
        v17 = a2->f0x24_32;
        v18 = a1->f0x38_8;
        if ((v18 & 0x10) != 0) {
            v19 = ((float (*)(FD_ANYARGS))sub_144853f90)(4, a1->f0x24_32, v17,   &rax);
            a1->f0x24_32 = v19;
        } else {
            v20 = v18 | 0x10;
            a1->f0x24_32 = v17;
            a1->f0x38_8 = v20;
            rax = (rax & 0xffffffffffffff00) | v20;
        }
    }
    if ((a2->f0x38_8 & 0x20) != 0) {
        v21 = a2->f0x28_32;
        v22 = a1->f0x38_8;
        if ((v22 & 0x20) != 0) {
            v23 = ((float (*)(FD_ANYARGS))sub_144853f90)(5, a1->f0x28_32, v21,   &rax);
            a1->f0x28_32 = v23;
        } else {
            v24 = v22 | 0x20;
            a1->f0x28_32 = v21;
            a1->f0x38_8 = v24;
            rax = (rax & 0xffffffffffffff00) | v24;
        }
    }
    v25 = a2->f0x38_8;
    if ((v25 & 0x40) == 0) {
        v26 = v25;
    } else {
        v27 = a2->f0x2c_32;
        v28 = a1->f0x38_8;
        if ((v28 & 0x40) != 0) {
            v27 = sub_144853f90(6, a1->f0x2c_32, v27);
        } else {
            v29 = v28 | 0x40;
            a1->f0x38_8 = v29;
        }
        a1->f0x2c_32 = v27;
        v26 = a2->f0x38_8;
    }
    if (v26 <= -1) {
        v30 = a2->f0x30_32;
        v31 = a1->f0x38_8;
        if (v31 < 0) {
            a1->f0x30_32 = (uint32_t)sub_144853f90(7, a1->f0x30_32, v30);
        } else {
            a1->f0x30_32 = v30;
            a1->f0x38_8 = v31 | 0x80;
        }
    }
    if ((a2->f0x39_8 & 1) != 0) {
        v32 = a2->f0x34_32;
        v33 = a1->f0x39_8;
        if ((v33 & 1) != 0) {
            a1->f0x34_32 = (uint32_t)sub_144853f90(8, a1->f0x34_32, v32);
        } else {
            a1->f0x34_32 = v32;
            a1->f0x39_8 = v33 | 1;
        }
    }
    return;
}

void sub_142422e40(struct s_142422e40_0 *a1, struct s_142422e40_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v9, v16, v17, v36, v41, v51, v60, v66, v71, v75, v77, v78, v87, v89, v92, v96,
        v100, v107, v112, v116, v118, v130, v134, v138, v145, v148, v152, v172, v183, v185, v187, v191,
        v195, v198;
    struct s_142422e40_1 *v2, *v30, *v59, *v70, *v166, *v174, *v181, *v189;
    int64_t v3, v6, v14, v15, v24, v35, v37, v38, v39, v40, v42, v52;
    void *v7, *v8, *v10, *v18, *v20, *v22, *v23, *v25, *v26, *v28, *v29, *v32, *v43, *v45, *v47, *v48,
        *v49, *v50, *v53, *v54, *v56, *v57, *v58, *v68, *v79, *v80, *v82, *v90, *v101, *v102, *v103, *v109,
        *v110, *v119, *v120, *v122, *v124, *v125, *v126, *v132, *v178, *v182, *v190, *v193, *v194, *v197,
        *v200, *v207;
    v256_t v11, v31, v67, v72, v76, v88, v93, v97, v108, v113, v117, v131, v135, v139, v146, v149, v153,
        v173, v184, v186, v188, v192, v196, v199, v203;
    uint32_t v12, v13, v19, v21, v27, v33, v34, v44, v46, v55, v61, v62, v63, v64, v65, v69, v73, v74,
        v81, v83, v84, v85, v86, v91, v94, v95, v98, v99, v104, v105, v106, v111, v114, v115, v121, v123,
        v127, v128, v129, v133, v136, v137, v140, v141, v142, v143, v144, v147, v150, v151, v154, v155,
        v156, v157, v160, v161, v162, v163, v167, v168, v169, v170, v175, v176, v177, v179, v204, v205,
        v206, v208, v211;
    bool v158, v164, v171, v180;
    struct s_142422e40_0 *v159, *v165, *v201, *v202, *v209, *v210, *v212;
    uint8_t local_88[32];
    uint64_t local_68;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 1319), 0)) {
        v2 = a2;
        for (;;) {
            v3 = v1 / 80;
            if (__builtin_expect(!!((int64_t)a3 < 1), 0)) {
                v4 = v1 / 40;
                v5 = v4 - 1;
                v6 = v5 >> 1;
                v7 = ((char *)((void *)a1)) + v5 * 40;
                v8 = ((char *)((void *)a1)) + v6 * 40;
                for (;;) {
                    v9 = v3 - 1;
                    v10 = ((char *)((void *)a1)) + v9 * 40;
                    v11 = *(v256_u *)v10;
                    v12 = *(uint32_u *)(((char *)(v10)) + 32);
                    v13 = *(uint32_u *)(((char *)(v10)) + 36);
                    if (v3 > v6) {
                        v14 = v9;
                    } else {
                        v15 = v9;
                        do {
                            v16 = v15 << 1;
                            v17 = v16 + 2;
                            v14 = v16 + 1;
                            v18 = ((char *)((void *)a1)) + v17 * 40;
                            v19 = *(uint32_u *)(((char *)(v18)) + 32);
                            v20 = ((char *)((void *)a1)) + v14 * 40;
                            v21 = *(uint32_u *)(((char *)(v20)) + 32);
                            if ((uint8_t)(v19 == v21 ? (uint32_t)(*(uint32_u *)(((char *)(v18)) + 36) < *(uint32_u *)(((char *)(v20)) + 36)) : (uint32_t)(v19 > v21)) == 0) {
                                v14 = v17;
                            }
                            v22 = ((char *)((void *)a1)) + v14 * 40;
                            v23 = ((char *)((void *)a1)) + v15 * 40;
                            *(uint64_u *)(((char *)(v23)) + 32) = *(uint64_u *)(((char *)(v22)) + 32);
                            *(v256_u *)v23 = *(v256_u *)v22;
                            v15 = v14;
                        } while (v15 < v6);
                    }
                    if (((uint8_t)v4 & 1) == 0 && v14 == v6) {
                        *(uint64_u *)(((char *)(v8)) + 32) = *(uint64_u *)(((char *)(v7)) + 32);
                        *(v256_u *)v8 = *(v256_u *)v7;
                        v14 = v5;
                    }
                    if (__builtin_expect(!!(v14 >= v3), 0)) {
                        for (;;) {
                            v24 = (v14 - 1) >> 1;
                            v25 = ((char *)((void *)a1)) + v24 * 40;
                            v26 = ((char *)(v25)) + 32;
                            v27 = *(uint32_u *)v26;
                            if ((uint8_t)(v27 == v12 ? (uint32_t)(*(uint32_u *)(((char *)(v25)) + 36) < v13) : (uint32_t)(v27 > v12)) != 1) break;
                            v28 = ((char *)((void *)a1)) + v14 * 40;
                            *(uint64_u *)(((char *)(v28)) + 32) = *(uint64_u *)v26;
                            *(v256_u *)v28 = *(v256_u *)v25;
                            if (v24 < v3) {
                                v14 = v24;
                                goto continue_b93;
                            }
                            v14 = v24;
                        }
                    }
                continue_b93:
                    v29 = ((char *)((void *)a1)) + v14 * 40;
                    *(v256_u *)v29 = v11;
                    *(uint32_u *)(((char *)(v29)) + 32) = v12;
                    *(uint32_u *)(((char *)(v29)) + 36) = v13;
                    if (v3 > 1) {
                        v3 = v9;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 41) {
                    return;
                }
                do {
                    v30 = ((struct s_140e142f0_0 *)(((char *)((void *)a2)) - 40));
                    v31 = *(v256_u *)v30;
                    v32 = ((char *)((void *)a2)) - 8;
                    v33 = *(uint32_u *)v32;
                    v34 = *(uint32_u *)(((char *)((void *)a2)) - 4);
                    *(uint64_u *)v32 = a1->f0x20_64;
                    *(v256_u *)v30 = *(v256_u *)a1;
                    v35 = (uint64_t)v30 - (uint64_t)a1;
                    v36 = (v35 >> 3) * -3689348814741910323;
                    v37 = v36 - 1;
                    v38 = v37 >> 1;
                    if (__builtin_expect(!!(v38 < 1), 0)) {
                        v39 = 0;
                    } else {
                        v40 = 0;
                        do {
                            v41 = v40 << 1;
                            v42 = v41 + 2;
                            v39 = v41 + 1;
                            v43 = ((char *)((void *)a1)) + v42 * 40;
                            v44 = *(uint32_u *)(((char *)(v43)) + 32);
                            v45 = ((char *)((void *)a1)) + v39 * 40;
                            v46 = *(uint32_u *)(((char *)(v45)) + 32);
                            if ((uint8_t)(v44 == v46 ? (uint32_t)(*(uint32_u *)(((char *)(v43)) + 36) < *(uint32_u *)(((char *)(v45)) + 36)) : (uint32_t)(v44 > v46)) == 0) {
                                v39 = v42;
                            }
                            v47 = ((char *)((void *)a1)) + v39 * 40;
                            v48 = ((char *)((void *)a1)) + v40 * 40;
                            *(uint64_u *)(((char *)(v48)) + 32) = *(uint64_u *)(((char *)(v47)) + 32);
                            *(v256_u *)v48 = *(v256_u *)v47;
                            v40 = v39;
                        } while (v40 < v38);
                    }
                    if (((uint8_t)v36 & 1) == 0 && v39 == v38) {
                        v49 = ((char *)((void *)a1)) + v37 * 40;
                        v50 = ((char *)((void *)a1)) + v38 * 40;
                        *(uint64_u *)(((char *)(v50)) + 32) = *(uint64_u *)(((char *)(v49)) + 32);
                        *(v256_u *)v50 = *(v256_u *)v49;
                        v39 = v37;
                    }
                    if (v39 < 1) goto continue_b111;
                    for (;;) {
                        v51 = v39 - 1;
                        v52 = v51 >> 1;
                        v53 = ((char *)((void *)a1)) + v52 * 40;
                        v54 = ((char *)(v53)) + 32;
                        v55 = *(uint32_u *)v54;
                        if ((uint8_t)(v55 == v33 ? (uint32_t)(*(uint32_u *)(((char *)(v53)) + 36) < v34) : (uint32_t)(v55 > v33)) != 1) break;
                        v56 = ((char *)((void *)a1)) + v39 * 40;
                        *(uint64_u *)(((char *)(v56)) + 32) = *(uint64_u *)v54;
                        *(v256_u *)v56 = *(v256_u *)v53;
                        if (v51 <= 1) {
                            v39 = 0;
                            break;
                        }
                        v39 = v52;
                    }
                continue_b111:
                    v57 = ((char *)((void *)a1)) + v39 * 40;
                    *(v256_u *)v57 = v31;
                    *(uint32_u *)(((char *)(v57)) + 32) = v33;
                    *(uint32_u *)(((char *)(v57)) + 36) = v34;
                    a2 = v30;
                } while (v35 > 40);
                return;
            }
            v58 = ((char *)((void *)a2)) - 40;
            v59 = ((struct s_140e142f0_0 *)(((char *)((void *)a1)) + v3 * 40));
            v60 = (uint64_t)v58 - (uint64_t)a1;
            if (__builtin_expect(!!((int64_t)v60 < 1601), 0)) {
                v61 = v59->f0x24_32;
                v62 = v59->f0x20_32;
                v63 = a1->f0x20_32;
                if ((uint8_t)(v62 == v63 ? (uint32_t)(v61 < a1->f0x24_32) : (uint32_t)(v62 > v63)) != 1) {
                    v64 = v61;
                    v65 = v62;
                } else {
                    v66 = v59->f0x20_64;
                    local_68 = v66;
                    v67 = *(v256_u *)v59;
                    *(v256_u *)local_88 = v67;
                    v59->f0x20_64 = a1->f0x20_64;
                    *(v256_u *)v59 = *(v256_u *)a1;
                    a1->f0x20_64 = v66;
                    *(v256_u *)a1 = v67;
                    v64 = v59->f0x24_32;
                    v65 = v59->f0x20_32;
                }
                v68 = ((char *)((void *)a2)) - 8;
                v69 = *(uint32_u *)v68;
                if ((uint8_t)(v69 == v65 ? (uint32_t)(*(uint32_u *)(((char *)((void *)a2)) - 4) < v64) : (uint32_t)(v69 > v65)) != 1) {
                    v70 = v59;
                } else {
                    v71 = *(uint64_u *)v68;
                    local_68 = v71;
                    v72 = *(v256_u *)v58;
                    *(v256_u *)local_88 = v72;
                    *(uint64_u *)v68 = v59->f0x20_64;
                    *(v256_u *)v58 = *(v256_u *)v59;
                    v59->f0x20_64 = v71;
                    *(v256_u *)v59 = v72;
                    v73 = v59->f0x20_32;
                    v74 = a1->f0x20_32;
                    if ((uint8_t)(v73 == v74 ? (uint32_t)(v59->f0x24_32 < a1->f0x24_32) : (uint32_t)(v73 > v74)) == 1) {
                        v75 = v59->f0x20_64;
                        local_68 = v75;
                        v76 = *(v256_u *)v59;
                        *(v256_u *)local_88 = v76;
                        v59->f0x20_64 = a1->f0x20_64;
                        *(v256_u *)v59 = *(v256_u *)a1;
                        a1->f0x20_64 = v75;
                        *(v256_u *)a1 = v76;
                        v70 = v59;
                    } else {
                        v70 = v59;
                    }
                }
            } else {
                v77 = ((v60 >> 3) * 0xcccccccccccccccd + 1) >> 3;
                v78 = v77 * 40;
                v79 = ((char *)((void *)a1)) + v78;
                v80 = ((char *)(v79)) + 36;
                v81 = *(uint32_u *)v80;
                v82 = ((char *)(v79)) + 32;
                v83 = *(uint32_u *)v82;
                v84 = a1->f0x20_32;
                if ((uint8_t)(v83 == v84 ? (uint32_t)(v81 < a1->f0x24_32) : (uint32_t)(v83 > v84)) != 1) {
                    v85 = v81;
                    v86 = v83;
                } else {
                    v87 = *(uint64_u *)v82;
                    local_68 = v87;
                    v88 = *(v256_u *)v79;
                    *(v256_u *)local_88 = v88;
                    *(uint64_u *)v82 = a1->f0x20_64;
                    *(v256_u *)v79 = *(v256_u *)a1;
                    a1->f0x20_64 = v87;
                    *(v256_u *)a1 = v88;
                    v85 = *(uint32_u *)v80;
                    v86 = *(uint32_u *)v82;
                }
                v89 = v77 * 80 + (uint64_t)a1;
                v90 = (void *)(v89 + 32);
                v91 = *(uint32_u *)v90;
                if (__builtin_expect(!!((uint8_t)(v91 == v86 ? (uint32_t)(*(uint32_u *)(v89 + 36) < v85) : (uint32_t)(v91 > v86)) == 1), 0)) {
                    v92 = *(uint64_u *)v90;
                    local_68 = v92;
                    v93 = *(v256_u *)v89;
                    *(v256_u *)local_88 = v93;
                    *(uint64_u *)v90 = *(uint64_u *)v82;
                    *(v256_u *)v89 = *(v256_u *)v79;
                    *(uint64_u *)v82 = v92;
                    *(v256_u *)v79 = v93;
                    v94 = *(uint32_u *)v82;
                    v95 = a1->f0x20_32;
                    if ((uint8_t)(v94 == v95 ? (uint32_t)(*(uint32_u *)v80 < a1->f0x24_32) : (uint32_t)(v94 > v95)) == 1) {
                        v96 = *(uint64_u *)v82;
                        local_68 = v96;
                        v97 = *(v256_u *)v79;
                        *(v256_u *)local_88 = v97;
                        *(uint64_u *)v82 = a1->f0x20_64;
                        *(v256_u *)v79 = *(v256_u *)a1;
                        a1->f0x20_64 = v96;
                        *(v256_u *)a1 = v97;
                    }
                }
                v98 = v59->f0x24_32;
                v99 = v59->f0x20_32;
                v100 = ((-v77 << 2) - v77) << 3;
                v101 = ((char *)((void *)v59)) + v100;
                v102 = ((char *)(v101)) + 36;
                v103 = ((char *)(v101)) + 32;
                v104 = *(uint32_u *)v103;
                if ((uint8_t)(v99 == v104 ? (uint32_t)(v98 < *(uint32_u *)v102) : (uint32_t)(v99 > v104)) != 1) {
                    v105 = v98;
                    v106 = v99;
                } else {
                    v107 = v59->f0x20_64;
                    local_68 = v107;
                    v108 = *(v256_u *)v59;
                    *(v256_u *)local_88 = v108;
                    v59->f0x20_64 = *(uint64_u *)v103;
                    *(v256_u *)v59 = *(v256_u *)v101;
                    *(uint64_u *)v103 = v107;
                    *(v256_u *)v101 = v108;
                    v105 = v59->f0x24_32;
                    v106 = v59->f0x20_32;
                }
                v109 = ((char *)((void *)v59)) + v78;
                v110 = ((char *)(v109)) + 32;
                v111 = *(uint32_u *)v110;
                if ((uint8_t)(v111 == v106 ? (uint32_t)(*(uint32_u *)(((char *)(v109)) + 36) < v105) : (uint32_t)(v111 > v106)) == 1) {
                    v112 = *(uint64_u *)v110;
                    local_68 = v112;
                    v113 = *(v256_u *)v109;
                    *(v256_u *)local_88 = v113;
                    *(uint64_u *)v110 = v59->f0x20_64;
                    *(v256_u *)v109 = *(v256_u *)v59;
                    v59->f0x20_64 = v112;
                    *(v256_u *)v59 = v113;
                    v114 = v59->f0x20_32;
                    v115 = *(uint32_u *)v103;
                    if ((uint8_t)(v114 == v115 ? (uint32_t)(v59->f0x24_32 < *(uint32_u *)v102) : (uint32_t)(v114 > v115)) == 1) {
                        v116 = v59->f0x20_64;
                        local_68 = v116;
                        v117 = *(v256_u *)v59;
                        *(v256_u *)local_88 = v117;
                        v59->f0x20_64 = *(uint64_u *)v103;
                        *(v256_u *)v59 = *(v256_u *)v101;
                        *(uint64_u *)v103 = v116;
                        *(v256_u *)v101 = v117;
                    }
                }
                v118 = v77 << 1;
                v119 = ((char *)(v58)) + v100;
                v120 = ((char *)(v119)) + 36;
                v121 = *(uint32_u *)v120;
                v122 = ((char *)(v119)) + 32;
                v123 = *(uint32_u *)v122;
                v124 = ((char *)(v58)) + (((-v118 << 2) - v118) << 3);
                v125 = ((char *)(v124)) + 36;
                v126 = ((char *)(v124)) + 32;
                v127 = *(uint32_u *)v126;
                if ((uint8_t)(v123 == v127 ? (uint32_t)(v121 < *(uint32_u *)v125) : (uint32_t)(v123 > v127)) != 1) {
                    v128 = v121;
                    v129 = v123;
                } else {
                    v130 = *(uint64_u *)v122;
                    local_68 = v130;
                    v131 = *(v256_u *)v119;
                    *(v256_u *)local_88 = v131;
                    *(uint64_u *)v122 = *(uint64_u *)v126;
                    *(v256_u *)v119 = *(v256_u *)v124;
                    *(uint64_u *)v126 = v130;
                    *(v256_u *)v124 = v131;
                    v128 = *(uint32_u *)v120;
                    v129 = *(uint32_u *)v122;
                }
                v132 = ((char *)((void *)a2)) - 8;
                v133 = *(uint32_u *)v132;
                if ((uint8_t)(v133 == v129 ? (uint32_t)(*(uint32_u *)(((char *)((void *)a2)) - 4) < v128) : (uint32_t)(v133 > v129)) == 1) {
                    v134 = *(uint64_u *)v132;
                    local_68 = v134;
                    v135 = *(v256_u *)v58;
                    *(v256_u *)local_88 = v135;
                    *(uint64_u *)v132 = *(uint64_u *)v122;
                    *(v256_u *)v58 = *(v256_u *)v119;
                    *(uint64_u *)v122 = v134;
                    *(v256_u *)v119 = v135;
                    v136 = *(uint32_u *)v122;
                    v137 = *(uint32_u *)v126;
                    if ((uint8_t)(v136 == v137 ? (uint32_t)(*(uint32_u *)v120 < *(uint32_u *)v125) : (uint32_t)(v136 > v137)) == 1) {
                        v138 = *(uint64_u *)v122;
                        local_68 = v138;
                        v139 = *(v256_u *)v119;
                        *(v256_u *)local_88 = v139;
                        *(uint64_u *)v122 = *(uint64_u *)v126;
                        *(v256_u *)v119 = *(v256_u *)v124;
                        *(uint64_u *)v126 = v138;
                        *(v256_u *)v124 = v139;
                    }
                }
                v140 = v59->f0x24_32;
                v141 = v59->f0x20_32;
                v142 = *(uint32_u *)v82;
                if ((uint8_t)(v141 == v142 ? (uint32_t)(v140 < *(uint32_u *)v80) : (uint32_t)(v141 > v142)) != 1) {
                    v143 = v140;
                    v144 = v141;
                } else {
                    v145 = v59->f0x20_64;
                    local_68 = v145;
                    v146 = *(v256_u *)v59;
                    *(v256_u *)local_88 = v146;
                    v59->f0x20_64 = *(uint64_u *)v82;
                    *(v256_u *)v59 = *(v256_u *)v79;
                    *(uint64_u *)v82 = v145;
                    *(v256_u *)v79 = v146;
                    v143 = v59->f0x24_32;
                    v144 = v59->f0x20_32;
                }
                v147 = *(uint32_u *)v122;
                if ((uint8_t)(v147 == v144 ? (uint32_t)(*(uint32_u *)v120 < v143) : (uint32_t)(v147 > v144)) != 1) {
                    v70 = v59;
                } else {
                    v148 = *(uint64_u *)v122;
                    local_68 = v148;
                    v149 = *(v256_u *)v119;
                    *(v256_u *)local_88 = v149;
                    *(uint64_u *)v122 = v59->f0x20_64;
                    *(v256_u *)v119 = *(v256_u *)v59;
                    v59->f0x20_64 = v148;
                    *(v256_u *)v59 = v149;
                    v150 = v59->f0x20_32;
                    v151 = *(uint32_u *)v82;
                    if ((uint8_t)(v150 == v151 ? (uint32_t)(v59->f0x24_32 < *(uint32_u *)v80) : (uint32_t)(v150 > v151)) != 1) {
                        v70 = v59;
                    } else {
                        v152 = v59->f0x20_64;
                        local_68 = v152;
                        v153 = *(v256_u *)v59;
                        *(v256_u *)local_88 = v153;
                        v59->f0x20_64 = *(uint64_u *)v82;
                        *(v256_u *)v59 = *(v256_u *)v79;
                        *(uint64_u *)v82 = v152;
                        *(v256_u *)v79 = v153;
                        v70 = v59;
                    }
                }
            }
            while ((uint64_t)v70 > (uint64_t)a1) {
                v154 = *(uint32_u *)(((char *)((void *)v70)) - 4);
                v155 = v70->f0x24_32;
                v156 = *(uint32_u *)(((char *)((void *)v70)) - 8);
                v157 = v70->f0x20_32;
                v158 = v156 == v157;
                if ((uint8_t)(v158 ? (uint32_t)(v154 < v155) : (uint32_t)(v156 > v157)) != 0) break;
                if ((uint8_t)(v158 ? (uint32_t)(v155 < v154) : (uint32_t)(v157 > v156)) == 1) break;
                v70 = ((struct s_140e142f0_0 *)(((char *)((void *)v70)) - 40));
            }
            v159 = ((struct s_142422e40_0 *)(((char *)((void *)v59)) + 40));
            while ((uint64_t)v159 < (uint64_t)a2) {
                v161 = v70->f0x24_32;
                v160 = v159->f0x24_32;
                v162 = v159->f0x20_32;
                v163 = v70->f0x20_32;
                v164 = v162 == v163;
                if ((uint8_t)(v164 ? (uint32_t)(v160 < v161) : (uint32_t)(v162 > v163)) != 0) break;
                if ((uint8_t)(v164 ? (uint32_t)(v161 < v160) : (uint32_t)(v163 > v162)) == 1) break;
                v159 = ((struct s_142422e40_0 *)(((char *)((void *)v159)) + 40));
            }
            v165 = v159;
            v166 = v70;
            for (;;) {
                if ((uint64_t)v159 < (uint64_t)a2) {
                    v168 = v159->f0x24_32;
                    v167 = v70->f0x24_32;
                    v169 = v70->f0x20_32;
                    v170 = v159->f0x20_32;
                    v171 = v169 == v170;
                    if ((uint8_t)(v171 ? (uint32_t)(v167 < v168) : (uint32_t)(v169 > v170)) == 0) {
                        if ((uint8_t)(v171 ? (uint32_t)(v168 < v167) : (uint32_t)(v170 > v169)) != 0) goto L_b49;
                        if (v159 != v165) {
                            v172 = v165->f0x20_64;
                            local_68 = v172;
                            v173 = *(v256_u *)v165;
                            *(v256_u *)local_88 = v173;
                            v165->f0x20_64 = v159->f0x20_64;
                            *(v256_u *)v165 = *(v256_u *)v159;
                            v159->f0x20_64 = v172;
                            *(v256_u *)v159 = v173;
                        }
                        v165 = ((struct s_142422e40_0 *)(((char *)((void *)v165)) + 40));
                    }
                    v159 = ((struct s_142422e40_0 *)(((char *)((void *)v159)) + 40));
                    continue;
                }
            L_b49:
                if ((uint64_t)v166 <= (uint64_t)a1) {
                    v174 = v166;
                } else {
                    do {
                        v175 = v70->f0x24_32;
                        v176 = v70->f0x20_32;
                        v174 = ((struct s_140e142f0_0 *)(((char *)((void *)v166)) - 40));
                        v177 = *(uint32_u *)(((char *)((void *)v166)) - 4);
                        v178 = ((char *)((void *)v166)) - 8;
                        v179 = *(uint32_u *)v178;
                        v180 = v179 == v176;
                        if (__builtin_expect(!!((uint8_t)(v180 ? (uint32_t)(v177 < v175) : (uint32_t)(v179 > v176)) == 0), 0)) {
                            if ((uint8_t)(v180 ? (uint32_t)(v175 < v177) : (uint32_t)(v176 > v179)) != 0) {
                                v174 = v166;
                                goto L_b58;
                            }
                            v181 = ((struct s_140e142f0_0 *)(((char *)((void *)v70)) - 40));
                            if (v166 == v70) {
                                v70 = v181;
                            } else {
                                v182 = ((char *)((void *)v70)) - 8;
                                v183 = *(uint64_u *)v182;
                                local_68 = v183;
                                v184 = *(v256_u *)v181;
                                *(v256_u *)local_88 = v184;
                                *(uint64_u *)v182 = *(uint64_u *)v178;
                                *(v256_u *)v181 = *(v256_u *)v174;
                                *(uint64_u *)v178 = v183;
                                *(v256_u *)v174 = v184;
                                v70 = v181;
                            }
                        }
                        v166 = v174;
                    } while ((uint64_t)v166 > (uint64_t)a1);
                }
            L_b58:
                if ((void *)v159 == a2 && (void *)v174 == a1) break;
                if ((void *)v174 == a1) {
                    if (v165 != v159) {
                        v185 = v70->f0x20_64;
                        v186 = *(v256_u *)v70;
                        v70->f0x20_64 = v165->f0x20_64;
                        *(v256_u *)v70 = *(v256_u *)v165;
                        v165->f0x20_64 = v185;
                        *(v256_u *)v165 = v186;
                    }
                    v187 = v70->f0x20_64;
                    local_68 = v187;
                    v188 = *(v256_u *)v70;
                    *(v256_u *)local_88 = v188;
                    v70->f0x20_64 = v159->f0x20_64;
                    *(v256_u *)v70 = *(v256_u *)v159;
                    v159->f0x20_64 = v187;
                    *(v256_u *)v159 = v188;
                    v159 = ((struct s_142422e40_0 *)(((char *)((void *)v159)) + 40));
                    v70 = ((struct s_140e142f0_0 *)(((char *)((void *)v70)) + 40));
                    v165 = ((struct s_142422e40_0 *)(((char *)((void *)v165)) + 40));
                    v166 = v174;
                } else {
                    v166 = ((struct s_140e142f0_0 *)(((char *)((void *)v174)) - 40));
                    if ((void *)v159 == a2) {
                        v189 = ((struct s_140e142f0_0 *)(((char *)((void *)v70)) - 40));
                        if (v174 != v70) {
                            v190 = ((char *)((void *)v174)) - 8;
                            v191 = *(uint64_u *)v190;
                            v192 = *(v256_u *)v166;
                            v193 = ((char *)((void *)v70)) - 8;
                            *(uint64_u *)v190 = *(uint64_u *)v193;
                            *(uint64_u *)v193 = v191;
                            *(v256_u *)v166 = *(v256_u *)v189;
                            *(v256_u *)v189 = v192;
                        }
                        v194 = ((char *)((void *)v70)) - 8;
                        v195 = *(uint64_u *)v194;
                        local_68 = v195;
                        v196 = *(v256_u *)v189;
                        *(v256_u *)local_88 = v196;
                        v197 = ((char *)((void *)v165)) - 8;
                        *(uint64_u *)v194 = *(uint64_u *)v197;
                        v165 = ((struct s_142422e40_0 *)(((char *)((void *)v165)) - 40));
                        *(v256_u *)v189 = *(v256_u *)v165;
                        *(uint64_u *)v197 = v195;
                        *(v256_u *)v165 = v196;
                        v70 = v189;
                    } else {
                        v198 = v159->f0x20_64;
                        local_68 = v198;
                        v199 = *(v256_u *)v159;
                        *(v256_u *)local_88 = v199;
                        v200 = ((char *)((void *)v174)) - 8;
                        v159->f0x20_64 = *(uint64_u *)v200;
                        *(v256_u *)v159 = *(v256_u *)v166;
                        *(uint64_u *)v200 = v198;
                        *(v256_u *)v166 = v199;
                        v159 = ((struct s_142422e40_0 *)(((char *)((void *)v159)) + 40));
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v70 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v165)) {
                sub_142422e40(v165, a2, a3);
                v2 = v70;
                a2 = v70;
                v165 = a1;
            } else {
                sub_142422e40(a1, v70, a3);
                v2 = a2;
                a1 = v165;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
            if (__builtin_expect(!!((int64_t)v1 < 1320), 0)) {
                a1 = v165;
                break;
            }
        }
    }
    if (__builtin_expect(!!((void *)a1 == a2), 1)) {
        return;
    }
    v201 = ((struct s_142422e40_0 *)(((char *)((void *)a1)) + 40));
    if ((void *)v201 == a2) {
        return;
    }
    v202 = a1;
    for (;;) {
        v203 = *(v256_u *)v201;
        v204 = v202->f0x4c_32;
        v205 = v202->f0x48_32;
        v206 = a1->f0x20_32;
        if ((uint8_t)(v205 == v206 ? (uint32_t)(v204 < a1->f0x24_32) : (uint32_t)(v205 > v206)) != 0) {
            sub_140301860(a1, v201, ((char *)((void *)v202)) + 80);
            *(v256_u *)a1 = v203;
            a1->f0x20_32 = v205;
            v207 = ((char *)((void *)a1)) + 36;
        } else {
            v208 = *(uint32_u *)(((char *)((void *)v201)) - 8);
            if ((uint8_t)(v205 == v208 ? (uint32_t)(v204 < *(uint32_u *)(((char *)((void *)v201)) - 4)) : (uint32_t)(v205 > v208)) == 1) {
                v209 = v201;
                for (;;) {
                    v209->f0x20_64 = *(uint64_u *)(((char *)((void *)v209)) - 8);
                    v210 = ((struct s_142422e40_0 *)(((char *)((void *)v209)) - 40));
                    *(v256_u *)v209 = *(v256_u *)v210;
                    v211 = *(uint32_u *)(((char *)((void *)v209)) - 48);
                    if ((uint8_t)(v205 == v211 ? (uint32_t)(v204 < *(uint32_u *)(((char *)((void *)v209)) - 44)) : (uint32_t)(v205 > v211)) == 0) break;
                    v209 = v210;
                }
            } else {
                v210 = v201;
            }
            *(v256_u *)v210 = v203;
            v210->f0x20_32 = v205;
            v207 = ((char *)((void *)v210)) + 36;
        }
        *(uint32_u *)v207 = v204;
        v212 = ((struct s_142422e40_0 *)(((char *)((void *)v201)) + 40));
        if ((void *)v212 == a2) {
            return;
        }
        v202 = v201;
        v201 = v212;
    }
}

void sub_142423c90(uint32_t a1)
{
    uint64_t v1, v5;
    void *v2, *v4, *v8;
    uint32_t v3;
    struct s_142423c90_32 *v6, *v7;

    v1 = (uint64_t)a1 << 3;
    v2 = (void *)sub_144f97130((int32_t)a1 > -1 ? v1 : 0xffffffffffffffff);
    memset(v2, 0, v1);
    v3 = *(uint32_u *)&g_14ab7f538;
    v4 = *(ptr_u *)&g_14ab7f530;
    if (v3 != 0) {
        v5 = 0;
        do {
            v6 = ((struct s_142423c90_32 *)(*(ptr_u *)(((char *)(v4)) + (v5 << 3))));
            while (v6 != NULL) {
                v7 = (struct s_142423c90_32 *)v6->f0x150_64;
                v8 = ((char *)(v2)) + ((uint64_t)(v6->f0x0_32 % a1) << 3);
                v6->f0x150_64 = *(uint64_u *)v8;
                *(ptr_u *)v8 = v6;
                v6 = v7;
            }
            v5 = v5 + 1;
        } while (v5 != v3);
    }
    *(uint32_u *)&g_14ab7f538 = a1;
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    *(ptr_u *)&g_14ab7f530 = v2;
    return;
}

void sub_142423d30(int32_t a1)
{
    sub_142420350((uint32_t)a1); return;
}
