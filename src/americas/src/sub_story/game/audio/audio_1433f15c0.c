#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1433f15c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1dd0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369600.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/peds/peds_140436910.h"
#include "americas/src/sub_story/game/peds/peds_140436b00.h"
#include "americas/src/sub_story/game/network/network_14054b800.h"
#include "americas/src/sub_story/game/audio/audio_1410ffc60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114a230.h"
#include "americas/src/sub_story/game/audio/audio_141162710.h"
#include "americas/src/sub_story/game/physics/physics_1413b95b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14197a730.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/text/text_141bea350.h"
#include "americas/src/sub_story/game/task/ai_14201ee30.h"
#include "americas/src/sub_story/game/audio/audio_1433ec150.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"
#include "americas/src/sub_story/game/peds/peds_14526d8a0.h"

void sub_1433f15c0(struct s_1433f15c0_0 *a1, struct s_1450caf90_0 *a2, uint8_t a3)
{
    uint8_t v1;
    uint64_t v2;
    struct s_1450cb0e0_0 *v3;
    uint32_t v4, v6, v7, v9, v10, v12;
    struct s_1433f15c0_34 *v5;
    void *v8;
    struct s_1433f15c0_32 *v11;
    struct s_1450cb0e0_0 *v13;
    uint8_t local_b8[16];
    uint64_t local_60;

    if ((a1->f0x28_64 | a1->f0x20_64) == 0) {
        v1 = a1->f0xfc_32;
        v2 = sub_14526df80(a1->f0x18_64, v1);
        if ((v1 & 2) != 0) {
            if (a3 == 0) {
                if (((uint8_t)v2 & ((*(uint8_t *)(a1->f0x10_64 + 20) & 2) >> 1)) == 0) {
                    if ((uint8_t)v2 == 0) goto L_1433f16d6;
                    sub_14201ee30(local_b8, a2);
                    goto L_b24;
                }
            } else if ((uint8_t)v2 == 0) goto L_1433f16d6;
            sub_140436bf0(local_b8, a2);
            sub_14054b800(a1, local_b8);
            v3 = *(ptr_u *)local_b8;
            goto L_b27;
        L_1433f16d6:
            if (a1->f0xc4_32 != 2) {
                sub_14201ee30(local_b8, a2);
                *(uint8_t *)&local_b8[8] = *(uint8_t *)&local_b8[8] | 1;
            } else {
                v4 = a1->f0xc0_32;
                if (v4 == 0x1ffff) {
                    sub_14201ee30(local_b8, a2);
                } else {
                    v5 = *(ptr_u *)&g_14abbe2e8;
                    v6 = v4 & 0x1ffff;
                    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
                    if ((~v7 & v5->f0x30_32) != 0) {
                        sub_14201ee30(local_b8, a2);
                    } else if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
                        sub_14201ee30(local_b8, a2);
                    } else {
                        v8 = (void *)v5->f0x0_64;
                        if (v8 == NULL) {
                            sub_14201ee30(local_b8, a2);
                        } else {
                            v9 = *(uint32_u *)(v8 + v6 * v5->f0x8_32 + 180) & 0x3e;
                            sub_14201ee30(local_b8, a2);
                            if (v9 == 8) goto L_b24;
                        }
                    }
                }
                *(uint8_t *)&local_b8[8] = *(uint8_t *)&local_b8[8] | 1;
            }
        } else {
            if ((uint8_t)v2 == 0) goto L_b29;
            v10 = a1->f0xc0_32;
            if (v10 == 0x1ffff) goto L_b29;
            v11 = *(ptr_u *)&g_14abbe2e8;
            v12 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)(v10 & 0x1ffff) << 2));
            if ((~v12 & v11->f0x30_32) != 0 || (v12 & 0x7fe0000) != (v10 & 0xfffe0000) || v11->f0x0_64 == 0) goto L_b29;
            sub_14201ee30(local_b8, a2);
            if ((a1->f0xfc_8 & 0x10) == 0) {
                *(uint8_t *)&local_b8[8] = *(uint8_t *)&local_b8[8] | 1;
                *(uint32_u *)&local_b8[12] = 6;
            }
        }
    L_b24:
        sub_1433ec9e0(a1, local_b8);
        v13 = (struct s_1450cb0e0_0 *)local_60;
        if (v13 == NULL) {
            local_60 = 0;
            v3 = *(ptr_u *)local_b8;
        } else {
            sub_1450cb0e0(v13, &local_60);
            local_60 = 0;
            v3 = *(ptr_u *)local_b8;
        }
    L_b27:
        if (v3 != NULL) {
            sub_1450cb0e0(v3, local_b8);
        }
    }
