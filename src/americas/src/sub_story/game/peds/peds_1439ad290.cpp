#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1439ad290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/camera/camera_14080b750.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/frontend/frontend_140dae390.h"
#include "americas/src/sub_story/game/task/ai_140e76d90.h"
#include "americas/src/sub_story/game/audio/audio_141545c40.h"
#include "americas/src/sub_story/game/camera/camera_142fb0350.h"
#include "americas/src/sub_story/game/animation/animation_1435f1e10.h"
#include "americas/src/sub_story/game/scene/scene_1439acfd0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/network/network_1456ca580.h"

int8_t class_14651f520::vf1()
{
    uint64_t v1;

    sub_1439ad480(((struct s_1439ad480_0 *)(this)), 0);
    v1 = sub_140cf18b0(((struct s_140cf18b0_0 *)(((char *)((void *)this)) + 0x2f90)));
    this->f0x2118_8 = 1;
    return v1;
}

void class_14651f520::vf2()
{
    void *v1;
    uint64_t v2;
    uint32_t v3, v5, v6, v7, v8;
    struct s_1439ad2c0_32 *v4;
    uint8_t local_50[16];
    uint8_t local_40[32];

    if (this->f0x2d2c_16 != 0xffff) {
        if (3.4028235e38f > this->f0x2dbc_f32) goto L_1439ad324;
    }
    if (this->f0x2dfc_16 != 0xffff) {
        if (3.4028235e38f > this->f0x2e8c_f32) goto L_1439ad324;
    }
    if (this->f0x2ecc_16 == 0xffff) {
        return;
    }
    if (!(3.4028235e38f > this->f0x2f5c_f32)) {
        return;
    }
L_1439ad324:
    v1 = ((char *)((void *)this)) + 0x2d10;
    v2 = this->f0x8_64 & 0xfffffffffffffff0;
    if (v2 == 0) {
        v3 = 0x1ffff;
    } else {
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = (uint32_t)((v2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v3 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    }
    v6 = this->f0x2d2c_32;
    v7 = this->f0x2dfc_32;
    v8 = this->f0x2ecc_32;
    sub_14080b750(((struct s_1402f5410_3 *)(v1)));
    *(ptr_u *)local_40 = local_50;
    *(ptr_u *)&local_40[8] = (void *)sub_1439ad3d0;
    *(uint32_u *)local_50 = v3;
    *(uint32_u *)&local_50[4] = v6;
    *(uint32_u *)&local_50[8] = v7;
    *(ptr_u *)&local_40[16] = (void *)sub_142fb75b0;
    *(uint32_u *)&local_50[12] = v8;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
    return;
}

void sub_1439ad3d0(struct s_1439ad3d0_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_1439ad3d0_32 *v2;
    uint64_t v5, v6;
    struct s_1435f1e10_0 *v7;
    struct s_1435f1e10_0 *v8;
    struct s_1435f1e10_0 *v9;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = v2->f0x0_64;
    if (v5 == 0) {
        return;
    }
    v6 = v5 + v3 * v2->f0x8_32;
    v7 = (struct s_1435f1e10_0 *)sub_141545c40(a1->f0x4_32);
    if (v7 != NULL) {
        sub_1435f1e10(v7, ((void *)(v6)));
    }
    v8 = (struct s_1435f1e10_0 *)sub_141545c40(a1->f0x8_32);
    if (v8 != NULL) {
        sub_1435f1e10(v8, ((void *)(v6)));
    }
    v9 = (struct s_1435f1e10_0 *)sub_141545c40(a1->f0xc_32);
    if (v9 != NULL) {
        sub_1435f1e10(v9, ((void *)(v6))); return;
    }
    return;
}

uint64_t sub_1439ad480(struct s_1439ad480_0 *a1, uint8_t a2)
{
    uint64_t v1;
    uint32_t v2;
    struct s_1439ad480_32 *v3;
    struct s_1439ad480_33 *v4;
    uint128_t v5, v6, v7, v10, v16;
    float v8, v9;
    struct s_1439ad480_34 *v11;
    void *v12;
    struct s_140e76d90_0 *v13;
    int32_t v14;
    struct s_140e76d90_0 *v15;
    uint8_t local_44[4];
    uint8_t local_40[16];

    v1 = (a1->f0x8_64 & 0xfffffffffffffff0) + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_1439ad480_32 *)sub_144d9f7c0(v2);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v4 = (struct s_1439ad480_33 *)sub_144da10f0(v2);
    if (v3->f0x148c_8 != 0 || v3->f0x1476_8 == 1) {
        sub_14002fc40(v3);
    }
    if (a2 == 0) {
        v3 = (struct s_1439ad480_32 *)sub_144e63d10(*(uint32_u *)v1);
        v5 = *(uint128_t *)(((char *)((void *)v3)) + 1568);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
        v9 = as_f32(rsqrtss(as_u32(v8)));
        v10 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8), 0, 32);
        a1->f0x2fc8_32 = v10;
    } else {
        v11 = (struct s_1439ad480_34 *)v4->f0x660_64;
        v12 = ((char *)((void *)v3)) + 5156;
        v13 = (struct s_140e76d90_0 *)sub_1405c7460(v11);
        if (v13 != NULL) {
            sub_140e76d90(v13, ((struct s_14055a920_0 *)(local_40)));
            a1->f0x2fc8_32 = (uint32_t)sub_1456ca580(((struct s_14002f7d0_0 *)(v12)), sub_144e2d5a0(((struct s_140341340_1 *)(local_40)), ((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), local_44, 0, 0));
            v11 = (struct s_1439ad480_34 *)v4->f0x660_64;
        }
        v14 = v11->f0x10_32;
        if (v14 < 0) {
            return v14;
        }
        v15 = ((struct class_1466d7820 *)(*(ptr_u *)(((char *)((void *)v11)) + ((int64_t)v14 << 3) + 32)));
        if (v15 == NULL) {
            return v14;
        }
        sub_140e76d90(v15, ((struct s_14055a920_0 *)(local_40)));
        v16 = ((uint128_t (*)(FD_ANYARGS))sub_144e2d5a0)(local_40, a1->f0x8_64 & 0xfffffffffffffff0, local_44, 0, 0,   &v3);
        v10 = sub_1456ca580(((struct s_14002f7d0_0 *)(v12)), v16);
    }
    a1->f0x2fcc_32 = v10;
    return (uint64_t)v3;
}
