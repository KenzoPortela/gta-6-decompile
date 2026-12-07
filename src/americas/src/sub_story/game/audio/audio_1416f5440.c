#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1416f5440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414c1780.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_1451e3fc0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213fe0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/streaming/streaming_145412a40.h"

uint32_t sub_1416f5440(struct s_1416f5440_0 *a1, struct s_1416f54e0_1 *a2)
{
    struct s_1416f5440_32 *v1;
    struct s_1416f56e0_1 *v2;
    uint32_t v3;
    struct s_1416f5440_33 *v4;
    struct s_1452cda60_1 *v5;
    uint32_t local_20;

    if (a2 != NULL) {
        v1 = (struct s_1416f5440_32 *)a1->f0x68_64;
        if (v1 != NULL) {
            v2 = (struct s_1416f56e0_1 *)sub_1416f54e0(v1->f0x14_32, a2);
            if (v2 != NULL) {
                sub_1416f56e0(a1, v2);
            }
        }
    }
    sub_145213ee0((void *)a1 + 112, &local_20);
    v3 = local_20 - 1;
    if (v3 <= 0xfffffffc) {
        a1->f0x90_8 = 1;
        a1->f0x78_64 = (uint64_t)a2;
        v4 = (struct s_1416f5440_33 *)a1->f0x48_64;
        if ((v4->f0x1e_8 & 8) == 0 && v4->f0x1d_8 == 0) {
            v5 = (struct s_1452cda60_1 *)sub_1452cda10(a1->f0x40_64);
            return sub_1452cda60(v4, v5, 0, 0);
        }
    }
    return v3;
}

void *sub_1416f54e0(uint32_t a1, struct s_1416f54e0_1 *a2)
{
    struct s_1451e3ff0_1 *v1;
    uint32_t v2, v6, v7, v8, v10, v11, v12, v13, v15;
    int32_t v3;
    uint64_t v4, v5;
    void *v9;
    struct s_1451e3ff0_1 *v14;
    uint32_t local_74;
    uint32_t local_70;
    uint64_t local_68;
    uint32_t local_5c;
    uint8_t local_58[20];

    *(uint64_u *)local_58 = 0;
    *(uint64_u *)&local_58[8] = 0xffffffff00000000;
    *(uint32_u *)&local_58[16] = 0;
    sub_145412a40(local_58, (uint64_t)a1 | 0xffffffff00000000);
    v1 = *(ptr_u *)local_58;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = a2->f0x4_32;
    v3 = (uint32_t)sub_145352f90(v1);
    if (v3 >= 1) {
        v4 = 0;
        v5 = (uint32_t)(v3 - 1);
        do {
            v6 = (uint32_t)(v4 + v5) >> 1;
            v7 = (uint32_t)sub_145352f70(v1, v6);
            if (v7 < v2) {
                v4 = v6 + 1;
            } else {
                if (v7 <= v2) {
                    sub_1451e3fc0(&local_5c, v1, v6);
                    v8 = local_5c;
                    if (v8 + 2 <= 2) goto L_b10;
                    v9 = (void *)sub_144dd3550(sub_144ddb100(0), v8, 78);
                    return v9;
                }
                v5 = v6 - 1;
            }
        } while ((int32_t)v4 <= (int32_t)v5);
    }
L_b10:
    v10 = (uint32_t)sub_145352f90(v1);
    if (v10 == 0) {
        return NULL;
    }
    v11 = 0;
    do {
        sub_1451e3fc0(&local_74, v1, v11);
        v12 = local_74;
        if (v12 + 2 >= 3) {
            local_68 = (uint64_t)v12 | 0xffffffff00000000;
            sub_145213ee0(&local_68, &local_70);
            v13 = local_70;
            v14 = (struct s_1451e3ff0_1 *)sub_144dd3550(sub_144ddb100(0), v13, 168);
            if (v14 != NULL) {
                v9 = (void *)sub_1416f5650(v14, a2->f0x4_32);
                if (v9 != NULL) {
                    return v9;
                }
            }
        }
        v15 = v11 + 1;
        v11 = v15;
    } while (v10 != v11);
    return NULL;
}

