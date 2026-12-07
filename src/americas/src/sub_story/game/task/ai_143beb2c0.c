#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143beb2c0.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/physics/physics_1416dbb00.h"
#include "americas/src/sub_story/game/streaming/streaming_142dfb280.h"
#include "americas/src/sub_story/game/task/ai_143beb090.h"
#include "americas/src/sub_story/game/task/ai_143beb270.h"
#include "americas/src/sub_story/game/task/ai_143beb590.h"
#include "americas/src/sub_story/game/network/network_14402aee0.h"
#include "americas/src/sub_story/game/network/network_14402af00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"
#include "americas/src/sub_story/game/scene/scene_145ecc0b0.h"

void sub_143beb2c0(struct s_143beb2c0_0 *a1, struct s_143beb2c0_1 *a2)
{
    void *v1;
    uint32_t v2, v8, v9;
    uint64_t v3, v4, v5, v7, v10;
    struct s_143beb2c0_32 *v6;
    struct s_140054d50_0 *v11;
    struct s_140054d50_0 *v12;
    struct s_140054d50_0 *v13;

    v1 = (void *)a1->f0x18_64;
    v2 = a1->f0x14_32;
    if (v2 != 0) {
        v3 = a2->f0x38_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v1 + v5);
            if (v6 != NULL && v6->f0x38_64 == v3) {
                sub_143beb4e0(a2);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(a2, 160); return;
            }
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    if (v2 != a1->f0x10_32) {
        v7 = v2;
    } else {
        v8 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v1 = (void *)sub_144d9c140(8, (uint64_t)v8 << 3);
        v9 = a1->f0x14_32;
        if (v9 != 0) {
            memcpy(v1, a1->f0x18_64, (uint64_t)v9 << 3);
        }
        v10 = a1->f0x18_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        a1->f0x18_64 = (uint64_t)v1;
        a1->f0x10_32 = v8;
        v7 = a1->f0x14_32;
    }
    a1->f0x14_32 = (uint32_t)v7 + 1;
    *(ptr_u *)(v1 + (v7 << 3)) = a2;
    if (a2->f0x8e_8 != 0 || a2->f0x83_8 == 0) {
        v11 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 344);
        if ((uint8_t)sub_14402af00(v11, a1) == 0) {
            sub_14402aee0(v11, a1);
            a2->f0x8e_8 = 1;
        }
    }
    if (a2->f0x8f_8 == 1) {
        v12 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 352);
        if ((uint8_t)sub_14402af00(v12, a1) == 0) {
            sub_14402aee0(v12, a1);
        }
    }
    if (a2->f0x90_8 == 1) {
        v13 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 360);
        if ((uint8_t)sub_14402af00(v13, a1) == 0) {
            sub_14402aee0(v13, a1); return;
        }
    }
    return;
}

void sub_143beb460(struct s_143beb460_0 *a1)
{
    struct s_143beb460_33 *v1;
    uint64_t v2;
    struct s_143beb460_34 *v3;

    v1 = (struct s_143beb460_33 *)sub_145ecc0b0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL && v1->f0x14_32 == 0) {
        v2 = sub_142dfb680(a1->f0x0_32);
        if (v2 != 0) {
            v3 = (struct s_143beb460_34 *)sub_144f97130(160);
            sub_143beb270(v3, v2);
            v3->f0x30_32 = a1->f0x4_32;
            sub_143beb2c0(v1, v3); return;
        }
    }
    return;
}

void sub_143beb4e0(struct s_143beb4e0_0 *a1)
{
    void *v1, *v3, *v5;
    struct s_1409519a0_0 *v2;
    uint32_t v4;
    uint64_t v6;

    v1 = (void *)a1 + 80;
    v2 = (struct s_1409519a0_0 *)sub_144da31b0(v1);
    if (v2 != NULL) {
        sub_1409519a0(v2, 1, 0x7585d45d);
        sub_14513ccb0(v1, 0);
    }
    sub_143beb590(a1->f0x5c_32, a1->f0x60_64);
    sub_1416dc0a0((void *)a1 + 104);
    v3 = (void *)a1->f0x60_64;
    v4 = a1->f0x5c_32;
    if (v4 != 0) {
        v5 = v3 + 4;
        v6 = ((uint64_t)v4 << 3) + ((uint64_t)v4 << 4);
        do {
            sub_144fefc30(v5);
            v5 = v5 + 24;
            v6 = v6 - 24;
        } while (v6 != 0);
        v3 = (void *)a1->f0x60_64;
    }
    a1->f0x5c_32 = 0;
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    a1->f0x58_32 = 0;
    a1->f0x60_64 = 0;
    a1->f0x0_64 = 4;
    return;
}
