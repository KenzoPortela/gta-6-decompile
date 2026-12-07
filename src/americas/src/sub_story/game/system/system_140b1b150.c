#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b1b150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_140103a80.h"
#include "americas/src/sub_story/game/network/network_140291880.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d6a30.h"
#include "americas/src/sub_story/game/task/ai_1403d88b0.h"
#include "americas/src/sub_story/game/peds/peds_1404332f0.h"
#include "americas/src/sub_story/game/stats/stats_1404e81d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140be4de0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144dacd30.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2b9f0.h"
#include "americas/src/sub_story/game/peds/peds_144e332b0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e681d0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ae0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/physics/physics_144f56f90.h"
#include "americas/src/sub_story/game/system/system_14507af30.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"
#include "americas/src/sub_story/game/system/system_1450b8120.h"
#include "americas/src/sub_story/game/peds/peds_14526aa00.h"
#include "americas/src/sub_story/game/peds/peds_145473780.h"
#include "americas/src/sub_story/game/peds/peds_145473810.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/system/system_145eb8b40.h"

int8_t sub_140b1b150(void)
{
    sub_140b1b160();
    return 1;
}

void sub_140b1b160(void)
{
    void *v1, *v6;
    uint32_t v2;
    uint64_t v3, v4;
    struct s_140b1b160_32 *v5;
    struct s_140b1b1d0_0 *v7;

    v1 = *(ptr_u *)&g_148fc7280;
    v2 = *(uint32_u *)&g_148fc727c;
    if (v2 == 0) {
        (void)(atomic_xchg32((uint64_t)&g_148fc727c, 0));
        return;
    }
    v3 = (uint64_t)v2 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v1 + v4);
        v6 = (void *)v5->f0x28_64;
        if (v6 == NULL) goto continue_b5;
        v7 = (struct s_140b1b1d0_0 *)sub_144f56f90(v6);
        if (v7 != NULL) {
            sub_140b1b1d0(v7, v5);
        }
    continue_b5:
        v4 = v4 + 8;
    } while (v3 != v4);
    (void)(atomic_xchg32((uint64_t)&g_148fc727c, 0));
    return;
}

