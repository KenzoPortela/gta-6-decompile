#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b624c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_140437110.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"

void sub_140b624c0(void)
{
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            sub_140b62500();
            sub_140b62590(); return;
        }
    }
    return;
}

void sub_140b62500(void)
{
    uint32_t v1, v3, v4, v6, v7, v8, v9;
    struct s_140b62500_32 *v2;
    uint64_t v5;

    v1 = *(uint32_u *)&g_147647df4;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = 0;
    v4 = v1;
    for (;;) {
        v5 = ((uint64_t)v3 << 2) + (uint64_t)g_147647df8;
        v6 = *(uint32_u *)v5;
        if (v6 != 0x1ffff) {
            v7 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v6 & 0x1ffff) << 2));
            if ((~v7 & v2->f0x30_32) == 0 && (v7 & 0x7fe0000) == (v6 & 0xfffe0000) && v2->f0x0_64 != 0) goto L_b9;
        }
        v8 = v4 - 1;
        if (v8 != v3) {
            *(uint32_u *)v5 = *(uint32_u *)(g_147647df8 + ((uint64_t)v8 << 2));
        }
        *(uint32_u *)&g_147647df4 = v8;
        v3 = v3 - 1;
        v4 = v8;
    L_b9:
        v9 = v3 + 1;
        if (v9 >= v4) break;
        v3 = v9;
    }
    return;
}

void sub_140b62590(void)
{
    uint32_t v1, v2, v3, v8, v10, v13, v14, v17;
    int64_t v4, v5;
    void *v6, *v15;
    uint64_t v7;
    struct s_140b62590_33 *v9;
    int32_t v11, v16;
    struct s_140b62590_32 *v12;

    v1 = *(uint32_u *)&g_14abbef40;
    if (v1 <= *(uint32_u *)&g_147647c40 + 250) {
        return;
    }
    v2 = *(uint32_u *)&g_147647c38;
    *(uint32_u *)&g_147647c40 = v1;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = (int32_t)v3;
        v6 = ((char *)((void *)&g_147647458)) + (v5 << 5);
        v7 = (uint64_t)v3 << 5;
        v8 = *(uint32_u *)(g_14764743c + v7);
        if (v1 <= *(uint32_u *)(g_147647440 + v7) + 3000) {
            if (v8 != 0x1ffff) {
                v9 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
                v10 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)(v8 & 0x1ffff) << 2));
                if ((~v10 & v9->f0x30_32) == 0 && (v10 & 0x7fe0000) == (v8 & 0xfffe0000) && v9->f0x0_64 != 0) goto continue_b19;
            }
            v11 = (uint32_t)v4 - 1;
            if ((int32_t)v3 >= v11) {
                v4 = (uint32_t)v11;
            } else {
                do {
                    v5 = v5 + 1;
                    *(v256_u *)(((char *)(v6)) - 32) = *(v256_u *)v6;
                    v4 = (int64_t)*(int32_u *)&g_147647c38 - 1;
                    v6 = ((char *)(v6)) + 32;
                } while (v5 < v4);
            }
        } else {
            if (v8 != 0x1ffff) {
                v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                v13 = v8 & 0x1ffff;
                v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
                if ((~v14 & v12->f0x30_32) == 0) {
                    if ((v14 & 0x7fe0000) == (v8 & 0xfffe0000)) {
                        v15 = (void *)v12->f0x0_64;
                        if (v15 != NULL) {
                            ((struct class_1462e6510 *)((struct class_1462e6510 *)((uint64_t)v15 + v13 * v12->f0x8_32)))->class_14633e180__vf79_off1();
                            v4 = *(uint32_u *)&g_147647c38;
                        }
                    }
                }
            }
            v16 = (uint32_t)v4 - 1;
            if ((int32_t)v3 >= v16) {
                v4 = (uint32_t)v16;
            } else {
                do {
                    v5 = v5 + 1;
                    *(v256_u *)(((char *)(v6)) - 32) = *(v256_u *)v6;
                    v4 = (int64_t)*(int32_u *)&g_147647c38 - 1;
                    v6 = ((char *)(v6)) + 32;
                } while (v5 < v4);
            }
        }
        *(uint32_u *)&g_147647c38 = v4;
    continue_b19:
        v17 = v3 + 1;
        v3 = v17;
    } while (v3 < (uint32_t)v4);
    return;
}
