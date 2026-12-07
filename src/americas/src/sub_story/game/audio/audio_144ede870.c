#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ede870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/audio/audio_140074780.h"
#include "americas/src/sub_story/game/audio/audio_140074d70.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ae60.h"
#include "americas/src/sub_story/game/audio/audio_14013f4b0.h"
#include "americas/src/sub_story/game/task/ai_1401516f0.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/task/ai_1405274e0.h"
#include "americas/src/sub_story/game/peds/peds_14143e1c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14202bf60.h"
#include "americas/src/sub_story/game/audio/audio_142ba91a0.h"
#include "americas/src/sub_story/game/renderer/renderer_142bb4f90.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144e74890.h"
#include "americas/src/sub_story/game/scene/scene_144f80e40.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/physics/physics_14556deb0.h"

void sub_144ede870(struct class_14633b850 *a1, void *a2)
{
    struct s_144ede870_32 *v1;
    uint64_t v2;

    *(v256_u *)((void *)a1 + 392) = *(v256_u *)a2;
    a1->f0x1c6_8 = 0;
    if (__builtin_expect(!!((uint8_t)sub_144ede8d0(a1, 0) == 0), 0)) {
        v1 = *(ptr_u *)&g_149975a40;
        sub_144edef10(v1, a1);
    } else {
        sub_144edeba0(a1);
        v1 = *(ptr_u *)&g_149975a40;
    }
    v2 = v1->f0x8_64;
    (void)(atomic_xchg64((uint64_t)&a1->f0x1b0_64, v2));
    return;
}

int32_t sub_144ede8d0(struct s_144ede8d0_0 *a1, uint64_t a2)
{
    struct s_144ede8d0_32 *rsi;
    void *v1, *v4, *v16;
    uint8_t v2, v5, v6, v7, v8, v9, v10, v11, v17, v18, v19, v20, v21, v22, v23;
    uint64_t v3, v13, v15;
    struct s_144edea60_0 *v12;
    int32_t v14;
    struct s_144edea80_0 *v24;
    uint8_t local_22[2];

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x10_8;
    if (__builtin_expect(!!(v2 == 3), 0)) {
        if (*(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 1760) == 1) {
            v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_1492e3528 << 1) * 3;
            v4 = v1 + v3;
            v5 = *(uint8_t *)(v4 + 24);
            if (__builtin_expect(!!(v5 == 30), 0)) {
                v6 = *(uint8_t *)(v4 + 25);
                if (v6 != 30) {
                    v7 = v6;
                } else {
                    v8 = *(uint8_t *)(v4 + 26);
                    if (v8 != 30) {
                        v7 = v8;
                    } else {
                        v9 = *(uint8_t *)(v4 + 27);
                        if (v9 != 30) {
                            v7 = v9;
                        } else {
                            v10 = *(uint8_t *)(v4 + 28);
                            if (v10 != 30) {
                                v7 = v10;
                            } else {
                                v11 = *(uint8_t *)(v4 + 29);
                                if (v11 == 30) goto L_b11;
                                v7 = v11;
                            }
                        }
                    }
                }
            } else {
                v7 = v5;
            }
            rsi = *(ptr_u *)(v1 + ((uint64_t)v7 << 3) + 160);
            if (__builtin_expect(!!(rsi != NULL), 1)) {
                v12 = (struct s_144edea60_0 *)rsi->f0xe8_64;
                a2 = (uint32_t)a2;
                if ((uint8_t)sub_144edea60(v12) != 0) {
                    sub_140074d70(rsi);
                }
            }
        }
    L_b11:
        v13 = a1->f0x10_8;
    } else {
        v13 = v2;
    }
    v14 = ((uint64_t)rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v13 != 0 && (uint8_t)v13 != 3) {
        return v14;
    }
    v15 = (uint64_t)((uint32_t)*(uint8_t *)&g_1492e3528 << 1) * 3;
    v16 = v1 + v15;
    v17 = *(uint8_t *)(v16 + 24);
    if (__builtin_expect(!!(v17 == 30), 0)) {
        v18 = *(uint8_t *)(v16 + 25);
        if (v18 != 30) {
            v19 = v18;
        } else {
            v20 = *(uint8_t *)(v16 + 26);
            if (v20 != 30) {
                v19 = v20;
            } else {
                v21 = *(uint8_t *)(v16 + 27);
                if (v21 != 30) {
                    v19 = v21;
                } else {
                    v22 = *(uint8_t *)(v16 + 28);
                    if (v22 != 30) {
                        v19 = v22;
                    } else {
                        v23 = *(uint8_t *)(v16 + 29);
                        if (v23 == 30) {
                            return v14;
                        }
                        v19 = v23;
                    }
                }
            }
        }
    } else {
        v19 = v17;
    }
    v24 = *(ptr_u *)(v1 + ((uint64_t)v19 << 3) + 160);
    if (v24 != NULL) {
        *(uint8_t *)local_22 = v13;
        *(uint8_t *)&local_22[1] = a2;
        if (__builtin_expect(!!((uint8_t)sub_144edea80(v24, local_22, v13) == 0), 0)) {
            v14 = 0;
        }
    }
    return v14;
}

