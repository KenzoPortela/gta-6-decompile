#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c8d620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/camera/camera_140603290.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1418175e0.h"
#include "americas/src/sub_story/game/peds/peds_1419b8f60.h"
#include "americas/src/sub_story/game/scene/scene_141aba480.h"
#include "americas/src/sub_story/game/weapons/weapons_141d458a0.h"
#include "americas/src/sub_story/game/peds/peds_141ddd490.h"
#include "americas/src/sub_story/game/task/ai_14270fba0.h"
#include "americas/src/sub_story/game/peds/peds_1430163d0.h"
#include "americas/src/sub_story/game/peds/peds_1433328f0.h"
#include "americas/src/sub_story/game/scene/scene_14383be60.h"
#include "americas/src/sub_story/game/vfx/vfx_143867e50.h"
#include "americas/src/sub_story/game/peds/peds_143c8d900.h"
#include "americas/src/sub_story/game/camera/camera_143d20bd0.h"
#include "americas/src/sub_story/game/peds/peds_1440b0530.h"
#include "americas/src/sub_story/game/audio/audio_1440b3030.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/text/text_144fc0fb0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14525ad80.h"
#include "americas/src/sub_story/game/physics/physics_1453f5f80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_14597fdb0.h"

void sub_141c8d620(struct class_146663950 *a1)
{
    struct s_141c8d620_32 *v1, *v2;
    struct s_1433328f0_0 *v3;
    uint32_t v4, v6, v10;
    struct s_141c8d620_33 *v5;
    struct s_141c8d620_35 *v7;
    struct s_141c8d620_36 *v8;
    struct s_141c8d620_37 *v9;
    struct s_143d20d70_1 *v11;
    struct s_141aba480_0 *v12;
    uint32_t local_1c;

    if ((a1->f0x1c5_8 & 4) != 0) {
        v1 = (struct s_141c8d620_32 *)a1->f0x10_64;
        if (v1 != NULL) {
            if ((uint8_t)sub_144da28f0(v1->f0x9c_32) != 0) {
                sub_141ddd490(0x20cda4a9, 0, 0);
            }
        }
    }
    if ((int8_t)a1->f0x4c3_8 < 0) {
        v2 = (struct s_141c8d620_32 *)a1->f0x10_64;
        if (v2 != NULL) {
            if ((uint8_t)sub_144da28f0(v2->f0x9c_32) != 0) {
                v3 = (struct s_1433328f0_0 *)sub_1411d14d0(a1->f0x140_32);
                if (v3 != NULL) {
                    if ((uint8_t)sub_1419b9760(a1) != 0) {
                        sub_1433328f0(v3, 1);
                    }
                }
            }
        }
    }
    if ((a1->f0x1cb_8 & 0x11) == 0) {
        sub_141c8d7f0(a1->f0x10_64, a1->f0x140_32); return;
    }
    v4 = a1->f0x140_32;
    v5 = (struct s_141c8d620_33 *)sub_1411d14d0(v4);
    if (v5 == NULL) {
        sub_141c8d7f0(a1->f0x10_64, a1->f0x140_32); return;
    }
    if ((uint8_t)sub_144dc3fc0(v5->f0x9c_32) == 0) {
        sub_141c8d7f0(a1->f0x10_64, a1->f0x140_32); return;
    }
    sub_143867e50(sub_1411d14d0(v4));
    v6 = *(uint32_u *)(sub_1411d14d0(a1->f0x140_32) + 156);
    v7 = (struct s_141c8d620_35 *)sub_144dc3fe0(v6);
    if (v7 == NULL) {
        sub_141c8d7f0(a1->f0x10_64, a1->f0x140_32); return;
    }
    v8 = (struct s_141c8d620_36 *)v7->f0x40_64;
    if (v8 != NULL) {
        v9 = (struct s_141c8d620_37 *)sub_144f1bf10(v8->f0x9c_32);
        if (v9 != NULL) {
            v10 = v9->f0x24_32;
            v11 = (struct s_143d20d70_1 *)v9->f0x30_64;
            if ((uint8_t)sub_143d20d70(v10, v11, 5) != 0) {
                v12 = (struct s_141aba480_0 *)sub_14099b8c0(v10, v11, 5);
                local_1c = 0;
                sub_141aba480(v12, 1.0f, 1, &local_1c, 0, 1);
            }
        }
    }
    sub_141c8d7f0(a1->f0x10_64, a1->f0x140_32); return;
}

