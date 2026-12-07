#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140f94830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/network/network_1404df970.h"
#include "americas/src/sub_story/game/scene/scene_140527c60.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/control/control_1406fccb0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/task/ai_1407d33b0.h"
#include "americas/src/sub_story/game/camera/camera_140d88560.h"
#include "americas/src/sub_story/game/task/ai_140d88570.h"
#include "americas/src/sub_story/game/task/ai_140d885d0.h"
#include "americas/src/sub_story/game/network/network_141817480.h"
#include "americas/src/sub_story/game/task/ai_14413bc00.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/task/ai_14513c8c0.h"
#include "americas/src/sub_story/game/task/ai_14513c970.h"
#include "americas/src/sub_story/game/task/ai_1453b7790.h"
#include "americas/src/sub_story/game/task/ai_1453b77c0.h"
#include "americas/src/sub_story/game/task/ai_1453b77f0.h"

void sub_140f94830(struct s_140d88690_0 *a1, struct s_140f94830_1 *a2)
{
    uint32_t v1, v3, v5, v9, v11, v14, v19;
    uint64_t v2, v12, v15, v16, v18, v23;
    struct s_140f94830_32 *v4;
    void *v6, *v20;
    struct s_140f94830_33 *v7;
    struct s_140f94830_34 *v8;
    struct s_140f94830_35 *v10;
    struct s_140f94830_36 *v13;
    struct s_140f94830_37 *v17;
    struct s_140f94830_38 *v21;
    struct s_140f94830_39 *v22;
    uint32_t local_74;
    uint8_t local_70[16];
    uint8_t local_60[24];
    uint32_t local_48;
    uint32_t local_44;

    if ((uint8_t)sub_1405281e0(a2->f0x58_32) != 0) {
        return;
    }
    v1 = a2->f0x48_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)((void *)a2 + (v2 << 2) + 40);
        if ((v3 & 0x3f8000) == 0x50000) break;
        v2 = v2 + 1;
        if (v1 == v2) {
            return;
        }
    }
    v4 = *(ptr_u *)&g_14ab7f6e0;
    v5 = v3 & 0x7fff;
    if ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) != 0) {
        return;
    }
    v6 = (void *)v4->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = *(ptr_u *)&g_149ab14a8;
    v8 = (struct s_140f94830_34 *)sub_14513c970(v7->f0x0_32, v7->f0x8_64, *(uint64_u *)(v6 + v5 * v4->f0x8_32));
    if (v8 == NULL || v8->f0x5f_8 != 0) {
        return;
    }
    v9 = v8->f0x50_32;
    if (v9 != 0x1ffff) {
        local_48 = v9;
        sub_140f94b40(local_60, &local_48);
        v10 = (struct s_140f94830_35 *)sub_1404df9f0(local_60);
        if (v10 != NULL) {
            sub_144f92f00(local_70, a1);
            sub_144f93030(local_70, &local_74);
            sub_144f93030(local_60, &local_44);
            v11 = local_44;
            if (v11 == 0x1ffff || v11 != local_74) {
                sub_140f94b30(v10, a1);
                v12 = sub_1407d3490(v10->f0xc_32, v10->f0x10_64, v10->f0x1c_32);
                if (v12 != 0) {
                    sub_140f94bd0(v12, a1, a2);
                    sub_140f94c20(v12, a1);
                }
            }
            sub_1450422a0(local_70);
            sub_1450422a0(local_60);
            return;
        }
        sub_1450422a0(local_60);
    }
    sub_144f92f00(local_60, a1);
    v13 = (struct s_140f94830_36 *)sub_140d885d0(local_60);
    if (v13 != NULL) {
        v8->f0x50_32 = v13->f0x0_32;
        if (v8->f0x57_8 == 0) {
            sub_1450422a0(local_60);
            return;
        }
        *(uint32_u *)local_70 = 0;
        *(uint64_u *)&local_70[8] = 0;
        sub_1453b7790(local_70);
        v14 = v8->f0xc_32;
        if (v14 != 0) {
            v15 = (uint64_t)v14 << 3;
            *(uint64_u *)&local_60[16] = v8->f0x10_64;
            v16 = 0;
            do {
                v17 = *(ptr_u *)&g_14ab5d000;
                v18 = *(uint64_u *)(*(uint64_u *)&local_60[16] + v16);
                v19 = v17->f0x0_32;
                v20 = (void *)v17->f0x8_64;
                if (sub_1453b77f0(v19, v20, v18) == 0) goto continue_b33;
                v21 = (struct s_140f94830_38 *)sub_14513c8c0(v19, v20, v18);
                if (v21 == NULL) goto continue_b33;
                if ((uint8_t)sub_1405281e0(v21->f0x58_32) != 0) goto continue_b33;
                v22 = (struct s_140f94830_39 *)sub_14075a460(v21);
                if (v22 == NULL || v22->f0x30_8 != 3) goto continue_b33;
                if ((uint8_t)sub_140f94b80(v22->f0x9c_32, v22->f0xe8_32) == 0) goto continue_b33;
                if ((uint32_t)sub_140d88570(v13->f0xc_32, v13->f0x10_64, v22) != -1) goto continue_b33;
                sub_140f94b30(v13, v22);
                v23 = sub_1407d3490(v13->f0xc_32, v13->f0x10_64, v13->f0x1c_32);
                if (v23 != 0) {
                    sub_140f94bd0(v23, a1, a2);
                    sub_140f94c20(v23, a1);
                }
            continue_b33:
                v16 = v16 + 8;
            } while (v15 != v16);
        }
        if (*(uint32_u *)local_70 != 0) {
            for (;;) {
                sub_1453b77c0(local_70);
                if (*(uint32_u *)local_70 == 0) break;
            }
        }
    }
    sub_1450422a0(local_60);
    return;
}

