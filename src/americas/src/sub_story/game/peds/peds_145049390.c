#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145049390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/system/system_1401f6130.h"
#include "americas/src/sub_story/game/system/system_140a1c290.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/renderer/renderer_141760d20.h"
#include "americas/src/sub_story/game/renderer/renderer_1455acc60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145049390(void)
{
    struct s_145049390_33 *v1;
    uint32_t v2, v5, v6, v8, v14, v16, v17, v18, v19, v20;
    uint64_t v3, v9, v12, v13, v15;
    void *v4, *v7;
    uint32_t v10;
    struct s_145049390_35 *v11;
    uint8_t local_50[16];

    v1 = *(ptr_u *)&g_1484055b0;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v4 + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                return;
            }
            v3 = v6;
        }
    }
    if ((uint32_t)v3 == v2) {
        return;
    }
    *(uint64_u *)&local_50[8] = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    do {
        v7 = (void *)(v1->f0x0_64 + v1->f0x8_32 * (uint32_t)v3);
        if (__builtin_expect(!!(*(uint8_t *)(v7 + 77) != 0), 1)) {
            v8 = 0;
        } else {
            v9 = sub_145049590(v7);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v10 = *(uint32_u *)(g_14a943a10 + ((uint64_t)(*(uint64_u *)*(uint64_u *)&local_50[8] == 0) << 2));
            if (v10 < 0) {
                v8 = 0xffffffff;
            } else {
                v11 = *(ptr_u *)(g_14a943a38 + ((uint64_t)(uint32_t)v10 << 3));
                if (v11 == NULL) {
                    v8 = 0xffffffff;
                } else {
                    v12 = *(uint64_u *)(v11->f0x0_64 + 16);
                    if (v12 != (uint64_t)class_1461ece20__vf2) {
                        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v12))(v11, (uint32_t)v9, local_50, 8)   == 0) {
                            v8 = 0xffffffff;
                        } else {
                            v13 = *(uint64_u *)local_50;
                            v8 = v13 < 0x7fffffff ? v13 : 0x7fffffff;
                        }
                    } else if (*(uint8_t *)(v11->f0x48_64 + (uint32_t)v9) == 0) {
                        v8 = 0xffffffff;
                    } else {
                        v14 = (uint32_t)v11->f0xc_16 & 0xfff;
                        if ((uint16_t)v14 < 8) {
                            v8 = 0xffffffff;
                        } else {
                            v15 = *(uint64_u *)(v11->f0x50_64 + (uint32_t)v9 * v14);
                            *(uint64_u *)local_50 = v15;
                            v8 = v15 > 0x7ffffffe ? 0x7fffffff : v15;
                        }
                    }
                }
            }
        }
        if (*(uint8_t *)(v7 + 76) == 0) {
            *(uint32_u *)(v7 + 64) = v8;
        }
        v16 = v1->f0xc_32;
        v17 = v3 + 1;
        v18 = v16 > v17 ? v16 : v17;
        v19 = v18 - 1;
        for (;;) {
            if (v19 == (uint32_t)v3) {
                v3 = v18;
                break;
            }
            v20 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v20 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v20;
                break;
            }
            v3 = v20;
        }
    } while ((uint32_t)v3 != v2);
    return;
}

int32_t sub_145049590(void *a1)
{
    struct s_145049590_32 *v1;

    v1 = *(ptr_u *)&g_1484055b0;
    return *(uint32_u *)(*(uint64_u *)&g_1484055c0 + ((uint64_t)(uint16_t)(((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32) << 2));
}
