#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14353eba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_1401989f0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/stats/stats_1406553c0.h"
#include "americas/src/sub_story/game/network/network_1406888d0.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141219100.h"
#include "americas/src/sub_story/game/animation/animation_14135e9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418fffb0.h"
#include "americas/src/sub_story/game/stats/stats_141baa840.h"
#include "americas/src/sub_story/game/camera/camera_142533cd0.h"
#include "americas/src/sub_story/game/scene/scene_142c16750.h"
#include "americas/src/sub_story/game/frontend/frontend_14353a380.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474e0.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/renderer/renderer_145204f00.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14353eba0(void *a1, struct s_14353eba0_1 *a2)
{
    uint32_t v1, v3, v4, v7, v8, v10, v11, v14;
    struct s_14353eba0_32 *v2;
    void *v5, *v12;
    struct s_14353eba0_33 *v6;
    struct s_14353eba0_35 *v9;
    struct s_14353eba0_36 *v13;

    v1 = a2->f0x80_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abbe2e8;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                v6 = (struct s_14353eba0_33 *)sub_144fbbe70(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
                if (v6 != NULL) {
                    v7 = *(uint32_u *)(v6->f0x40_64 + 52);
                    if (((uint8_t)v7 & ((v7 & 0x280000) != 0x80000)) == 0) {
                        sub_1406888d0(v6, 0);
                        sub_14353ed30(a1, a2, v6);
                    }
                }
            }
        }
    }
    v8 = a2->f0x84_32;
    if (v8 == 0x1ffff) {
        a2->f0xe6_8 = 1;
        return;
    }
    v9 = *(ptr_u *)&g_14abbe2e8;
    v10 = v8 & 0x1ffff;
    v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
    if ((~v11 & v9->f0x30_32) != 0 || (v11 & 0x7fe0000) != (v8 & 0xfffe0000)) {
        a2->f0xe6_8 = 1;
        return;
    }
    v12 = (void *)v9->f0x0_64;
    if (v12 != NULL) {
        v13 = (struct s_14353eba0_36 *)sub_144fbbe70(*(uint32_u *)(v12 + v10 * v9->f0x8_32 + 156));
        if (v13 != NULL) {
            v14 = *(uint32_u *)(v13->f0x40_64 + 52);
            if (((uint8_t)v14 & ((v14 & 0x280000) != 0x80000)) == 0) {
                sub_1406888d0(v13, 0);
                sub_14353ed30(a1, a2, v13);
            }
        }
    }
    a2->f0xe6_8 = 1;
    return;
}

void sub_14353ed30(void *a1, void *a2, struct s_14353ed30_2 *a3)
{
    uint8_t v1, v4;
    struct s_14353ed30_34 *v2;
    struct s_1418fffb0_0 *v3;
    struct s_14353ed30_33 *v5, *v7;
    uint64_t v6, v10;
    struct s_14353ed30_40 *v8;
    struct s_14353ed30_41 *v9;
    uint32_t v11, v13;
    struct s_14353ed30_35 *v12;
    uint8_t local_9c[12];
    uint8_t local_90[5];
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[32];

    if (a1 == NULL) {
        v1 = 0;
    } else if (*(uint8_t *)(a2 + 228) != 1) {
        v1 = 0;
    } else if (*(uint16_u *)(a3->f0x40_64 + 32) != 1) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_14ab56e38;
        if (((v2 == a1) | (v2 == NULL)) != 0) {
            v1 = 0;
        } else {
            v3 = (struct s_1418fffb0_0 *)sub_145310cd0(a3->f0x8_64);
            if ((uint8_t)sub_1418fffb0(v3, v2->f0xa0_32) == 0) {
                v1 = 0;
            } else {
                v4 = *(uint8_t *)(a2 + 229);
                local_78 = *(uint128_t *)(a1 + 112);
                sub_144dc3790(&local_78, local_58);
                local_88 = *(uint128_t *)((void *)v2 + 112);
                sub_144dc3790(&local_88, local_68);
                if (v4 != (uint8_t)sub_141baa840(a3, local_68, local_58)) {
                    v1 = 0;
                } else {
                    v5 = (struct s_14353ed30_33 *)a3->f0x40_64;
                    if ((uint8_t)sub_1406553c0(v5->f0x34_32) == 0) {
                        v6 = sub_142c17d40(v5);
                        v1 = (uint8_t)v6 ^ 1;
                    } else {
                        v1 = 0;
                    }
                }
            }
        }
    }
    if (*(uint8_t *)&g_148766dc0 != 1) {
        sub_141219100(a3->f0x40_64, 9);
        if (v1 == 0) {
            return;
        }
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v7 = (struct s_14353ed30_33 *)a3->f0x40_64;
                *(uint32_u *)local_9c = 1;
                *(uint32_u *)&local_9c[4] = 0;
            } else {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v7 = (struct s_14353ed30_33 *)a3->f0x40_64;
                    *(uint32_u *)local_9c = 1;
                    *(uint32_u *)&local_9c[4] = 0;
                } else {
                    sub_1455db994();
                    v7 = (struct s_14353ed30_33 *)a3->f0x40_64;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        *(uint32_u *)local_9c = 1;
                        if (v8->f0x8_8 != 0) {
                            *(uint32_u *)&local_9c[4] = 0;
                            goto L_b15;
                        }
                        sub_1455db994();
                        v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        *(uint32_u *)&local_9c[4] = 0;
                        if (v9->f0x8_8 == 0) {
                            sub_1455db994();
                        }
                    } else {
                        *(uint64_u *)local_9c = 1;
                    }
                }
            }
        } else {
            v7 = (struct s_14353ed30_33 *)a3->f0x40_64;
            *(uint32_u *)local_9c = 1;
            *(uint32_u *)&local_9c[4] = 0;
        }
    L_b15:
        *(uint32_u *)&local_9c[8] = 0;
        sub_141360120(v7, 1, local_9c, 1);
    } else {
        v10 = sub_145310cd0(a3->f0x8_64);
        if (v10 == 0) {
            v11 = 0x1ffff;
        } else {
            v12 = *(ptr_u *)&g_14abbe2e8;
            v13 = (uint32_t)((v10 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
            v11 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
        }
        *(uint32_u *)local_90 = v11;
        *(ptr_u *)local_48 = local_90;
        *(uint8_t *)&local_90[4] = v1;
        *(ptr_u *)&local_48[8] = (void *)sub_14353f000;
        *(ptr_u *)&local_48[16] = (void *)sub_142533cd0;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        sub_1402e5b80(17, local_48);
    }
    return;
}

void sub_14353f000(struct s_14353f000_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_14353f000_33 *v2;
    void *v5;
    struct s_14353f000_34 *v6;
    struct s_141219100_0 *v7;
    struct s_14353f000_39 *v8;
    struct s_14353f000_40 *v9;
    uint8_t local_1c[12];

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbe2e8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_14353f000_34 *)sub_144fbbe70(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
    if (v6 == NULL) {
        return;
    }
    sub_141219100(v6->f0x40_64, 9);
    if (a1->f0x4_8 != 1) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v7 = (struct s_141219100_0 *)v6->f0x40_64;
            *(uint32_u *)local_1c = 1;
            *(uint32_u *)&local_1c[4] = 0;
        } else {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v7 = (struct s_141219100_0 *)v6->f0x40_64;
                *(uint32_u *)local_1c = 1;
                *(uint32_u *)&local_1c[4] = 0;
            } else {
                sub_1455db994();
                v7 = (struct s_141219100_0 *)v6->f0x40_64;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    *(uint32_u *)local_1c = 1;
                    if (v8->f0x8_8 != 0) {
                        *(uint32_u *)&local_1c[4] = 0;
                        goto L_b9;
                    }
                    sub_1455db994();
                    v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    *(uint32_u *)&local_1c[4] = 0;
                    if (v9->f0x8_8 == 0) {
                        sub_1455db994();
                    }
                } else {
                    *(uint64_u *)local_1c = 1;
                }
            }
        }
    } else {
        v7 = (struct s_141219100_0 *)v6->f0x40_64;
        *(uint32_u *)local_1c = 1;
        *(uint32_u *)&local_1c[4] = 0;
    }
