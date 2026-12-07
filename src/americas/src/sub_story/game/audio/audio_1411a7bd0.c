#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411a7bd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140428180.h"
#include "americas/src/sub_story/game/renderer/renderer_140febd50.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd400.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b60f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1411a7bd0(struct s_1411a7bd0_0 *a1)
{
    uint128_t v1, v4, v6;
    struct s_1411a7bd0_34 *v2;
    struct s_1411a7bd0_35 *v3;
    uint8_t v5;
    float v7;
    uint16_t v8;
    uint8_t local_b0[24];
    uint8_t local_90[32];
    uint8_t local_50[60];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = insert128((uint128_t)*(uint32_u *)&g_147b97b80, *(uint32_u *)&g_147b97b84, 32, 32);
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    *(uint32_u *)&local_b0[20] = 0x3dcccccd;
    v3 = (struct s_1411a7bd0_35 *)v2->f0x12a8_64;
    v4 = v_sitof32x4(v1);
    *(uint128_u *)local_b0 = insert128(v4, (uint64_t)v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v4), 64, 64);
    v5 = a1->f0x18_8;
    *(uint32_u *)&local_b0[16] = v5;
    if (v5 != 0) {
        v6 = a1->f0x1c_32;
        v7 = as_f32((uint32_t)v6);
    } else {
        v6 = *(uint32_u *)&g_147b97c00;
        v7 = as_f32(a1->f0x1c_32);
    }
    if (as_f32((uint32_t)(insert128(v6, as_u32(as_f32((uint32_t)v6) - v7), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.2f) {
        *(uint32_u *)&local_b0[16] = 1;
    }
    v8 = *(uint16_u *)&g_147b97b1a;
    *(float_u *)&g_147b97c00 = v7;
    if ((uint16_t)(v8 - 1) < *(uint16_u *)&g_14a943ab8) {
        v3->f0x121a4_8 = 1;
        *(uint32_u *)local_90 = 0xffffffff;
        *(uint16_u *)&local_90[4] = 0xffff;
        sub_144dbce00(v3, 0, &g_147b97b08, local_90, 281);
    }
    v3->f0x121a4_8 = 1;
    *(uint32_u *)local_90 = 1;
    *(ptr_u *)&local_90[8] = local_b0;
    *(uint32_u *)local_50 = 0;
    *(ptr_u *)&local_50[8] = (void *)&g_147b97b08;
    *(uint64_u *)&local_90[16] = 32;
    *(uint64_u *)&local_50[16] = 0;
    *(uint128_u *)&local_50[32] = 0;
    *(uint128_u *)&local_50[44] = 0;
    *(uint64_u *)&local_90[24] = 0;
    *(uint64_u *)&local_50[24] = 0xffffffffffffffff;
    sub_1452dd400(v3, local_50, local_90);
    if ((uint16_t)(*(uint16_u *)&g_147b97b1a - 1) < *(uint16_u *)&g_14a943ab8) {
        v3->f0x121a4_8 = 1;
        *(uint32_u *)local_90 = 0xffffffff;
        *(uint16_u *)&local_90[4] = 0xffff;
        sub_144dbce00(v3, 0, &g_147b97b08, local_90, 263);
    }
    sub_1411a7dd0(a1->f0x0_64, a1->f0x8_64);
    sub_1411a8290(a1->f0x0_64, a1->f0x8_64, a1->f0x10_64, a1->f0x18_8);
    return *(uint64_u *)(*(uint64_u *)&g_147b97ba0 + 8);
}

void sub_1411a7dd0(struct s_1411a7dd0_0 *a1, struct s_1411a7dd0_1 *a2)
{
    void *v1, *v33, *v35, *v36, *v37, *v38, *v39, *v40, *v42, *v43;
    uint64_t v2, v5, v6, v9, v10, v11, v13, v15, v16, v21, v28, v29, v32, v34, v41;
    struct s_1411a7dd0_35 *v3;
    uint16_t v4, v7, v14, v19, v20;
    struct s_1411a7dd0_39 *v8;
    struct s_1411a7dd0_41 *v12;
    struct s_1411a7dd0_42 *v17;
    struct s_1411a7dd0_43 *v18;
    struct s_1411a7dd0_44 *v22;
    uint32_t v23, v24, v27;
    int32_t v25, v26;
    struct s_1411a7dd0_45 *v30, *v31;
    uint32_t local_38;
    uint16_t local_34;
    uint8_t local_30[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    sub_1453b60f0(*(uint64_u *)v2, 1, &g_147b97b90, 0, 1, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(ptr_u *)v2;
    if (v3->f0x1237c_8 == 1) {
        v3->f0x1237c_8 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    v4 = *(uint16_u *)&g_147b97b5a;
    if (v4 != 0) {
        v5 = (uint32_t)v4 >> 2;
        v6 = (uint64_t)v3 + (v5 << 3) + 0x5540;
        if (*(uint64_u *)v6 != (uint64_t)&g_147b97b08) {
            *(ptr_u *)v6 = (void *)&g_147b97b08;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v4 & 3));
            sub_144da8e20(v3, v4, 0);
            *(uint16_u *)((void *)v3 + (v5 << 1) + 0x70c0) = 0;
        }
    }
    v7 = *(uint16_u *)&g_147b97b60;
    v8 = *(ptr_u *)(a1->f0x8_64 + 40);
    if (v7 != 0) {
        v9 = (uint32_t)v7 >> 2;
        v10 = *(uint64_u *)(a2->f0x8_64 + 40);
        v11 = (uint64_t)v3 + (v9 << 3) + 64;
        if (*(uint64_u *)v11 != v10) {
            *(uint64_u *)v11 = v10;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v7 & 3));
            sub_144d9dcb0(v3, v7, 0);
            *(uint16_u *)((void *)v3 + (v9 << 1) + 0x6200) = 0;
        }
    }
    v12 = (struct s_1411a7dd0_41 *)v8->f0x8_64;
    if ((v12->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v12->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b20;
        v3->f0x121a4_8 = 1;
        *(uint32_u *)local_30 = 0xffffffff;
        *(uint16_u *)&local_30[4] = 0xffff;
        v13 = (uint64_t)local_30;
    } else {
        if ((uint16_t)(v12->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b20;
        *(uint16_u *)&local_30[4] = v8->f0x16_16;
        *(uint32_u *)local_30 = v8->f0x12_32;
        v3->f0x121a4_8 = 1;
        v13 = (uint64_t)local_30;
    }
    sub_144dbce00(v3, 0, v12, v13, 259);
L_b20:
    v14 = *(uint16_u *)&g_147b97b64;
    if (v14 != 0) {
        v15 = (uint32_t)v14 >> 2;
        v16 = (uint64_t)v3 + (v15 << 3) + 64;
        if (*(uint64_u *)v16 != (uint64_t)v8) {
            *(ptr_u *)v16 = v8;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v14 & 3));
            sub_144d9dcb0(v3, v14, 0);
            *(uint16_u *)((void *)v3 + (v15 << 1) + 0x6200) = 0;
        }
    }
    v17 = *(ptr_u *)&g_147b97b88;
    local_34 = v17->f0x16_16;
    local_38 = v17->f0x12_32;
    v18 = (struct s_1411a7dd0_43 *)v17->f0x8_64;
    if (v18 != NULL && (uint16_t)(v18->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v3->f0x121a4_8 = 1;
        v19 = local_34;
        *(uint32_u *)local_30 = local_38;
        *(uint16_u *)&local_30[4] = v19;
        sub_144dbce00(v3, 1, v18, local_30, 261);
        v17 = *(ptr_u *)&g_147b97b88;
    }
    v20 = *(uint16_u *)&g_147b97b78;
    if (v20 != 0) {
        v21 = (uint64_t)v3 + ((uint64_t)((uint32_t)v20 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v21 != (uint64_t)v17) {
            *(ptr_u *)v21 = v17;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)16 << ((uint8_t)v20 & 3));
        }
    }
    v22 = *(ptr_u *)&g_147b97b50;
    v23 = *(uint32_u *)&g_147b97b80;
    v24 = *(uint32_u *)&g_147b97b84;
    v25 = v23 + 7;
    v26 = v24 + 7;
    v27 = (int32_t)(v25 > -1 ? (uint32_t)v25 : v23 + 14) >> 3;
    v28 = (uint32_t)((int32_t)(v26 > -1 ? (uint32_t)v26 : v24 + 14) >> 3);
    v29 = v22->f0xc70_64 + (uint64_t)((*(uint32_u *)(v22->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_147b97b58 << 2)) >> 15) & 0x1ff) * 24;
    v3->f0x12298_64 = v29;
    v30 = *(ptr_u *)(v22->f0xc60_64 + ((uint64_t)*(uint8_t *)(v29 + 5) << 3));
    v31 = (struct s_1411a7dd0_45 *)v3->f0x10_64;
    if (v31 != v30) {
        if (v30 == NULL || v31 == NULL) {
            v32 = 0x700002f0ff;
        } else {
            v33 = (void *)v31->f0xe8_64;
            if (v33 == NULL) {
                v34 = 4113;
            } else {
                v35 = (void *)v30->f0xe8_64;
                if (v35 == NULL) {
                    v34 = 4113;
                } else if (*(uint64_u *)v33 != *(uint64_u *)v35) {
                    v34 = 4113;
                } else if (v30->f0x108_8 != v31->f0x108_8) {
                    v34 = 4113;
                } else {
                    v34 = 0;
                }
            }
            v36 = (void *)v31->f0xf0_64;
            if (v36 == NULL) {
                v34 = v34 | 0x2022;
            } else {
                v37 = (void *)v30->f0xf0_64;
                if (v37 == NULL) {
                    v34 = v34 | 0x2022;
                } else if (*(uint64_u *)v36 != *(uint64_u *)v37) {
                    v34 = v34 | 0x2022;
                } else if (v30->f0x109_8 != v31->f0x109_8) {
                    v34 = v34 | 0x2022;
                }
            }
            v38 = (void *)v31->f0xf8_64;
            if (v38 == NULL) {
                v34 = v34 | 0x4044;
            } else {
                v39 = (void *)v30->f0xf8_64;
                if (v39 == NULL) {
                    v34 = v34 | 0x4044;
                } else if (*(uint64_u *)v38 != *(uint64_u *)v39) {
                    v34 = v34 | 0x4044;
                } else if (v30->f0x10a_8 != v31->f0x10a_8) {
                    v34 = v34 | 0x4044;
                }
            }
            v40 = (void *)v31->f0x100_64;
            if (v40 == NULL) {
                v41 = v34 | 0x8088;
                v32 = v41 | 0x20000;
            } else {
                v42 = (void *)v30->f0x100_64;
                if (v42 == NULL) {
                    v34 = v34 | 0x8088;
                } else if (*(uint64_u *)v40 != *(uint64_u *)v42) {
                    v34 = v34 | 0x8088;
                } else if (v30->f0x10b_8 != v31->f0x10b_8) {
                    v34 = v34 | 0x8088;
                }
                v32 = v34 | 0x20000;
            }
        }
        v3->f0x10_64 = (uint64_t)v30;
        v3->f0x20_64 = v3->f0x20_64 | v32;
    }
    v3->f0x121a4_8 = 1;
    sub_140056a20(v3, v27, v28, 1);
    if ((*(uint32_u *)v3->f0x12198_64 & 0xc000000) != 0) {
        v3->f0x12748_64 = 0;
        return;
    }
    if ((uint8_t)sub_144e88f60(v3) == 0) {
        v3->f0x12748_64 = 0;
        return;
    }
    v43 = (void *)v3->f0x12198_64;
    while ((*(uint32_u *)v43 & 0xe000000) != 0x2000000) {
        sub_140037a50(v43, 0, 1);
    }
    sub_140056cb0(v3, __noarg, __noarg);
    v3->f0x12748_64 = 0;
    return;
}

void sub_1411a8290(struct s_1411a8290_0 *a1, struct s_1411a8290_1 *a2, uint64_t a3, uint8_t a4)
{
    uint16_t v1, v7, v10, v16, v21, v22, v26, v33, v34, v39, v42;
    struct s_1411a8290_35 *v2;
    uint64_t v3, v4, v6, v8, v9, v11, v12, v15, v17, v18, v23, v27, v28, v29, v30, v35, v36, v40, v41,
        v43, v44, v51, v52, v55, v57, v64;
    struct s_1411a8290_36 *v5;
    struct s_1411a8290_38 *v13;
    struct s_1411a8290_39 *v14;
    struct s_1411a8290_40 *v19;
    struct s_1411a8290_41 *v20;
    struct s_1411a8290_42 *v24;
    struct s_1411a8290_43 *v25;
    struct s_1411a8290_45 *v31;
    struct s_1411a8290_46 *v32;
    struct s_1411a8290_48 *v37;
    struct s_1411a8290_49 *v38;
    struct s_1411a8290_51 *v45;
    uint32_t v46, v47, v50;
    int32_t v48, v49;
    struct s_1411a8290_52 *v53, *v54;
    void *v56, *v58, *v59, *v60, *v61, *v62, *v63, *v65, *v66;
    uint32_t local_40;
    uint16_t local_3c;
    uint8_t local_38[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_147b97b5a;
    v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    if (v1 != 0) {
        v3 = (uint32_t)v1 >> 2;
        v4 = (uint64_t)v2 + (v3 << 3) + 0x5540;
        if (*(uint64_u *)v4 != (uint64_t)&g_147b97b08) {
            *(ptr_u *)v4 = (void *)&g_147b97b08;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v1 & 3));
            sub_144da8e20(v2, v1, 0);
            *(uint16_u *)((void *)v2 + (v3 << 1) + 0x70c0) = 0;
        }
    }
    v5 = (struct s_1411a8290_36 *)a2->f0x8_64;
    v6 = v5->f0x28_64;
    if ((uint16_t)(v5->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        *(uint16_u *)&local_38[4] = a2->f0x1c_16;
        *(uint32_u *)local_38 = a2->f0x18_32;
        v2->f0x121a4_8 = 1;
        sub_144dbce00(v2, 0, v5, local_38, 259);
    }
    v7 = *(uint16_u *)&g_147b97b60;
    if (v7 != 0) {
        v8 = (uint32_t)v7 >> 2;
        v9 = (uint64_t)v2 + (v8 << 3) + 64;
        if (*(uint64_u *)v9 != v6) {
            *(uint64_u *)v9 = v6;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v7 & 3));
            sub_144d9dcb0(v2, v7, 0);
            *(uint16_u *)((void *)v2 + (v8 << 1) + 0x6200) = 0;
        }
    }
    v10 = *(uint16_u *)&g_147b97b62;
    if (v10 != 0) {
        v11 = (uint32_t)v10 >> 2;
        v12 = (uint64_t)v2 + (v11 << 3) + 64;
        if (*(uint64_u *)v12 != a3) {
            *(uint64_u *)v12 = a3;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v10 & 3));
            sub_144d9dcb0(v2, v10, 0);
            *(uint16_u *)((void *)v2 + (v11 << 1) + 0x6200) = 0;
        }
    }
    v13 = *(ptr_u *)(a1->f0x8_64 + 40);
    v14 = (struct s_1411a8290_39 *)v13->f0x8_64;
    if ((v14->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v14->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b19;
        v2->f0x121a4_8 = 1;
        *(uint32_u *)local_38 = 0xffffffff;
        *(uint16_u *)&local_38[4] = 0xffff;
        v15 = (uint64_t)local_38;
    } else {
        if ((uint16_t)(v14->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b19;
        *(uint16_u *)&local_38[4] = v13->f0x16_16;
        *(uint32_u *)local_38 = v13->f0x12_32;
        v2->f0x121a4_8 = 1;
        v15 = (uint64_t)local_38;
    }
    sub_144dbce00(v2, 0, v14, v15, 259);
L_b19:
    v16 = *(uint16_u *)&g_147b97b64;
    if (v16 != 0) {
        v17 = (uint32_t)v16 >> 2;
        v18 = (uint64_t)v2 + (v17 << 3) + 64;
        if (*(uint64_u *)v18 != (uint64_t)v13) {
            *(ptr_u *)v18 = v13;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v16 & 3));
            sub_144d9dcb0(v2, v16, 0);
            *(uint16_u *)((void *)v2 + (v17 << 1) + 0x6200) = 0;
        }
    }
    v19 = *(ptr_u *)&g_147b97b98;
    local_3c = v19->f0x16_16;
    local_40 = v19->f0x12_32;
    v20 = (struct s_1411a8290_41 *)v19->f0x8_64;
    if (v20 != NULL && (uint16_t)(v20->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v2->f0x121a4_8 = 1;
        v21 = local_3c;
        *(uint32_u *)local_38 = local_40;
        *(uint16_u *)&local_38[4] = v21;
        sub_144dbce00(v2, 1, v20, local_38, 261);
        v19 = *(ptr_u *)&g_147b97b98;
    }
    v22 = *(uint16_u *)&g_147b97b7a;
    if (v22 != 0) {
        v23 = (uint64_t)v2 + ((uint64_t)((uint32_t)v22 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v23 != (uint64_t)v19) {
            *(ptr_u *)v23 = v19;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v22 & 3));
        }
    }
    v24 = *(ptr_u *)&g_147b97b90;
    v25 = (struct s_1411a8290_43 *)v24->f0x8_64;
    if ((uint16_t)(v25->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        *(uint16_u *)&local_38[4] = v24->f0x1c_16;
        *(uint32_u *)local_38 = v24->f0x18_32;
        v2->f0x121a4_8 = 1;
        sub_144dbce00(v2, 0, v25, local_38, 259);
        v25 = *(ptr_u *)(*(uint64_u *)&g_147b97b90 + 8);
    }
    v26 = *(uint16_u *)&g_147b97b6a;
    if (v26 != 0) {
        v27 = v25->f0x28_64;
        v28 = (uint32_t)v26 >> 2;
        v29 = (uint64_t)v2 + (v28 << 3) + 64;
        if (*(uint64_u *)v29 != v27) {
            *(uint64_u *)v29 = v27;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v26 & 3));
            sub_144d9dcb0(v2, v26, 0);
            *(uint16_u *)((void *)v2 + (v28 << 1) + 0x6200) = 0;
        }
    }
    v30 = ((uint64_t)*(uint8_t *)&g_147b97c04 << 3) + (uint64_t)g_147b97be0;
    v31 = *(ptr_u *)v30;
    local_3c = v31->f0x16_16;
    local_40 = v31->f0x12_32;
    v32 = (struct s_1411a8290_46 *)v31->f0x8_64;
    if (v32 != NULL && (uint16_t)(v32->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v2->f0x121a4_8 = 1;
        v33 = local_3c;
        *(uint32_u *)local_38 = local_40;
        *(uint16_u *)&local_38[4] = v33;
        sub_144dbce00(v2, 1, v32, local_38, 261);
        v31 = *(ptr_u *)v30;
    }
    v34 = *(uint16_u *)&g_147b97b78;
    if (v34 != 0) {
        v35 = (uint64_t)v2 + ((uint64_t)((uint32_t)v34 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v35 != (uint64_t)v31) {
            *(ptr_u *)v35 = v31;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v34 & 3));
        }
    }
    if (a4 == 0) {
        v36 = ((uint64_t)*(uint8_t *)&g_147b97c05 << 3) + (uint64_t)g_147b97bf0;
        v37 = *(ptr_u *)v36;
        v38 = (struct s_1411a8290_49 *)v37->f0x8_64;
        if ((uint16_t)(v38->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_38[4] = v37->f0x1c_16;
            *(uint32_u *)local_38 = v37->f0x18_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v38, local_38, 259);
            v38 = *(ptr_u *)(*(uint64_u *)v36 + 8);
        }
        v39 = *(uint16_u *)&g_147b97b68;
        if (v39 == 0) goto L_b48;
        v40 = v39;
        v41 = v38->f0x28_64;
    } else {
        v42 = *(uint16_u *)&g_147b97b68;
        if (v42 == 0) goto L_b48;
        v40 = v42;
        v41 = *(uint64_u *)(*(uint64_u *)&g_14a958670 + 40);
    }
    v43 = (uint32_t)v40 >> 2;
    v44 = (uint64_t)v2 + (v43 << 3) + 64;
    if (*(uint64_u *)v44 != v41) {
        *(uint64_u *)v44 = v41;
        v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v40 & 3));
        sub_144d9dcb0(v2, v40, 0);
        *(uint16_u *)((void *)v2 + (v43 << 1) + 0x6200) = 0;
    }