void sub_140b1b1d0(struct s_140b1b1d0_0 *a1, struct s_140b1b7d0_0 *a2)
{
    struct s_140b1b1d0_33 *v1;
    struct s_140b1b1d0_35 *v2, *v3, *v27;
    bool v4, v11;
    uint32_t v5, v6, v7, v8, v13, v15, v16, v17, v18, v19, v20, v21, v23, v28, v30;
    struct s_140b1b1d0_37 *v9;
    uint64_t v10, v22, v24;
    uint8_t v12, v14;
    void *v25, *v29;
    struct s_140b1bf40_1 *v26;
    struct s_140b1bf40_1 *v31;
    uint8_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_140b1b1d0_33 *)sub_144e98ae0(*(uint64_u *)(sub_144e258f0(a2) + 368));
    v2 = (struct s_140b1b1d0_35 *)sub_1450b8120(*(uint64_u *)(sub_144e258f0(a2) + 368));
    v3 = (struct s_140b1b1d0_35 *)sub_14507af30(*(uint64_u *)(sub_144e258f0(a2) + 368));
    local_50 = (uint64_t)v2;
    v4 = v1 == NULL;
    if (v4) {
        if (__builtin_expect(!!(((uint64_t)v3 | (uint64_t)v2) == 0), 0)) {
            v5 = 0xffffffff;
            v6 = 0xffffffff;
            v7 = 0xffffffff;
            v8 = 0xffffffff;
            goto L_b6;
        }
        if (v2 == NULL) {
            v9 = (struct s_140b1b1d0_37 *)v3->f0x10_64;
        } else {
            v9 = (struct s_140b1b1d0_37 *)v2->f0x10_64;
        }
        v10 = sub_1404e8550(v9->f0x48_16);
    } else {
        if (__builtin_expect(!!(v1->f0x98_16 == 0xffff), 0)) {
            if (((uint64_t)v3 | (uint64_t)v2) == 0) {
                v5 = 0xffffffff;
                v6 = 0xffffffff;
                v7 = 0xffffffff;
                v8 = 0xffffffff;
                goto L_b6;
            }
        } else {
            v11 = v1->f0xf4_32 != 0;
            v12 = (a1->f0x8b0_8 & 0xbf) | (v11 << 6);
            a1->f0x8b0_8 = v12;
            v13 = v1->f0xfc_32;
            if (v13 != a1->f0x694_32) {
                a1->f0x694_32 = v13;
                a1->f0x8b0_8 = v12 | 0x20;
            }
            if (__builtin_expect(!!(v2 == NULL && v3 == NULL), 0)) {
                if (!v11) {
                    v5 = 0xffffffff;
                    v6 = 0xffffffff;
                    v7 = 0xffffffff;
                    v8 = 0xffffffff;
                    goto L_b6;
                }
            }
        }
        v10 = v1->f0x13c_32;
    }
    v14 = a1->f0x8b0_8;
    v15 = (uint32_t)v10 < 1536 ? (uint32_t)v10 : 1536;
    v16 = (uint32_t)v14 & 6;
    if (v16 == 4 || v16 == 2) {
        sub_140b1b920(a1->f0x670_64, a2, (v14 & 2) >> 1);
    }
    v17 = *(uint32_u *)(a1->f0x670_64 + 468);
    if (__builtin_expect(!!(v17 == -1), 1)) {
        v18 = a1->f0x690_32;
        if (v18 != -1) {
            sub_140be4de0(v18);
            a1->f0x690_32 = 0xffffffff;
        }
        v19 = a1->f0x68c_32;
        if (v19 != -1) {
            sub_140be4de0(v19);
            a1->f0x68c_32 = 0xffffffff;
            v5 = 0xffffffff;
            v6 = 0xffffffff;
            v7 = 0xffffffff;
            v8 = 0xffffffff;
        } else {
            v5 = 0xffffffff;
            v6 = 0xffffffff;
            v7 = 0xffffffff;
            v8 = 0xffffffff;
        }
    } else {
        v20 = a1->f0x68c_32;
        if (__builtin_expect(!!(v20 == -1), 0)) {
            a1->f0x68c_32 = (uint32_t)sub_140b1bdc0(a1, a2);
        } else {
            sub_140b1b700(v20, a2);
        }
        if (__builtin_expect(!!((*(uint8_t *)(a1->f0x670_64 + 476) & 8) != 0), 0)) {
            v21 = a1->f0x690_32;
            if (v21 == -1) {
                a1->f0x690_32 = (uint32_t)sub_140b1bdc0(a1, a2);
            } else {
                sub_140b1b700(v21, a2);
            }
        } else {
            a1->f0x690_32 = 0xffffffff;
        }
        v22 = sub_140b1b6f0(v17);
        v23 = a1->f0x68c_32;
        if (__builtin_expect(!!(v23 == -1), 1)) {
            v24 = 0xffffffff;
            v8 = 0xffffffff;
        } else {
            v8 = v22;
            local_48 = (uint64_t)v3;
            v25 = (void *)sub_140b1b780(v23, v15);
            if (v25 == NULL) {
                v5 = 0xffffffff;
                v6 = 0xffffffff;
                v7 = 0xffffffff;
                goto L_b6;
            }
            if (__builtin_expect(!!(v4), 0)) {
                v26 = (struct s_140b1bf40_1 *)sub_144e258f0(a2);
                if (v2 == NULL) {
                    local_58 = 0;
                    v27 = v3;
                } else {
                    local_58 = 0;
                    v27 = v2;
                }
                sub_140b1bf40(v27, v26, v25, v15, local_58);
            } else {
                sub_140b1bc90(v1, sub_144e258f0(a2), v25, v15, 0);
            }
            v24 = sub_140b1b730(a1->f0x68c_32);
            if ((uint32_t)v24 == -1) {
                v5 = 0xffffffff;
                v6 = 0xffffffff;
                v7 = 0xffffffff;
                goto L_b6;
            }
        }
        v28 = a1->f0x690_32;
        if (__builtin_expect(!!(v28 != -1), 1)) {
            v29 = (void *)sub_140b1b780(v28, v15);
            v24 = (uint32_t)v24;
            if (v29 == NULL) {
                v30 = 0xffffffff;
            } else {
                if (__builtin_expect(!!(v4), 0)) {
                    v31 = (struct s_140b1bf40_1 *)((uint64_t (*)(FD_ANYARGS))sub_144e258f0)(a2, 255);
                    if (v2 == NULL) {
                        local_58 = 1;
                        v2 = v3;
                    } else {
                        local_58 = 1;
                    }
                    sub_140b1bf40(v2, v31, v29, v15, local_58);
                } else {
                    sub_140b1bc90(v1, ((uint64_t (*)(FD_ANYARGS))sub_144e258f0)(a2, 255), v29, v15, 1);
                }
                v30 = (uint32_t)sub_140b1b730(a1->f0x690_32);
            }
        } else {
            v30 = 0xffffffff;
        }
        if ((uint32_t)v24 != -1 && v8 != -1 && *(uint32_u *)(a1->f0x670_64 + 468) != -1) {
            a1->f0x8b0_8 = a1->f0x8b0_8 | 1;
        }
        v5 = 0;
        v6 = v24;
        v7 = v30;
    }
