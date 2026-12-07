#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141b22d00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_1401e87d0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/frontend/frontend_1405902f0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/streaming/streaming_14093e810.h"
#include "americas/src/sub_story/game/peds/peds_1409c7070.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/task/ai_1434f5400.h"
#include "americas/src/sub_story/game/scene/scene_1434f6400.h"
#include "americas/src/sub_story/game/scene/scene_1434f6550.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/peds/peds_145419180.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/streaming/streaming_14584a280.h"
#include "americas/src/sub_story/game/streaming/streaming_14584a2a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14584a2f0.h"

int32_t class_146416900::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;
    struct s_141b22d00_32 *v2;

    if (__builtin_expect(!!(a2 < 0), 0)) {
        if ((a3 & 0xfffffffd) != 0) {
            return 0;
        }
        v1 = 0;
    } else {
        v2 = (struct s_141b22d00_32 *)this->f0x10_64;
        if (__builtin_expect(!!(a2 == 2), 1)) {
            if (__builtin_expect(!!(a3 == 1), 1)) {
                return sub_141b22e10(this, v2);
            }
            if (a3 == 2) {
                sub_14584a300(this->f0x224_8, v2->f0x9c_32);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_141b23320(this, v2);
            return 0;
        }
        if (__builtin_expect(!!(a2 == 0), 0)) {
            if (__builtin_expect(!!(a3 == 2), 1)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_14584a370(this, v2);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14584a280(v2->f0x9c_32);
            return 0;
        }
        if (__builtin_expect(!!(a2 != 3), 0)) {
            if (__builtin_expect(!!(a2 != 1), 1)) {
                return 1;
            }
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                return sub_1434f6550(this->f0xd4_32, v2->f0x9c_32);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1434f6400(v2);
            return 0;
        }
        if (__builtin_expect(!!(a3 == 1), 1)) {
            return sub_14584a2a0(this, v2);
        }
        if (a3 != 2) {
            if (a3 != 0) {
                return 0;
            }
            sub_14584a2f0(this, v2->f0x9c_32);
            return 0;
        }
        v1 = 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t sub_141b22e10(struct class_146416900 *a1, struct s_141b22e10_1 *a2)
{
    int32_t v1, v9, v15, v17;
    struct s_141b22e10_32 *v2;
    void *v3;
    v256_t v4;
    uint128_t v5, v6, v12, v18, v19, v20, v21;
    struct s_141b22e10_33 *v7;
    bool v8;
    struct s_141b22e10_34 *v10;
    struct s_141b22e10_35 *v11;
    struct s_141b22e10_36 *v13;
    uint64_t v14;
    struct s_141b22e10_37 *v16;
    uint32_t local_dc;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[64];

    v1 = a2->f0x9c_32;
    v2 = (struct s_141b22e10_32 *)sub_144fa1860(v1);
    local_d8 = *(uint128_t *)(((char *)((void *)a1)) + 464);
    local_dc = a1->f0x200_32;
    v3 = (void *)a1->f0x208_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = *(v256_u *)(((char *)(v3)) + 64);
        *(v256_u *)&local_98[16] = *(v256_u *)(((char *)(v3)) + 80);
        *(v256_u *)local_98 = v4;
        v5 = *(uint128_t *)(((char *)(v3)) + 112);
        v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_98[48] = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
        sub_1434f5400(((struct s_140005a50_0 *)(&local_d8)), &local_dc, local_98);
    }
    v7 = (struct s_141b22e10_33 *)sub_144d9f7c0(v1);
    v8 = v7 == NULL;
    if (!v8) {
        v9 = local_dc;
        *(uint128_t *)local_98 = 0;
        *(uint64_u *)&local_98[16] = 0x3f00000000000000;
        *(uint8_t *)&local_98[24] = 2;
        sub_144e2d0f0(local_98, v9);
        sub_144e2c700(v7, ((struct s_144e2c710_1 *)(local_98)));
        sub_144e2dd40(v7, ((struct s_144e2c710_1 *)(local_98)));
        sub_144e2ccb0(((struct s_1402f34d0_38 *)(v7)), 0);
        v10 = (struct s_141b22e10_34 *)sub_144dd79f0(a2->f0x9c_32);
        if (v10 != NULL) {
            v11 = (struct s_141b22e10_35 *)v10->f0x11e8_64;
            if (v11 != NULL) {
                v12 = v11->f0x28b0_64;
                local_b8 = v11->f0x28b8_64;
                local_a8 = v12;
                sub_145419180(((struct s_140030d60_0 *)(((char *)((void *)v7)) + 5296)), &local_a8, &local_b8);
            }
        }
    }
    if ((a1->f0x224_8 & 2) != 0) {
        sub_141b230f0(a2);
        if (!v8) {
            v13 = (struct s_141b22e10_36 *)v7->f0x1710_64;
            if (v13 != NULL) {
                if (__builtin_expect(!!((uint8_t)sub_14093e810(((struct s_14093e7b0_34 *)(v13->f0x20_64))) != 0), 0)) {
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
                    return 0;
                }
            }
        }
    }
    v14 = a1->f0x208_64;
    if (__builtin_expect(!!(v14 != 0), 0)) {
        v15 = a2->f0x9c_32;
        v16 = (struct s_141b22e10_37 *)sub_144e63d10(v15);
        if (v16 != NULL) {
            if (sub_1450021b0(v16->f0x688_64) != 0) {
                if (__builtin_expect(!!(((uint64_t)(sub_1450021b0(*(uint64_u *)(sub_144e63d10(v15) + 1672)))) != v14), 0)) {
                    return 1;
                }
            }
        }
    }
    if ((a1->f0xca_8 & 1) != 0) {
        return 1;
    }
    if ((v2->f0xe40_8 & 0x10) != 0) {
        return 0;
    }
    if (!(a1->f0xd4_f32 > 0.25f)) {
        return 0;
    }
    local_c8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_c8, local_98);
    v17 = local_dc;
    v18 = cosf(v17);
    v19 = sinf(v17);
    v20 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v19 ^ u128(0x8000000080000000, 0x8000000080000000), v18, 0, 4, -1, -1), v_fsub32x4(*(uint128_t *)local_98, local_d8)), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) > 0.25f) {
        return 1;
    }
    return 0;
}

