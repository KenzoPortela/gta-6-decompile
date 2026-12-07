#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419e4f60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_140fe7c00.h"
#include "americas/src/sub_story/game/audio/audio_141564050.h"
#include "americas/src/sub_story/game/network/network_1419e4ba0.h"
#include "americas/src/sub_story/game/camera/camera_142f7be60.h"
#include "americas/src/sub_story/game/peds/peds_143032d40.h"
#include "americas/src/sub_story/game/peds/peds_1439985d0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

void sub_1419e4f60(uint64_t a1, struct s_1419e4f60_1 *a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1, v7;
    uint32_t v2, v4, v5, v6, v9, v10;
    void *v3, *v11, *v12;
    struct s_1419e4f60_33 *v8;
    struct s_1419e4f60_34 *v13;
    struct s_1419e5110_0 *v14;

    v1 = a1 & 0xfffffffffffffff0;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = a2->f0xc_32;
    if (v2 == 0) {
        return;
    }
    if (a4 != 0 || (uint8_t)(a2->f0x1c_8 - 1) <= 1) {
        v3 = (void *)(v1 + 156);
        sub_1419e50c0(*(uint32_u *)v3, v2, 0);
        a2->f0x1c_8 = 4;
        v4 = a2->f0xc_32;
        v5 = *(uint32_u *)v3;
        if (__builtin_expect(!!((uint8_t)sub_1419e4e20(*(uint32_u *)(*(uint64_u *)(v1 + 32) + 612), v5, v4) != 0), 0)) {
            sub_142f7be60(v5, 0, v4, 0, 0);
        }
    }
    v6 = a2->f0x8_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 == 0x1ffff) {
        return;
    }
    v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
    if (v8 == NULL) {
        return;
    }
    v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
    if (((v9 >> 17) & 0x3ff) != v6 >> 22) {
        return;
    }
    v10 = v8->f0x30_32;
    if ((v9 & v10) != v10) {
        return;
    }
    v11 = (void *)v8->f0x0_64;
    if (v11 == NULL) {
        return;
    }
    v12 = v11 + (uint32_t)v7 * v8->f0x8_32;
    v13 = (struct s_1419e4f60_34 *)sub_1450da490(*(uint32_u *)(v12 + 156));
    if (v13 != NULL) {
        if (((uint32_t)v13->f0x12_16 & 0x840) == 0) {
            v14 = (struct s_1419e5110_0 *)sub_141564050(v12);
            if (v14 != NULL) {
                sub_1419e5110(v14, a3); return;
            }
        }
    }
    return;
}

void sub_1419e50c0(uint32_t a1, uint32_t a2, uint64_t a3)
{
    struct s_1439989b0_0 *v1;

    v1 = (struct s_1439989b0_0 *)sub_140fe83b0(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1439989b0(v1, a2, (a3 & 0xffffffffffffff00) | *(uint8_t *)(sub_144e59150(a1) + 42), (uint8_t)a3); return;
}

void sub_1419e5110(struct s_1419e5110_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    uint64_t local_28;
    uint8_t local_20[32];

    v1 = a1->f0x7f0_64;
    if (!((v1 >> 9) & 1)) {
        return;
    }
    if (a2 == 0 || (a1->f0x9ab_8 & 4) != 0) {
        v2 = a1->f0x10_64;
        if (v2 != 0) {
            a1->f0x7f0_64 = v1 & 0xfffffffffffffdff;
            local_28 = v2;
            *(ptr_u *)local_20 = &local_28;
            *(ptr_u *)&local_20[8] = (void *)sub_143040da0;
            *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_20[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_20);
        }
    }
    return;
}
