#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144390ee0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a7f0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/vfx/vfx_14039a2e0.h"
#include "americas/src/sub_story/game/animation/animation_1404b0ab0.h"
#include "americas/src/sub_story/game/audio/audio_1420caf20.h"
#include "americas/src/sub_story/game/renderer/renderer_14436b3a0.h"
#include "americas/src/sub_story/game/network/network_14436fab0.h"
#include "americas/src/sub_story/game/audio/audio_14437eb80.h"
#include "americas/src/sub_story/game/renderer/renderer_14438f660.h"
#include "americas/src/sub_story/game/renderer/renderer_144390eb0.h"
#include "americas/src/sub_story/game/animation/crFrameFilters.h"
#include "americas/src/sub_story/game/network/network_14497a1f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/audio/audio_144f212e0.h"
#include "americas/src/sub_story/game/physics/physics_1450787d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145f0a4a0.h"

void sub_144390ee0(struct s_144390ee0_0 *a1, uint64_t a2)
{
    if (a1->f0x48_32 != 0) {
        sub_14437faa0(a1, a2); return;
    }
    sub_144390ef0(a1, a2); return;
}

void sub_144390ef0(struct s_144390ef0_0 *a1, uint64_t a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    void *v3, *v6;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
        v3 = (void *)a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        if (v4 < 5) {
            v5 = v1;
            v3 = (void *)a1 + 16;
        } else {
            v3 = (void *)sub_144d9c140(8, (uint64_t)v4 << 3);
            v5 = a1->f0x4_32;
        }
        if (v5 != 0) {
            memcpy(v3, a1->f0x8_64, (uint64_t)v5 << 3);
        }
        v6 = (void *)a1->f0x8_64;
        if (((v6 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v6)) == 0) {
            sub_144d9c130(v6);
        }
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    if (v3 != NULL) {
        *(uint64_u *)(v3 + ((uint64_t)(uint32_t)v2 << 3)) = a2;
    }
    return;
}

void sub_144390fa0(void)
{
    sub_1447a8ee0(&g_149ab0660); return;
}

int8_t sub_144390fb0(struct s_144390fb0_0 *a1, struct s_144390fb0_1 *a2)
{
    uint64_t v1, v6, v7, v8;
    struct s_144390fb0_32 *v2, *v3;
    uint8_t v4;
    struct s_144390fb0_34 *v5;
    uint32_t local_1c;

    v1 = sub_1420caf20(a2->f0x0_64, a2->f0x28_64);
    if (__builtin_expect(!!((uint8_t)sub_144f21790((uint32_t)v1) != 0), 0)) {
        return 0;
    }
    sub_14039bd20(a2->f0x0_64, a2->f0x10_64, &local_1c);
    if (local_1c == 0) {
        return 0;
    }
    v2 = (struct s_144390fb0_32 *)sub_14436fe90(&local_1c, a1->f0x0_64, a1->f0x8_64);
    if (v2 == NULL) {
        v3 = v2;
        v4 = __clobbered_rcx;
    } else {
        v5 = (struct s_144390fb0_34 *)a1->f0x10_64;
        v6 = *(uint64_u *)(v2->f0x8_64 + 24);
        v7 = v5->f0x0_64;
        v8 = v5->f0x8_64;
        if (v7 == 0) {
            v3 = (struct s_144390fb0_32 *)((fn_t)v8)(v6, a2);
        } else {
            v3 = (struct s_144390fb0_32 *)((fn_t)v8)(v7, v6, a2);
        }
        v4 = (uint8_t)(uint64_t)v3;
    }
    return (v2 != NULL) & v4;
}

void sub_144391050(struct s_144d9e2f0_0 *a1, void *a2)
{
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = (uint64_t)a2;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_144391090;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_144390950(a1, local_20);
    return;
}

int32_t sub_144391090(void *a1, void *a2)
{
    uint32_t v1;
    uint8_t local_28[17];

    sub_1404b14f0(*(uint64_u *)a1, local_28, a2);
    if (*(uint8_t *)&local_28[16] == 1) {
        v1 = *(uint32_u *)&local_28[12];
        *(uint32_u *)((uint64_t)(v1 >> 4) * 80 + *(uint64_u *)local_28 + ((uint64_t)(v1 & 0xf) << 2) + 16) = *(uint32_u *)a2;
    }
    return 0;
}