L_b6:
    if (__builtin_expect(!!(a1->f0x478_32 != v5), 0)) {
        a1->f0x478_32 = v5;
        sub_1450b6bd0(a1);
    }
    if (__builtin_expect(!!(a1->f0x47c_32 != v5), 0)) {
        a1->f0x47c_32 = v5;
        sub_1450b6bd0(a1);
    }
    if (__builtin_expect(!!(a1->f0x480_32 != v5), 0)) {
        a1->f0x480_32 = v5;
        sub_1450b6bd0(a1);
    }
    if (__builtin_expect(!!(a1->f0x484_32 != v5), 0)) {
        a1->f0x484_32 = v5;
        sub_1450b6bd0(a1);
    }
    if (__builtin_expect(!!(a1->f0x648_32 != v6), 0)) {
        a1->f0x648_32 = v6;
        sub_1450b6bd0(a1);
    }
    if (__builtin_expect(!!(a1->f0x64c_32 != v7), 0)) {
        a1->f0x64c_32 = v7;
        sub_1450b6bd0(a1);
    }
    if (__builtin_expect(!!(a1->f0x650_32 != v8), 1)) {
        a1->f0x650_32 = v8;
        sub_1450b6bd0(a1); return;
    }
    return;
}

int32_t sub_140b1b6f0(uint32_t a1)
{
    return a1 * 3074;
}

void sub_140b1b700(uint32_t a1, struct s_140b1b7d0_0 *a2)
{
    void *v1;

    v1 = *(ptr_u *)&g_14909ec18;
    *(uint32_u *)(v1 + ((uint64_t)a1 << 4) + 4) = (uint32_t)sub_140b1b7d0(a2);
    return;
}

int32_t sub_140b1b730(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2;

    if (a1 == -1) {
        return 0xffffffff;
    }
    v1 = (uint64_t)*(uint32_u *)&g_1490a07c0 * 3504 + (uint64_t)g_14909ec08 + ((uint64_t)(a1 >> 5) << 2) + 3160;
    v2 = atomic_or32(v1, (uint32_t)1 << ((uint8_t)a1 & 0x1f));
    return a1 * 1536;
}

