#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140c3be70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140048710.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/script/script_14068bf70.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/audio/audio_1412a96b0.h"
#include "americas/src/sub_story/game/audio/audio_1425a2010.h"
#include "americas/src/sub_story/game/audio/audio_1425ac7a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144842b50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e59620.h"
#include "americas/src/sub_story/game/audio/audio_144e665b0.h"
#include "americas/src/sub_story/game/audio/audio_144f22a30.h"
#include "americas/src/sub_story/game/renderer/renderer_1450064f0.h"
#include "americas/src/sub_story/game/script/script_145171d80.h"
#include "americas/src/sub_story/game/scene/scene_145213e80.h"
#include "americas/src/sub_story/game/scene/scene_145213fe0.h"
#include "americas/src/sub_story/game/scene/scene_1452178c0.h"
#include "americas/src/sub_story/game/audio/audio_145217dc0.h"

void sub_140c3be70(struct s_140c3be70_0 *a1, struct s_140c3be70_1 *a2, struct s_140c3be70_2 *a3)
{
    struct s_140c3be70_0 *rbx;
    uint64_t v1, v2, v4, v10, v11, v12, v16, v19;
    uint32_t v3, v6, v7, v9, v13, v14, v15, v17;
    int32_t v5;
    void *v8;
    uint8_t v18;
    uint8_t local_2e8[60];
    uint32_t local_2ac;
    uint8_t local_2a8[16];
    uint64_t local_290;
    uint32_t local_240;
    uint8_t local_23c[532];

    if (a2 == NULL) {
        return;
    }
    if (a1->f0x0_64 == 0) {
        memset(&local_240, 0, 532);
        sub_145213fe0((uint8_t)a2->f0x110_32, 0xffffffff, local_2a8);
        v1 = *(uint64_u *)local_2a8;
        local_2ac = 0;
        *(uint32_u *)&local_23c[528] = v1;
        v2 = sub_1450068a0(v1, &local_2ac);
        if (v2 != 0) {
            v3 = local_2ac;
            if (v3 != 0) {
                v4 = 0;
                do {
                    v5 = local_240;
                    if (v5 != 20) {
                        v6 = *(uint32_u *)(v2 + (v4 << 2));
                        local_240 = v5 + 1;
                        *(uint32_u *)(local_2e8 + ((int64_t)v5 << 2) + 88) = v6;
                    }
                    v4 = v4 + 1;
                } while (v3 != v4);
            }
        }
        *(uint64_u *)&local_23c[516] = sub_144dd3550(sub_144ddb100(0), (uint32_t)v1, 226);
        if ((uint8_t)sub_144d9d7a0(a3->f0x0_16, a3->f0x2_16) != 0) {
            *(uint128_t *)local_2a8 = 0;
            sub_14035e7f0(a3->f0x0_32, local_2a8);
            v7 = *(uint32_u *)&local_2a8[4];
            v8 = *(ptr_u *)&local_2a8[8];
            if (v7 != 0) {
                v9 = local_240;
                if (v9 != 20) {
                    v10 = (uint64_t)v7 - 1;
                    v11 = v9;
                    v12 = 0;
                    for (;;) {
                        if ((uint32_t)v11 != 20) {
                            v13 = *(uint32_u *)(v8 + (v12 << 2));
                            local_240 = v11 + 1;
                            *(uint32_u *)(local_2e8 + ((int64_t)(int32_t)v11 << 2) + 88) = v13;
                        }
                        if (v10 == v12) break;
                        v11 = local_240;
                        v12 = v12 + 1;
                    }
                }
            }
            if (v8 != NULL) {
                sub_144d9c130(v8);
            }
        }
        v14 = *(uint32_u *)&local_23c[512];
        sub_1452178c0(0, local_23c);
        sub_140c3c120(local_2a8, *(uint64_u *)&local_23c[516], &local_290, local_240, local_23c, *(uint32_u *)&local_23c[512]);
        v15 = *(uint32_u *)local_2a8;
        *(uint32_u *)&local_23c[512] = v14;
        if (v15 + 2 > 2) {
            v16 = sub_144dd3550(sub_144ddb100(0), v15, 205);
            a1->f0x0_64 = v16;
        } else {
            v16 = a1->f0x0_64;
        }
        if (v16 == 0) {
            return;
        }
        rbx = a1;
    }
    sub_144842d10(a1, &local_290);
    if ((uint8_t)sub_145213e80(&local_290, (uint64_t)*(uint32_u *)&g_14ab4344c | 0xffffffff00000000) == 0) {
        return;
    }
    if (a1->f0x8_64 == 0) {
        sub_14068bfd0(&local_2ac, local_290, local_2a8, 0, 0, 1);
        v17 = local_2ac;
        if (v17 > 0xfffffffd) {
            v18 = 1;
        } else {
            v19 = sub_1412a9840(v17);
            a1->f0x8_64 = sub_144e665b0(&g_14ab73a30, v17, (uint32_t)v19, 0, 0);
            v18 = 0;
        }
        a1->f0x21_8 = v18;
    }
    return;
}