int32_t sub_1443910e0(void *a1, struct s_1443910e0_1 *a2)
{
    struct s_1443910e0_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3, v7;
    void *v4, *v8;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x4_32;
    if (v2 != v1->f0x0_32) {
        v3 = v2;
        v4 = (void *)v1->f0x8_64;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = (void *)sub_144d9c140(8, ((uint64_t)v5 << 3) + ((uint64_t)v5 << 5));
        v6 = v1->f0x4_32;
        if (v6 != 0) {
            memcpy(v4, v1->f0x8_64, ((uint64_t)v6 << 3) + ((uint64_t)v6 << 5));
        }
        v7 = v1->f0x8_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        v1->f0x8_64 = (uint64_t)v4;
        v1->f0x0_32 = v5;
        v3 = v1->f0x4_32;
    }
    v1->f0x4_32 = v3 + 1;
    v8 = v4 + (uint64_t)(uint32_t)v3 * 40;
    *(uint64_u *)(v8 + 32) = a2->f0x20_64;
    *(v256_u *)v8 = *(v256_u *)a2;
    return 0;
}

struct s_144391190_0 *sub_144391190(struct s_144391190_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    a1->f0x0_64 = a5;
    a1->f0x8_64 = a2;
    a1->f0x10_64 = a3;
    a1->f0x18_64 = a4;
    return a1;
}

int8_t sub_1443911b0(struct s_1443911f0_0 *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    uint32_t v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a5;
    local_18 = *(uint128_t *)a4;
    local_28 = *(uint128_t *)a3;
    sub_1443911f0(a1, a2, &local_28, &local_18, v1);
    return 1;
}

void sub_1443911f0(struct s_1443911f0_0 *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    uint32_t v1;
    struct s_1401b3800_1 *v2;
    uint64_t v3;
    uint128_t v4;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a5;
    v2 = (struct s_1401b3800_1 *)a1->f0x0_64;
    if (v2 != NULL) {
        if ((uint8_t)sub_14497a1f0(*(uint64_u *)(a1->f0x10_64 + 672), v2, a1->f0x8_64, a1->f0x18_64) != 0) {
            local_48 = *(uint128_t *)a4;
            local_58 = *(uint128_t *)a3;
            if ((uint8_t)sub_144f15470(a2, a1->f0x0_64, &local_58, &local_48, v1) != 0) {
                v3 = a1->f0x8_64 + 4;
                *(uint32_u *)v3 = (uint32_t)sub_1401b82a0(*(uint32_u *)v3);
                return;
            }
        }
    }
    v4 = *(uint128_t *)a3;
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4((uint128_t)v1, (uint128_t)v1, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)a4, v4), v4);
    return;
}

void sub_1443912b0(struct s_1443912b0_0 *a1, void *a2, struct s_1443912b0_2 *a3, uint32_t a4)
{
    uint128_t v1;
    uint32_t v2, v4, v5, v6, v11, v15, v16;
    struct s_1443912b0_32 *v3;
    void *v7, *v8, *v14, *v17, *v18;
    uint64_t v9, v10, v12, v13;
    uint64_t local_80;
    uint32_t local_78;
    uint64_t local_60;

    local_80 = 0;
    if (a3->f0x10_32 == 1) {
        sub_14022bfc0(a3, a2); return;
    }
    local_60 = 0;
    sub_144e3ba40(a3->f0x0_64, &local_60);
    v1 = a1->f0x2c_32;
    v2 = a1->f0x240_32;
    v3 = (struct s_1443912b0_32 *)local_60;
    if (!(v2 == 0)) {
        if (v2 != 1) goto L_14439137f;
        v4 = (uint8_t)(v3->f0x4_8 - 23) < 18 ? a4 : 0xffffffff;
    } else {
        if (v3->f0x4_8 != 11) goto L_14439137f;
        v4 = 0xffffffff;
    }
    local_78 = v4;
    v5 = v3->f0x0_32;
    v6 = a1->f0x20c_32;
    if (v6 != 0) {
        v7 = (void *)a1->f0x210_64;
        v8 = v7;
        v9 = (uint64_t)v6 << 2;
        while (*(uint32_u *)v8 != v5) {
            if (v9 == 4) goto L_b13;
            v8 = v8 + 4;
            v9 = v9 - 4;
        }
        v10 = (uint64_t)v8 - (uint64_t)v7;
        if (__builtin_expect(!!((uint32_t)(v10 >> 2) != -1), 1)) {
            v11 = v10 >> 2;
            sub_144390ee0((uint64_t)v11 * 80 + a1->f0x70_64, a2);
            return;
        }
    }
L_b13:
    v11 = a1->f0x6c_32;
    v12 = sub_1450797d0(v5, a4);
    if (v6 != a1->f0x208_32) {
        v13 = v6;
        v14 = (void *)a1->f0x210_64;
    } else {
        v15 = (v6 > 1 ? v6 >> 1 : 1) + v6;
        if (v15 < 6) {
            v16 = v6;
            v14 = (void *)a1 + 536;
        } else {
            v14 = (void *)sub_144d9c140(4, (uint64_t)v15 << 2);
            v16 = a1->f0x20c_32;
        }
        if (v16 != 0) {
            memcpy(v14, a1->f0x210_64, (uint64_t)v16 << 2);
        }
        v17 = (void *)a1->f0x210_64;
        if (((v17 == NULL) | ((uint64_t)a1 + 536 == (uint64_t)v17)) == 0) {
            sub_144d9c130(v17);
        }
        a1->f0x210_64 = (uint64_t)v14;
        a1->f0x208_32 = v15;
        v13 = a1->f0x20c_32;
    }
    v18 = (void *)a1 + 104;
    a1->f0x20c_32 = v13 + 1;
    if (v14 != NULL) {
        *(uint32_u *)(v14 + ((uint64_t)(uint32_t)v13 << 2)) = v12;
    }
    sub_1450787d0(v18, v3, &local_80, &local_78);
    sub_144390ee0((uint64_t)v11 * 80 + a1->f0x70_64, a2);
    return;
L_14439137f:
    sub_145078970(&local_78, v3, 0, 0xffffffff);
    ((void (*)(FD_ANYARGS))sub_1401b8af0)(&local_78, a2, v1, 255);
    return;
}