void *sub_140b1b780(int32_t a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4;

    v1 = a2 << 4;
    v3 = (uint64_t)*(uint32_u *)&g_1490a07c0 * 3504 + (uint64_t)g_14909ec08;
    v2 = a1;
    *(uint32_u *)(v3 + (v2 << 2) + 2136) = v1;
    v4 = (void *)sub_144e333d0(v1, 2, 1, 1);
    *(ptr_u *)(v3 + (v2 << 3) + 88) = v4;
    return v4;
}

int32_t sub_140b1b7d0(struct s_140b1b7d0_0 *a1)
{
    uint32_t v1, v5;
    uint8_t v2;
    struct s_140b1b7d0_33 *v3;
    uint64_t v4, v7;
    struct s_140b1b7d0_32 *v6;
    void *v8;
    uint128_t v9, v10, v11;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 1;
    } else {
        v2 = a1->f0x30_8;
        if (__builtin_expect(!!(v2 != 2), 0)) {
            if (v2 != 4) {
                v1 = 3;
            } else {
                v3 = (struct s_140b1b7d0_33 *)sub_144dd11e0(a1->f0x9c_32);
                if (v3 == NULL) {
                    v1 = 3;
                } else {
                    v1 = ((uint64_t)((v3->f0x306_8 & 0x10) == 0) << 1) + 1;
                }
            }
        } else {
            v4 = sub_144eb3780(a1->f0x9c_32);
            if (v4 == 0) {
                v5 = 3;
            } else {
                v6 = (struct s_140b1b7d0_32 *)sub_144eb37f0(v4 + 64);
                if (v6 == NULL) {
                    v5 = 3;
                } else {
                    v7 = sub_144e52850(v6->f0x9c_32);
                    v5 = ((uint32_t)(uint8_t)v7 << 5) + ((uint64_t)((v6->f0xe8_32 & 0x380000) == 0x180000) << 2) + 3;
                }
            }
            v1 = (a1->f0xe8_32 & 0x380000) != 0x180000 ? v5 : v5 | 4;
        }
        v8 = *(ptr_u *)&g_14ab56e38;
        if (v8 != NULL) {
            local_48 = *(uint128_t *)(v8 + 112);
            sub_144dc3790(&local_48, &local_28);
            local_58 = *(uint128_t *)((void *)a1 + 112);
            sub_144dc3790(&local_58, &local_38);
            v9 = v_fsub32x4(local_28, local_38);
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v1 = 225.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) ? v1 | 0x10 : v1;
        }
    }
    return v1;
}

void sub_140b1b920(struct s_140b1b920_0 *a1, struct s_140b1b7d0_0 *a2, uint8_t a3)
{
    struct s_140b1b920_32 *v1;
    uint32_t v2, v6, v8, v9;
    uint16_t v3;
    uint8_t v4;
    uint64_t v5, v7;
    struct s_140b1b920_34 *v10;

    v1 = (struct s_140b1b920_32 *)sub_140b1ba90(a2, a3);
    if (v1 == NULL) {
        return;
    }
    sub_140004b40(&g_148fc7258);
    v2 = a1->f0x1d4_32;
    if (__builtin_expect(!!(v2 == -1), 0)) {
        v3 = v1->f0xd8_16;
        v5 = v1->f0x18_64;
        v4 = a1->f0x1dc_8 & 0xf7;
        a1->f0x1dc_8 = v4;
        if (v5 == 0) {
            sub_144d9dab0(&g_148fc7258); return;
        }
        a1->f0x1dc_8 = v4 | ((v3 != 0xffff) << 3);
        sub_140b1bda0(a1, a2);
        v6 = a1->f0x1d4_32;
        if (v6 == -1) {
            sub_144d9dab0(&g_148fc7258); return;
        }
        v7 = v6;
    } else {
        v7 = v2;
    }
    sub_140b1ba60(v7, a2);
    v8 = *(uint32_u *)&g_14a9437ac;
    v9 = atomic_xchg32((uint64_t)&a1->f0x1d8_32, v8);
    if (v9 == v8) {
        sub_144d9dab0(&g_148fc7258); return;
    }
    v10 = (struct s_140b1b920_34 *)sub_140b1ba40(*(uint64_u *)(sub_144e258f0(a2) + 424));
    if (v10 == NULL) {
        sub_144d9dab0(&g_148fc7258); return;
    }
    sub_140b1bc00(a1->f0x1d4_32, v10->f0x18_16, v10->f0x10_64);
    sub_140b1ba20(a1->f0x1d4_32, v8);
    sub_144d9dab0(&g_148fc7258); return;
}