L_b29:
    sub_1413b9660(a1, 0);
    sub_141162710(a1);
    a1->f0xfc_8 = a1->f0xfc_8 & 0x7f;
    return;
}

void sub_1433f17c0(void *a1, uint64_t a2, uint8_t a3)
{
    uint8_t local_50[17];
    uint8_t local_38[32];

    VCALL(a1, 1)(a1);
    *(ptr_u *)local_38 = local_50;
    *(ptr_u *)&local_38[8] = (void *)sub_1433f1830;
    *(ptr_u *)local_50 = a1;
    *(uint64_u *)&local_50[8] = a2;
    *(ptr_u *)&local_38[16] = (void *)sub_141b7b630;
    *(uint8_t *)&local_50[16] = a3;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_38);
    return;
}

uint64_t sub_1433f1830(struct s_1433f1830_0 *a1)
{
    struct s_1433f1830_32 *v1;
    uint32_t v2, v4, v6, v7, v8, v11, v12, v14;
    uint8_t v3;
    struct s_1433f1830_33 *v5;
    uint64_t v9, v15;
    struct s_1433f1830_34 *v10;
    struct s_1403c9020_0 *v13;
    struct s_1450cb0e0_0 *v16;
    uint32_t local_6c;
    uint8_t local_68[64];

    v1 = (struct s_1433f1830_32 *)a1->f0x0_64;
    sub_14197ae30(v1, v1->f0xcc_64);
    sub_14525fbb0(local_68);
    v1->f0xcc_64 = *(uint64_u *)local_68;
    v2 = v1->f0xfc_32;
    if ((v2 & 3) != 2) {
        v3 = v2;
    } else {
        v4 = v1->f0xc0_32;
        if (v4 == 0x1ffff) {
            v3 = v2;
        } else {
            v5 = *(ptr_u *)&g_14abbe2e8;
            v6 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)(v4 & 0x1ffff) << 2));
            if ((~v6 & v5->f0x30_32) != 0) {
                v3 = v2;
            } else if ((v6 & 0x7fe0000) != (v4 & 0xfffe0000)) {
                v3 = v2;
            } else if (v5->f0x0_64 == 0) {
                v3 = v2;
            } else {
                sub_1433f1a20(v4, &local_6c, a1->f0x8_64);
                v7 = local_6c;
                if (v7 != 0) {
                    sub_14114a230(v1, a1->f0x8_64, 0);
                    v8 = v1->f0xc0_32;
                    if (v8 == 0x1ffff) {
                        v9 = 0;
                    } else {
                        v10 = *(ptr_u *)&g_14abbe2e8;
                        v11 = v8 & 0x1ffff;
                        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
                        if ((~v12 & v10->f0x30_32) != 0 || (v12 & 0x7fe0000) != (v8 & 0xfffe0000)) {
                            v9 = 0;
                        } else {
                            v9 = v11 * v10->f0x8_32 + v10->f0x0_64;
                        }
                    }
                    sub_1404369d0(local_68, a1->f0x8_64, v9);
                    *(uint32_u *)&local_68[32] = v7;
                    sub_1410ffc60(v1, local_68);
                    sub_1413b9860(v1);
                    sub_141162710(v1);
                    v13 = *(ptr_u *)&local_68[56];
                    v14 = *(uint32_u *)&local_68[52];
                    if (v14 != 0) {
                        v15 = ((uint64_t)v14 << 3) + ((uint64_t)v14 << 4);
                        do {
                            sub_1403c9020(v13);
                            v13 = (void *)v13 + 24;
                            v15 = v15 - 24;
                        } while (v15 != 0);
                        v13 = *(ptr_u *)&local_68[56];
                    }
                    *(uint32_u *)&local_68[52] = 0;
                    if (v13 != NULL) {
                        sub_144d9c130(v13);
                    }
                    *(uint32_u *)&local_68[48] = 0;
                    *(uint64_u *)&local_68[56] = 0;
                    v16 = *(ptr_u *)local_68;
                    if (v16 != NULL) {
                        sub_1450cb0e0(v16, local_68);
                    }
                }
                v3 = v1->f0xfc_32;
            }
        }
    }
    if ((v3 & 1) == 0) {
        sub_1433f15c0(v1, a1->f0x8_64, a1->f0x10_8);
    }
    return VCALL(v1, 2)(v1);
}

