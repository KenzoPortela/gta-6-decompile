#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143b1efa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_14002c7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/system/system_14032ac40.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/renderer/renderer_14049d9d0.h"
#include "americas/src/sub_story/game/task/ai_140571bc0.h"
#include "americas/src/sub_story/game/network/network_14068db00.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/audio/audio_14076ac80.h"
#include "americas/src/sub_story/game/control/control_1407f2f60.h"
#include "americas/src/sub_story/game/renderer/renderer_1409ab5e0.h"
#include "americas/src/sub_story/game/control/control_140be1de0.h"
#include "americas/src/sub_story/game/audio/audio_140be9ec0.h"
#include "americas/src/sub_story/game/animation/animation_140c38de0.h"
#include "americas/src/sub_story/game/audio/audio_140c3c430.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4ff40.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/animation/animation_1411029e0.h"
#include "americas/src/sub_story/game/animation/animation_141102d60.h"
#include "americas/src/sub_story/game/animation/animation_141102de0.h"
#include "americas/src/sub_story/game/audio/audio_1411cfd50.h"
#include "americas/src/sub_story/game/renderer/renderer_141276fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b9900.h"
#include "americas/src/sub_story/game/scene/scene_14132f5c0.h"
#include "americas/src/sub_story/game/animation/animation_1414b4630.h"
#include "americas/src/sub_story/game/network/network_141633230.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/animation/animation_141659ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c4c00.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/script/script_14258df30.h"
#include "americas/src/sub_story/game/renderer/BULLDOZER.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/audio/audio_143b1ede0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_14501e9e0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/audio/audio_1453defa0.h"
#include "americas/src/sub_story/game/audio/audio_145429be0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_143b1efa0(struct s_143b1efa0_0 *a1, void *a2, void *a3, struct s_1412772b0_1 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2;
    struct s_143b1efa0_32 *v3;
    struct s_1412772b0_0 *v4;
    uint16_t v5;
    uint64_t v6, v7;
    uint8_t local_d8[16];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (struct s_143b1efa0_32 *)a7;
    sub_141102d60(a1);
    sub_140be1de0((void *)a4 + 80);
    v4 = *(ptr_u *)&g_14aae3868;
    sub_140c50210(local_d8, v3->f0x0_16, v3->f0x8_64);
    *(v256_u *)local_68 = *(v256_u *)v2;
    v6 = *(uint64_u *)&local_d8[8];
    v5 = *(uint16_u *)local_d8;
    *(v256_u *)local_a8 = *(v256_u *)a3;
    *(v256_u *)local_88 = *(v256_u *)v1;
    *(v256_u *)local_c8 = *(v256_u *)a2;
    v7 = sub_1412771d0(v4, local_c8, local_a8, a4, 16, local_88, local_68, v5, v6, a1);
    a1->f0x4_32 = v7;
    return v7;
}

int32_t sub_143b1f0a0(struct s_143b1f0a0_0 *a1, struct s_140c50860_1 *a2, struct s_143b1f0a0_2 *a3)
{
    struct s_140c50860_0 *v1;
    uint64_t v2;
    uint8_t local_30[16];

    sub_141102d60(a1);
    v1 = *(ptr_u *)&g_14aad3cd0;
    sub_140c50210(local_30, a3->f0x0_16, a3->f0x8_64);
    v2 = sub_143b1f100(v1, a2, *(uint16_u *)local_30, *(uint64_u *)&local_30[8], a1);
    a1->f0x4_32 = v2;
    return v2;
}

int32_t sub_143b1f100(struct s_140c50860_0 *a1, struct s_140c50860_1 *a2, uint16_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;
    uint8_t local_d8[16];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = a5;
    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    sub_140c50210(local_d8, a3, a4);
    return sub_140c50860(a1, a2, (a4 & 0xffffffffffff0000) | 16, local_d8, v1, local_c8, local_a8, local_88, local_68);
}

void sub_143b1f1b0(struct s_143b1f1b0_0 *a1)
{
    uint32_t v1, v2, v5, v7, v9;
    bool v3, v6, v11, v15;
    uint64_t v4;
    int64_t v8, v10, v12, v13, v14;
    uint64_t local_38;

    v1 = a1->f0x0_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)a1, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 == v2) {
                sub_140323580(a1); return;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v4 = v1;
            v5 = atomic_cas32((uint64_t)a1, v1, v1 + 256);
            v6 = v1 == v5;
            if (v1 != v5) {
                v1 = v6 ? v4 : (uint64_t)v5;
                continue;
            }
            v7 = ((uint32_t)a1->f0x8_64 >> 7) & 0xffffff;
            if (v7 != 0) {
                v8 = a1->f0x8_64;
                v9 = v7;
                for (;;) {
                    if (__builtin_expect(!!(v8 < 4294967296), 0)) {
                        pause();
                        v8 = a1->f0x8_64;
                    } else {
                        v10 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v8, (uint64_t)(v8 + -4294967296));
                        v11 = v8 == v10;
                        v12 = v11 ? v8 : v10;
                        if (v8 == v12) goto L_b17;
                        v8 = v12;
                    }
                    if (v9 == 1) break;
                    v9 = v9 - 1;
                }
            }
            v13 = a1->f0x8_64;
            do {
                local_38 = v13;
                for (; v13 <= 4294967295; v13 = local_38) {
                    if ((uint8_t)sub_140006180((void *)a1 + 8, 1, &local_38) != 0) goto L_b17;
                }
                v14 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                v15 = v13 == v14;
                v13 = v15 ? v13 : v14;
            } while (local_38 != (uint64_t)v13);
        L_b17:
            v1 = v4;
        }
    }
}