void sub_140b1ba20(uint32_t a1, uint32_t a2)
{
    *(uint32_u *)(*(uint64_u *)&g_14909ec08 + (uint64_t)a1 * 24 + 4) = a2;
    return;
}

void *sub_140b1ba40(struct s_140b1ba40_0 *a1)
{
    if (a1 == NULL || (a1->f0xb9_8 & 4) == 0) {
        return NULL;
    }
    return (void *)a1->f0xe8_64;
}

void sub_140b1ba60(uint32_t a1, struct s_140b1b7d0_0 *a2)
{
    void *v1, *v3;
    uint64_t v2;
    uint32_t v4;

    v1 = *(ptr_u *)&g_14909ec08;
    v2 = sub_140b1b7d0(a2);
    v3 = v1 + (uint64_t)a1 * 24;
    v4 = atomic_or32((uint64_t)v3, (uint32_t)v2);
    return;
}

void *sub_140b1ba90(struct s_140b1ba90_0 *a1, uint8_t a2)
{
    struct s_140b1bb10_0 *v1;
    uint8_t v2;
    uint32_t v3;
    uint64_t v4;
    bool v5;
    uint32_t local_24;
    uint64_t local_20;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = (struct s_140b1bb10_0 *)a1->f0x28_64;
    if (v1 == NULL) {
        return NULL;
    }
    if (sub_144e681d0(a1->f0x9c_32) == 0) {
        return NULL;
    }
    v2 = a1->f0x30_8;
    if (__builtin_expect(!!(v2 != 2 && v2 != 4), 1)) {
        return NULL;
    }
    local_20 = 0;
    if ((uint8_t)sub_140b1bb10(v1, &local_20, &local_24) == 0) {
        return NULL;
    }
    v3 = local_24;
    v4 = local_20;
    if (a2 != 0) {
        v5 = v3 == 0;
    } else {
        v5 = v3 == 1;
    }
    return (void *)(v5 ? v4 : 0);
}

int32_t sub_140b1bb10(struct s_140b1bb10_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    void *v2;
    int64_t v3, v4, v5;

    if (a1->f0xb14_16 != 16) {
        return 0;
    }
    v1 = a1->f0x854_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1->f0x858_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = sub_140b1bb80(*(uint64_u *)(v2 + v4), a2, a3);
        if (__builtin_expect(!!((uint8_t)v5 != 0), 1)) {
            return v5;
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    return v5;
}

int8_t sub_140b1bb80(struct s_140b1bb80_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v7;
    uint8_t v2;
    uint64_t v3, v4, v6;
    struct s_140b1bb80_32 *v5;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)((void *)a1 + v4 + 24);
            if ((v5->f0x5e_8 & 0x40) != 0 && v5->f0x54_32 == -1) goto continue_b8;
            v6 = VCALL(v5, 16)(v5);
            if (v6 != 0) {
                *(uint64_u *)a2 = v6;
                v7 = (int8_t)v5->f0x5c_8;
                *(uint32_u *)a3 = v7;
                return 1;
            }
        continue_b8:
            v4 = v4 + 8;
        } while (v3 != v4);
        v2 = 0;
    }
    return v2;
}

