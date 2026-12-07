#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436ca7d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/stats/stats_1407e1020.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/streaming/streaming_140947ff0.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b4390.h"
#include "americas/src/sub_story/game/task/ai_141743130.h"
#include "americas/src/sub_story/game/network/network_1426e7b10.h"
#include "americas/src/sub_story/game/scene/scene_1436925c0.h"
#include "americas/src/sub_story/game/scene/scene_144123500.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/scene/scene_144fb28c0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"

void class_14648f080::vf63(struct s_1400016d0_33 *a2)
{
    struct s_1436ca7d0_32 *v1;
    struct s_1436ca7d0_33 *v2;
    struct class_1462095a0 *v3;
    uint8_t local_d8[192];

    v1 = (struct s_1436ca7d0_32 *)sub_144f200a0(this->f0x58_32);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14506d5a0(v1->f0x9c_32) != 0) {
        v2 = (struct s_1436ca7d0_33 *)sub_140871a00();
        if (v2 != NULL) {
            ((struct class_14621d5c0 *)((struct class_14621d5c0 *)v2))->ctor(a2, 63, 0, 0, 0xffffffff);
            v2->f0xec_8 = 0;
            sub_140871790(v1->f0x9c_32, v2);
        }
    }
    sub_1436ca9b0(a2, ((struct s_14003d350_38 *)(v1)));
    v3 = ((struct class_1462095a0 *)(*(ptr_u *)&g_14a951458));
    if (v3 != NULL) {
        ((struct class_14620fe50 *)((struct class_14620fe50 *)local_d8))->ctor(a2);
        v3->vt->vf1(v3, local_d8, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_d8))->dtor();
    }
    return;
}

int32_t class_14648f080::vf74(void *a2)
{
    struct s_1436ca890_32 *v1;
    uint32_t v2, v6;
    struct s_1436ca890_33 *v3;
    uint64_t v4, v5;
    struct s_1436ca890_34 *v7;
    uint128_t v8, v9, v10;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_1436ca890_32 *)sub_144f200a0(this->f0x58_32);
    if (v1 == NULL) {
        v2 = 33;
    } else {
        v3 = ((struct s_140948260_0 *)(*(ptr_u *)&g_14a9b3e18));
        v4 = sub_1407e1020(((void *)(v3->f0x78_64)), v3->f0x80_32, 0xae0cd1d0);
        if ((uint32_t)v4 != 0) {
            v5 = sub_144dc06c0((uint32_t)v4);
            if ((uint32_t)v5 < *(uint32_u *)&g_14a9ae0a0) {
                return 287;
            }
        }
        v6 = v1->f0x9c_32;
        v7 = (struct s_1436ca890_34 *)sub_1450f21c0(v6);
        if (v7 != NULL) {
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ead4e0)(v7->f0x8_64, v7->f0x28_64, 208)   != 0) {
                return 286;
            }
        }
        if ((uint8_t)sub_144f8be40(v6, 0, 0) != 0) {
            v2 = 65;
        } else {
            local_48 = *(uint128_t *)(*(uint64_u *)a2 + 112);
            sub_144dc3790(&local_48, &local_28);
            local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_58, &local_38);
            v8 = v_fsub32x4(local_28, local_38);
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v2 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > 3600.0f ? (uint32_t)16 : 1;
        }
    }
    return v2;
}

void sub_1436ca9b0(struct s_1436ca9b0_0 *a1, struct s_1436ca9b0_1 *a2)
{
    struct s_140fbd490_0 *v1;
    uint8_t v2;
    struct s_1436ca9b0_32 *v3;
    uint32_t v4;
    void *v5;
    struct s_144123500_0 *v6;
    uint64_t v7;
    uint8_t local_1f8[16];
    uint8_t local_1e8[212];
    uint8_t local_d8[20];

    v1 = (struct s_140fbd490_0 *)sub_144dd30d0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_1f8)));
    v2 = a2->f0x30_8;
    v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
    v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1e8[40] = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    ((void (*)(FD_ANYARGS))sub_1415b4390)(local_1e8, 0);
    *(uint32_u *)&local_d8[16] = 0x5aed7b51;
    *(uint32_u *)&local_1e8[156] = 4;
    if ((uint32_t)sub_140fbd490(v1, ((struct s_1400010f0_32 *)(local_1f8))) - 75 >= 5) {
        if ((uint8_t)sub_144fb28c0(a1->f0x9c_32) != 0) {
            if (sub_1453df200(a1->f0x30_8) != 0) {
                v5 = (void *)VCALL(a1, 45)(a1, 1);
                if (v5 != NULL) {
                    v6 = (struct s_144123500_0 *)sub_1452cd000(((struct class_1461d2350 *)(VCALL(v5, 44)(v5))), 0xe7f7816e);
                    if (v6 != NULL) {
                        sub_144123500(v6, 0xe656a9c4, 0x7585d45d);
                    }
                }
            }
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
    if (*(uint16_u *)&local_1e8[210] != 0) {
        v7 = *(uint64_u *)&local_1e8[200];
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    return;
}
