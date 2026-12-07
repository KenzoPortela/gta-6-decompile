#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459080f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_1401e8e10.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/peds/peds_1417b13a0.h"
#include "americas/src/sub_story/game/peds/peds_141aa82f0.h"
#include "americas/src/sub_story/game/peds/peds_141aa8c20.h"
#include "americas/src/sub_story/game/peds/peds_141c1b400.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/network/network_145908390.h"

int32_t sub_1459080f0(struct s_1459080f0_0 *a1, struct s_1459080f0_1 *a2, struct s_1459080f0_2 *a3)
{
    float v1, v7;
    uint32_t v2, v5, v6, v11, v15, v16, v21, v23;
    uint64_t v3, v12, v14;
    struct s_1459080f0_34 *v4;
    uint128_t v8, v19;
    uint8_t v9;
    bool v10;
    struct s_1459080f0_35 *v13;
    void *v17;
    struct s_1459080f0_32 *v18;
    uint16_t v20;
    struct s_1459080f0_33 *v22;
    uint8_t local_68[16];
    uint128_t local_58;

    v1 = a2->f0x38_f32;
    v2 = a2->f0x328_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            *(uint128_t *)local_68 = *(uint128_t *)((void *)a2 + 272);
        } else {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
                *(uint128_t *)local_68 = *(uint128_t *)((void *)a2 + 272);
            } else {
                v6 = v4->f0x30_32;
                if ((v5 & v6) != v6) {
                    *(uint128_t *)local_68 = *(uint128_t *)((void *)a2 + 272);
                } else if (v4->f0x0_64 == 0) {
                    *(uint128_t *)local_68 = *(uint128_t *)((void *)a2 + 272);
                } else {
                    local_58 = *(uint128_t *)((void *)a2 + 272);
                    sub_1417b1710(v2, a2->f0x330_64, local_68, &local_58);
                }
            }
        }
    } else {
        *(uint128_t *)local_68 = *(uint128_t *)((void *)a2 + 272);
    }
    v7 = v1 - *(float_u *)&local_68[8];
    v8 = sub_141aa8c20(a1, a3, 1);
    v9 = a2->f0x480_8;
    v10 = v9 > 63;
    if ((v10 | !(v7 > as_f32((uint32_t)v8))) != 1) {
        return 0;
    }
    v11 = a2->f0x328_32;
    v12 = (uint64_t)v11 & 0x1ffff;
    if (v12 != 0x1ffff) {
        v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
        if (v13 == NULL) {
            v14 = 0;
        } else {
            v15 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
            if (((v15 >> 17) & 0x3ff) != v11 >> 22) {
                v14 = 0;
            } else {
                v16 = v13->f0x30_32;
                if ((v15 & v16) != v16) {
                    v14 = 0;
                } else {
                    v17 = (void *)v13->f0x0_64;
                    if (v17 == NULL) {
                        v14 = 0;
                    } else {
                        v14 = *(uint8_t *)(v17 + (uint32_t)v12 * v13->f0x8_32 + 48) == 3;
                    }
                }
            }
        }
    } else {
        v14 = 0;
    }
    v18 = (struct s_1459080f0_32 *)a1->f0x1d30_64;
    ((void (*)(FD_ANYARGS))sub_145908390)(v18, a3, v14, v10,   &v19);
    if (as_f32((uint32_t)v19) > v7) {
        return 0;
    }
    if (a3 == NULL) {
        v20 = 0;
    } else if (v7 > as_f32((uint32_t)v8) - v18->f0x328_f32) {
        if ((a3->f0xa9_8 & 2) != 0) {
            v20 = (uint32_t)(v9 < 64) << 4;
        } else {
            v20 = 0;
        }
    } else {
        v20 = 0;
    }
    v21 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
    a1->f0x838_16 = v20 | (a1->f0x838_32 & 0xffffffef);
    a2->f0x1c4_f32 = v7;
    v22 = (struct s_1459080f0_33 *)a1->f0x828_64;
    if (v22 == NULL) {
        return v21;
    }
    v23 = v22->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v23) == 0) {
        return v21;
    }
    if ((*(uint8_t *)(sub_144fa1860(v23) + 3692) & 1) == 0 || (a1->f0x838_8 & 2) != 0) {
        return v21;
    }
    if ((uint8_t)sub_141c22070(v7, v22) != 0) {
        return v21;
    }
    a2->f0x481_8 = a2->f0x481_8 & 0xdf;
    return v21;
}