void sub_143b1f2a0(void)
{
    struct s_143b1f2a0_32 *v1;
    struct s_1421b9400_0 *v2;
    uint64_t v3, v4, v11, v12, v13, v16, v17, v24, v25, v26, v29, v30, v37, v38, v39;
    void *v5, *v9, *v18, *v22, *v31, *v35;
    uint32_t v6, v8, v10, v19, v21, v23, v32, v34, v36;
    struct s_140d95680_0 *v7;
    struct s_143b1f2a0_33 *v14;
    struct s_1421b9400_0 *v15;
    struct s_140d95680_0 *v20;
    struct s_143b1f2a0_34 *v27;
    struct s_1421b9400_0 *v28;
    struct s_140d95680_0 *v33;

    sub_143b1f690();
    v1 = *(ptr_u *)&g_14aae3868;
    if (v1 != NULL) {
        sub_143b1feb0(v1);
        v2 = *(ptr_u *)&g_14926a9a0;
        if (v2 != NULL) {
            sub_1421b9400(v2);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 56);
        }
        *(uint64_u *)&g_14926a9a0 = 0;
        v1->f0xcc_32 = 0;
        v3 = v1->f0xd0_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        v1->f0xc8_32 = 0;
        v1->f0xd0_64 = 0;
        v1->f0x74_32 = 0;
        v4 = v1->f0x78_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        v1->f0x70_32 = 0;
        v1->f0x78_64 = 0;
        v5 = (void *)v1->f0x68_64;
        v6 = v1->f0x64_32;
        if (v6 != 0) {
            v7 = v5 + 8;
            v8 = v6;
            do {
                v9 = (void *)v7 - 8;
                if (*(uint32_u *)v9 != -1) {
                    *(uint32_u *)v9 = 0xffffffff;
                    sub_140d95680(v7);
                    v10 = v1->f0x64_32 - 1;
                    v1->f0x64_32 = v10;
                    v8 = v10;
                }
                v7 = (void *)v7 + 40;
            } while (v8 != 0);
            v5 = (void *)v1->f0x68_64;
        }
        if (v5 != NULL) {
            sub_144d9c130(v5);
        }
        v1->f0x60_32 = 0;
        v1->f0x68_64 = 0;
        v1->f0x54_32 = 0;
        v11 = v1->f0x58_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        v1->f0x50_32 = 0;
        v1->f0x58_64 = 0;
        v1->f0x44_32 = 0;
        v12 = v1->f0x48_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        v1->f0x40_32 = 0;
        v1->f0x48_64 = 0;
        v1->f0x1c_32 = 0;
        v13 = v1->f0x20_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 216);
    }
    v14 = *(ptr_u *)&g_14a922f10;
    *(uint64_u *)&g_14aae3868 = 0;
    if (v14 != NULL) {
        sub_143b1fa90(v14, 1, 0);
        v15 = *(ptr_u *)&g_14926a9a8;
        if (v15 != NULL) {
            sub_1421b9400(v15);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 56);
        }
        *(uint64_u *)&g_14926a9a8 = 0;
        v14->f0xcc_32 = 0;
        v16 = v14->f0xd0_64;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
        v14->f0xc8_32 = 0;
        v14->f0xd0_64 = 0;
        v14->f0x74_32 = 0;
        v17 = v14->f0x78_64;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
        v14->f0x70_32 = 0;
        v14->f0x78_64 = 0;
        v18 = (void *)v14->f0x68_64;
        v19 = v14->f0x64_32;
        if (v19 != 0) {
            v20 = v18 + 8;
            v21 = v19;
            do {
                v22 = (void *)v20 - 8;
                if (*(uint32_u *)v22 != -1) {
                    *(uint32_u *)v22 = 0xffffffff;
                    sub_140d95680(v20);
                    v23 = v14->f0x64_32 - 1;
                    v14->f0x64_32 = v23;
                    v21 = v23;
                }
                v20 = (void *)v20 + 40;
            } while (v21 != 0);
            v18 = (void *)v14->f0x68_64;
        }
        if (v18 != NULL) {
            sub_144d9c130(v18);
        }
        v14->f0x60_32 = 0;
        v14->f0x68_64 = 0;
        v14->f0x54_32 = 0;
        v24 = v14->f0x58_64;
        if (v24 != 0) {
            sub_144d9c130(v24);
        }
        v14->f0x50_32 = 0;
        v14->f0x58_64 = 0;
        v14->f0x44_32 = 0;
        v25 = v14->f0x48_64;
        if (v25 != 0) {
            sub_144d9c130(v25);
        }
        v14->f0x40_32 = 0;
        v14->f0x48_64 = 0;
        v14->f0x1c_32 = 0;
        v26 = v14->f0x20_64;
        if (v26 != 0) {
            sub_144d9c130(v26);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 216);
    }
    v27 = *(ptr_u *)&g_14aad3cd0;
    *(uint64_u *)&g_14a922f10 = 0;
    if (v27 == NULL) {
        *(uint64_u *)&g_14aad3cd0 = 0;
        return;
    }
    sub_143b1f710(v27, 1);
    v28 = *(ptr_u *)&g_149299748;
    if (v28 != NULL) {
        sub_1421b9400(v28);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v28, 56);
    }
    *(uint64_u *)&g_149299748 = 0;
    v27->f0xcc_32 = 0;
    v29 = v27->f0xd0_64;
    if (v29 != 0) {
        sub_144d9c130(v29);
    }
    v27->f0xc8_32 = 0;
    v27->f0xd0_64 = 0;
    v27->f0x74_32 = 0;
    v30 = v27->f0x78_64;
    if (v30 != 0) {
        sub_144d9c130(v30);
    }
    v27->f0x70_32 = 0;
    v27->f0x78_64 = 0;
    v31 = (void *)v27->f0x68_64;
    v32 = v27->f0x64_32;
    if (v32 != 0) {
        v33 = v31 + 8;
        v34 = v32;
        do {
            v35 = (void *)v33 - 8;
            if (*(uint32_u *)v35 != -1) {
                *(uint32_u *)v35 = 0xffffffff;
                sub_140d95680(v33);
                v36 = v27->f0x64_32 - 1;
                v27->f0x64_32 = v36;
                v34 = v36;
            }
            v33 = (void *)v33 + 40;
        } while (v34 != 0);
        v31 = (void *)v27->f0x68_64;
    }
    if (v31 != NULL) {
        sub_144d9c130(v31);
    }
    v27->f0x60_32 = 0;
    v27->f0x68_64 = 0;
    v27->f0x54_32 = 0;
    v37 = v27->f0x58_64;
    if (v37 != 0) {
        sub_144d9c130(v37);
    }
    v27->f0x50_32 = 0;
    v27->f0x58_64 = 0;
    v27->f0x44_32 = 0;
    v38 = v27->f0x48_64;
    if (v38 != 0) {
        sub_144d9c130(v38);
    }
    v27->f0x40_32 = 0;
    v27->f0x48_64 = 0;
    v27->f0x1c_32 = 0;
    v39 = v27->f0x20_64;
    if (v39 != 0) {
        sub_144d9c130(v39);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v27, 216);
    *(uint64_u *)&g_14aad3cd0 = 0;
    return;
}

