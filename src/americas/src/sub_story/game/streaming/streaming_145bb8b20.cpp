#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb8b20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/scene/scene_14052f740.h"
#include "americas/src/sub_story/game/physics/physics_140655950.h"
#include "americas/src/sub_story/game/audio/audio_1406741c0.h"
#include "americas/src/sub_story/game/animation/animation_1407ce8e0.h"
#include "americas/src/sub_story/game/audio/audio_1409b2fc0.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/network/network_140d3b8e0.h"
#include "americas/src/sub_story/game/audio/audio_141aaef80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141aed3e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141aed4a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d54b90.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbe780.h"
#include "americas/src/sub_story/game/script/script_142b1d770.h"
#include "americas/src/sub_story/game/streaming/streaming_1444f8d40.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"

int32_t sub_145bb8b20(uint32_t a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    struct s_145bb8b70_2 *v1;
    uint64_t v2;
    uint128_t local_38;

    v1 = (struct s_145bb8b70_2 *)sub_144f1f810(a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        local_38 = 0;
        v2 = sub_145bb8b70(a1, a2, v1, &local_38, a3, a4);
    }
    return v2;
}

int32_t sub_145bb8b70(uint32_t a1, uint32_t a2, struct s_145bb8b70_2 *a3, void *a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v9;
    void *v2, *v3, *v7;
    int32_t v4;
    struct class_146624f30 *v5;
    uint64_t v6;
    struct s_1450caf90_0 *v8;
    struct s_145bb8b70_32 *v10;
    uint32_t v11;
    struct class_146624f30 *v12;
    uint64_t local_f8;
    uint32_t local_ec;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[64];

    v1 = a6;
    sub_144ec8b40();
    v2 = (void *)sub_140c1a840();
    v3 = (void *)a3->f0x18_64;
    VCALL(v3, 1)(v3, &local_ec);
    v4 = local_ec;
    if (v4 != -737656207) {
        if (v4 > 883073063) {
            if (v4 != 883073064) {
                if (v4 != 953812642) {
                    if (v4 != 1535019117) goto L_145bb8e32;
                    v5 = (struct class_146624f30 *)sub_144f97130(40);
                    if (v5 == NULL) goto L_b3;
                    local_d8 = *(uint128_t *)a4;
                    ((struct class_146197590 *)((struct class_146197590 *)v5))->ctor(a2, &local_d8, v1);
                    v6 = (uint64_t)&g_1466249e0;
                } else {
                    v5 = (struct class_146624f30 *)sub_144f97130(40);
                    if (v5 == NULL) goto L_b3;
                    local_c8 = *(uint128_t *)a4;
                    ((struct class_146197590 *)((struct class_146197590 *)v5))->ctor(a2, &local_c8, v1);
                    v6 = (uint64_t)&g_146624af0;
                }
            } else {
                v5 = (struct class_146624f30 *)sub_144f97130(40);
                if (v5 == NULL) goto L_b3;
                local_98 = *(uint128_t *)a4;
                ((struct class_146197590 *)((struct class_146197590 *)v5))->ctor(a2, &local_98, v1);
                v6 = (uint64_t)&g_146624e20;
            }
        } else if (v4 != -1021409163) {
            if (v4 != 293662904) {
                if (v4 != 551216308) goto L_145bb8e32;
                v5 = (struct class_146624f30 *)sub_144f97130(40);
                if (v5 == NULL) goto L_b3;
                local_a8 = *(uint128_t *)a4;
                ((struct class_146197590 *)((struct class_146197590 *)v5))->ctor(a2, &local_a8, v1);
                v6 = (uint64_t)&g_146624d10;
            } else {
                v5 = (struct class_146624f30 *)sub_144f97130(40);
                if (v5 == NULL) goto L_b3;
                local_e8 = *(uint128_t *)a4;
                ((struct class_146197590 *)((struct class_146197590 *)v5))->ctor(a2, &local_e8, v1);
                v6 = (uint64_t)&g_1466248d0;
            }
        } else {
            v5 = (struct class_146624f30 *)sub_144f97130(40);
            if (v5 == NULL) goto L_b3;
            local_b8 = *(uint128_t *)a4;
            ((struct class_146197590 *)((struct class_146197590 *)v5))->ctor(a2, &local_b8, v1);
            v6 = (uint64_t)&g_146624c00;
        }
        v5->vt = ((struct class_146624f30_vtbl *)((void *)v6));
        goto L_b3;
    L_145bb8e32:
        v7 = (void *)a3->f0x18_64;
        v8 = (struct s_1450caf90_0 *)VCALL(v7, 22)(v7);
        v5 = (struct class_146624f30 *)sub_144f97130(48);
        if (v5 != NULL) {
            v5->f0x8_64 = 0;
            v5->f0x10_64 = 0x100000000;
            v5->f0x18_8 = v1;
            v5->vt = ((struct class_146624f30_vtbl *)((void *)&g_146624f30));
            v5->f0x20_64 = (uint64_t)v8;
            if (v8 != NULL) {
                sub_1450caf90(v8, ((char *)((void *)v5)) + 32);
            }
            v5->f0x28_64 = (uint64_t)v8;
        }
    } else {
        v5 = (struct class_146624f30 *)sub_144f97130(80);
        if (v5 != NULL) {
            v9 = a5;
            local_88 = *(uint128_t *)a4;
            ((struct class_1461976a0 *)((struct class_1461976a0 *)v5))->ctor(a2, &local_88, v9, v1);
        }
    }
L_b3:
    local_f8 = (uint64_t)v5;
    v10 = (struct s_145bb8b70_32 *)sub_140c1c150(v2, a1, &local_f8);
    if (v10 == NULL) {
        v11 = 0;
    } else {
        ((struct class_146309b20 *)((struct class_146309b20 *)local_78))->ctor_4(v10->f0x140_32);
        v11 = (uint32_t)sub_140d3b910(sub_140a54d90(), local_78);
        sub_141aaef80(((struct class_146309b20 *)(local_78)));
    }
    v12 = (struct class_146624f30 *)local_f8;
    if (v12 != NULL) {
        v12->vt->vf4_deleting_dtor(v12, 1);
    }
    return v11;
}

