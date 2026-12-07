#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a35ff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/physics/physics_1403e1f30.h"
#include "americas/src/sub_story/game/peds/peds_140433900.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/scene/scene_140638fe0.h"
#include "americas/src/sub_story/game/text/text_140e9e6b0.h"
#include "americas/src/sub_story/game/physics/physics_1413bcbf0.h"
#include "americas/src/sub_story/game/peds/peds_1415156b0.h"
#include "americas/src/sub_story/game/system/system_141a351a0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/audio/audio_1451e3e90.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/network/network_1452c83d0.h"

void sub_141a35ff0(struct s_141a35ff0_0 *a1, uint32_t a2, struct s_141a36190_2 *a3)
{
    struct s_141a35ff0_32 *v1;
    uint64_t v2;
    uint128_t v3;
    uint8_t local_3d8[772];
    uint8_t local_5e[29];

    v1 = (struct s_141a35ff0_32 *)sub_141a351a0(a1);
    if (v1 != NULL) {
        sub_1452b3070(local_3d8);
        *(uint8_t *)&local_5e[28] = *(uint8_t *)&local_5e[28] | 2;
        v2 = sub_141a36130(*(uint32_u *)(a1->f0xb0_64 + 156), a2);
        *(uint32_u *)&local_3d8[768] = (uint32_t)sub_140638fe0((uint8_t)v2, 22, 0);
        ((void (*)(FD_ANYARGS))sub_1451e3e90)(0x209433c7, (a1->f0x680_8 & 0x10) >> 4, 0,   &v3);
        *(uint32_u *)&local_5e[18] = v3;
        *(uint32_u *)&local_3d8[676] = 0x975ac445;
        *(uint8_t *)&local_5e[22] = 0;
        sub_141a36190(a1->f0xb0_64, local_3d8, a3);
        sub_141a360f0(a1->f0xb0_64, a2, local_3d8);
        sub_1415156b0(a1, v1->f0x5c_64, a1->f0xb0_64, local_3d8, 1, 0, 0);
        sub_144de1380(local_5e);
    }
    return;
}

void sub_141a360f0(struct s_141a360f0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;

    v1 = sub_141a36130(a1->f0x9c_32, a2);
    if ((int32_t)v1 < 0) {
        return;
    }
    sub_1413bcbf0(a1, (uint32_t)v1, a3); return;
}

int32_t sub_141a36130(uint32_t a1, uint32_t a2)
{
    struct s_141a36130_32 *v1;
    int32_t v2;
    void *v3;
    uint64_t v4;
    struct s_141a36130_33 *v5;

    v1 = (struct s_141a36130_32 *)sub_14515d910(a1);
    v2 = v1->f0x94_32;
    if (v2 < 1) {
        return 0xffffffff;
    }
    v3 = (void *)v1->f0x98_64;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v3 + (v4 << 3));
        if (v5 != NULL && (uint32_t)(int16_t)v5->f0x11a0_16 == a2) {
            return v4;
        }
        v4 = v4 + 1;
    } while ((uint64_t)v2 != v4);
    return 0xffffffff;
}