void sub_143b1f690(void)
{
    uint32_t v1;
    struct s_143b1f690_32 *v2;
    uint64_t v3;

    sub_140c38e90();
    sub_140004b40(&g_149265330);
    v1 = *(uint32_u *)&g_149254a64;
    if (v1 != 0) {
        v2 = (struct s_143b1f690_32 *)&g_149254a68;
        v3 = (uint64_t)v1 * 2824;
        do {
            if (v2->f0x0_16 != 0) {
                sub_140beb490(v2);
                sub_141102a50(v2);
            }
            v2 = (void *)v2 + 2824;
            v3 = v3 - 2824;
        } while (v3 != 0);
    }
    *(uint8_t *)&g_149265329 = 0;
    *(uint8_t *)&g_14926532a = 0;
    sub_144d9dab0(&g_149265330); return;
}

void sub_143b1f710(struct s_143b1f710_0 *a1, uint8_t a2)
{
    uint32_t v1, v2, v6, v8, v10, v11, v12, v13, v18, v20, v22, v30, v32, v34;
    bool v3, v14, v19, v24, v28, v31, v36, v40;
    int32_t v4, v15;
    uint8_t v5, v16;
    uint64_t v7, v17, v29;
    struct s_143b1f710_32 *v9;
    uint64_t v21, v23, v25, v26, v27, v33, v35, v37, v38, v39;
    uint64_t local_48;

    v1 = a1->f0xb0_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0xb0_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0xcc_32;
            sub_140323580((void *)a1 + 176);
            v5 = atomic_add8((uint64_t)&a1->f0xa8_8, 1);
            v6 = a1->f0x1c_32;
            if (v6 != 0) {
                if (a2 == 0) {
                    v7 = 0;
                    v8 = v6;
                    do {
                        v9 = *(ptr_u *)(a1->f0x20_64 + ((uint64_t)(uint32_t)v7 << 3));
                        if (v9->f0x494_8 == 0) {
                            v10 = v7 - 1;
                            sub_140c3c430(a1, v9, v7);
                            v7 = v10;
                            v8 = a1->f0x1c_32;
                        }
                        v11 = (uint32_t)v7 + 1;
                        v7 = v11;
                    } while (v11 < v8);
                } else {
                    do {
                        sub_140c3c430(a1, *(uint64_u *)a1->f0x20_64, 0);
                    } while (a1->f0x1c_32 != 0);
                }
            }
            v12 = a1->f0xb0_32;
            for (;;) {
                if ((v12 & 0x1ff0000) == 0) {
                    v13 = atomic_cas32((uint64_t)&a1->f0xb0_32, v12, v12 + 1);
                    v14 = v12 == v13;
                    if (v12 != v13) {
                        v12 = v14 ? (uint64_t)v12 : (uint64_t)v13;
                        continue;
                    }
                    v15 = a1->f0xcc_32;
                    sub_140323580((void *)a1 + 176);
                    v16 = atomic_add8((uint64_t)&a1->f0xa8_8, 255);
                    if (v15 <= v4) {
                        return;
                    }
                    sub_14132f5c0(a1, (uint32_t)v4); return;
                }
                v17 = v12;
                v18 = atomic_cas32((uint64_t)&a1->f0xb0_32, v12, v12 + 256);
                v19 = v12 == v18;
                if (v12 != v18) {
                    v12 = v19 ? v17 : (uint64_t)v18;
                    continue;
                }
                v20 = ((uint32_t)a1->f0xb8_64 >> 7) & 0xffffff;
                if (v20 != 0) {
                    v21 = a1->f0xb8_64;
                    v22 = v20;
                    for (;;) {
                        if (__builtin_expect(!!(v21 < 4294967296), 0)) {
                            pause();
                            v21 = a1->f0xb8_64;
                        } else {
                            v23 = atomic_cas64((uint64_t)&a1->f0xb8_64, (uint64_t)v21, (uint64_t)(v21 + -4294967296));
                            v24 = v21 == v23;
                            v25 = v24 ? v21 : v23;
                            if (v21 == v25) goto L_b42;
                            v21 = v25;
                        }
                        if (v22 == 1) break;
                        v22 = v22 - 1;
                    }
                }
                v26 = a1->f0xb8_64;
                do {
                    local_48 = v26;
                    for (; v26 <= 4294967295; v26 = local_48) {
                        if ((uint8_t)sub_140006180((void *)a1 + 184, 1, &local_48) != 0) goto L_b42;
                    }
                    v27 = atomic_cas64((uint64_t)&a1->f0xb8_64, (uint64_t)v26, (uint64_t)(v26 + -4294967296));
                    v28 = v26 == v27;
                    v26 = v28 ? v26 : v27;
                } while (local_48 != (uint64_t)v26);
            L_b42:
                v12 = v17;
            }
        } else {
            v29 = v1;
            v30 = atomic_cas32((uint64_t)&a1->f0xb0_32, v1, v1 + 256);
            v31 = v1 == v30;
            if (v1 != v30) {
                v1 = v31 ? v29 : (uint64_t)v30;
                continue;
            }
            v32 = ((uint32_t)a1->f0xb8_64 >> 7) & 0xffffff;
            if (v32 != 0) {
                v33 = a1->f0xb8_64;
                v34 = v32;
                for (;;) {
                    if (__builtin_expect(!!(v33 < 4294967296), 0)) {
                        pause();
                        v33 = a1->f0xb8_64;
                    } else {
                        v35 = atomic_cas64((uint64_t)&a1->f0xb8_64, (uint64_t)v33, (uint64_t)(v33 + -4294967296));
                        v36 = v33 == v35;
                        v37 = v36 ? v33 : v35;
                        if (v33 == v37) goto L_b17;
                        v33 = v37;
                    }
                    if (v34 == 1) break;
                    v34 = v34 - 1;
                }
            }
            v38 = a1->f0xb8_64;
            do {
                local_48 = v38;
                for (; v38 <= 4294967295; v38 = local_48) {
                    if ((uint8_t)sub_140006180((void *)a1 + 184, 1, &local_48) != 0) goto L_b17;
                }
                v39 = atomic_cas64((uint64_t)&a1->f0xb8_64, (uint64_t)v38, (uint64_t)(v38 + -4294967296));
                v40 = v38 == v39;
                v38 = v40 ? v38 : v39;
            } while (local_48 != (uint64_t)v38);
        L_b17:
            v1 = v29;
        }
    }
}

