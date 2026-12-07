#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141bdd8e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/animation/animation_140073540.h"
#include "americas/src/sub_story/game/animation/animation_1400735c0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144880d60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/task/ai_14524c030.h"
#include "americas/src/sub_story/game/task/ai_14524c040.h"
#include "americas/src/sub_story/game/task/ai_14524c060.h"
#include "americas/src/sub_story/game/task/ai_1452ec1a0.h"

void sub_141bdd8e0(int8_t a1, struct s_141bdd8e0_1 *a2)
{
    struct s_141bdd8e0_32 *v1;
    uint32_t v2, v11, v16, v18, v23;
    void *v3, *v7, *v12, *v19, *v22, *v24, *v26, *v27;
    uint64_t v4, v5, v6, v8, v9, v10, v13, v14, v17, v20, v21, v25;
    struct s_141bdd8e0_33 *v15;
    uint8_t local_120[32];
    uint8_t local_100[192];

    if (a1 > 0) {
        sub_1448857f0(a2, 0);
    }
    if (a2->f0x30_8 != 4) {
        return;
    }
    v1 = (struct s_141bdd8e0_32 *)sub_144eda390(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_1400735c0(&g_14ab43058);
    *(ptr_u *)&local_120[24] = local_100;
    *(uint64_u *)&local_120[16] = 3;
    v2 = v1->f0x24_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x28_64;
        v4 = (uint64_t)v2 << 6;
        if (v2 > 3) {
            v5 = sub_144d9c140(8, v4);
            if (v5 == 0) {
                v5 = (uint64_t)local_100;
            }
            *(uint64_u *)&local_120[24] = v5;
            *(uint32_u *)&local_120[16] = v2;
        } else {
            v5 = (uint64_t)local_100;
        }
        v6 = v4 + (uint64_t)v3;
        v7 = v3 + 16;
        v8 = v5 + 24;
        for (;;) {
            *(uint64_u *)(v8 - 24) = *(uint64_u *)(v7 - 16);
            v9 = v8 - 8;
            *(uint64_u *)v9 = v8;
            v10 = v8 - 16;
            *(uint64_u *)v10 = 3;
            v11 = *(uint32_u *)(v7 - 4);
            if (v11 == 0) goto continue_b10;
            v12 = *(ptr_u *)v7;
            v13 = ((uint64_t)v11 << 2) + ((uint64_t)v11 << 3);
            if (v11 > 3) {
                v14 = sub_144d9c140(4, v13);
                if (v14 == 0) {
                    v14 = v8;
                }
                *(uint64_u *)v9 = v14;
                *(uint32_u *)v10 = v11;
            } else {
                v14 = v8;
            }
            memcpy(v14, v12, v13);
            *(uint32_u *)(v8 - 12) = v11;
        continue_b10:
            if ((uint64_t)v7 + 48 != v6) {
                v7 = v7 + 64;
                v8 = v8 + 64;
            } else {
                break;
            }
        }
        *(uint32_u *)&local_120[20] = v2;
    }
    sub_140073540(&g_14ab43058);
    v15 = *(ptr_u *)&local_120[24];
    v16 = *(uint32_u *)&local_120[20];
    if (v16 != 0) {
        v17 = ((uint64_t)v16 << 6) + (uint64_t)v15;
        do {
            sub_140073530(local_120, v15->f0x0_32, v15->f0x4_32);
            if ((uint8_t)sub_144da3550(*(uint64_u *)&local_120[8]) == 0) goto continue_b22;
            v18 = v15->f0xc_32;
            if (v18 == 0) goto continue_b22;
            v19 = (void *)v15->f0x10_64;
            v20 = ((uint64_t)v18 << 2) + ((uint64_t)v18 << 3);
            v21 = 0;
            do {
                v22 = v19 + v21;
                if (*(uint32_u *)(v22 + 4) == 0) {
                    sub_141bddb50(local_120, *(uint32_u *)v22, 0);
                }
                v21 = v21 + 12;
            } while (v20 != v21);
        continue_b22:
            v15 = (void *)v15 + 64;
        } while ((uint64_t)v15 != v17);
        v15 = *(ptr_u *)&local_120[24];
        v23 = *(uint32_u *)&local_120[20];
        if (v23 != 0) {
            v24 = (void *)v15 + 24;
            v25 = (uint64_t)v23 << 6;
            do {
                *(uint32_u *)(v24 - 12) = 0;
                v26 = v24 - 8;
                v27 = *(ptr_u *)v26;
                if (v24 != v27 && v27 != NULL) {
                    sub_144d9c130(v27);
                }
                *(uint32_u *)(v24 - 16) = 3;
                *(uint64_u *)v26 = 0;
                v24 = v24 + 64;
                v25 = v25 - 64;
            } while (v25 != 0);
            v15 = *(ptr_u *)&local_120[24];
        }
    }
    *(uint32_u *)&local_120[20] = 0;
    if (((v15 == NULL) | ((void *)local_100 == v15)) == 0) {
        sub_144d9c130(v15);
    }
    return;
}

void sub_141bddb50(struct s_141bddb50_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_141bddb50_32 *v1;
    struct s_141bddb50_33 *v2;
    uint64_t local_30;

    if (a1->f0x8_32 == 0) {
        return;
    }
    sub_144eda870(&local_30, a1->f0x8_32, 1);
    v1 = (struct s_141bddb50_32 *)local_30;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14524c060() != 0) {
        if ((uint8_t)sub_14524c030(v1->f0x48_32) != 0) {
            return;
        }
    }
    sub_14524c040(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    if ((v1->f0x49_8 & 0x18) == 0) {
        v1->f0xe48_32 = (uint32_t)sub_145228e90(v1->f0x497_8);
        sub_1402499a0(v1, &local_30, a2, 1, 0);
        v2 = (struct s_141bddb50_33 *)local_30;
        if (v2 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   == 4) {
                v2->f0x100_8 = 1;
                sub_1407d0d60(v2, a3);
            }
        }
    }
    sub_1452ec1a0(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40); return;
}
