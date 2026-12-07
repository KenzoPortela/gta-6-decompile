#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141b6b810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/script/script_14044a6e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409ef5a0.h"
#include "americas/src/sub_story/game/script/script_142afc550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145963400.h"

void sub_141b6b810(struct s_141b6b810_0 *a1)
{
    uint32_t v1, v3, v4, v5, v9, v19;
    void *v2, *v10, *v13, *v16;
    uint64_t v6, v11, v12, v14, v15, v17, v18, v20;
    struct s_141b6b810_32 *v7;
    struct s_141b6b810_33 *v8;
    uint8_t local_b0[80];

    sub_141b6bcb0(a1);
    v1 = a1->f0x30_32;
    v2 = (void *)a1->f0x38_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 656 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 656 + (v4 & 0xf) * 40;
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 656) {
        return;
    }
    v7 = v2 + (v6 + 16);
    do {
        sub_141b6ba80(local_b0);
        sub_141b6bb40(v7->f0x8_32, local_b0);
        v8 = (struct s_141b6b810_33 *)sub_141b6ba70(a1->f0x64_32, *(uint32_u *)local_b0);
        if (v8 != NULL) {
            if ((uint64_t)v8 + 8 != (uint64_t)&v7->f0x10_32) {
                v7->f0x14_32 = 0;
                v9 = v8->f0xc_32;
                if (v9 != 0) {
                    v10 = (void *)v8->f0x10_64;
                    if (v7->f0x10_32 < v9) {
                        v11 = v7->f0x18_64;
                        if (v11 != 0) {
                            sub_144d9c130(v11);
                        }
                        v7->f0x18_64 = 0;
                        v7->f0x10_32 = 0;
                        v12 = sub_144d9c140(4, (uint64_t)v9 << 3);
                        v7->f0x18_64 = v12;
                        if (v12 == 0) {
                            __trap("bp");
                        }
                        v7->f0x10_32 = v9;
                    }
                    v13 = (void *)v7->f0x18_64;
                    v14 = (uint64_t)v9 << 3;
                    v15 = 0;
                    do {
                        v16 = v13 + v15;
                        if (v16 != NULL) {
                            *(uint64_u *)v16 = *(uint64_u *)(v10 + v15);
                        }
                        v15 = v15 + 8;
                    } while (v14 != v15);
                    v7->f0x14_32 = v9;
                }
            }
            v7->f0x20_32 = *(uint32_u *)&local_b0[76];
        }
        *(uint32_u *)&local_b0[60] = 0;
        v17 = *(uint64_u *)&local_b0[64];
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
        *(uint32_u *)&local_b0[56] = 0;
        *(uint64_u *)&local_b0[64] = 0;
        *(uint32_u *)&local_b0[36] = 0;
        v18 = *(uint64_u *)&local_b0[40];
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
        if (v4 == v3) {
            v19 = v3;
            goto continue_b25;
        }
        v19 = v4 + 1;
        for (;;) {
            if (v19 >= v3) {
                if (v19 == v3) {
                    v19 = v3;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v19 >> 4) * 656 + (v19 & 0xf)))) break;
            v19 = v19 + 1;
        }
    continue_b25:
        v20 = (uint64_t)(v19 >> 4) * 656 + (uint64_t)v2 + (uint64_t)(v19 & 0xf) * 40;
        v7 = (struct s_141b6b810_32 *)(v20 + 16);
        v4 = v19;
    } while (v20 != (uint64_t)(a1->f0x30_32 & 0xfffffff) * 656 + a1->f0x38_64);
    return;
}

uint64_t sub_141b6ba70(uint32_t a1, uint32_t a2)
{
    return sub_142afd390(a1, a2);
}

struct s_141b6ba80_0 *sub_141b6ba80(struct s_141b6ba80_0 *a1)
{
    *(uint128_u *)((void *)a1 + 12) = 0;
    *(uint128_u *)a1 = 0;
    *(uint128_u *)((void *)a1 + 32) = 0;
    a1->f0x30_32 = 1;
    *(uint128_u *)((void *)a1 + 56) = 0;
    a1->f0x48_8 = 0;
    a1->f0x4c_64 = 0xffffffff;
    sub_141b6bad0((void *)a1 + 84);
    a1->f0x68_8 = 0;
    return a1;
}

struct s_141b6bad0_0 *sub_141b6bad0(struct s_141b6bad0_0 *a1)
{
    a1->f0x0_32 = 0xe4df46d5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x4_32 = 0;
    }
    a1->f0x8_64 = 0x100000000;
    a1->f0x10_32 = 0;
    return a1;
}