void sub_143b1f950(struct s_143b1f950_0 *a1, struct s_143b1f950_1 *a2)
{
    uint32_t v1, v2, v5, v6, v9, v11, v13;
    bool v3, v10, v15, v19;
    uint16_t v4;
    void *v7;
    uint64_t v8;
    uint64_t v12, v14, v16, v17, v18;
    uint64_t local_48;

    v1 = a1->f0xb0_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0xb0_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a2->f0x5c2_16;
            if (((uint8_t)v4 & 8) == 0) {
                v5 = a1->f0xcc_32;
                if (v5 != a1->f0xc8_32) {
                    a2->f0x5c2_16 = v4 | 8;
                    v6 = a2->f0x0_32;
                    v7 = (void *)a1->f0xd0_64;
                    a1->f0xcc_32 = v5 + 1;
                    *(uint32_u *)(v7 + ((uint64_t)v5 << 2)) = v6;
                }
            }
            sub_140465670((void *)a1 + 176); return;
        }
        v8 = v1;
        v9 = atomic_cas32((uint64_t)&a1->f0xb0_32, v1, v1 + 0x10000);
        v10 = v1 == v9;
        if (v1 != v9) {
            v1 = v10 ? v8 : (uint64_t)v9;
            continue;
        }
        v11 = ((uint32_t)a1->f0xc0_64 >> 7) & 0xffffff;
        if (v11 != 0) {
            v12 = a1->f0xc0_64;
            v13 = v11;
            for (;;) {
                if (__builtin_expect(!!(v12 < 4294967296), 0)) {
                    pause();
                    v12 = a1->f0xc0_64;
                } else {
                    v14 = atomic_cas64((uint64_t)&a1->f0xc0_64, (uint64_t)v12, (uint64_t)(v12 + -4294967296));
                    v15 = v12 == v14;
                    v16 = v15 ? v12 : v14;
                    if (v12 == v16) goto L_b17;
                    v12 = v16;
                }
                if (v13 == 1) break;
                v13 = v13 - 1;
            }
        }
        v17 = a1->f0xc0_64;
        do {
            local_48 = v17;
            for (; v17 <= 4294967295; v17 = local_48) {
                if ((uint8_t)sub_140006180((void *)a1 + 192, 1, &local_48) != 0) goto L_b17;
            }
            v18 = atomic_cas64((uint64_t)&a1->f0xc0_64, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
            v19 = v17 == v18;
            v17 = v19 ? v17 : v18;
        } while (local_48 != (uint64_t)v17);
    L_b17:
        v1 = v8;
    }
}