void sub_1443914d0(struct s_1443914d0_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2, v7, v10, v11, v13, v15;
    void *v3, *v4, *v9, *v12, *v16;
    uint64_t v5, v6, v8, v14;

    v1 = a5;
    v2 = a1->f0x20c_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x210_64;
        v4 = v3;
        v5 = (uint64_t)v2 << 2;
        while (*(uint32_u *)v4 != 0xf9305c2d) {
            if (v5 == 4) goto L_b6;
            v4 = v4 + 4;
            v5 = v5 - 4;
        }
        v6 = (uint64_t)v4 - (uint64_t)v3;
        if (__builtin_expect(!!((uint32_t)(v6 >> 2) != -1), 1)) {
            v7 = v6 >> 2;
            sub_144390ee0((uint64_t)v7 * 80 + a1->f0x70_64, a2); return;
        }
    }
L_b6:
    v7 = a1->f0x6c_32;
    if (v2 != a1->f0x208_32) {
        v8 = v2;
        v9 = (void *)a1->f0x210_64;
    } else {
        v10 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        if (v10 < 6) {
            v11 = v2;
            v9 = (void *)a1 + 536;
        } else {
            v9 = (void *)sub_144d9c140(4, (uint64_t)v10 << 2);
            v11 = a1->f0x20c_32;
        }
        if (v11 != 0) {
            memcpy(v9, a1->f0x210_64, (uint64_t)v11 << 2);
        }
        v12 = (void *)a1->f0x210_64;
        if (((v12 == NULL) | ((uint64_t)a1 + 536 == (uint64_t)v12)) == 0) {
            sub_144d9c130(v12);
        }
        a1->f0x210_64 = (uint64_t)v9;
        a1->f0x208_32 = v10;
        v8 = a1->f0x20c_32;
    }
    a1->f0x20c_32 = v8 + 1;
    *(uint32_u *)(v9 + ((uint64_t)(uint32_t)v8 << 2)) = 0xf9305c2d;
    v13 = a1->f0x6c_32;
    if (v13 != a1->f0x68_32) {
        v14 = v13;
    } else {
        v15 = v13 >> 1;
        sub_145f0a4a0((void *)a1 + 104, (v13 > 1 ? v15 : 1) + v13, v15);
        v14 = a1->f0x6c_32;
    }
    v16 = (void *)a1->f0x70_64;
    a1->f0x6c_32 = v14 + 1;
    if (v16 == NULL) {
        sub_144390ee0((uint64_t)v7 * 80 + a1->f0x70_64, a2); return;
    }
    sub_144390eb0(v16 + (uint64_t)(uint32_t)v14 * 80, a3, a4, 1, v1);
    sub_144390ee0((uint64_t)v7 * 80 + a1->f0x70_64, a2); return;
}
