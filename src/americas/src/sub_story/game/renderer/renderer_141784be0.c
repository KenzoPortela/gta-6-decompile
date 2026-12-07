#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141784be0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

uint64_t sub_141784be0(struct s_141784be0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7;
    void *v2, *v8, *v9, *v10;
    struct s_141784be0_32 *v3;
    uint8_t v11;
    struct s_1404cc440_0 *v12;
    struct s_1452cda60_0 *v13;
    struct s_1452cda60_1 *v14;

    v1 = a1->f0x4_32;
    v2 = (void *)((uint64_t)v1 & 0x1ffff);
    if ((uint64_t)v2 == 0x1ffff) {
        return (uint64_t)v2;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
    v5 = (v4 >> 17) & 0x3ff;
    if (v5 != v1 >> 22) {
        return (uint64_t)v2;
    }
    v6 = v3->f0x30_32;
    v7 = v4 & v6;
    if (v7 != v6) {
        return (uint64_t)v2;
    }
    v8 = (void *)v3->f0x0_64;
    if (v8 == NULL) {
        return (uint64_t)v2;
    }
    v9 = v8 + (uint32_t)(uint64_t)v2 * v3->f0x8_32;
    v10 = *(ptr_u *)v9;
    v11 = a1->f0x8_32;
    if ((v11 & 6) != 0) {
        v2 = (void *)VTCALL(v10, 44)(v9, v3, v7, v5);
    } else {
        v2 = (void *)VTCALL(v10, 45)(v9, 1, v7, v5);
    }
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v12 = (struct s_1404cc440_0 *)VCALL(v2, 44)(v2);
    if ((v11 & 2) != 0) {
        v2 = (void *)sub_144dd9c70(v12, 0x86618e11);
    } else {
        v2 = (void *)sub_1452cd000(v12, 0x86618e11);
    }
    if (v2 != NULL) {
        sub_141784cf0(v2, a1->f0x0_32);
        v13 = *(ptr_u *)(v2 + 72);
        v14 = (struct s_1452cda60_1 *)sub_1452cda10(*(uint64_u *)(v2 + 64));
        return sub_1452cda60(v13, v14, 1, 1);
    }
    return (uint64_t)v2;
}

void sub_141784cf0(struct s_141784cf0_0 *a1, float a2)
{
    uint32_t v1, v4;
    void *v2;
    struct s_141784cf0_33 *v3;
    struct s_141784cf0_34 *v5;
    uint8_t local_3c8[688];
    uint8_t local_4e[23];

    if (!(a2 > 1.0f)) {
        return;
    }
    v1 = *(uint32_u *)&g_14abbef40;
    v2 = (void *)a1 + 136;
    v3 = *(ptr_u *)(a1->f0x48_64 + 16);
    if (sub_144da31b0(v2) == 0) {
        v4 = (uint32_t)sub_144e66270(v3->f0x78_32);
        if (v4 != 0xe38fcf16 && v4 != 0) {
            sub_1452b3070(local_3c8);
            *(uint8_t *)&local_4e[22] = 0;
            v5 = (struct s_141784cf0_34 *)sub_140007d70(a1->f0x40_64);
            *(uint64_u *)&local_3c8[680] = sub_145020220(v5->f0x30_8, v5->f0x9c_32);
            sub_1404a72c0(a1, v3->f0x78_64, v2, local_3c8, 1);
            sub_144de1380(local_4e);
        }
    }
    a1->f0xbc_32 = v1;
    return;
}