void sub_141a36190(struct s_1404f0cc0_1 *a1, struct s_1403e1f30_0 *a2, struct s_141a36190_2 *a3)
{
    uint64_t v1, v6, v15, v16;
    struct s_141a36190_32 *v2, *v3;
    int32_t v4, v5, v8, v9, v13;
    struct s_141a36190_33 *v7;
    void *v10, *v11;
    struct s_141a36190_35 *v12;
    struct s_141a36190_37 *v14;
    struct s_141a36190_38 *v17;
    struct s_141a36190_40 *v18;
    uint16_t v19, v20, v21;

    if (__builtin_expect(!!(a3 == NULL), 1)) {
        v1 = 0x2e8ffceb;
        sub_1403e1f30(a2, 0x224034f0, v1); return;
    }
    v2 = (struct s_141a36190_32 *)a3->f0x38_64;
    v3 = (struct s_141a36190_32 *)(v2 == NULL ? (uint64_t)&g_14a9b1b90 : ((a3->f0x70_8 & 1) != 0 ? (uint64_t)v2 : (uint64_t)&g_14a9b1b90));
    v4 = v3->f0x180c_32;
    if (v4 - 4 < 3) {
        v1 = 0x9ae6dda1;
        sub_1403e1f30(a2, 0x224034f0, v1); return;
    }
    if (v4 != 9) {
        v1 = 0x2e8ffceb;
        sub_1403e1f30(a2, 0x224034f0, v1); return;
    }
    v5 = a3->f0x10_32;
    v6 = (uint64_t)v5 & 0x1ffff;
    if (v6 == 0x1ffff) {
        v1 = 0x2e8ffceb;
        sub_1403e1f30(a2, 0x224034f0, v1); return;
    }
    v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
    if (v7 == NULL) {
        v1 = 0x2e8ffceb;
        sub_1403e1f30(a2, 0x224034f0, v1); return;
    }
    v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
    if (((v8 >> 17) & 0x3ff) != v5 >> 22) {
        v1 = 0x2e8ffceb;
        sub_1403e1f30(a2, 0x224034f0, v1); return;
    }
    v9 = v7->f0x30_32;
    if ((v8 & v9) != v9) {
        v1 = 0x2e8ffceb;
        sub_1403e1f30(a2, 0x224034f0, v1); return;
    }
    v10 = (void *)v7->f0x0_64;
    if (v10 == NULL) {
        v1 = 0x2e8ffceb;
        sub_1403e1f30(a2, 0x224034f0, v1); return;
    }
    v11 = v10 + (uint32_t)v6 * v7->f0x8_32;
    if (*(uint8_t *)(v11 + 48) == 4 && (*(uint8_t *)(v11 + 257) & 2) != 0) {
        sub_1404f0ad0(59, a1, 1.0f);
        v1 = 0x3c865529;
        sub_1403e1f30(a2, 0x224034f0, v1); return;
    }
    v12 = (struct s_141a36190_35 *)sub_140233a50(*(uint64_u *)(*(uint64_u *)(v11 + 32) + 96));
    if (v12 != NULL) {
        if (v12->f0xf8_32 != 0) {
            sub_1404f0ad0(59, a1, 1.0f);
            v1 = 0x3c865529;
            sub_1403e1f30(a2, 0x224034f0, v1); return;
        }
    }
    if ((uint8_t)sub_1452c83d0(v3->f0x15f0_8) == 0 || (v3->f0x15ea_8 & 8) == 0) {
        v1 = 0x2e8ffceb;
        sub_1403e1f30(a2, 0x224034f0, v1); return;
    }
    v13 = v3->f0x15a0_32;
    v14 = *(ptr_u *)&g_14a9b33c0;
    v15 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v13 << 4);
    if (*(uint16_u *)(v15 + 8) != (uint16_t)(v13 >> 16)) {
        v16 = 0;
    } else {
        v17 = *(ptr_u *)v15;
        if (v17 == NULL) {
            v16 = 0;
        } else {
            v18 = *(ptr_u *)(v17->f0x8_64 + 32);
            if (v18 == NULL) {
                v16 = 0;
            } else {
                if (__builtin_expect(!!(v18->f0x10_8 == 6), 0)) {
                    v19 = v3->f0x15a4_16;
                    if (v19 != 0xfffe) {
                        v20 = (uint16_t)sub_1403dc2f0(v17, v19);
                        if (v20 == 0xffff) {
                            v16 = 0;
                            goto L_b27;
                        }
                        if (v20 >= v18->f0x9a_16) {
                            v16 = 0;
                            goto L_b27;
                        }
                        v18 = *(ptr_u *)(v18->f0x70_64 + ((uint64_t)v20 << 3));
                        if (v18 == NULL) {
                            v16 = 0;
                            goto L_b27;
                        }
                    }
                }
                v21 = v3->f0x15a6_16;
                v16 = ((uint16_t (*)(FD_ANYARGS))VCALL(v18, 9))(v18, v21 != 0xffff ? (uint32_t)v21 : 0);
            }
        }
    }
L_b27:
    if (v16 != v14->f0x300_64) {
        v1 = 0x2e8ffceb;
        sub_1403e1f30(a2, 0x224034f0, v1); return;
    }
    sub_1404f0ad0(59, a1, 1.0f);
    v1 = 0x3c865529;
    sub_1403e1f30(a2, 0x224034f0, v1); return;
}