void sub_143b1fa90(struct s_143b1fa90_0 *a1, uint8_t a2, uint8_t a3)
{
    uint32_t v1, v2, v5, v7, v9, v11, v14, v15, v21, v23, v25, v33, v35, v37;
    bool v3, v16, v22, v27, v31, v34, v39, v43;
    uint8_t v4, v18;
    uint64_t v6, v10, v13, v20, v32;
    struct s_143b1fa90_33 *v8;
    struct s_143b1fa90_32 *v12;
    int32_t v17, v19;
    uint64_t v24, v26, v28, v29, v30, v36, v38, v40, v41, v42;
    uint8_t local_51;
    uint8_t local_50[16];

    local_51 = a3;
    v1 = a1->f0xb0_32;
    for (;;) {
        if (__builtin_expect(!!((v1 & 0x1ff0000) == 0), 1)) {
            v2 = atomic_cas32((uint64_t)&a1->f0xb0_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            *(uint32_u *)&local_50[8] = a1->f0xcc_32;
            sub_140323580((void *)a1 + 176);
            v4 = atomic_add8((uint64_t)&a1->f0xa8_8, 1);
            v5 = a1->f0x1c_32;
            if (v5 != 0) {
                if (local_51 == 0) {
                    if (a2 == 0) {
                        v6 = 0;
                        v7 = v5;
                        do {
                            v8 = *(ptr_u *)(a1->f0x20_64 + ((uint64_t)(uint32_t)v6 << 3));
                            if ((uint8_t)sub_145429be0(v8->f0xa68_32) == 0) {
                                *(uint32_u *)&local_50[12] = v6 - 1;
                                sub_1411cfd50(a1, v8, (uint32_t)v6);
                                v6 = *(uint32_u *)&local_50[12];
                                v7 = a1->f0x1c_32;
                            }
                            v9 = (uint32_t)v6 + 1;
                            v6 = v9;
                        } while (v9 < v7);
                    } else {
                        do {
                            sub_1411cfd50(a1, *(uint64_u *)a1->f0x20_64, 0);
                        } while (a1->f0x1c_32 != 0);
                    }
                } else if (a2 == 0) {
                    v10 = 0;
                    v11 = v5;
                    do {
                        v12 = *(ptr_u *)(a1->f0x20_64 + (v10 << 3));
                        if ((uint8_t)sub_145429be0(v12->f0xa68_32) == 0) {
                            sub_143b1fd70(a1, v12);
                            v11 = a1->f0x1c_32;
                        }
                        v10 = v10 + 1;
                    } while (v10 < v11);
                } else {
                    v13 = 0;
                    do {
                        sub_143b1fd70(a1, *(uint64_u *)(a1->f0x20_64 + (v13 << 3)));
                        v13 = v13 + 1;
                    } while (v13 < a1->f0x1c_32);
                }
            }
            v14 = a1->f0xb0_32;
            for (;;) {
                if ((v14 & 0x1ff0000) == 0) {
                    v15 = atomic_cas32((uint64_t)&a1->f0xb0_32, v14, v14 + 1);
                    v16 = v14 == v15;
                    if (v14 != v15) {
                        v14 = v16 ? (uint64_t)v14 : (uint64_t)v15;
                        continue;
                    }
                    v17 = a1->f0xcc_32;
                    sub_140323580((void *)a1 + 176);
                    v18 = atomic_add8((uint64_t)&a1->f0xa8_8, 255);
                    v19 = *(uint32_u *)&local_50[8];
                    if (__builtin_expect(!!(((v17 <= v19) | local_51) == 0), 0)) {
                        sub_1414b4630(a1, (uint32_t)v19); return;
                    }
                    return;
                }
                v20 = v14;
                v21 = atomic_cas32((uint64_t)&a1->f0xb0_32, v14, v14 + 256);
                v22 = v14 == v21;
                if (__builtin_expect(!!(v14 != v21), 1)) {
                    v14 = v22 ? v20 : (uint64_t)v21;
                    continue;
                }
                v23 = ((uint32_t)a1->f0xb8_64 >> 7) & 0xffffff;
                if (v23 != 0) {
                    v24 = a1->f0xb8_64;
                    v25 = v23;
                    for (;;) {
                        if (__builtin_expect(!!(v24 < 4294967296), 0)) {
                            pause();
                            v24 = a1->f0xb8_64;
                        } else {
                            v26 = atomic_cas64((uint64_t)&a1->f0xb8_64, (uint64_t)v24, (uint64_t)(v24 + -4294967296));
                            v27 = v24 == v26;
                            v28 = v27 ? v24 : v26;
                            if (v24 == v28) goto L_b52;
                            v24 = v28;
                        }
                        if (v25 == 1) break;
                        v25 = v25 - 1;
                    }
                }
                v29 = a1->f0xb8_64;
                do {
                    *(uint64_u *)local_50 = v29;
                    for (; v29 <= 4294967295; v29 = *(uint64_u *)local_50) {
                        if ((uint8_t)sub_140006180((void *)a1 + 184, 1, local_50) != 0) goto L_b52;
                    }
                    v30 = atomic_cas64((uint64_t)&a1->f0xb8_64, (uint64_t)v29, (uint64_t)(v29 + -4294967296));
                    v31 = v29 == v30;
                    v29 = v31 ? v29 : v30;
                } while (*(uint64_u *)local_50 != (uint64_t)v29);
            L_b52:
                v14 = v20;
            }
        } else {
            v32 = v1;
            v33 = atomic_cas32((uint64_t)&a1->f0xb0_32, v1, v1 + 256);
            v34 = v1 == v33;
            if (__builtin_expect(!!(v1 != v33), 1)) {
                v1 = v34 ? v32 : (uint64_t)v33;
                continue;
            }
            v35 = ((uint32_t)a1->f0xb8_64 >> 7) & 0xffffff;
            if (v35 != 0) {
                v36 = a1->f0xb8_64;
                v37 = v35;
                for (;;) {
                    if (__builtin_expect(!!(v36 < 4294967296), 0)) {
                        pause();
                        v36 = a1->f0xb8_64;
                    } else {
                        v38 = atomic_cas64((uint64_t)&a1->f0xb8_64, (uint64_t)v36, (uint64_t)(v36 + -4294967296));
                        v39 = v36 == v38;
                        v40 = v39 ? v36 : v38;
                        if (v36 == v40) goto L_b17;
                        v36 = v40;
                    }
                    if (v37 == 1) break;
                    v37 = v37 - 1;
                }
            }
            v41 = a1->f0xb8_64;
            do {
                *(uint64_u *)local_50 = v41;
                for (; v41 <= 4294967295; v41 = *(uint64_u *)local_50) {
                    if ((uint8_t)sub_140006180((void *)a1 + 184, 1, local_50) != 0) goto L_b17;
                }
                v42 = atomic_cas64((uint64_t)&a1->f0xb8_64, (uint64_t)v41, (uint64_t)(v41 + -4294967296));
                v43 = v41 == v42;
                v41 = v43 ? v41 : v42;
            } while (*(uint64_u *)local_50 != (uint64_t)v41);
        L_b17:
            v1 = v32;
        }
    }
}

void sub_143b1fd70(struct s_143b1fd70_0 *a1, struct s_143b1fd70_1 *a2)
{
    uint32_t v1, v2, v5, v6, v9, v11, v13;
    bool v3, v10, v15, v19;
    uint16_t v4;
    void *v7;
    uint64_t v8;
    uint64_t v12, v14, v16, v17, v18;
    uint64_t local_48;

    v1 = a1->f0xb0_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0xb0_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a2->f0xb72_16;
            if (((uint8_t)v4 & 8) == 0) {
                v5 = a1->f0xcc_32;
                if (v5 != a1->f0xc8_32) {
                    a2->f0xb72_16 = v4 | 8;
                    v6 = a2->f0x0_32;
                    v7 = (void *)a1->f0xd0_64;
                    a1->f0xcc_32 = v5 + 1;
                    *(uint32_u *)(v7 + ((uint64_t)v5 << 2)) = v6;
                }
            }
            sub_140465670((void *)a1 + 176); return;
        }
        v8 = v1;
        v9 = atomic_cas32((uint64_t)&a1->f0xb0_32, v1, v1 + 0x10000);
        v10 = v1 == v9;
        if (v1 != v9) {
            v1 = v10 ? v8 : (uint64_t)v9;
            continue;
        }
        v11 = ((uint32_t)a1->f0xc0_64 >> 7) & 0xffffff;
        if (v11 != 0) {
            v12 = a1->f0xc0_64;
            v13 = v11;
            for (;;) {
                if (__builtin_expect(!!(v12 < 4294967296), 0)) {
                    pause();
                    v12 = a1->f0xc0_64;
                } else {
                    v14 = atomic_cas64((uint64_t)&a1->f0xc0_64, (uint64_t)v12, (uint64_t)(v12 + -4294967296));
                    v15 = v12 == v14;
                    v16 = v15 ? v12 : v14;
                    if (v12 == v16) goto L_b17;
                    v12 = v16;
                }
                if (v13 == 1) break;
                v13 = v13 - 1;
            }
        }
        v17 = a1->f0xc0_64;
        do {
            local_48 = v17;
            for (; v17 <= 4294967295; v17 = local_48) {
                if ((uint8_t)sub_140006180((void *)a1 + 192, 1, &local_48) != 0) goto L_b17;
            }
            v18 = atomic_cas64((uint64_t)&a1->f0xc0_64, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
            v19 = v17 == v18;
            v17 = v19 ? v17 : v18;
        } while (local_48 != (uint64_t)v17);
    L_b17:
        v1 = v8;
    }
}