L_b9:
    *(uint32_u *)&local_1c[8] = 0;
    sub_141360120(v7, 1, local_1c, 1);
    return;
}

int8_t sub_14353f1c0(struct s_14353f1c0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = a1->f0x9c_32;
    v2 = sub_140edbcb0(v1);
    if ((uint8_t)v2 == 0) {
        v2 = sub_144f474e0(v1, 1);
        if ((uint8_t)v2 == 0) {
            v2 = sub_144f8be40(v1, 0, 0);
            if ((uint8_t)v2 == 0) {
                v3 = sub_145204f00(a1, 0, 0, 0, 0, 0);
                return v3;
            }
        }
    }
    return (v2 & 0xffffffffffffff00) | 1;
}

int32_t sub_14353f220(struct s_14353f220_0 *a1, uint32_t a2)
{
    uint64_t rax;

    if (a1->f0xe4_8 != 0) {
        return a2;
    }
    if (a1->f0xe5_8 != 0 || a1->f0xea_8 != 0) {
        return 0;
    }
    return (rax & 0xffffffffffffff00) | (uint8_t)(1.5f > a1->f0x40_f32);
}

void sub_14353f260(void *a1, struct s_14353f260_1 *a2)
{
    uint32_t v1, v3, v4, v7, v8, v10, v11, v14;
    struct s_14353f260_32 *v2;
    void *v5, *v12;
    struct s_14353f260_33 *v6;
    struct s_14353f260_35 *v9;
    struct s_14353f260_36 *v13;

    v1 = a2->f0x80_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abbe2e8;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                v6 = (struct s_14353f260_33 *)sub_144fbbe70(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
                if (v6 != NULL) {
                    v7 = *(uint32_u *)(v6->f0x40_64 + 52);
                    if (((uint8_t)v7 & ((v7 & 0x280000) != 0x80000)) == 0) {
                        sub_14353ed30(a1, a2, v6);
                    }
                }
            }
        }
    }
    v8 = a2->f0x84_32;
    if (v8 == 0x1ffff) {
        a2->f0xe6_8 = 1;
        return;
    }
    v9 = *(ptr_u *)&g_14abbe2e8;
    v10 = v8 & 0x1ffff;
    v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
    if ((~v11 & v9->f0x30_32) != 0 || (v11 & 0x7fe0000) != (v8 & 0xfffe0000)) {
        a2->f0xe6_8 = 1;
        return;
    }
    v12 = (void *)v9->f0x0_64;
    if (v12 != NULL) {
        v13 = (struct s_14353f260_36 *)sub_144fbbe70(*(uint32_u *)(v12 + v10 * v9->f0x8_32 + 156));
        if (v13 != NULL) {
            v14 = *(uint32_u *)(v13->f0x40_64 + 52);
            if (((uint8_t)v14 & ((v14 & 0x280000) != 0x80000)) == 0) {
                sub_14353ed30(a1, a2, v13);
            }
        }
    }
    a2->f0xe6_8 = 1;
    return;
}
