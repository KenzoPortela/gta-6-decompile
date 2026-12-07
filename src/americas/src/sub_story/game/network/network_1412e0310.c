#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412e0310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_140154640.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/renderer/renderer_140df9f30.h"
#include "americas/src/sub_story/game/audio/audio_140e0cb20.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/network/network_1412e0850.h"
#include "americas/src/sub_story/game/network/network_1412e0b90.h"
#include "americas/src/sub_story/game/audio/audio_14154b250.h"
#include "americas/src/sub_story/game/system/system_144dd9bc0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/camera/camera_144f9a620.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/streaming/streaming_1454164a0.h"

int32_t sub_1412e0310(struct s_1412e0310_0 *a1, struct s_1412e0310_1 *a2, struct s_1454164a0_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v2, v16;
    struct s_1412e0310_38 *v3, *v7;
    struct s_1412e0310_35 *v4;
    uint8_t v5, v9;
    bool v6;
    struct s_1412e0310_32 *v8;
    struct s_1412e0310_34 *v10;
    struct s_1412e0310_33 *v11;
    uint64_t v12, v13, v14, v15;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_44;

    v1 = a7;
    v2 = a8;
    v3 = (struct s_1412e0310_38 *)a5;
    v4 = (struct s_1412e0310_35 *)a6;
    local_50 = (uint64_t)a1;
    if (a1 == NULL || a2 == NULL) {
        return 0;
    }
    v5 = 1;
    local_44 = a4;
    v6 = v3 == NULL;
    if (v6 || v3->f0x30_8 != 3) {
        local_58 = 0;
        v7 = NULL;
        v8 = NULL;
        v9 = 0;
        v10 = NULL;
    } else {
        v8 = (struct s_1412e0310_32 *)sub_1404dd470(v3->f0x9c_32);
        if (v8 == NULL) {
            local_58 = (uint64_t)v3;
            v5 = 0;
            v7 = v3;
            v8 = NULL;
            v9 = 0;
            v10 = NULL;
        } else {
            v11 = (struct s_1412e0310_33 *)v8->f0x10_64;
            v10 = (struct s_1412e0310_34 *)sub_140c59a70(v11->f0x60_32, v11->f0x68_64, a3);
            local_58 = (uint64_t)v3;
            v9 = 1;
            v5 = 0;
            v7 = v3;
        }
    }
    v12 = (uint64_t)v8 + 400;
    if (v4 == NULL) {
        v13 = v9 != 0 ? v12 : 0;
    } else {
        v13 = v9 != 0 ? v12 : 0;
        if (v4->f0x28_64 == (uint64_t)a2) goto L_b8;
    }
    if (*(uint32_u *)(*(uint64_u *)(a2->f0x28_64 + 16) + 36) != 0) {
        v14 = 1;
    } else {
        ((void * (*)(FD_ANYARGS))sub_144dd9bc0)(a1->f0x9c_32,   &v15);
        v14 = v15 == 0;
    }
    v4 = (struct s_1412e0310_35 *)sub_140e0cb20(a2->f0x20_32, a4, v14, a1, v9 == 0 ? 0 : v13 + 16, v2);
    if (v4 == NULL) {
        return 0;
    }
L_b8:
    sub_1412e05c0(a1, v4);
    if (v5 == 0) {
        sub_1412e0850(v4, v9 != 0 ? v13 + 16 : 0);
        sub_1412e0b90(v4, v1, 1);
        sub_1412e06a0(v8, v4);
        if (v10 != NULL) {
            sub_1412e0540(v4, v10->f0x78_64, __noarg);
            sub_140dfa900(v4, v10->f0x68_32);
        }
        if ((uint8_t)sub_1450e1330(a2, 65) != 0) {
            sub_140439150(((void * (*)(FD_ANYARGS))sub_144eda820)(v7->f0x9c_32, 65), 1, 7, -1.0f, 0);
        }
    }
    if (v6) {
        v16 = 1;
    } else {
        sub_14154b250((void *)v4 + 848, v3);
        v16 = 1;
    }
    return v16;
}

void sub_1412e0540(struct s_1412e0540_0 *a1, struct s_1412e0540_1 *a2, uint64_t a3)
{
    uint32_t v1, v4;
    struct s_1412e0540_32 *v2;
    struct s_1412e0540_33 *v3;
    uint64_t v5;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x20_32;
    if (v1 == a1->f0x10_32) {
        return;
    }
    a1->f0x10_32 = v1;
    v2 = (struct s_1412e0540_32 *)a1->f0x28_64;
    if (v2 != NULL) {
        v3 = (struct s_1412e0540_33 *)v2->f0x28_64;
        if (v3 != NULL) {
            v4 = a1->f0x14_32;
            if (v4 != -1) {
                if (v4 < v3->f0x118_16) {
                    v5 = *(uint64_u *)(v3->f0x110_64 + ((uint64_t)v4 << 3));
                    a1->f0x18_64 = v5;
                    if (v5 != 0) {
                        sub_141017f40(a1); return;
                    }
                    sub_1412e0b90(a1, 0, 1);
                    sub_141017f40(a1); return;
                }
            }
        }
    }
    a1->f0x18_64 = 0;
    sub_1412e0b90(a1, 0, 1);
    sub_141017f40(a1); return;
}