void sub_141c8d7f0(struct s_141c8d7f0_0 *a1, uint32_t a2)
{
    struct s_141d458a0_1 *v1;
    struct s_141c8d7f0_33 *v2;
    struct s_141c8d7f0_34 *v3;
    uint32_t v4, v11;
    struct s_14270fba0_3 *v5;
    struct s_141c8d7f0_35 *v6;
    uint8_t v7, v12, v14;
    void *v8;
    struct s_141c8d7f0_36 *v9;
    uint64_t v10;
    uint16_t v13;
    uint8_t local_78;
    uint8_t local_65;
    uint8_t local_64[17];
    uint8_t local_50[17];

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141c8d7f0_33 *)sub_1411d14d0(a2);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_141c8d7f0_34 *)sub_144fc0920(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    if ((v3->f0xe0_8 & 8) != 0) {
        return;
    }
    if ((uint8_t)sub_14597fdb0(a1, v2) == 0) {
        return;
    }
    v4 = v2->f0x9c_32;
    v5 = (struct s_14270fba0_3 *)sub_144fc0fb0(v2->f0x30_8, v4);
    v6 = (struct s_141c8d7f0_35 *)sub_1450572a0(v4);
    if (v6 == NULL) {
        v7 = 0;
    } else {
        if ((uint8_t)sub_1453f5f80(v6, 0) == 0) {
            if ((v6->f0x10_8 & 4) != 0) {
                v7 = 0;
                goto L_b14;
            }
            if ((uint8_t)sub_140603290(v6, a1) == 0) {
                v7 = 0;
                goto L_b14;
            }
        }
        v8 = (void *)sub_144f3aef0(a1->f0x9c_32);
        v7 = 1;
        if (v8 != NULL) {
            if (sub_14525b1e0(v8 + 1232, 71) != (uint64_t)v2) {
                sub_143c8d9a0(v8, v2);
            }
        }
    }
L_b14:
    if ((v3->f0xe0_8 & 2) == 0) {
        v9 = (struct s_141c8d7f0_36 *)sub_144dd7540(a1->f0x9c_32);
        if (v9 != NULL) {
            v9->f0x54d_8 = v9->f0x54d_8 & 0xfe;
        }
        if (v5 == NULL) {
            local_78 = v7;
            v10 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
            v5 = NULL;
        } else {
            sub_14383be60(v1, v5);
            local_78 = v7;
            v10 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
        }
        sub_143016560(v2, a1, v10, v5, local_78);
    }
    if ((uint8_t)sub_1440b3030(v2->f0x30_8, v2->f0x9c_32, v1) == 0) {
        return;
    }
    sub_141d458a0(local_64, v1, v2);
    *(uint8_t *)&local_64[15] = 1;
    sub_1440b0d00(&local_65, v2, v1);
    *(uint8_t *)&local_64[13] = local_65;
    v11 = *(uint32_u *)&local_64[8];
    *(uint64_u *)local_50 = *(uint64_u *)local_64;
    *(uint32_u *)&local_50[8] = v11;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v12 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint8_t *)&local_50[12] = *(uint8_t *)&local_64[12];
        if (v12 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint8_t *)&local_50[12] = *(uint8_t *)&local_64[12];
    }
    v13 = *(uint16_u *)&local_64[14];
    *(uint8_t *)&local_50[13] = *(uint8_t *)&local_64[13];
    *(uint16_u *)&local_50[14] = v13;
    v14 = *(uint8_t *)&local_64[16];
    *(uint8_t *)&local_50[16] = v14;
    ((void (*)(FD_ANYARGS))sub_1418175e0)(local_50, v14);
    return;
}