void sub_1433f1a20(uint32_t a1, void *a2, struct s_1433f1a20_2 *a3)
{
    struct s_1433f1a20_32 *v1;
    uint32_t v2, v3, v7, v9, v15;
    void *v4;
    uint64_t v5;
    struct s_1433f1a20_33 *v6;
    float v8;
    int32_t v10, v16;
    struct s_145026220_0 *v11;
    uint128_t v12, v13, v14, v18, v19, v20;
    struct s_145026220_0 *v17;
    uint32_t local_b4;
    uint8_t local_b0[8];
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[64];

    *(uint32_u *)a2 = 0;
    if (a1 == 0x1ffff) {
        return;
    }
    v1 = *(ptr_u *)&g_14abbe2e8;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return;
    }
    if ((v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        return;
    }
    v5 = v2 * v1->f0x8_32;
    v6 = (struct s_1433f1a20_33 *)sub_144f3f020(a3->f0x9c_32);
    if (v6 == NULL) {
        return;
    }
    local_98 = *(uint128_t *)(v4 + v5 + 112);
    sub_144dc3790(&local_98, &local_a8);
    sub_141bea350(*(uint64_u *)sub_140081ac0(v6->f0x30_64, v6->f0x40_64, 0xe4b1cf68), &local_b4);
    v7 = local_b4;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 81))(a3, &local_b4)   == 0) {
        v8 = 3.4028235e38f;
        v9 = 0;
    } else {
        sub_14006e840(VCALL(a3, 21)(a3), local_b0, v7);
        if (*(uint8_t *)local_b0 == 0) {
            v8 = 3.4028235e38f;
            v9 = 0;
        } else {
            v10 = *(uint32_u *)&local_b0[4];
            if (v10 < 0) {
                v8 = 3.4028235e38f;
                v9 = 0;
            } else {
                v11 = (struct s_145026220_0 *)class_1462e6510__vf21((struct class_1462e6510 *)a3);
                if (v11 == NULL) {
                    v8 = 3.4028235e38f;
                    v9 = 0;
                } else {
                    sub_145026220(v11, (uint32_t)v10, local_88);
                    v12 = v_fsub32x4(local_a8, *(uint128_u *)&local_88[48]);
                    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
                    if (!(3.4028235e38f > v8)) {
                        v8 = 3.4028235e38f;
                        v9 = 0;
                    } else {
                        v9 = 0xe4b1cf68;
                    }
                }
            }
        }
    }
    sub_141bea350(*(uint64_u *)sub_140081ac0(v6->f0x30_64, v6->f0x40_64, 0xc9843c43), &local_b4);
    v15 = local_b4;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 81))(a3, &local_b4)   == 0) {
        *(uint32_u *)a2 = v9;
        return;
    }
    sub_14006e840(VCALL(a3, 21)(a3), local_b0, v15);
    if (*(uint8_t *)local_b0 == 0) {
        *(uint32_u *)a2 = v9;
        return;
    }
    v16 = *(uint32_u *)&local_b0[4];
    if (v16 >= 0) {
        v17 = (struct s_145026220_0 *)class_1462e6510__vf21((struct class_1462e6510 *)a3);
        if (v17 != NULL) {
            sub_145026220(v17, (uint32_t)v16, local_88);
            v18 = v_fsub32x4(local_a8, *(uint128_u *)&local_88[48]);
            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            if (v8 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)))) {
                v9 = 0xc9843c43;
            }
        }
    }
    *(uint32_u *)a2 = v9;
    return;
}
