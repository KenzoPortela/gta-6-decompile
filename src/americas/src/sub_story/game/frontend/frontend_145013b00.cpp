#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145013b00.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_14014ba90.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/task/ai_140d76550.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/physics/physics_1431419e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da28d0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/peds/peds_144f89e80.h"
#include "americas/src/sub_story/game/frontend/frontend_144fab310.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/audio/audio_145102dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b8f20.h"

void sub_145013b00(void)
{
    struct s_145013b00_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v5;

    sub_144fab4b0(0x100000);
    v1 = ((struct s_1402618a0_32 *)(*(ptr_u *)&g_148003108));
    v2 = (void *)v1->f0x68_64;
    v3 = v1->f0x64_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 << 3;
        v5 = 0;
        do {
            sub_145013b50(((struct s_14023cbc0_0 *)(*(uint64_u *)(((char *)(v2)) + v5))));
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    sub_144da28d0(0x100000); return;
}

void sub_145013b50(struct s_145013b60_0 *a1)
{
    sub_145013b60(a1); return;
}

void sub_145013b60(struct s_145013b60_0 *a1)
{
    uint64_t r9;
    float v1, v2, v3, v6;
    uint64_t v4, v5, v7, v9, v11, v13, v20, v22;
    struct s_145013b60_33 *v8;
    uint128_t v10;
    uint32_t v12, v14, v17, v18;
    struct s_145013b60_32 *v15;
    void *v16, *v19, *v21;
    uint32_t local_1c4;
    uint64_t local_1c0;
    uint8_t local_1b8[32];
    uint8_t local_198[32];
    uint8_t local_178[40];
    uint8_t local_150[248];

    if (__builtin_expect(!!((a1->f0x4a_8 & 2) == 0), 0)) {
        sub_1452b8f20(a1);
        *(uint32_u *)local_198 = 0;
        local_1c4 = a1->f0x460_32;
        sub_14023db00(a1, local_198, &local_1c4);
        a1->f0x478_f32 = a1->f0x478_f32 + *(float_u *)local_198;
        if (!(a1->f0xb18_8 == 0)) {
            v2 = as_f32(local_1c4);
            if (!(0.0f > v2)) {
                v5 = 0;
            } else {
                v6 = a1->f0x480_f32;
                v7 = 0;
                for (;;) {
                    v2 = v6 + v2;
                    if (__builtin_expect(!!(!(v2 >= v1)), 0)) {
                        v5 = 2048;
                        break;
                    }
                    if ((uint32_t)v7 >= 9) {
                        v5 = 2048;
                        break;
                    }
                    v7 = (uint32_t)(v7 + 1);
                }
            }
        } else {
            v1 = a1->f0x480_f32;
            v2 = as_f32(local_1c4);
            if (v2 >= v1) {
                v3 = v2;
                v4 = 0;
                for (;;) {
                    v2 = v3 - v1;
                    v3 = v2;
                    if (!(v2 >= v1)) {
                        v5 = 2048;
                        break;
                    }
                    if ((uint32_t)v4 >= 9) {
                        v5 = 2048;
                        break;
                    }
                    v4 = (uint32_t)(v4 + 1);
                }
            } else {
                v5 = 0;
            }
        }
        a1->f0x784_f32 = v2;
        a1->f0x460_f32 = v2;
        a1->f0x47c_f32 = v2;
        sub_1431457a0(((struct s_140d76580_0 *)(local_178)), a1, 0, 1);
        sub_140e2e790(*(uint64_u *)local_178, *(uint64_u *)&local_178[8], &local_1c0);
        v8 = (struct s_145013b60_33 *)local_1c0;
        while (v8 != NULL) {
            v8->f0x40_f32 = v2;
            v8->f0x88_64 = (v8->f0x88_64 & 0xfffffffffffff7ff) | v5;
            sub_140d76550(((struct s_140007210_32 *)(local_178)));
            sub_140e2e790(*(uint64_u *)local_178, *(uint64_u *)&local_178[8], &local_1c0);
            v8 = (struct s_145013b60_33 *)local_1c0;
        }
        *(uint32_u *)&local_178[28] = 0;
        v9 = *(uint64_u *)&local_178[32];
        if ((uint64_t)local_150 == v9 || v9 == 0) {
            r9 = __clobbered_r9;
        } else {
            sub_144d9c130(v9);
            r9 = __clobbered_r9;
        }
    }
    if (__builtin_expect(!!(a1->f0xe54_32 != 0), 0)) {
        ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)local_178))->ctor_4(a1, __noarg, ((void *)(r9)));
        local_1c0 = (uint64_t)local_178;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_198)), 0, ((uint64_t)(sub_145102dd0)), 0, 0);
        *(ptr_u *)&local_198[24] = (void *)sub_14014ba90;
        v10 = *(uint128_u *)local_198;
        *(uint64_u *)&local_1b8[16] = *(uint64_u *)&local_198[16];
        v11 = *(uint64_u *)&local_198[24];
        *(uint128_u *)local_1b8 = v10;
        *(uint64_u *)&local_1b8[24] = v11;
        v12 = a1->f0xe54_32;
        if (__builtin_expect(!!(v12 != 0), 0)) {
            v13 = 0;
            v14 = v12;
            for (;;) {
                v15 = ((struct s_1400095e0_32 *)(*(ptr_u *)(a1->f0xe58_64 + (v13 << 3))));
                if (v15 != NULL) {
                    v16 = (void *)v15->f0x8_64;
                    v17 = v15->f0x4_32;
                    if (v17 == 0) {
                        v18 = 0;
                        v19 = v16;
                    } else {
                        v20 = (uint64_t)v17 << 3;
                        v21 = ((char *)(v16)) + v20;
                        for (;;) {
                            v22 = *(uint64_u *)v16;
                            if (v22 != 0) {
                                if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&local_1b8[24]))(local_1b8, v22, local_1c0)   == 0) break;
                            }
                            if (v20 == 8) {
                                v16 = v21;
                                break;
                            }
                            v16 = ((char *)(v16)) + 8;
                            v20 = v20 - 8;
                        }
                        v18 = v15->f0x4_32;
                        v19 = v16;
                        v16 = (void *)v15->f0x8_64;
                    }
                    if (__builtin_expect(!!((uint64_t)v19 == (uint64_t)v16 + ((uint64_t)v18 << 3) || (((uint64_t)v19 - (uint64_t)v16) & 0x7fffffff8) == 0x7fffffff8), 0)) {
                        a1->f0xe60_8 = 1;
                        break;
                    }
                    v14 = a1->f0xe54_32;
                }
                v13 = v13 + 1;
                if (v13 >= v14) break;
            }
        }
    }
    sub_1450f8cc0(a1, 0);
    a1->f0x878_64 = 0;
    sub_1450f8cc0(a1, 1);
    a1->f0x880_64 = 0;
    sub_1450f8cc0(a1, 2);
    a1->f0x888_64 = 0;
    if ((uint8_t)sub_144f89e80(a1, 0) != 0) {
        sub_145013f10(a1, 0);
    }
    if ((uint8_t)sub_144f89e80(a1, 1) != 0) {
        sub_145013f10(a1, 1);
    }
    if ((uint8_t)sub_144f89e80(a1, 8) != 0) {
        sub_145013f10(a1, 8);
    }
    return;
}

