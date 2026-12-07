#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437e8260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_140162d80.h"
#include "americas/src/sub_story/game/audio/audio_14027a5a0.h"
#include "americas/src/sub_story/game/audio/audio_1404f7bf0.h"
#include "americas/src/sub_story/game/audio/audio_1406c0ee0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39010.h"
#include "americas/src/sub_story/game/peds/peds_141307e40.h"
#include "americas/src/sub_story/game/renderer/renderer_14156c390.h"
#include "americas/src/sub_story/game/audio/audio_14205b320.h"
#include "americas/src/sub_story/game/camera/camera_142446fd0.h"
#include "americas/src/sub_story/game/physics/physics_14300cfb0.h"
#include "americas/src/sub_story/game/scene/scene_144131270.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1437e8260(struct s_1437e8260_0 *a1, uint32_t a2)
{
    struct s_142446fd0_0 *v1;
    struct s_1437e8260_33 *v2;
    uint32_t v3, v6, v7;
    uint64_t v4, v10, v13, v14, v15, v17;
    struct s_1437e8260_34 *v5;
    void *v8, *v12;
    v256_t v9;
    uint8_t v11;
    struct s_1437e8260_37 *v16;
    struct s_141307e40_0 *v18;
    uint8_t local_88[68];

    v1 = (struct s_142446fd0_0 *)sub_140830a50(a1->f0x8_64);
    if (((a2 == 0) | (v1 == NULL)) != 0) {
        return;
    }
    v2 = (struct s_1437e8260_33 *)sub_1406d44d0(a1->f0x30_64, a1->f0x40_64, a2);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x8_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        return;
    }
    v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
    if (v5 == NULL) {
        return;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
        return;
    }
    v7 = v5->f0x30_32;
    if ((v6 & v7) != v7) {
        return;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 == NULL) {
        return;
    }
    v9 = *(v256_u *)v2;
    v10 = (uint32_t)v4 * v5->f0x8_32;
    *(v256_u *)&local_88[20] = *(v256_u *)((void *)v2 + 20);
    *(v256_u *)local_88 = v9;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v11 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint64_u *)&local_88[52] = v2->f0x34_64;
        if (v11 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint64_u *)&local_88[52] = v2->f0x34_64;
    }
    v12 = v8 + v10;
    v13 = v2->f0x3c_64;
    *(uint64_u *)&local_88[60] = v13;
    v14 = sub_14156cc80(v2->f0x0_64);
    v15 = (uint64_t)a1 + ((uint64_t)((uint32_t)v14 >> 6) << 3) + 312;
    *(uint64_u *)v15 = *(uint64_u *)v15 & rol64(0xfffffffffffffffe, (uint8_t)v14 & 0x3f);
    if ((uint32_t)v13 == 0) {
        sub_1437e8480(a1->f0x30_64, a1->f0x40_64, a2);
    } else {
        v2->f0x8_32 = 0x1ffff;
        v2->f0x34_32 = 0;
    }
    sub_14205b320(a1);
    sub_140c39010(a1, 4, local_88);
    sub_142446fd0(v1, v12, a2);
    sub_14413a210(v1, v12, a2);
    if (*(uint8_t *)(v12 + 48) != 4) {
        return;
    }
    v16 = (struct s_1437e8260_37 *)sub_144eaa5a0(*(uint32_u *)(v12 + 156));
    if (v16 == NULL || v16->f0x490_32 == 0) {
        v17 = sub_1453df200(4);
        v18 = *(ptr_u *)&g_148fe6488;
    } else {
        v17 = sub_1453df200(4);
        v18 = *(ptr_u *)&g_148fe6480;
    }
    if (((v18 == NULL) | (v17 == 0)) == 0) {
        sub_141307e40(v18, v12);
    }
    return;
}

void sub_1437e8480(struct s_14300cfb0_0 *a1, void *a2, uint32_t a3)
{
    void *v1;

    v1 = (void *)sub_1406d44d0(a1, a2, a3);
    if (v1 == NULL) {
        return;
    }
    *(uint64_u *)(a2 + ((uint64_t)(uint32_t)sub_14156cc80(*(uint64_u *)v1) << 3)) = 0;
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 80); return;
}