void sub_140b1bc00(uint32_t a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2, v3, v5;
    void *v4;
    uint32_t v6;

    if (a1 != -1) {
        v1 = (uint64_t)a2 << 4;
        v2 = (int32_t)a1;
        v3 = (uint64_t)*(uint32_u *)&g_1490a07c0 * 3504 + (uint64_t)g_14909ec08;
        *(uint32_u *)(v3 + (v2 << 2) + 3448) = v1;
        v4 = (void *)sub_144e333d0((uint32_t)v1, 2, 1, 1);
        *(ptr_u *)(v3 + (v2 << 3) + 3192) = v4;
        memcpy(v4, a3, v1);
        v5 = v3 + ((uint64_t)(a1 >> 5) << 2) + 3576;
        v6 = atomic_or32(v5, (uint32_t)1 << ((uint8_t)a1 & 0x1f));
    }
    return;
}

void sub_140b1bc90(struct s_145473810_0 *a1, struct s_145473780_0 *a2, void *a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    uint128_t v2, v3;
    v256_t v4, v5;
    uint8_t local_a9;
    uint8_t local_a8[128];

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = a5;
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)&local_a8[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_a8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    }
    if (__builtin_expect(!!(v1 != 0), 0)) {
        local_a9 = 4;
        v2 = ((uint128_t (*)(FD_ANYARGS))sub_145473780)(a2, &local_a9, local_a8,   &v3);
        v4 = concat256_128(v3, v2);
        v5 = v_eq32x8(v4, v4);
        *(v256_u *)local_a8 = xor256(v5, *(v256_u *)local_a8);
        *(v256_u *)&local_a8[32] = xor256(v5, *(v256_u *)&local_a8[32]);
        *(v256_u *)&local_a8[64] = xor256(v5, *(v256_u *)&local_a8[64]);
        *(v256_u *)&local_a8[96] = xor256(v5, *(v256_u *)&local_a8[96]);
    } else {
        local_a9 = 255;
        sub_145473780(a2, &local_a9, local_a8);
    }
    sub_145473810(a1, a3, a4, local_a8);
    return;
}

void sub_140b1bda0(struct s_140b1bda0_0 *a1, struct s_140b1be70_1 *a2)
{
    a1->f0x1d4_32 = (uint32_t)sub_140b1be70(a1, a2);
    return;
}

int32_t sub_140b1bdc0(void *a1, struct s_140b1b7d0_0 *a2)
{
    uint64_t v1, v6;
    void *v2, *v3, *v11, *v12;
    int32_t v4, v7;
    uint32_t v5, v10;
    bool v8, v9;

    v1 = sub_140b1b7d0(a2);
    sub_140433420(*(uint64_u *)&g_14909ec30);
    v2 = *(ptr_u *)&g_14909ec18;
    v3 = v2 + 8;
    v4 = v1;
    v5 = 0xffffffff;
    v6 = 0;
    do {
        v7 = *(uint32_u *)(v3 - 4);
        v8 = v7 < v4;
        v9 = *(uint64_u *)v3 == 0;
        v10 = v9 ? (uint32_t)v6 : (v8 ? (uint32_t)v6 : v5);
        if (v9) break;
        v3 = v3 + 16;
        v4 = v8 ? v7 : v4;
        v5 = v10;
        v6 = v6 + 1;
    } while (v6 != 256);
    if (__builtin_expect(!!(v10 != -1), 0)) {
        v11 = v2 + ((uint64_t)v10 << 4);
        v12 = v11 + 8;
        if (*(uint64_u *)v12 != 0) {
            sub_140be4de0(v10);
        }
        *(ptr_u *)v12 = a1;
        *(uint32_u *)(v11 + 4) = v1;
    }
    sub_14526aa00(*(uint64_u *)&g_14909ec30);
    return v10;
}