L_b48:
    v45 = *(ptr_u *)&g_147b97b50;
    v46 = *(uint32_u *)&g_147b97b80;
    v47 = *(uint32_u *)&g_147b97b84;
    v48 = v46 + 7;
    v49 = v47 + 7;
    v50 = (int32_t)(v48 > -1 ? (uint32_t)v48 : v46 + 14) >> 3;
    v51 = (uint32_t)((int32_t)(v49 > -1 ? (uint32_t)v49 : v47 + 14) >> 3);
    v52 = v45->f0xc70_64 + (uint64_t)((*(uint32_u *)(v45->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_147b97b58 << 2)) >> 15) & 0x1ff) * 24;
    v2->f0x12298_64 = v52 + 24;
    v53 = *(ptr_u *)(v45->f0xc60_64 + ((uint64_t)*(uint8_t *)(v52 + 29) << 3));
    v54 = (struct s_1411a8290_52 *)v2->f0x10_64;
    if (v54 != v53) {
        if (v53 == NULL || v54 == NULL) {
            v55 = 0x700002f0ff;
        } else {
            v56 = (void *)v54->f0xe8_64;
            if (v56 == NULL) {
                v57 = 4113;
            } else {
                v58 = (void *)v53->f0xe8_64;
                if (v58 == NULL) {
                    v57 = 4113;
                } else if (*(uint64_u *)v56 != *(uint64_u *)v58) {
                    v57 = 4113;
                } else if (v53->f0x108_8 != v54->f0x108_8) {
                    v57 = 4113;
                } else {
                    v57 = 0;
                }
            }
            v59 = (void *)v54->f0xf0_64;
            if (v59 == NULL) {
                v57 = v57 | 0x2022;
            } else {
                v60 = (void *)v53->f0xf0_64;
                if (v60 == NULL) {
                    v57 = v57 | 0x2022;
                } else if (*(uint64_u *)v59 != *(uint64_u *)v60) {
                    v57 = v57 | 0x2022;
                } else if (v53->f0x109_8 != v54->f0x109_8) {
                    v57 = v57 | 0x2022;
                }
            }
            v61 = (void *)v54->f0xf8_64;
            if (v61 == NULL) {
                v57 = v57 | 0x4044;
            } else {
                v62 = (void *)v53->f0xf8_64;
                if (v62 == NULL) {
                    v57 = v57 | 0x4044;
                } else if (*(uint64_u *)v61 != *(uint64_u *)v62) {
                    v57 = v57 | 0x4044;
                } else if (v53->f0x10a_8 != v54->f0x10a_8) {
                    v57 = v57 | 0x4044;
                }
            }
            v63 = (void *)v54->f0x100_64;
            if (v63 == NULL) {
                v64 = v57 | 0x8088;
                v55 = v64 | 0x20000;
            } else {
                v65 = (void *)v53->f0x100_64;
                if (v65 == NULL) {
                    v57 = v57 | 0x8088;
                } else if (*(uint64_u *)v63 != *(uint64_u *)v65) {
                    v57 = v57 | 0x8088;
                } else if (v53->f0x10b_8 != v54->f0x10b_8) {
                    v57 = v57 | 0x8088;
                }
                v55 = v57 | 0x20000;
            }
        }
        v2->f0x10_64 = (uint64_t)v53;
        v2->f0x20_64 = v2->f0x20_64 | v55;
    }
    v2->f0x121a4_8 = 1;
    sub_140056a20(v2, v50, v51, 1);
    if ((*(uint32_u *)v2->f0x12198_64 & 0xc000000) != 0) {
        v2->f0x12748_64 = 0;
        return;
    }
    if ((uint8_t)sub_144e88f60(v2) == 0) {
        v2->f0x12748_64 = 0;
        return;
    }
    v66 = (void *)v2->f0x12198_64;
    while ((*(uint32_u *)v66 & 0xe000000) != 0x2000000) {
        sub_140037a50(v66, 0, 1);
    }
    sub_140056cb0(v2, __noarg, __noarg);
    v2->f0x12748_64 = 0;
    return;
}