uint64_t sub_1416f5650(struct s_1451e3ff0_1 *a1, uint32_t a2)
{
    int32_t v1;
    uint32_t v2, v5, v6;
    uint64_t v3, v4;
    uint32_t local_34;

    v1 = (uint32_t)sub_145352f90(a1);
    if (v1 < 1) {
        v2 = 0xffffffff;
        return sub_144dd3550(sub_144ddb100(0), v2, 78);
    }
    if (a1 == NULL) {
        v2 = 0xffffffff;
        return sub_144dd3550(sub_144ddb100(0), v2, 78);
    }
    v3 = 0;
    v4 = (uint32_t)(v1 - 1);
    do {
        v5 = (uint32_t)(v3 + v4) >> 1;
        v6 = (uint32_t)sub_145352f70(a1, v5);
        if (v6 < a2) {
            v3 = v5 + 1;
        } else {
            if (v6 <= a2) {
                sub_1451e3fc0(&local_34, a1, v5);
                v2 = local_34;
                return sub_144dd3550(sub_144ddb100(0), v2, 78);
            }
            v4 = v5 - 1;
        }
    } while ((int32_t)v3 <= (int32_t)v4);
    v2 = 0xffffffff;
    return sub_144dd3550(sub_144ddb100(0), v2, 78);
}

void sub_1416f56e0(struct s_1416f56e0_0 *a1, struct s_1416f56e0_1 *a2)
{
    uint8_t v1;
    uint64_t v2, v4, v6, v8, v9, v11, v19, v22;
    void *v3;
    float v5, v7, v10, v12;
    uint32_t v13, v15, v17, v20;
    struct s_144dd3550_0 *v14;
    struct s_144dd3550_0 *v16;
    struct s_144dd3550_0 *v18;
    struct s_144dd3550_0 *v21;
    uint8_t local_38[8];

    a1->f0x70_64 = 0xffffffffffffffff;
    a1->f0x88_64 = 0;
    *(uint128_u *)((void *)a1 + 120) = 0;
    v1 = a2->f0xc_8;
    if (v1 == 0) {
        v2 = *(uint64_u *)&g_14ab7ef38;
        *(uint64_u *)&g_14ab7ef38 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    } else {
        v3 = (void *)a2 + 16;
        v4 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 4);
        v5 = 0.0f;
        v6 = 0;
        for (;;) {
            v7 = v5 + *(float_u *)((void *)a2 + v6 + 24);
            v6 = v6 + 20;
            if (v4 != v6) {
                v5 = v7;
            } else {
                break;
            }
        }
        v8 = *(uint64_u *)&g_14ab7ef38;
        v9 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v9;
        v10 = v7 * 1.1920929e-7f * (float)(int32_t)((uint32_t)v9 & 0x7fffff);
        v11 = v1;
        for (;;) {
            v12 = *(float_u *)(v3 + 8);
            if (v12 > v10) break;
            if (v11 == 1) {
                return;
            }
            v3 = v3 + 20;
            v10 = v10 - v12;
            v11 = v11 - 1;
        }
        sub_145213fe0((uint8_t)*(uint32_u *)v3, *(uint32_u *)(v3 + 4), local_38);
        a1->f0x70_64 = *(uint64_u *)local_38;
        v13 = a2->f0x8_32;
        v14 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        sub_144dd3330(v13, local_38);
        a1->f0x88_64 = sub_144dd3550(v14, *(uint32_u *)local_38, 79);
        v15 = a2->f0x4_32;
        v16 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        sub_144dd3330(v15, local_38);
        a1->f0x80_64 = sub_144dd3550(v16, *(uint32_u *)local_38, 80);
        v17 = *(uint32_u *)(v3 + 16);
        v18 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        sub_144dd3330(v17, local_38);
        v19 = sub_144dd3550(v18, *(uint32_u *)local_38, 79);
        if (v19 != 0) {
            a1->f0x88_64 = v19;
        }
        v20 = *(uint32_u *)(v3 + 12);
        v21 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        sub_144dd3330(v20, local_38);
        v22 = sub_144dd3550(v21, *(uint32_u *)local_38, 80);
        if (v22 != 0) {
            a1->f0x80_64 = v22;
        }
    }
    return;
}