int8_t sub_144edea60(struct s_144edea60_0 *a1)
{
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        return (a1->f0x41_8 ^ 1) & 1;
    }
    return 0;
}

int32_t sub_144edea80(struct s_144edea80_0 *a1, void *a2, uint8_t a3)
{
    uint64_t rbp;
    int64_t v1, v3;
    uint16_t v2, v4;
    struct s_144edea80_32 *v5;
    struct s_144edea80_33 *v6;
    void *v7;
    uint8_t v8;
    struct s_144edea80_34 *v9;

    v1 = (rbp & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(a1->f0x20_16 == 0), 1)) {
        return v1;
    }
    sub_140004b40(&g_147c17c70);
    v2 = a1->f0x20_16;
    if (v2 == 0) {
        v1 = (v1 & 0xffffffffffffff00) | 1;
        sub_144d9dab0(&g_147c17c70);
        return v1;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = *(ptr_u *)(a1->f0x18_64 + (v3 << 3));
        if (v5->f0x18_8 != a3) goto continue_b5;
        v6 = (struct s_144edea80_33 *)v5->f0x8_64;
        if (v6 == NULL) goto continue_b5;
        v7 = (void *)v6->f0x8_64;
        v8 = *(uint8_t *)(v7 + (*(int8_t *)a2 + (uint64_t)*(uint8_t *)&g_149e40e88 * 6) + 25);
        if (v8 == 30) goto continue_b5;
        v9 = *(ptr_u *)(v7 + ((uint64_t)v8 << 3) + 160);
        if (v9 == NULL) goto continue_b5;
        if (__builtin_expect(!!((*(uint64_u *)(*(uint64_u *)&g_149975a40 + 8) != v9->f0x1b0_64 && *(uint8_t *)(a2 + 1) != 1) || (uint8_t)(v9->f0x1c6_8 - 1) < 3), 1)) {
            v1 = 0;
            sub_144d9dab0(&g_147c17c70);
            return v1;
        }
        if ((uint8_t)sub_144edeb80((void *)v9 + 56, 0) == 0) {
            v1 = 0;
            sub_144d9dab0(&g_147c17c70);
            return v1;
        }
        v4 = a1->f0x20_16;
    continue_b5:
        v3 = v3 + 1;
    } while (v3 < v4);
    v1 = 0;
    v1 = (v1 & 0xffffffffffffff00) | 1;
    sub_144d9dab0(&g_147c17c70);
    return v1;
}

int8_t sub_144edeb80(void *a1, uint8_t a2)
{
    return *(uint8_t *)(a1 + (a2 ^ 1) + 197) == 0;
}