void sub_145013f10(void *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a2 <= 1), 1)) {
        sub_145013f40(((void *)(*(uint64_u *)&g_148003108)), a2, ((uint64_t)(a1))); return;
    }
    if (a2 != 8) {
        return;
    }
    sub_145013f40(((void *)(*(uint64_u *)&g_148003108)), 2, ((uint64_t)(a1))); return;
}

void sub_145013f40(void *a1, uint32_t a2, uint64_t a3)
{
    void *v1, *v2;
    uint32_t v3, v5;
    uint64_t v4, v7;
    bool v6;

    v1 = ((char *)(a1)) + ((uint64_t)a2 << 4);
    v2 = ((char *)(v1)) + 4;
    v3 = *(uint32_u *)v1;
    v4 = *(uint32_u *)v2;
    for (;;) {
        if ((uint32_t)v4 == v3) break;
        v5 = atomic_cas32((uint64_t)v2, (uint32_t)v4, (uint32_t)(v4 + 1));
        v6 = (uint32_t)v4 == v5;
        v7 = v6 ? v4 : (uint64_t)v5;
        if ((uint32_t)v4 == v5) {
            *(uint64_u *)(*(uint64_u *)(((char *)(v1)) + 8) + ((uint64_t)(uint32_t)v7 << 3)) = a3;
            break;
        }
        v4 = v7;
    }
    return;
}
