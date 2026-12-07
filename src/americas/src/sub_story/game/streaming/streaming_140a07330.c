#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140a07330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bd570.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/control/control_1406259c0.h"
#include "americas/src/sub_story/game/task/ai_140626740.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a20d0.h"
#include "americas/src/sub_story/game/system/system_141f7bb10.h"
#include "americas/src/sub_story/game/system/system_141f7bba0.h"
#include "americas/src/sub_story/game/scene/scene_1421324e0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b3770.h"

int8_t sub_140a07330(struct s_140a07330_0 *a1)
{
    struct s_140a07330_32 *v1;
    uint32_t v2, v7;
    struct s_140a07330_34 *v3, *v4, *v5;
    struct s_140a07330_35 *v6;
    void *v8;
    uint64_t v9, v10;
    struct s_140a07330_36 *v11;

    v1 = (struct s_140a07330_32 *)a1->f0x10_64;
    v2 = *(uint32_u *)(sub_144db7a60(v1) + 156);
    v3 = (struct s_140a07330_34 *)sub_144e371c0(v2);
    if (v3 != NULL && (v3->f0x63_8 & 2) != 0) {
        return 1;
    }
    v4 = (struct s_140a07330_34 *)sub_144d9f7c0(v2);
    if (v4 != NULL) {
        v5 = (struct s_140a07330_34 *)v4->f0x1eb0_64;
        if (v5 != NULL) {
            a1->f0x3c_8 = a1->f0x3c_8 | (uint8_t)(v5->f0x48c_8 == 0 ? (uint32_t)v5->f0x48d_8 : 1);
        }
    }
    if (v1 == NULL) {
        return 1;
    }
    v6 = (struct s_140a07330_35 *)v1->f0x20_64;
    do {
        v7 = v6->f0xc_32;
        if (v7 == 0) goto continue_b14;
        v8 = (void *)v6->f0x10_64;
        v9 = (uint64_t)v7 << 3;
        v10 = 0;
        do {
            v11 = *(ptr_u *)(v8 + v10);
            if (v11 == NULL) goto continue_b13;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 0))(v11, 0x9a60256d)   != 0) {
                sub_140a07400(v11);
                return 1;
            }
        continue_b13:
            v10 = v10 + 8;
        } while (v9 != v10);
    continue_b14:
        v6 = (struct s_140a07330_35 *)v6->f0x28_64;
    } while (v6 != NULL);
    return 1;
}

void sub_140a07400(struct s_140a07400_0 *a1)
{
    struct s_140a07400_32 *v1;
    uint32_t v2;
    struct s_140a07400_33 *v3;
    struct s_140a07400_34 *v4;
    uint64_t v5, v6;
    struct s_140a07400_35 *v7;
    struct s_140a07400_36 *v8;
    struct s_140a07400_37 *v9;
    uint8_t v10, v14;
    uint128_t v11, v12, v13, v15;
    uint8_t local_6c[4];

    if (a1->f0xe0_32 - 1 <= 1) {
        if ((uint8_t)sub_140627870(sub_144ecff10(a1->f0x8_64)) == 0) {
            sub_1402150f0(a1, 0x4dc41ec7, 1.0f, 1);
        }
    }
    v1 = (struct s_140a07400_32 *)sub_144ecff10(a1->f0x8_64);
    v2 = v1->f0x9c_32;
    v3 = (struct s_140a07400_33 *)sub_144d9f7c0(v2);
    v4 = (struct s_140a07400_34 *)v3->f0x1f30_64;
    if (v4 == NULL) {
        return;
    }
    v5 = sub_144e238f0(v2);
    v6 = sub_1410a2910(a1->f0xd0_32, a1->f0xd8_64, 0x4dc41ec7, local_6c);
    if ((uint8_t)v5 == 0) {
        if ((uint8_t)v6 == 0) goto L_b9;
        if ((uint8_t)sub_1421324e0(a1->f0x8_64, v3->f0x1eb0_64, v4) != 0) goto L_b9;
    } else if ((uint8_t)v6 == 0) goto L_b9;
    v4->f0x9a_8 = 1;
    sub_141f7bb10(v4, 0.0, 0.0, 0);
    sub_140625a60(v4, 0);
    return;
L_b9:
    v7 = (struct s_140a07400_35 *)v3->f0x1eb0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_140a07400_36 *)sub_1452b3770(v7, 1, 1, 1);
    if (v8 != NULL) {
        v9 = (struct s_140a07400_37 *)v8->f0xb0_64;
        if (v9 != NULL) {
            v10 = v9->f0x8_8;
            v11 = insert128(0x42652ee0, as_u32(57.295776f * v7->f0x3cc_f32), 0, 32);
            v12 = insert128(0x42652ee0, as_u32(57.295776f * v7->f0x3a8_f32), 0, 32);
            v13 = insert128(0x3c8efa35, as_u32(0.017453292f * as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v9, 2))(v9, v1, v11, v12))), 0, 32);
            sub_141f7bb10(v4, insert128(0x3c8efa35, as_u32(0.017453292f * as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v9, 1))(v9, v1, v11, v12))), 0, 32), v13, v10);
            v14 = v9->f0x9_8;
            v15 = insert128(0x3c8efa35, as_u32(0.017453292f * as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v9, 4))(v9, v1, v11, v12))), 0, 32);
            sub_141f7bba0(v4, insert128(0x3c8efa35, as_u32(0.017453292f * as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v9, 3))(v9, v1, v11, v12))), 0, 32), v15, v14);
            return;
        }
    }
    sub_1406259c0(v4, 0);
    sub_140625a60(v4, 0);
    return;
}