uint64_t sub_1412e05c0(struct s_1412e05c0_0 *a1, struct s_141016e80_1 *a2)
{
    uint32_t v1;
    struct s_141016e80_0 *v2;
    uint8_t v3, v4, v5;
    uint64_t v6;

    v1 = a1->f0x9c_32;
    v2 = (struct s_141016e80_0 *)sub_144f39fd0(v1);
    v3 = a2 == NULL;
    if ((v3 | (v2 != NULL)) != 0) {
        v4 = v2 == NULL;
        if ((v4 | v3) == 0) {
            return sub_141016e80(v2, a2);
        }
        v5 = v4 | (a2 != NULL);
        if (v5 != 0) {
            v6 = ((uint64_t)v2 & 0xffffffffffffff00) | v5;
        } else {
            v6 = sub_144f9a620(v1);
            if ((uint8_t)v6 != 0) {
                v6 = sub_140651480(*(uint64_u *)&g_14ab56e30, a1, 0x1001d, 1, 1, 5);
            }
        }
        return v6;
    }
    sub_14052a0c0(*(uint64_u *)&g_14ab56e30, a1, a1->f0xc0_16, 0x1001d, 1, 1, 1, 1, 5);
    v2 = (struct s_141016e80_0 *)sub_144f39fd0(a1->f0x9c_32);
    return sub_141016e80(v2, a2);
}

void sub_1412e06a0(void *a1, struct s_1412e06a0_1 *a2)
{
    void *v1;
    uint64_t v2, v3, v8, v16;
    uint32_t v4, v10;
    struct s_1412e06a0_33 *v5, *v11;
    struct s_1412e06a0_34 *v6, *v12;
    uint16_t v7, v9;
    struct s_1412e06a0_35 *v13;
    struct s_1412e06a0_36 *v14;
    struct s_1412e06a0_32 *v15;

    if (a2->f0x330_16 > 1) {
        v1 = a1 + 400;
        v2 = 0;
        do {
            v3 = v2 * 20;
            v4 = *(uint32_u *)(a2->f0x328_64 + v3 + 8);
            if (v4 == -1) {
                v5 = (struct s_1412e06a0_33 *)a2->f0x28_64;
                if (v5 == NULL) goto continue_b12;
                v6 = (struct s_1412e06a0_34 *)v5->f0x28_64;
                if (v6 != NULL) {
                    v7 = v6->f0x118_16;
                    if (v7 != 0) {
                        v8 = 0;
                        v9 = v7;
                        do {
                            if (v2 != *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v6->f0x110_64 + (v8 << 3)) + 16) + 20)) goto continue_b21;
                            v10 = *(uint32_u *)(sub_1450ab140(a2, (uint32_t)v8, 0) + 32);
                            if ((int32_t)sub_140d15860(v1, v10) > 0) {
                                *(uint32_u *)((v2 >= a2->f0x330_16 ? 0 : v3 + a2->f0x328_64) + 8) = v8;
                                goto L_b5;
                            }
                            v9 = v6->f0x118_16;
                        continue_b21:
                            v8 = v8 + 1;
                        } while (v8 < v9);
                    }
                }
                v8 = 0xffffffff;
            } else {
                v8 = v4;
            }
        L_b5:
            v11 = (struct s_1412e06a0_33 *)a2->f0x28_64;
            if (v11 == NULL) {
                v12 = NULL;
            } else {
                v12 = (struct s_1412e06a0_34 *)v11->f0x28_64;
            }
            if ((uint32_t)v8 == -1 || (uint32_t)v8 >= v12->f0x118_16) goto continue_b12;
            v13 = *(ptr_u *)(v12->f0x110_64 + ((uint64_t)(uint32_t)v8 << 3));
            if (v13 == NULL) goto continue_b12;
            v14 = (struct s_1412e06a0_36 *)v13->f0x28_64;
            if (v14 != NULL) {
                sub_140dfb290(a2, (uint32_t)sub_140d15860(v1, v14->f0x20_32), (uint32_t)v2);
            }
        continue_b12:
            v2 = v2 + 1;
        } while (v2 < a2->f0x330_16);
    } else {
        v15 = (struct s_1412e06a0_32 *)sub_1450ab140(a2, 0xffffffff, 0);
        if (v15 != NULL) {
            v16 = sub_140d15860(a1 + 400, v15->f0x20_32);
            sub_140dfb290(a2, (uint32_t)v16, 0xffffffff); return;
        }
    }
    return;
}