struct class_146309b20 *class_146309b20::ctor_4(uint32_t a2)
{
    ((struct class_146309480 *)((struct class_146309480 *)this))->ctor(16, 0);
    this->vt = ((struct class_146309b20_vtbl *)((void *)&g_146309b20));
    this->f0x38_64 = 0;
    this->f0x10_32 = a2;
    if (a2 != 0) {
        sub_141aed4a0(this);
    }
    return this;
}

struct class_1461976a0 *class_1461976a0::ctor(uint32_t a2, void *a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    uint128_t local_28;

    v1 = a5;
    local_28 = *(uint128_t *)a3;
    ((struct class_146197590 *)((struct class_146197590 *)this))->ctor(a2, &local_28, v1);
    this->vt = ((struct class_1461976a0_vtbl *)((void *)&g_1461976a0));
    this->f0x28_8 = a4;
    this->sub_145bb8f40();
    return this;
}

void class_1461976a0::sub_145bb8f40()
{
    struct s_145bb8f40_32 *v1;
    void *v2;
    uint128_t v3, v4;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_145bb8f40_32 *)sub_140655950(this->f0x20_32);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x18_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 0xd4084271)   != 0) {
            VCALL(v2, 9)(v2, &local_38, &local_48);
            v3 = local_38;
            v4 = v_fsub32x4(local_48, v3);
            *(uint128_t *)(((char *)((void *)this)) + 48) = v_fmuladd32x4(v4, u128(0x3f0000003f000000, 0x3f0000003f000000), v3);
            this->f0x38_32 = (uint32_t)(v3 >> 64);
            *(uint128_t *)(((char *)((void *)this)) + 64) = v4;
        }
    }
    return;
}