void sub_141b6bb40(uint32_t a1, struct s_141b6bb40_1 *a2)
{
    struct s_141b6bb40_32 *v1;
    uint128_t v2;
    uint32_t v3, v8;
    void *v4, *v9;
    uint64_t v5, v6, v7, v10, v11, v12;

    v1 = (struct s_141b6bb40_32 *)sub_142afd170(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint128_u *)v1;
    *(uint128_u *)((void *)a2 + 12) = *(uint128_u *)((void *)v1 + 12);
    *(uint128_u *)a2 = v2;
    if ((void *)v1 == a2) {
        a2->f0x30_32 = v1->f0x30_32;
    } else {
        a2->f0x24_32 = 0;
        v3 = v1->f0x24_32;
        if (v3 != 0) {
            v4 = (void *)v1->f0x28_64;
            v5 = (uint64_t)v3 << 2;
            if (a2->f0x20_32 < v3) {
                v6 = a2->f0x28_64;
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
                a2->f0x28_64 = 0;
                a2->f0x20_32 = 0;
                v7 = sub_144d9c140(4, v5);
                a2->f0x28_64 = v7;
                if (v7 == 0) {
                    __trap("bp");
                }
                a2->f0x20_32 = v3;
            }
            memcpy(a2->f0x28_64, v4, v5);
            a2->f0x24_32 = v3;
        }
        a2->f0x30_32 = v1->f0x30_32;
        a2->f0x3c_32 = 0;
        v8 = v1->f0x3c_32;
        if (v8 != 0) {
            v9 = (void *)v1->f0x40_64;
            v10 = (uint64_t)v8 << 2;
            if (a2->f0x38_32 < v8) {
                v11 = a2->f0x40_64;
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
                a2->f0x40_64 = 0;
                a2->f0x38_32 = 0;
                v12 = sub_144d9c140(4, v10);
                a2->f0x40_64 = v12;
                if (v12 == 0) {
                    __trap("bp");
                }
                a2->f0x38_32 = v8;
            }
            memcpy(a2->f0x40_64, v9, v10);
            a2->f0x3c_32 = v8;
        }
    }
    a2->f0x50_32 = v1->f0x50_32;
    a2->f0x48_64 = v1->f0x48_64;
    a2->f0x54_32 = v1->f0x54_32;
    a2->f0x58_32 = v1->f0x58_32;
    a2->f0x5c_64 = v1->f0x5c_64;
    a2->f0x64_32 = v1->f0x64_32;
    a2->f0x68_8 = v1->f0x68_8;
    return;
}

void sub_141b6bcb0(struct s_141b6bcb0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v8, v9, v11, v13, v14, v15, v18;
    void *v2, *v10, *v12;
    uint64_t v6, v16, v17, v19;
    struct s_141b6bcb0_32 *v7;
    uint32_t local_b4;
    uint8_t local_b0[72];

    v1 = a1->f0x30_32;
    v2 = (void *)a1->f0x38_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 656 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 656 + (v4 & 0xf) * 40;
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 656) {
        sub_1459634c0(9);
        return;
    }
    v7 = v2 + (v6 + 16);
    do {
        sub_141b6ba80(local_b0);
        sub_141b6bb40(v7->f0x8_32, local_b0);
        v8 = *(uint32_u *)local_b0;
        v9 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v8 % *(uint32_u *)&g_14abcc550) << 2));
        if (v9 != -1) {
            v10 = *(ptr_u *)&g_14abcc538;
            v11 = v9;
            for (;;) {
                v12 = v10 + (uint64_t)v11 * 12;
                if (*(uint32_u *)v12 == v8) break;
                v13 = *(uint32_u *)(v12 + 8);
                if (v13 == -1) goto L_b13;
                v11 = v13;
            }
            v14 = *(uint32_u *)(v12 + 4);
            if (v14 != -1) {
                v15 = v14 & 0x3fffff;
                if (v15 != 0x3fffff) {
                    sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_b4, ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | v15);
                    sub_14044a6e0(local_b4, (__clobbered_rdx & 0xffffffffffff0000) | 9, 3);
                }
            }
        }
    L_b13:
        *(uint32_u *)&local_b0[60] = 0;
        v16 = *(uint64_u *)&local_b0[64];
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
        *(uint32_u *)&local_b0[56] = 0;
        *(uint64_u *)&local_b0[64] = 0;
        *(uint32_u *)&local_b0[36] = 0;
        v17 = *(uint64_u *)&local_b0[40];
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
        if (v4 == v3) {
            v18 = v3;
            goto continue_b20;
        }
        v18 = v4 + 1;
        for (;;) {
            if (v18 >= v3) {
                if (v18 == v3) {
                    v18 = v3;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v18 >> 4) * 656 + (v18 & 0xf)))) break;
            v18 = v18 + 1;
        }
    continue_b20:
        v19 = (uint64_t)(v18 >> 4) * 656 + (uint64_t)v2 + (uint64_t)(v18 & 0xf) * 40;
        v7 = (struct s_141b6bcb0_32 *)(v19 + 16);
        v4 = v18;
    } while (v19 != (uint64_t)(a1->f0x30_32 & 0xfffffff) * 656 + a1->f0x38_64);
    sub_1459634c0(9);
    return;
}