int32_t sub_140b1be70(void *a1, struct s_140b1be70_1 *a2)
{
    uint32_t v1, v2, v6, v11;
    void *v3, *v4, *v12, *v13;
    int32_t v5, v8;
    uint64_t v7;
    bool v9, v10;

    if (a1 == NULL) {
        v1 = 0xffffffff;
    } else {
        if (a2 == NULL) {
            v2 = 1;
        } else {
            v2 = (uint32_t)sub_140b1b7d0(a2);
        }
        sub_140433420(*(uint64_u *)&g_14909ec28);
        v3 = *(ptr_u *)&g_14909ec08;
        v4 = v3 + 16;
        v5 = v2;
        v6 = 0xffffffff;
        v7 = 0;
        do {
            v8 = *(uint32_u *)(v4 - 16);
            v9 = v8 < v5;
            v10 = *(uint64_u *)v4 == 0;
            v11 = v10 ? (uint32_t)v7 : (v9 ? (uint32_t)v7 : v6);
            if (v10) break;
            v4 = v4 + 24;
            v5 = v9 ? v8 : v5;
            v6 = v11;
            v7 = v7 + 1;
        } while (v7 != 32);
        if (v11 != -1) {
            v12 = v3 + (uint64_t)v11 * 24;
            v13 = v12 + 16;
            if (__builtin_expect(!!(*(uint64_u *)v13 != 0), 0)) {
                sub_1403d88b0(v11);
            }
            *(ptr_u *)v13 = a1;
            *(uint32_u *)v12 = v2;
            *(uint64_u *)(v12 + 8) = *(uint64_u *)(a2->f0x20_64 + 96);
        }
        sub_14526aa00(*(uint64_u *)&g_14909ec28);
        v1 = v11;
    }
    return v1;
}