void sub_140f94b30(struct s_144153090_1 *a1, struct s_144153090_0 *a2)
{
    sub_144153090(a2, a1); return;
}

struct s_140f94b40_0 *sub_140f94b40(struct s_140f94b40_0 *a1, void *a2)
{
    a1->f0x0_16 = 0;
    a1->f0x4_64 = 0x1ffff0001ffff;
    a1->f0xc_32 = 0x1ffff;
    sub_140188d40(a1);
    sub_140f94cc0(a1, *(uint32_u *)a2);
    return a1;
}

int8_t sub_140f94b80(uint32_t a1, uint32_t a2)
{
    struct s_140f94b80_32 *v1;

    if ((a2 & 0x380000) == 0x180000) {
        return 0;
    }
    if ((uint8_t)sub_144e238f0(a1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144e725b0(a1) == 0) {
        v1 = (struct s_140f94b80_32 *)sub_144fab120(a1);
        if (v1 != NULL) {
            v1 = (struct s_140f94b80_32 *)sub_1406b8d70(v1);
            if (v1->f0x61_8 != 1) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

void sub_140f94bd0(uint64_t a1, struct s_140d88690_0 *a2, struct s_140f94bd0_2 *a3)
{
    struct s_14413cd30_1 *v1;
    uint8_t local_28[16];

    sub_144f92f00(local_28, a1);
    v1 = (struct s_14413cd30_1 *)sub_1404df9f0(local_28);
    if (v1 != NULL && (a3->f0x50_8 & 0x20) != 0) {
        sub_140d88560(v1, a2);
    }
    sub_1450422a0(local_28);
    return;
}

void sub_140f94c20(uint64_t a1, struct s_140f94c20_1 *a2)
{
    struct s_140f94c20_32 *v1;
    struct s_140f94c20_1 *v2;
    uint64_t v3, v4;
    uint8_t local_30[16];

    sub_144f92f00(local_30, a1);
    v1 = (struct s_140f94c20_32 *)sub_1404df9f0(local_30);
    if (v1 == NULL) {
        sub_1450422a0(local_30);
        return;
    }
    v2 = (struct s_140f94c20_1 *)sub_1407d3490(v1->f0xc_32, v1->f0x10_64, v1->f0x1c_32);
    if (v2 == NULL) {
        sub_1450422a0(local_30);
        return;
    }
    v3 = sub_144e72530(v2->f0x9c_32);
    if ((uint8_t)sub_144e72530(a2->f0x9c_32) != 0) {
        if ((uint8_t)v3 != 0) {
            sub_1450422a0(local_30);
            return;
        }
    } else {
        if ((uint8_t)v3 == 0) {
            sub_1450422a0(local_30);
            return;
        }
        sub_140d88560(v1, a2);
        v4 = (uint64_t)v2;
        v2 = a2;
        a2 = (struct s_140f94c20_1 *)v4;
    }
    sub_141817480(a2, v2);
    sub_1450422a0(local_30);
    return;
}

void sub_140f94cc0(struct s_144f92fb0_0 *a1, uint32_t a2)
{
    uint64_t v1, v7, v8;
    struct s_140f94cc0_32 *v2;
    uint32_t v3, v4, v5, v6, v9, v12;
    uint8_t v10, v13;
    void *v11;
    struct s_140f94cc0_33 *v14;

    if (a2 == 0x1ffff) {
        v1 = 0;
        sub_144f92fb0(a1, v1); return;
    }
    v2 = *(ptr_u *)&g_1499fd288;
    sub_140004b40(&g_1499fd168);
    v3 = v2->f0x0_32;
    if (v3 == 0) {
        sub_144d9dab0(&g_1499fd168);
        v1 = 0;
        sub_144f92fb0(a1, v1); return;
    }
    v4 = v3 - 1;
    v5 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = v2->f0x8_64;
    v8 = ((v6 >> 16) ^ v6) & v4;
    v9 = *(uint32_u *)(v7 + (v8 << 3));
    v10 = v9 != 0x1ffff;
    if (((v9 == a2) | (v9 == 0x1ffff)) == 0) {
        v11 = (void *)(v7 + 8);
        for (;;) {
            v8 = (uint32_t)(((uint64_t)v11 + (v8 << 3) - v7) >> 3) & v4;
            v12 = *(uint32_u *)(v7 + (v8 << 3));
            v13 = v12 != 0x1ffff;
            v10 = v13;
            if ((v13 & (v12 != a2)) == 0) break;
        }
    }
    if (v10 != 0) {
        v14 = *(ptr_u *)(v2->f0x18_64 + ((uint64_t)*(uint32_u *)(v7 + (v8 << 3) + 4) << 3));
        sub_144d9dab0(&g_1499fd168);
        if (v14 == NULL) {
            v1 = 0;
            sub_144f92fb0(a1, v1); return;
        }
        v1 = sub_144f92f40(v14->f0xc_32, v14->f0x10_64, v14->f0x1c_32);
        sub_144f92fb0(a1, v1); return;
    }
    sub_144d9dab0(&g_1499fd168);
    v1 = 0;
    sub_144f92fb0(a1, v1); return;
}