void sub_140c3c120(void *a1, struct s_140c3c120_1 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1, v6, v10, v11, v12, v20;
    uint64_t v2, v3, v4, v5, v13, v14, v15, v19, v21, v24;
    float v7, v9;
    uint8_t v8;
    void *v16, *v22;
    struct s_1425a2160_1 *v17;
    struct s_144dd33e0_1 *v18;
    struct s_144dd33e0_1 *v23;
    uint8_t local_a8[32];
    uint8_t local_88[4];
    uint32_t local_84;
    uint8_t local_80[40];

    if (a2 == NULL) {
        *(uint32_u *)a1 = 0xffffffff;
        return;
    }
    *(uint32_u *)&local_a8[28] = a4;
    *(uint128_u *)&local_80[20] = 0;
    *(uint128_u *)&local_80[8] = 0;
    *(uint32_u *)&local_80[36] = 0xffffffff;
    *(uint64_u *)local_80 = a3;
    *(uint32_u *)&local_80[24] = a4;
    v1 = a2->f0x8_32;
    if (v1 != 0) {
        if (a6 != 0) {
            v2 = a6;
            v3 = 0;
            do {
                v4 = v3 << 3;
                if (*(uint32_u *)(a5 + v4) == v1) {
                    v5 = a5 + v4 + 4;
                    goto L_b30;
                }
                v3 = v3 + 1;
            } while (v2 != v3);
        }
        v5 = sub_144f22cb0(v1);
        if (v5 == 0) goto L_b11;
    L_b30:
        v6 = a2->f0x10_32;
        if (v6 == 0) goto L_b11;
        v7 = *(float_u *)v5;
        v8 = a2->f0xd_8;
        if (a2->f0xc_8 != 1) {
            v9 = v7;
        } else {
            v9 = v7 * (float)(int64_t)(uint64_t)v6;
        }
        v10 = f32_to_i64_trunc(f32_round_floor(v9));
        if (v8 != 1) {
            v11 = v10 >= v6 ? v6 : v10;
        } else {
            v11 = v10 % v6;
        }
        v12 = v6 - 1;
        v13 = (uint64_t)local_a8;
        v14 = *(uint32_u *)((void *)a2 + ((uint64_t)(v11 < v12 ? v11 : v12) << 3) + 24);
    } else {
        if (a2->f0x10_32 == 0) goto L_b11;
        v15 = 0;
        for (;;) {
            *(uint128_t *)local_a8 = 0;
            v16 = (void *)a2 + (v15 << 3);
            if ((uint8_t)sub_144e59620(*(uint32_u *)(v16 + 20), local_a8) == 0) goto continue_b10;
            v17 = *(ptr_u *)local_a8;
            v18 = *(ptr_u *)&local_a8[8];
            if ((uint8_t)sub_144dd33e0(v17, v18, 54, 1) == 0) {
                if ((uint8_t)sub_144dd33e0(v17, v18, 18, 6) == 0) goto continue_b10;
                v19 = sub_1425ac7a0((uint8_t)sub_144dd33e0(v17, v18, 18, 6) != 0 ? (uint64_t)v17 : 0, local_80);
            } else {
                sub_145171d80(local_a8, &local_84);
                v19 = sub_145217dc0(a5, a6, local_84);
            }
            if ((uint8_t)v19 != 0) {
                v13 = (uint64_t)local_88;
                v14 = *(uint32_u *)(v16 + 24);
                break;
            }
        continue_b10:
            v15 = v15 + 1;
            if (v15 >= a2->f0x10_32) goto L_b11;
        }
    }
    sub_144dd3330(v14, v13);
    v20 = *(uint32_u *)v13;
    if (v20 + 2 >= 3) {
        v21 = v20;
        goto L_b12;
    }
L_b11:
    sub_144dd3330(a2->f0x4_32, local_a8);
    v21 = *(uint32_u *)local_a8;
L_b12:
    if ((uint32_t)(v21 + 2) >= 3) {
        *(uint128_t *)local_a8 = 0;
        if ((uint8_t)sub_144dd3360(sub_144ddb100(0), (uint32_t)v21, local_a8) != 0) {
            v22 = *(ptr_u *)local_a8;
            v23 = *(ptr_u *)&local_a8[8];
            if ((uint8_t)sub_144dd33e0(v22, v23, 226, 0) != 0) {
                v24 = sub_144dd33e0(v22, v23, 226, 0);
                sub_140c3c120(a1, (uint8_t)v24 != 0 ? (uint64_t)v22 : 0, a3, *(uint32_u *)&local_a8[28], a5, a6);
                return;
            }
        }
        *(uint32_u *)a1 = v21;
        return;
    }
    *(uint32_u *)a1 = 0xffffffff;
    return;
}
