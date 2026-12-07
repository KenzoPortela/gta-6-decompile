#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1404a5a60.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/network/network_1400f9ca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14032b580.h"
#include "americas/src/sub_story/game/task/ai_1403ade80.h"
#include "americas/src/sub_story/game/task/ai_1403adf40.h"
#include "americas/src/sub_story/game/scene/scene_1404a5a50.h"
#include "americas/src/sub_story/game/task/ai_1405521f0.h"
#include "americas/src/sub_story/game/task/ai_140552230.h"
#include "americas/src/sub_story/game/task/ai_140552250.h"
#include "americas/src/sub_story/game/network/network_140552280.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/scene/scene_140a7e890.h"
#include "americas/src/sub_story/game/audio/audio_140e106a0.h"
#include "americas/src/sub_story/game/vfx/vfx_140ef6910.h"
#include "americas/src/sub_story/game/system/system_14435bf80.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fed30.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c55c0.h"
#include "americas/src/sub_story/game/audio/audio_1455cb750.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_1404a5a60(struct s_1404a5a60_0 *a1, uint64_t a2, uint128_t a3, struct s_1404a5a60_0 *a4, uint64_t a5)
{
    uint64_t r14;
    uint64_t v1, v11, v12, v13, v16, v18, v21, v32;
    struct s_1404a5a60_0 *v2, *v19;
    uint16_t v3, v23;
    uint8_t v4, v6, v9, v25;
    uint32_t v5, v14, v24, v30, v33;
    bool v7, v22;
    int32_t v8, v10, v15, v20, v26;
    struct s_1403adf40_0 *v17;
    struct s_14032b6a0_0 *v27;
    struct s_14032b580_0 *v28;
    struct s_1404a5a60_32 *v29;
    struct s_14032b6a0_0 *v31;
    uint8_t local_29278[6144];
    uint8_t local_27a78[71680];
    uint8_t local_16278[87168];
    uint8_t local_df8[3488];

    *(uint64_u *)&local_df8[3480] = a2;
    if (a4 == NULL) {
        return 0;
    }
    __chkstk();
    a1->f0xb520_64 = (uint64_t)local_16278;
    __chkstk();
    a1->f0xb528_64 = (uint64_t)local_27a78;
    __chkstk();
    a1->f0xb530_64 = (uint64_t)local_29278;
    sub_140552250(a1, local_29278, 6144);
    *(uint64_u *)((void *)a1 + 0xb538) = 0xffffffff00000000;
    *(uint64_u *)((void *)a1 + 0xb540) = 0;
    a1->f0xb548_16 = 1;
    v1 = 0;
    v2 = a1;
    for (;;) {
        if ((uint32_t)v1 == 0) {
            v2 = NULL;
        } else {
            v2 = (struct s_1404a5a60_0 *)(((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(*(uint8_t *)(local_df8 + (int32_t)(v1 - 1) + 3080) != 0));
        }
        v3 = a4->f0x8_16;
        if (((uint8_t)v3 & 8) != 0) {
            v4 = 0;
        } else {
            v5 = (uint32_t)v3 & 0x20;
            v4 = (uint8_t)(v5 >> 5) & (uint8_t)(uint64_t)v2;
        }
        if (((uint8_t)v3 & 0x28) == 0 || v4 != 0) {
            if ((uint8_t)sub_1455cb750(a1, a4) != 0) {
                v2 = a1;
            } else {
                v6 = a4->f0x14_8;
                v7 = v6 == 17;
                if (v6 != 17) {
                    v8 = a4->f0x18_32;
                    v2 = (struct s_1404a5a60_0 *)((uint64_t)(uint32_t)v8 & 0x7fffffff);
                    if (v2 == NULL) goto L_b24;
                    if (v8 < 0) {
                        v2 = (void *)v2 + *(uint64_u *)&g_149fe64f0;
                    } else {
                        v2 = (void *)v2 + *(uint64_u *)&g_149fe5f78;
                    }
                } else {
                    v2 = (struct s_1404a5a60_0 *)a4->f0x48_64;
                }
                if (v2 != NULL) {
                    v9 = a4->f0x15_8;
                    if (v9 != 0) {
                        v10 = a4->f0x18_32;
                        v11 = (uint64_t)(uint32_t)v10 & 0x7fffffff;
                        if (v11 != 0) {
                            v12 = *(uint64_u *)&g_149fe5f78;
                            v13 = *(uint64_u *)&g_149fe64f0;
                            v2 = (struct s_1404a5a60_0 *)((v10 < 0 ? v13 : v12) + v11);
                            v14 = v9;
                            for (;;) {
                                v15 = v2->f0x1c_32;
                                v16 = (uint64_t)(uint32_t)v15 & 0x7fffffff;
                                if (v16 == 0) break;
                                v2 = (struct s_1404a5a60_0 *)((v15 < 0 ? v13 : v12) + v16);
                                if (v14 == 1) goto L_b52;
                                v14 = v14 - 1;
                            }
                        }
                        v2 = NULL;
                    }
                L_b52:
                    if ((uint32_t)v1 > 399) {
                        v17 = NULL;
                        break;
                    }
                    v18 = (uint32_t)v1;
                    *(ptr_u *)(local_df8 + (v18 << 3) - 120) = a4;
                    *(uint8_t *)(local_df8 + v18 + 3080) = v7;
                    v1 = (uint32_t)v1 + 1;
                    a4 = v2;
                    continue;
                }
            }
        }
    L_b24:
        v19 = a4;
        for (;;) {
            v20 = v19->f0x1c_32;
            v21 = (uint64_t)(uint32_t)v20 & 0x7fffffff;
            if (v21 == 0) {
                a4 = NULL;
            } else if (v20 < 0) {
                a4 = (struct s_1404a5a60_0 *)(v21 + *(uint64_u *)&g_149fe64f0);
            } else {
                a4 = (struct s_1404a5a60_0 *)(v21 + *(uint64_u *)&g_149fe5f78);
            }
            v22 = (uint32_t)v1 == 0;
            if (v22) {
                r14 = 0;
            } else {
                r14 = (r14 & 0xffffffffffffff00) | (uint8_t)(*(uint8_t *)(local_df8 + (int32_t)(v1 - 1) + 3080) != 0);
            }
            if ((v19->f0x8_8 & 0x20) == 0 || (uint8_t)r14 != 0) {
                if ((uint8_t)sub_14435ed90(a1, v19) != 0) {
                    v2 = (struct s_1404a5a60_0 *)__clobbered_rcx;
                } else {
                    v23 = v19->f0x8_16;
                    if (((uint8_t)v23 & 0x10) != 0) {
                        v2 = NULL;
                    } else {
                        v24 = (uint32_t)v23 & 0x20;
                        v2 = (struct s_1404a5a60_0 *)(((uint64_t)(v24 >> 5) & 0xffffffffffffff00) | ((uint8_t)(v24 >> 5) & (uint8_t)r14));
                    }
                    v25 = ((uint8_t)v23 & 0x20) == 0;
                    if (((uint8_t)v23 & 0x30) == 0 || (uint8_t)(uint64_t)v2 != 0) {
                        if (((uint8_t)v23 & 8) != 0) {
                            sub_1405521f0(a1);
                        } else {
                            sub_1452fed30(a1, *(uint64_u *)&local_df8[3480], v19);
                        }
                        v2 = (struct s_1404a5a60_0 *)__clobbered_rcx;
                    }
                    if (((v25 | (uint8_t)r14) & 1) != 0) {
                        sub_1454c55c0(a1, v19);
                        v2 = (struct s_1404a5a60_0 *)__clobbered_rcx;
                    }
                }
            }
            if (a4 != NULL && *(uint8_t *)(local_df8 + (int32_t)(v1 - 1) + 3080) == 0) break;
            v26 = (uint32_t)v1 - 1;
            if (!v22) goto continue_1404a5cfb;
            v27 = (struct s_14032b6a0_0 *)sub_140552310(a1);
            v28 = *(ptr_u *)&local_df8[3480];
            sub_140552bc0(v27, v28, 1);
            sub_1405526b0(a1);
            v29 = (struct s_1404a5a60_32 *)sub_140552230(a1);
            v30 = a1->f0xb540_32;
            sub_140552250(v29, v30 + a1->f0xb520_64, 0x15400 - v30);
            sub_14032b580(v28, a5, v27, v29);
            sub_1405526a0(v29);
            a1->f0xb540_32 = a1->f0xb540_32 + v29->f0x108_32;
            sub_1405526b0(a1);
            sub_140552280(a1, v28, 2, (__clobbered_r9 & 0xffffffffffffff00) | 1);
            v31 = (struct s_14032b6a0_0 *)sub_140552310(a1);
            sub_140a7e890(v31, v28);
            sub_1405526b0(a1);
            v17 = (struct s_1403adf40_0 *)sub_1407f2880(280);
            if (v17 != NULL) {
                sub_1404a5a50(v17);
            }
            v32 = sub_140e106a0(v31);
            v33 = (uint32_t)v32 + (uint32_t)sub_140e106a0(a1);
            sub_140ef6910(v17, v33);
            sub_1403ade80(v17, v31);
            sub_1403ade80(v17, a1);
            return (uint64_t)v17;
        continue_1404a5cfb:
            v19 = *(ptr_u *)(local_df8 + ((int64_t)v26 << 3) - 120);
            v1 = (uint32_t)v26;
        }
    }
    return (uint64_t)v17;
}