void sub_143b1feb0(struct s_143b1feb0_0 *a1)
{
    uint32_t v1, v2, v6, v7, v12, v14, v16, v24, v26, v28;
    bool v3, v8, v13, v18, v22, v25, v30, v34;
    int32_t v4, v9;
    uint8_t v5, v10;
    uint64_t v11, v23;
    uint64_t v15, v17, v19, v20, v21, v27, v29, v31, v32, v33;
    uint64_t local_48;

    v1 = a1->f0xb0_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0xb0_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0xcc_32;
            sub_140323580((void *)a1 + 176);
            v5 = atomic_add8((uint64_t)&a1->f0xa8_8, 1);
            while (a1->f0x1c_32 != 0) {
                sub_141633230(a1, *(uint64_u *)a1->f0x20_64, 0);
            }
            v6 = a1->f0xb0_32;
            for (;;) {
                if ((v6 & 0x1ff0000) == 0) {
                    v7 = atomic_cas32((uint64_t)&a1->f0xb0_32, v6, v6 + 1);
                    v8 = v6 == v7;
                    if (v6 != v7) {
                        v6 = v8 ? (uint64_t)v6 : (uint64_t)v7;
                        continue;
                    }
                    v9 = a1->f0xcc_32;
                    sub_140323580((void *)a1 + 176);
                    v10 = atomic_add8((uint64_t)&a1->f0xa8_8, 255);
                    if (v9 <= v4) {
                        return;
                    }
                    sub_1417c4c00(a1, (uint32_t)v4); return;
                }
                v11 = v6;
                v12 = atomic_cas32((uint64_t)&a1->f0xb0_32, v6, v6 + 256);
                v13 = v6 == v12;
                if (v6 != v12) {
                    v6 = v13 ? v11 : (uint64_t)v12;
                    continue;
                }
                v14 = ((uint32_t)a1->f0xb8_64 >> 7) & 0xffffff;
                if (v14 != 0) {
                    v15 = a1->f0xb8_64;
                    v16 = v14;
                    for (;;) {
                        if (__builtin_expect(!!(v15 < 4294967296), 0)) {
                            pause();
                            v15 = a1->f0xb8_64;
                        } else {
                            v17 = atomic_cas64((uint64_t)&a1->f0xb8_64, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
                            v18 = v15 == v17;
                            v19 = v18 ? v15 : v17;
                            if (v15 == v19) goto L_b37;
                            v15 = v19;
                        }
                        if (v16 == 1) break;
                        v16 = v16 - 1;
                    }
                }
                v20 = a1->f0xb8_64;
                do {
                    local_48 = v20;
                    for (; v20 <= 4294967295; v20 = local_48) {
                        if ((uint8_t)sub_140006180((void *)a1 + 184, 1, &local_48) != 0) goto L_b37;
                    }
                    v21 = atomic_cas64((uint64_t)&a1->f0xb8_64, (uint64_t)v20, (uint64_t)(v20 + -4294967296));
                    v22 = v20 == v21;
                    v20 = v22 ? v20 : v21;
                } while (local_48 != (uint64_t)v20);
            L_b37:
                v6 = v11;
            }
        } else {
            v23 = v1;
            v24 = atomic_cas32((uint64_t)&a1->f0xb0_32, v1, v1 + 256);
            v25 = v1 == v24;
            if (v1 != v24) {
                v1 = v25 ? v23 : (uint64_t)v24;
                continue;
            }
            v26 = ((uint32_t)a1->f0xb8_64 >> 7) & 0xffffff;
            if (v26 != 0) {
                v27 = a1->f0xb8_64;
                v28 = v26;
                for (;;) {
                    if (__builtin_expect(!!(v27 < 4294967296), 0)) {
                        pause();
                        v27 = a1->f0xb8_64;
                    } else {
                        v29 = atomic_cas64((uint64_t)&a1->f0xb8_64, (uint64_t)v27, (uint64_t)(v27 + -4294967296));
                        v30 = v27 == v29;
                        v31 = v30 ? v27 : v29;
                        if (v27 == v31) goto L_b17;
                        v27 = v31;
                    }
                    if (v28 == 1) break;
                    v28 = v28 - 1;
                }
            }
            v32 = a1->f0xb8_64;
            do {
                local_48 = v32;
                for (; v32 <= 4294967295; v32 = local_48) {
                    if ((uint8_t)sub_140006180((void *)a1 + 184, 1, &local_48) != 0) goto L_b17;
                }
                v33 = atomic_cas64((uint64_t)&a1->f0xb8_64, (uint64_t)v32, (uint64_t)(v32 + -4294967296));
                v34 = v32 == v33;
                v32 = v34 ? v32 : v33;
            } while (local_48 != (uint64_t)v32);
        L_b17:
            v1 = v23;
        }
    }
}

