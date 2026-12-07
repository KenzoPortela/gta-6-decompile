#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14139c420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/control/control_140d25920.h"
#include "americas/src/sub_story/game/control/control_14139c780.h"
#include "americas/src/sub_story/game/control/control_14139c7b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"

void sub_14139c420(struct s_14139c420_0 *a1, struct s_14139c420_1 *a2)
{
    void *v1, *v3, *v7, *v9, *v11, *v13, *v19, *v20, *v24;
    int32_t v2, v15, v22, v23;
    uint64_t v4, v8, v10, v12, v18;
    struct s_14139c420_32 *v5;
    uint32_t v6, v14, v17, v21;
    int64_t v16, v25;

    v1 = (void *)a1 + 0x40188;
    sub_140004b40(v1);
    v2 = a1->f0x98_32;
    if (v2 < 1) {
        sub_14139c5c0(a2->f0x58_32);
        sub_144d9dab0(v1); return;
    }
    v3 = (void *)a1->f0x90_64;
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)(v3 + (v4 << 3));
        if (v5 != NULL) break;
        v4 = v4 + 1;
        if ((uint32_t)v2 == v4) {
            sub_14139c5c0(a2->f0x58_32);
            sub_144d9dab0(v1); return;
        }
    }
    do {
        v6 = v5->f0x24_32;
        if (v6 != 0) {
            v7 = (void *)v5->f0x28_64;
            v8 = (uint64_t)v6 << 3;
            v9 = v7 + v8;
            v10 = v8;
            do {
                if (*(uint64_u *)v7 != (uint64_t)a2) goto continue_14139c48b;
                if (v10 == 8) {
                    v11 = v7;
                } else {
                    v12 = 8;
                    v11 = v7;
                    do {
                        v13 = *(ptr_u *)(v7 + v12);
                        if (v13 != a2) {
                            *(ptr_u *)v11 = v13;
                            v11 = v11 + 8;
                        }
                        v12 = v12 + 8;
                    } while (v10 != v12);
                }
                if (v11 == v9) break;
                memmove(v11, v9, v8 + v5->f0x28_64 - (uint64_t)v9);
                v5->f0x24_32 = v5->f0x24_32 - (uint32_t)(((uint64_t)v9 - (uint64_t)v11) >> 3);
                break;
            continue_14139c48b:
                v7 = v7 + 8;
                v10 = v10 - 8;
            } while (v10 != 0);
        }
        v14 = v5->f0x14_32;
        if (v14 != 0) {
            v15 = v14 - 1;
            if (v15 >= 0) {
                v16 = (uint64_t)(uint32_t)v15 + 1;
                v17 = v14;
                v18 = ~(uint64_t)(uint32_t)v15 << 3;
                for (;;) {
                    v19 = (void *)(v5->f0x18_64 + (v16 << 3));
                    v20 = v19 - 8;
                    if (*(uint64_u *)v20 == (uint64_t)a2) {
                        memmove(v20, v19, v18 + ((uint64_t)v17 << 3));
                        v21 = v5->f0x14_32 - 1;
                        v5->f0x14_32 = v21;
                        v17 = v21;
                    }
                    if (v16 > 1) {
                        v16 = v16 - 1;
                        v18 = v18 + 8;
                    } else {
                        break;
                    }
                }
            }
        }
        v5 = (struct s_14139c420_32 *)v5->f0x38_64;
        if (v5 != NULL) continue;
        v22 = a1->f0x98_32;
        v23 = v4 + 1;
        if (v23 >= v22) continue;
        v24 = (void *)a1->f0x90_64;
        v25 = (int64_t)v23 + 1;
        for (;;) {
            v5 = *(ptr_u *)(v24 + (v25 << 3) - 8);
            if (v5 != NULL) break;
            if (v25 < v22) {
                v25 = v25 + 1;
            } else {
                break;
            }
        }
        v4 = v25 - 1;
    } while (v5 != NULL);
    sub_14139c5c0(a2->f0x58_32);
    sub_144d9dab0(v1); return;
}

void sub_14139c5c0(uint32_t a1)
{
    struct s_14139c5c0_32 *v1;
    struct s_14139c5c0_33 *v2;
    struct s_14139c5c0_34 *v3;
    void *v4, *v6, *v8, *v15, *v23;
    uint32_t v5, v9, v13, v14, v16, v19, v20, v21;
    uint64_t v7, v10, v11, v22;
    struct s_14139c5c0_35 *v12;
    uint8_t v17;
    struct s_14139c5c0_36 *v18;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14139c5c0_33 *)sub_14504fd60(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14139c5c0_34 *)sub_14139c7b0(a1);
    if ((uint8_t)sub_14139c780(v3) == 0) {
        return;
    }
    v4 = (void *)v2 + 16;
    sub_140004b40(v4);
    v5 = v2->f0x34_32;
    if (v5 == 0) {
        sub_144d9dab0(v4); return;
    }
    v6 = (void *)v2->f0x38_64;
    v7 = (uint64_t)v5 << 2;
    v8 = v6 + v7;
    do {
        v9 = *(uint32_u *)v6;
        v10 = (uint64_t)v9 & 0x1ffff;
        if (v10 == 0x1ffff) {
            v11 = 0;
        } else {
            v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
            if (v12 == NULL) {
                v11 = 0;
            } else {
                v13 = *(uint32_u *)(v12->f0x28_64 + (v10 << 2));
                v14 = v12->f0x30_32;
                v11 = (((v9 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v14) ^ v14)) != 0 ? 0 : v12->f0x8_32 * (uint32_t)v10 + v12->f0x0_64;
            }
        }
        v15 = v6 + 4;
        if (v11 != (uint64_t)v3) goto continue_14139c6b4;
        memmove(v6, v15, v8 - (uint64_t)v15);
        v2->f0x34_32 = v2->f0x34_32 - 1;
        if (v3 == NULL) {
            v16 = 0x1ffff;
        } else {
            v17 = v3->f0x30_8;
            v18 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v17 << 3));
            v19 = (uint32_t)(((uint64_t)v3 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
            v16 = (((uint32_t)v17 & 0x1f) << 17) | v19 | ((*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) << 5) & 0xffc00000);
        }
        v20 = v2->f0x44_32;
        if (v20 == v2->f0x40_32) {
            v21 = v20 >> 1;
            ((void (*)(FD_ANYARGS))sub_140d25920)((void *)v2 + 64, (v20 > 1 ? v21 : 1) + v20, (uint8_t)v21);
            v22 = v2->f0x44_32;
        } else {
            v22 = v20;
        }
        v23 = (void *)v2->f0x48_64;
        v2->f0x44_32 = v22 + 1;
        *(uint32_u *)(v23 + ((uint64_t)(uint32_t)v22 << 2)) = v16;
        sub_144d9dab0(v4); return;
    continue_14139c6b4:
        v6 = v15;
        v7 = v7 - 4;
    } while (v7 != 0);
    sub_144d9dab0(v4); return;
}