void sub_144edeba0(struct s_144edeba0_0 *a1)
{
    int32_t v1, v15;
    uint8_t v2, v4, v6, v7, v11, v12, v19, v20, v21, v22, v23, v24, v25;
    bool v3, v8;
    struct s_144edeba0_32 *v5;
    struct s_144edeba0_38 *v9;
    int8_t v10;
    uint64_t v13, v17, v29;
    struct s_144edeba0_34 *v14;
    struct s_144edeba0_33 *v16;
    void *v18, *v28;
    struct s_144edeba0_37 *v26;
    struct s_144edeba0_35 *v27;
    struct s_144edeba0_36 *v30;
    uint8_t local_b0[136];

    v1 = a1->f0x190_32;
    a1->f0x1c0_32 = v1;
    *(uint32_u *)&local_b0[97] = 257;
    *(uint128_u *)&local_b0[120] = 0;
    *(uint64_u *)local_b0 = a1->f0x194_64;
    *(uint32_u *)&local_b0[8] = a1->f0x19c_32;
    v2 = a1->f0x1a0_8;
    v3 = (v2 & 0x10) != 0;
    if (__builtin_expect(!!(!v3), 1)) {
        v4 = v2 & 1;
        if (__builtin_expect(!!(v4 != 0), 1)) {
            *(uint8_t *)&local_b0[24] = (v2 >> 5) & 1;
            *(ptr_u *)&local_b0[16] = (void *)sub_144e74890;
            *(ptr_u *)&local_b0[32] = (void *)sub_14556deb0;
            *(uint8_t *)&local_b0[40] = (v2 >> 6) & 1;
            *(ptr_u *)&local_b0[48] = (void *)sub_1450bc930;
            *(ptr_u *)&local_b0[56] = (void *)sub_142ba91a0;
            *(ptr_u *)&local_b0[64] = (void *)sub_144f80e40;
            v5 = *(ptr_u *)&g_149975a40;
            *(uint64_u *)&local_b0[72] = v5->f0x20_64;
            *(uint32_u *)&local_b0[84] = 1;
            *(uint8_t *)&local_b0[80] = v5->f0x8060_8;
            *(ptr_u *)&local_b0[88] = a1;
            v6 = v4;
            goto L_b3;
        }
    }
    v7 = v2 & 1;
    v8 = v7 == 0;
    *(uint64_u *)&local_b0[16] = v8 ? 0 : (uint64_t)sub_144e74890;
    *(uint8_t *)&local_b0[24] = (v2 >> 5) & 1;
    v9 = *(ptr_u *)&g_149975a40;
    *(uint64_u *)&local_b0[32] = v8 ? 0 : (uint64_t)sub_14556deb0;
    *(ptr_u *)&local_b0[48] = (void *)sub_1450bc930;
    *(uint8_t *)&local_b0[40] = (v2 >> 6) & 1;
    *(ptr_u *)&local_b0[56] = (void *)sub_142ba91a0;
    *(uint64_u *)&local_b0[64] = v3 ? 0 : (uint64_t)sub_144f80e40;
    *(uint64_u *)&local_b0[72] = v9->f0x20_64;
    *(uint8_t *)&local_b0[80] = v9->f0x8060_8;
    *(uint32_u *)&local_b0[84] = 1;
    *(ptr_u *)&local_b0[88] = a1;
    v6 = v7;
L_b3:
    *(uint8_t *)&local_b0[96] = v6;
    if ((v2 & 2) == 0) {
        v10 = a1->f0x10_8;
        v11 = 0;
    } else {
        v12 = a1->f0x10_8;
        v13 = sub_144edeef0(*(uint32_u *)(a1->f0x8_64 + 1040), v12);
        v10 = v12;
        v11 = (uint8_t)v13 ^ 1;
    }
    *(uint8_t *)&local_b0[97] = v11;
    *(uint8_t *)&local_b0[98] = (v2 >> 2) & 1;
    *(uint8_t *)&local_b0[99] = (v2 >> 3) & 1;
    *(uint32_u *)&local_b0[104] = v10;
    *(uint64_u *)&local_b0[112] = a1->f0x188_64;
    v14 = (struct s_144edeba0_34 *)a1->f0x1b8_64;
    if (__builtin_expect(!!((uint8_t)sub_144edeee0(v14) != 0), 0)) {
        v15 = *(uint8_t *)&g_14abc3ad8;
        *(uint64_u *)&local_b0[120] = v14->f0x0_64;
        v16 = (struct s_144edeba0_33 *)a1->f0x8_64;
        v17 = (uint64_t)(v15 << 1) * 3;
        v18 = (void *)v16 + v17;
        v19 = *(uint8_t *)(v18 + 24);
        if (v19 == 30) {
            v20 = *(uint8_t *)(v18 + 25);
            if (v20 != 30) {
                v21 = v20;
            } else {
                v22 = *(uint8_t *)(v18 + 26);
                if (v22 != 30) {
                    v21 = v22;
                } else {
                    v23 = *(uint8_t *)(v18 + 27);
                    if (__builtin_expect(!!(v23 != 30), 1)) {
                        v21 = v23;
                    } else {
                        v24 = *(uint8_t *)(v18 + 28);
                        if (v24 != 30) {
                            v21 = v24;
                        } else {
                            v25 = *(uint8_t *)(v18 + 29);
                            if (v25 == 30) goto L_b6;
                            v21 = v25;
                        }
                    }
                }
            }
        } else {
            v21 = v19;
        }
        v26 = *(ptr_u *)((void *)v16 + ((uint64_t)v21 << 3) + 160);
        if (v26 != NULL) {
            *(uint64_u *)&local_b0[128] = v26->f0x18_64;
            v14->f0x9_8 = 1;
        }
    }
L_b6:
    v27 = (struct s_144edeba0_35 *)sub_144edeed0();
    v28 = (void *)a1 + 56;
    v29 = a1->f0xfc_8;
    a1->f0x106_16 = *(uint16_u *)(v27->f0xa0_64 + ((v29 % v27->f0x9c_32) << 1));
    v30 = (struct s_144edeba0_36 *)sub_144edeed0();
    a1->f0x108_16 = *(uint16_u *)(v30->f0xb0_64 + ((v29 % v30->f0xac_32) << 1));
    sub_140074780(*(uint64_u *)&g_147c17a00, v28, v1, local_b0);
    return;
}