void sub_143b200b0(struct s_143b200b0_0 *a1, struct s_143b200b0_1 *a2)
{
    uint32_t v1, v2, v5, v6, v9, v11, v13;
    bool v3, v10, v15, v19;
    uint16_t v4;
    void *v7;
    uint64_t v8;
    uint64_t v12, v14, v16, v17, v18;
    uint64_t local_48;

    v1 = a1->f0xb0_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0xb0_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a2->f0x4f2_16;
            if (((uint8_t)v4 & 8) == 0) {
                v5 = a1->f0xcc_32;
                if (v5 != a1->f0xc8_32) {
                    a2->f0x4f2_16 = v4 | 8;
                    v6 = a2->f0x0_32;
                    v7 = (void *)a1->f0xd0_64;
                    a1->f0xcc_32 = v5 + 1;
                    *(uint32_u *)(v7 + ((uint64_t)v5 << 2)) = v6;
                }
            }
            sub_140465670((void *)a1 + 176); return;
        }
        v8 = v1;
        v9 = atomic_cas32((uint64_t)&a1->f0xb0_32, v1, v1 + 0x10000);
        v10 = v1 == v9;
        if (v1 != v9) {
            v1 = v10 ? v8 : (uint64_t)v9;
            continue;
        }
        v11 = ((uint32_t)a1->f0xc0_64 >> 7) & 0xffffff;
        if (v11 != 0) {
            v12 = a1->f0xc0_64;
            v13 = v11;
            for (;;) {
                if (__builtin_expect(!!(v12 < 4294967296), 0)) {
                    pause();
                    v12 = a1->f0xc0_64;
                } else {
                    v14 = atomic_cas64((uint64_t)&a1->f0xc0_64, (uint64_t)v12, (uint64_t)(v12 + -4294967296));
                    v15 = v12 == v14;
                    v16 = v15 ? v12 : v14;
                    if (v12 == v16) goto L_b17;
                    v12 = v16;
                }
                if (v13 == 1) break;
                v13 = v13 - 1;
            }
        }
        v17 = a1->f0xc0_64;
        do {
            local_48 = v17;
            for (; v17 <= 4294967295; v17 = local_48) {
                if ((uint8_t)sub_140006180((void *)a1 + 192, 1, &local_48) != 0) goto L_b17;
            }
            v18 = atomic_cas64((uint64_t)&a1->f0xc0_64, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
            v19 = v17 == v18;
            v17 = v19 ? v17 : v18;
        } while (local_48 != (uint64_t)v17);
    L_b17:
        v1 = v8;
    }
}

int8_t sub_143b201f0(void)
{
    return *(uint8_t *)&g_149265328 != 0;
}

uint64_t sub_143b20200(struct s_143b20200_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0xae8_64;
    if (v1 == 0) {
        return v1;
    }
    return ((fn_t)v1)(((uint64_t)a1 + 2471) & 0xfffffffffffffff0, a1);
}