void sub_141b230f0(struct s_141b230f0_0 *a1)
{
    struct s_140bc1710_0 *v1;
    struct s_141b230f0_32 *v2;
    uint16_t v3, v5;
    uint32_t v4, v10;
    void *v6, *v8, *v9;
    uint64_t v7;
    struct s_141b230f0_35 *v11;
    uint8_t local_2a0[56];
    uint8_t local_268[364];

    v1 = (struct s_140bc1710_0 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141b230f0_32 *)sub_140bc1710(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = ((uint64_t)(*(float_u *)(((char *)(sub_144d9f7c0(a1->f0x9c_32))) + 5280) >= 2.0f) << 3) + 5;
    sub_141b232a0(((struct s_141b232a0_0 *)(local_268)));
    v4 = *(uint32_u *)(a1->f0x20_64 + 636);
    if (v4 != 0) {
        v5 = *(uint16_u *)&g_149aa3260;
        if (v5 != 0) {
            v6 = *(ptr_u *)&g_149aa3258;
            v7 = 0;
            do {
                v8 = *(ptr_u *)(((char *)(v6)) + (v7 << 3));
                if (*(uint32_u *)v8 == v4) {
                    memcpy(local_268, v8, 576);
                    goto L_b7;
                }
                v7 = v7 + 1;
            } while (v5 != v7);
        }
    }
    v9 = *(ptr_u *)&g_149aa3268;
    if (v9 != NULL) {
        memcpy(local_268, v9, 576);
    }
L_b7:
    *(uint8_t *)&local_268[252] = 0;
    *(uint8_t *)&local_268[112] = 1;
    v10 = *(uint32_u *)&local_268[288];
    *(uint16_u *)local_2a0 = 2;
    *(uint32_u *)&local_268[352] = v10;
    *(uint64_u *)&local_268[356] = 0x40a0000040a00000;
    *(uint64_u *)&local_268[292] = 0x40a0000040a00000;
    *(uint32_u *)&local_268[108] = 0x3f000000;
    *(uint32_u *)&local_268[180] = 0x3f000000;
    *(uint64_u *)&local_2a0[48] = 0;
    *(uint128_u *)&local_2a0[8] = 0;
    *(uint64_u *)&local_2a0[24] = 0;
    *(ptr_u *)&local_2a0[32] = local_268;
    *(uint16_u *)&local_2a0[40] = v3;
    sub_1415c3660(v2, ((struct s_1415c3660_1 *)(local_2a0)));
    if (__builtin_expect(!!((uint8_t)sub_14093e810(((struct s_14093e7b0_34 *)(v2->f0x20_64))) == 0), 1)) {
        v11 = (struct s_141b230f0_35 *)sub_144d9f7c0(a1->f0x9c_32);
        if (v11 != NULL) {
            if ((uint8_t)sub_141b232d0(((void *)(v11->f0x1d70_64)), v11->f0x1d78_16) != 0) {
                sub_14002fb50(((struct s_14002fb50_0 *)(((char *)((void *)v11)) + 7536)));
            }
        }
    }
    return;
}

struct s_141b232a0_0 *sub_141b232a0(struct s_141b232a0_0 *a1)
{
    a1->f0x0_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 48) = v256(0, 0, 0, 0);
    a1->f0xc0_32 = 0xffffffff;
    a1->f0x104_8 = 0;
    return a1;
}

int8_t sub_141b232d0(void *a1, uint16_t a2)
{
    uint8_t v1;
    uint64_t v2, v3, v4, v5;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        v1 = 1;
    } else if (*(uint8_t *)(*(uint64_u *)a1 + 4885) != 4) {
        v1 = 0;
    } else {
        v2 = a2;
        v3 = v2 - 1;
        v4 = 0;
        for (;;) {
            if (v3 == v4) {
                v5 = v2;
                break;
            }
            v5 = v4 + 1;
            if (*(uint8_t *)(*(uint64_u *)(((char *)(a1)) + (v4 << 3) + 8) + 4885) != 4) break;
            v4 = v5;
        }
        v1 = v5 >= v2;
    }
    return v1;
}

void sub_141b23320(struct class_146416900 *a1, struct s_141b23320_1 *a2)
{
    struct s_141b23320_32 *v1;

    a1->f0x224_8 = a1->f0x224_8 & 0xf7;
    v1 = (struct s_141b23320_32 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_1415c4830(((void *)(v1->f0x1d70_64)), v1->f0x1d78_16, 1) == 0) {
            sub_1409c76b0(((struct s_14002fb50_0 *)(((char *)((void *)v1)) + 7536)), ((void *)(&g_146416da0)), 1);
            a1->f0x224_8 = a1->f0x224_8 | 8;
        }
    }
    return;
}