void *sub_144edeed0(void)
{
    return *(ptr_u *)&g_147c181f8;
}

int8_t sub_144edeee0(struct s_144edeee0_0 *a1)
{
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        return a1->f0x8_8;
    }
    return 0;
}

int8_t sub_144edeef0(uint32_t a1, uint8_t a2)
{
    return (a2 != 4) & (*(uint32_u *)&g_14abbef44 == a1);
}

void sub_144edef10(struct s_144edef10_0 *a1, struct class_14633b850 *a2)
{
    uint8_t v1, v3;
    uint32_t v2, v4, v5, v7, v8, v9, v10, v15, v16;
    uint64_t v6, v12, v13, v14;
    bool v11;

    if (__builtin_expect(!!(a1->f0x11_8 != 0), 0)) {
        return;
    }
    v1 = atomic_cas8((uint64_t)&a2->f0x1c6_8, 0, 2);
    if ((uint8_t)-v1 != 0) {
        return;
    }
    v2 = a1->f0x28_32;
    if (a1->f0x30_32 - a1->f0x2c_32 >= v2) {
        v3 = 0;
    } else {
        v4 = v2;
        do {
            v5 = v4 - 1;
            v6 = a1->f0x30_32;
            for (;;) {
                v7 = *(uint32_u *)(a1->f0x38_64 + ((uint64_t)((uint32_t)v6 & v5) << 2));
                if (v7 != (uint32_t)v6) {
                    v8 = a1->f0x30_32;
                    if (v7 < (uint32_t)v6) break;
                    v6 = v8;
                } else {
                    v9 = v6 + 1;
                    v10 = atomic_cas32((uint64_t)&a1->f0x30_32, (uint32_t)v6, v9);
                    v11 = (uint32_t)v6 == v10;
                    v12 = v11 ? v6 : (uint64_t)v10;
                    if ((uint32_t)v6 == v10) {
                        v13 = (uint32_t)v12 & v5;
                        *(ptr_u *)(a1->f0x40_64 + (v13 << 3)) = a2;
                        v14 = a1->f0x38_64 + (v13 << 2);
                        v15 = atomic_xchg32(v14, v9);
                        v3 = 1;
                        a2->f0x1c6_8 = v3;
                        return;
                    }
                    v6 = v12;
                }
            }
            v16 = a1->f0x28_32;
            v4 = v16;
        } while (v8 - a1->f0x2c_32 < v4);
        v3 = 0;
    }
    a2->f0x1c6_8 = v3;
    return;
}