void sub_140b1bf40(struct s_140b1bf40_0 *a1, struct s_140b1bf40_1 *a2, void *a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1, v25;
    struct s_140b1bf40_32 *v2;
    uint64_t v3, v10, v13, v19, v22, v23, v26, v27, v28, v29, v30;
    struct s_140b1bf40_33 *v4, *v14;
    struct s_140b1bf40_34 *v5;
    uint32_t v6;
    void *v7, *v8, *v24, *v39;
    uint16_t v9;
    int32_t v11, v15;
    struct s_145eb8b40_0 *v12;
    struct s_140b1bf40_35 *v16, *v18, *v20;
    bool v17;
    int16_t v21;
    uint128_t v31, v32, v33, v34, v35, v36, v37, v38;

    v1 = a5;
    v2 = (struct s_140b1bf40_32 *)a1->f0x10_64;
    v3 = sub_1404e8550(v2->f0x48_16);
    v4 = (struct s_140b1bf40_33 *)a2->f0x170_64;
    v5 = (struct s_140b1bf40_34 *)a1->f0x18_64;
    memset(a3, ((uint64_t)a2 & 0xffffffffffffff00) | 255, ((uint32_t)v3 < a4 ? (uint32_t)v3 : a4) << 4);
    v6 = a1->f0x54_32;
    if (v6 == 0) {
        return;
    }
    v7 = (void *)a1->f0x58_64;
    v8 = v7 + ((uint64_t)v6 << 1);
    do {
        v9 = *(uint16_u *)v7;
        v10 = v5->f0x30_64 + (uint64_t)v9 * 22;
        v11 = *(uint16_u *)(v10 + 12) + (uint32_t)a1->f0x2e_16;
        v12 = (struct s_145eb8b40_0 *)v4->f0x4a0_64;
        v13 = (uint64_t)(uint16_t)(a1->f0x2c_16 + v9) * 22 + v2->f0x30_64;
        if (__builtin_expect(!!(v12 != NULL), 1)) {
            if ((uint8_t)sub_145eb8b40(v12, (uint32_t)v11) == 0) goto L_b6;
            v14 = (struct s_140b1bf40_33 *)__clobbered_rdx;
        } else {
            v15 = v4->f0x1c4_32;
            if (__builtin_expect(!!(v15 <= v11), 0)) {
                v16 = (struct s_140b1bf40_35 *)v4->f0x100_64;
                v17 = v16->f0x1a0_64 != 0;
                if (v17) {
                    v18 = v16;
                } else {
                    v18 = *(ptr_u *)(v4->f0x468_64 + 256);
                }
                if (__builtin_expect(!!(*(int32_u *)(v18->f0x178_64 + 468) <= v11), 1)) {
                    v14 = v4;
                    goto L_b24;
                }
                v19 = (uint32_t)v11;
                for (;;) {
                    if (v17) {
                        v20 = v16;
                    } else {
                        v20 = *(ptr_u *)(v4->f0x468_64 + 256);
                    }
                    v19 = sub_144e2c200(v20->f0x178_64, (uint32_t)v19);
                    if ((uint32_t)v19 == -1) {
                        v14 = v4;
                        goto L_b24;
                    }
                    if ((int32_t)v19 < v15) break;
                }
            } else {
                v19 = (uint32_t)v11;
            }
            v21 = *(uint16_u *)(v4->f0x1c8_64 + (uint64_t)(uint32_t)v19 * 6 + 2);
            if (v21 != -1 && *(uint16_u *)(v4->f0x180_64 + ((uint64_t)(uint32_t)v21 << 1)) != 0xffff) goto L_b6;
            v14 = v4;
        }
    L_b24:
        memset(a3 + ((*(uint16_u *)(v13 + 6) - (uint64_t)a1->f0x28_16) << 4), ((uint64_t)v14 & 0xffffffffffffff00) | 255, (uint32_t)*(uint16_u *)(v13 + 4) << 4);
        goto continue_b11;
    L_b6:
        if (__builtin_expect(!!(v1 != 0), 0)) {
            v22 = v4->f0x1c8_64;
            v23 = (v22 & 0xffffffffffffff00) | (uint8_t)((*(uint8_t *)(v22 + (uint64_t)(uint32_t)v11 * 6 + 5) & 4) == 0);
        } else {
            v23 = sub_144dacd30(sub_144e25940(a2->f0x170_64, a2->f0x1a0_64), (uint32_t)v11);
        }
        v24 = (void *)(v13 + 4);
        if (*(uint16_u *)v24 == 0) goto continue_b11;
        v25 = (uint8_t)v23 << 7;
        v26 = 0;
        do {
            v27 = *(uint16_u *)(v13 + 6) + v26;
            v28 = v26 + 1;
            v29 = v2->f0x40_64 + v27 * 12;
            v30 = *(uint64_u *)(v29 + 4);
            v31 = *(uint32_u *)v29;
            v32 = v_fsub32x4(*(uint128_t *)(a1->f0x68_64 + ((uint64_t)(*(uint16_u *)(v10 + 6) - (uint32_t)a1->f0x28_16 + (uint32_t)v26) << 4)), v_shuffle32x4(v_shuffle32x4(insert128(v31, v30, 64, 64), (uint128_t)v30, 0, 2, 5, 7), v31, 0, 1, 2, 4));
            v33 = *(uint128_t *)((void *)a1 + 48);
            v34 = v_shuffle32x4(v33, v33, 1, 2, 4, 7);
            v35 = v_fneg32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 7));
            v36 = v_fmuladd32x4(v35, v_shuffle32x4(v32, v32, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 7), v34));
            v37 = v_fadd32x4(v36, v36);
            v38 = a1->f0x3c_32;
            v39 = a3 + (v27 << 4);
            *(uint128_t *)v39 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v37, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fadd32x4(v32, *(uint128_u *)((void *)a1 + 64))), v_fmuladd32x4(v35, v_shuffle32x4(v37, v37, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v37, v37, 2, 0, 5, 7), v34))), *(uint128_u *)v39, 0, 1, 2, 7);
            *(uint32_u *)(v39 + 12) = 0;
            *(uint8_t *)(v39 + 15) = v25;
            v26 = v28;
        } while ((uint32_t)v26 < *(uint16_u *)v24);
    continue_b11:
        v7 = v7 + 2;
    } while (v7 != v8);
    return;
}