int32_t sub_143b20220(struct s_143b20220_0 *a1, struct s_143b20220_1 *a2)
{
    v256_t v1, v2, v3;
    uint32_t v4, v6, v10;
    uint8_t v5;
    void *v7, *v8, *v9;
    uint8_t local_198[16];
    uint8_t local_188[16];
    uint8_t local_178[32];
    uint8_t local_158[32];
    uint8_t local_138[32];
    uint8_t local_118[32];
    uint8_t local_f8[163];
    uint8_t local_48[16];

    if (a1->f0x0_16 == 0) {
        return 0xffffffff;
    }
    if (a1->f0x84_32 == a1->f0x80_32) {
        return 0xffffffff;
    }
    *(uint8_t *)local_f8 = a2->f0x0_8;
    v1 = *(v256_u *)((void *)a2 + 16);
    v2 = *(v256_u *)((void *)a2 + 76);
    *(v256_u *)&local_f8[48] = *(v256_u *)((void *)a2 + 48);
    *(v256_u *)&local_f8[16] = v1;
    *(v256_u *)&local_f8[76] = v2;
    *(uint32_u *)&local_f8[108] = a2->f0x6c_32;
    v3 = *(v256_u *)((void *)a2 + 112);
    *(v256_u *)&local_f8[131] = *(v256_u *)((void *)a2 + 131);
    *(v256_u *)&local_f8[112] = v3;
    sub_14258e860(local_48, (void *)a2 + 176);
    *(uint8_t *)&local_f8[161] = *(uint8_t *)&local_f8[161] & 0xfe;
    v5 = a1->f0x84_8;
    v4 = a1->f0x58_32;
    a1->f0x58_32 = v4 + 1;
    *(uint8_t *)((void *)a1 + v4 + 92) = v5;
    v6 = a1->f0x84_32;
    a1->f0x84_32 = v6 + 1;
    v7 = (void *)a1 + (uint64_t)v6 * 56;
    *(uint128_u *)(v7 + 136) = 0;
    v8 = v7 + 152;
    *(uint64_u *)v8 = 0xffffffff0001ffff;
    *(uint8_t *)(v7 + 160) = 0;
    *(uint64_u *)(v7 + 164) = 0xffffffffffffffff;
    *(uint8_t *)(v7 + 172) = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)(v7 + 176) = 0;
    }
    *(uint32_u *)(v7 + 180) = 0xfffcffff;
    v9 = v7 + 184;
    *(uint16_u *)v9 = 0;
    *(uint8_t *)(v7 + 186) = 0;
    sub_1412ba0c0(local_188, a1);
    sub_140c50210(local_198, *(uint16_u *)local_188, *(uint64_u *)&local_188[8]);
    *(v256_u *)local_138 = v256(0, 0, 0, 0);
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    *(v256_u *)local_158 = v256(0, 0, 0, 0);
    *(v256_u *)local_178 = v256(0, 0, 0, 0);
    v10 = (uint32_t)sub_143b1efa0(v8, local_178, local_158, local_f8, local_138, local_118, local_198);
    if (v10 == -1) {
        sub_1411cfe90(a1);
    } else {
        *(uint8_t *)v9 = a2->f0xa1_8 & 1;
        *(uint8_t *)(v7 + 185) = 1;
    }
    sub_14501e9e0(local_48);
    return v10;
}

uint64_t sub_143b20460(struct s_143b20460_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = a1->f0x58_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1 + 136;
    v3 = 0;
    for (;;) {
        v4 = v2 + (uint64_t)*(uint8_t *)((void *)a1 + v3 + 92) * 56;
        if (*(uint32_u *)(v4 + 20) == a2) break;
        v3 = v3 + 1;
        if (__builtin_expect(!!(v1 == v3), 1)) {
            return 0;
        }
    }
    return sub_143b1ede0(*(uint32_u *)(v4 + 16));
}

void sub_143b204a0(struct s_143b204a0_0 *a1, struct s_143b204a0_1 *a2)
{
    uint32_t v1, v6;
    void *v2, *v4;
    uint64_t v3, v5;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1 + 136;
    v3 = 0;
    do {
        v4 = v2 + (uint64_t)*(uint8_t *)((void *)a1 + v3 + 12) * 56 + 16;
        if ((uint32_t)sub_145309360(v4) == 5) {
            v5 = sub_141637000(*(uint32_u *)v4);
            v6 = a2->f0x4_32;
            a2->f0x4_32 = v6 + 1;
            *(uint64_u *)((void *)a2 + ((uint64_t)v6 << 3) + 8) = v5;
        }
        v3 = v3 + 1;
    } while (v1 != v3);
    return;
}

int32_t sub_143b20510(struct s_143b20510_0 *a1, struct s_143b20220_1 *a2)
{
    if ((uint8_t)sub_1453df180(a1->f0x0_16, a1->f0x8_64) == 0) {
        return 0xffffffff;
    }
    return sub_143b20220(a1->f0x8_64, a2);
}

int32_t sub_143b20550(void)
{
    if ((uint8_t)sub_1453df180(*(uint16_u *)&g_147f4a130, *(uint64_u *)&g_147f4a138) == 0) {
        return 0;
    }
    return sub_140006170(*(uint32_u *)(*(uint64_u *)&g_147f4a138 + 132));
}

uint64_t sub_143b20590(struct s_143b20590_0 *a1, uint32_t a2)
{
    if ((uint8_t)sub_1453df180(a1->f0x0_16, a1->f0x8_64) == 0) {
        return 0;
    }
    return sub_143b20460(a1->f0x8_64, a2);
}
