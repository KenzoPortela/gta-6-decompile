#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14509c0f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_1400f0f10.h"
#include "americas/src/sub_story/game/system/system_1400f85a0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/scene/scene_1401e54c0.h"
#include "americas/src/sub_story/game/scene/scene_1401e5630.h"
#include "americas/src/sub_story/game/physics/physics_1401e6890.h"
#include "americas/src/sub_story/game/network/network_1403dbb00.h"
#include "americas/src/sub_story/game/stats/stats_1404e1cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407c7600.h"
#include "americas/src/sub_story/game/camera/camera_14080a870.h"
#include "americas/src/sub_story/game/scene/scene_140a83f00.h"
#include "americas/src/sub_story/game/renderer/renderer_140acdf90.h"
#include "americas/src/sub_story/game/camera/camera_140f64a30.h"
#include "americas/src/sub_story/game/network/network_1412264b0.h"
#include "americas/src/sub_story/game/system/system_141319fb0.h"
#include "americas/src/sub_story/game/animation/animation_1418da210.h"
#include "americas/src/sub_story/game/scene/scene_141dac810.h"
#include "americas/src/sub_story/game/scene/scene_1420a9550.h"
#include "americas/src/sub_story/game/streaming/streaming_14271a3f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142be5050.h"
#include "americas/src/sub_story/game/scene/scene_14376c1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439c8950.h"
#include "americas/src/sub_story/game/renderer/renderer_143a25780.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/peds/peds_144e29d40.h"
#include "americas/src/sub_story/game/peds/peds_144e29d60.h"
#include "americas/src/sub_story/game/system/system_144e3af40.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_144edc220.h"
#include "americas/src/sub_story/game/audio/audio_144eeabd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f43f20.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd16b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ffef50.h"
#include "americas/src/sub_story/game/animation/animation_14503f490.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/scene/scene_145236160.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/scene/scene_145ec4ea0.h"

uint64_t sub_14509c0f0(struct s_14509c0f0_0 *a1, uint32_t a2, uint8_t a3, struct s_1401de890_0 *a4, uint32_t a5, uint8_t a6, uint16_t a7, uint8_t a8, uint8_t a9, uint8_t a10)
{
    uint16_t v1;
    uint8_t v2, v3;
    uint64_t v4, v12;
    uint32_t v5, v6, v7, v9;
    struct s_14509c0f0_32 *v8;
    bool v10, v11;
    struct s_1401de890_0 *v13;
    uint8_t local_47;
    uint8_t local_46;
    uint8_t local_45;
    uint32_t local_44;

    local_47 = a3;
    local_45 = a10;
    local_46 = a9;
    v1 = a7;
    v2 = a8;
    v3 = a6;
    v4 = a5;
    local_44 = a2;
    v5 = a1->f0xa4_32 & 0xfffe;
    if (v5 != 0x7ffe) {
        return v5;
    }
    v6 = a1->f0x9c_32;
    v7 = a2;
    v8 = (struct s_14509c0f0_32 *)sub_144e29d60(v6);
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        v9 = (uint32_t)v8->f0x78_64 & 0xffff00;
        v10 = a4 == NULL;
        if (__builtin_expect(!!(v10 || v9 == 0xffff00), 0)) {
            v11 = a4 != NULL;
            if (__builtin_expect(!!(v11 ^ (v9 != 0xffff00)), 0)) {
                v12 = ((uint64_t)(((char *)(sub_144e29d60(v6))) + 120));
                *(uint64_u *)v12 = (*(uint64_u *)v12 & 0xffffffffff0000ff) | (v11 ? (uint64_t)((uint32_t)v1 << 8) : 0xffff00);
            }
            if (v10) goto L_b2;
        }
        ((__regs_t (*)(FD_ANYARGS))sub_1401de890)(a4, a1, a2, v4,   &v13);
        if (v3 == 0) {
            return sub_1401ddb60(a1, ((uint32_t)local_45 << 5) | (uint32_t)(local_47 + ((uint64_t)v2 << 1) + ((uint64_t)local_46 << 2)));
        }
        return (uint64_t)v13;
    }
L_b2:
    if (__builtin_expect(!!((uint8_t)sub_144eeb4c0(((struct class_1462e6510 *)(a1))) != 0 && (~a1->f0xcc_32 & 0x3fffff) != 0 && ((a2 < 0xfffc0000) & (uint8_t)((a2 >> 16) & 1)) == 0), 0)) {
        sub_144e3af40(&local_44);
        v7 = local_44;
    }
    v13 = (struct s_1401de890_0 *)sub_14509c2a0(((struct class_14646fe50 *)(a1)), v7);
    if (__builtin_expect(!!(v3 == 0), 0)) {
        return sub_1401ddb60(a1, ((uint32_t)local_45 << 5) | (uint32_t)(local_47 + ((uint64_t)v2 << 1) + ((uint64_t)local_46 << 2)));
    }
    return (uint64_t)v13;
}

struct s_1401de890_0 *sub_14509c2a0(struct s_1401de890_1 *a1, uint32_t a2)
{
    struct s_1401de890_0 *v1;
    void *v2;

    v1 = (struct s_1401de890_0 *)sub_144f57850(a2);
    if (v1 != NULL) {
        return ((struct s_1401648f0_36 *)(uint64_t)(sub_1401de890(v1, a1, a2, 0)).reg[0]);
    }
    v2 = *(ptr_u *)&g_149e52030;
    if (v2 == NULL) {
        return v1;
    }
    return ((struct s_1401648f0_36 *)(sub_14509c2f0(v2, ((struct class_1462e6510 *)(a1)))));
}

int32_t sub_14509c2f0(void *a1, struct s_14509c2f0_1 *a2)
{
    uint64_t v1;

    v1 = sub_14509c330(((struct s_1400778c0_32 *)(*(uint64_u *)(((char *)(a1)) + ((uint64_t)(uint32_t)sub_145236160(a2) << 3) + 64))), a2);
    if ((uint32_t)v1 != 0xffff) {
        a2->f0xa0_32 = 0xfffcffff;
    }
    return v1;
}

int32_t sub_14509c330(struct s_14509c330_0 *a1, struct s_1404e1cd0_1 *a2)
{
    if ((a1->f0x28_8 & 1) != 0) {
        return sub_14509ccf0(((struct s_14509ccf0_0 *)(a1)), a2);
    }
    return sub_1404e1cd0(((struct s_1401efcf0_0 *)(a1)), a2);
}

uint64_t sub_14509c340(void *a1, uint32_t a2)
{
    return sub_14509d900(((uint64_t)(a1)), a2);
}

void sub_14509c350(void *a1, int32_t a2, uint8_t a3)
{
    if ((a3 & 8) != 0) {
        sub_14509ca30(a1, (uint32_t)a2); return;
    }
    return;
}

void sub_14509c360(void *a1, int32_t a2)
{
    uint64_t v1;
    struct s_14509c360_32 *v2;

    if (a2 < 1) {
        return;
    }
    v1 = 0;
    do {
        v2 = ((struct s_14003d350_38 *)(*(ptr_u *)(((char *)(a1)) + (v1 << 3))));
        if (v2 != NULL && v2->f0x30_8 == 4) {
            sub_14509c3f0(((struct s_1400016d0_33 *)(v2)));
        }
        v1 = v1 + 1;
    } while ((uint32_t)a2 != v1);
    return;
}

void sub_14509c3a0(void *a1, int32_t a2, uint8_t a3)
{
    uint64_t v1;
    struct s_14509c3a0_32 *v2;

    if ((a3 & 8) == 0) {
        return;
    }
    if (a2 < 1) {
        return;
    }
    v1 = 0;
    do {
        v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(a1)) + (v1 << 3))));
        if (v2 != NULL && v2->f0x30_8 == 4 && v2->f0xc0_16 == 10) {
            sub_14509ce30(v2, 0, 0, 0);
        }
        v1 = v1 + 1;
    } while ((uint32_t)a2 != v1);
    return;
}

void sub_14509c3f0(struct s_14509c3f0_0 *a1)
{
    uint32_t v1, v2;
    uint128_t v3;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147c1cc70)));
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_14509c490(v1) != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c1cc70))); return;
    }
    if (a1->f0xc0_16 != 10) {
        v2 = v1;
    } else {
        sub_14509d570(((struct s_141dac810_0 *)(&g_147c1cc20)), a1, sub_1400f0f10(a1, 1));
        v2 = a1->f0x9c_32;
    }
    if ((uint8_t)sub_14509c4e0(v2) == 0) {
        if ((uint8_t)sub_1401ddcc0(a1) != 0) {
            ((void (*)(FD_ANYARGS))sub_14509c710)(a1->f0x100_8,   &v3);
            sub_14509d570(((struct s_141dac810_0 *)(&g_147c1cc48)), a1, v3);
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c1cc70))); return;
}

int8_t sub_14509c490(uint32_t a1)
{
    uint8_t v1;
    struct s_14509c490_32 *v2;

    if (__builtin_expect(!!((a1 & 0x3e0000) != 0x80000 || *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 15) << 1)) == 0xffff), 1)) {
        v1 = 0;
    } else {
        v2 = ((struct s_1401432d0_34 *)(*(ptr_u *)&g_14abbe040));
        v1 = v2->f0xf0_64 != 0;
    }
    return v1;
}

int8_t sub_14509c4e0(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t v3;
    void *v4;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 != 0) {
        v3 = *(uint8_t *)(g_14abbf41f + v1);
        if (v3 != 255) {
            if (__builtin_expect(!!(*(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1)) != 0xffff), 0)) {
                v4 = *(ptr_u *)(g_14abbf3e0 + v1);
                return *(uint64_u *)(((char *)(v4)) + ((uint32_t)v3 << 4)) != 0;
            }
        }
    }
    return 0;
}

void sub_14509c540(void *a1, int32_t a2, uint32_t a3)
{
    uint64_t v1;
    struct s_14509c540_32 *v2;
    struct s_140ace000_0 *v3;

    if ((a3 & 0xa) != 8) {
        return;
    }
    if (a2 < 1) {
        return;
    }
    v1 = 0;
    do {
        v2 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)(a1)) + (v1 << 3))));
        if (v2 == NULL) goto continue_b5;
        v3 = (struct s_140ace000_0 *)sub_144fff0e0(v2->f0x9c_32);
        if (v3 != NULL) {
            sub_1401de5d0(v3);
        }
    continue_b5:
        v1 = v1 + 1;
    } while ((uint32_t)a2 != v1);
    return;
}

void sub_14509c590(void *a1, int32_t a2, uint32_t a3)
{
    uint64_t v1, v3;
    struct s_14509c590_32 *v2;

    if ((a3 & 0x18) != 8) {
        return;
    }
    if (a2 < 1) {
        return;
    }
    v1 = 0;
    for (;;) {
        v2 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)(a1)) + (v1 << 3))));
        if (v2 != NULL) {
            v3 = ((uint64_t)(sub_145162130(v2->f0x9c_32)));
            if (v3 != 0) {
                sub_1401dda30(((struct s_1401dda30_0 *)(v3)));
            }
        }
        v1 = v1 + 1;
        if ((uint32_t)a2 == v1) break;
    }
    return;
}

void sub_14509c5f0(void *a1, int32_t a2, uint8_t a3)
{
    uint64_t v1;
    struct s_14509c5f0_32 *v2;
    uint8_t v3;

    if ((a3 & 8) == 0) {
        return;
    }
    if (a2 < 1) {
        return;
    }
    v1 = 0;
    do {
        v2 = ((struct class_1462e6510 *)(*(ptr_u *)(((char *)(a1)) + (v1 << 3))));
        if (v2 == NULL) goto continue_b6;
        v3 = v2->f0x30_8;
        if (v3 == 4 || v3 == 2) {
            sub_14509c650(1, v2, 0, 1);
        }
    continue_b6:
        v1 = v1 + 1;
    } while ((uint32_t)a2 != v1);
    return;
}

void sub_14509c650(uint32_t a1, struct s_14509c650_1 *a2, uint8_t a3, uint8_t a4)
{
    struct s_14509c650_32 *v1;
    int16_t v2;

    v1 = (struct s_14509c650_32 *)a2->f0x80_64;
    if (v1 != NULL && (v1->f0x94_8 & 1) != 0) {
        v2 = a2->f0x92_16;
        if (v2 != -1) {
            sub_1401ddd40(v1, a1, (uint32_t)v2, a3, (a2->f0x96_16 & 0x70) == 16, a4);
        }
    }
    return;
}

void sub_14509c6b0(void *a1, int32_t a2, uint8_t a3)
{
    uint64_t v1;
    struct s_14509c6b0_32 *v2;

    if ((a3 & 8) == 0) {
        return;
    }
    if (a2 < 1) {
        return;
    }
    v1 = 0;
    do {
        v2 = ((struct s_1401e2630_0 *)(*(ptr_u *)(((char *)(a1)) + (v1 << 3))));
        if (v2 == NULL) goto continue_b5;
        if (sub_144e8f430(((void *)(v2->f0x20_64 + 16)), *(uint32_u *)&g_14999ed94) != 0) {
            sub_1401e2630(v2);
        }
    continue_b5:
        v1 = v1 + 1;
    } while ((uint32_t)a2 != v1);
    return;
}

void sub_14509c710(uint64_t a1)
{
    return;
}

void sub_14509c730(void *a1, int32_t a2, uint8_t a3)
{
    uint64_t v1;
    struct s_14509c730_32 *v2;
    uint32_t v3;
    struct s_1401e0940_0 *v4;

    if ((a3 & 8) == 0) {
        return;
    }
    if (a2 < 1) {
        return;
    }
    v1 = 0;
    do {
        v2 = ((struct s_1401ddfc0_32 *)(*(ptr_u *)(((char *)(a1)) + (v1 << 3))));
        if (v2 == NULL || v2->f0x30_8 != 4) goto continue_b6;
        v3 = v2->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v3, v3 >> 16) == 0) goto continue_b6;
        v4 = (struct s_1401e0940_0 *)sub_144fbbe70(v2->f0x9c_32);
        if (v4 != NULL) {
            sub_1401e0940(v4);
        }
    continue_b6:
        v1 = v1 + 1;
    } while ((uint32_t)a2 != v1);
    return;
}

void sub_14509c7a0(void *a1, int32_t a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2, v3, v5;
    struct s_14509c7a0_32 *v4;

    v1 = a3 & 9;
    if (v1 != 8) {
        return;
    }
    if (a2 < 1) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = ((struct class_1462e6510 *)(*(ptr_u *)(((char *)(a1)) + (v2 << 3))));
        if (v4 == NULL) goto continue_b6;
        v5 = *(uint64_u *)(v4->f0x0_64 + 672);
        if (v5 != (uint64_t)class_14633e180__vf84_off1) {
            if (v5 != (uint64_t)class_1462e68f0__vf84) {
                ((fn_t)v5)(v4);
                v3 = __clobbered_r8;
            } else {
                class_1462e68f0__vf84((struct class_1462e68f0 *)v4, __noarg, v3);
                v3 = __clobbered_r8;
            }
        } else {
            class_14633e180__vf84_off1((struct class_1462e6510 *)v4);
            v3 = __clobbered_r8;
        }
    continue_b6:
        v2 = v2 + 1;
    } while ((uint32_t)a2 != v2);
    return;
}

struct s_14080a870_0 *class_14633e180__vf84_off1(struct class_1462e6510 *self)
{
    struct s_14080a870_0 *v1;

    v1 = (struct s_14080a870_0 *)sub_144dd11e0(self->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return ((struct class_14653e240 *)(sub_14080a870(v1)));
    }
    return v1;
}

void class_1462e68f0__vf84(struct class_1462e68f0 *self, uint64_t a2, uint64_t a3)
{
    struct s_14509c850_32 *v1;
    void *v2;
    uint8_t local_14[4];

    v1 = (struct s_14509c850_32 *)self->f0x38_64;
    if (__builtin_expect(!!(v1 == NULL || v1->f0x8_64 == 0 || v1->f0x10_32 != 0), 1)) {
        return;
    }
    self->vt->vf56(self, 2, 1);
    sub_140a846c0(local_14, v1);
    v2 = (void *)(uint64_t)self->vt;
    if (__builtin_expect(!!((self->f0x31_8 & 2) == 0), 0)) {
        ((struct class_1462e68f0_vtbl *)v2)->vf41(self, 0, 1, 4); return;
    }
    ((struct class_1462e68f0_vtbl *)v2)->vf40(self, 0, 1, 0); return;
}

void sub_14509c8e0(void *a1, int32_t a2, uint8_t a3)
{
    uint64_t v1;
    struct s_14509c8e0_32 *v2;
    void *v3, *v6;
    struct s_1401e3170_1 *v4;
    uint8_t v5;

    if (__builtin_expect(!!((a3 & 8) == 0), 1)) {
        return;
    }
    if (a2 < 1) {
        return;
    }
    v1 = 0;
    do {
        v2 = ((struct s_1403dbb10_0 *)(*(ptr_u *)(((char *)(a1)) + (v1 << 3))));
        if (v2 == NULL) goto continue_b6;
        v3 = (void *)v2->f0x20_64;
        if (v3 == NULL) goto continue_b6;
        v4 = (struct s_1401e3170_1 *)sub_144e8f430(((char *)(v3)) + 16, *(uint32_u *)&g_14999b26c);
        if (v4 == NULL) goto continue_b6;
        v5 = v2->f0x30_8;
        if (v5 == 1 || v5 == 4) {
            v6 = (void *)sub_144e3bfa0(v2);
            sub_1401e0490(((struct s_140001440_32 *)(v2)), ((struct s_1400b7600_35 *)(sub_144e8f430(v6, *(uint32_u *)&g_14999b2ac))), v4);
        }
    continue_b6:
        v1 = v1 + 1;
    } while ((uint32_t)a2 != v1);
    return;
}

void sub_14509c980(void *a1, int32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v4;
    struct s_14509c980_32 *v2;
    struct s_14509c980_33 *v5;

    if (__builtin_expect(!!((a3 & 0x28) != 8), 1)) {
        return;
    }
    if (a2 < 1) {
        return;
    }
    v1 = 0;
    do {
        v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(a1)) + (v1 << 3))));
        if (v2 == NULL) goto continue_b7;
        v3 = *(uint64_u *)(v2->f0x0_64 + 584);
        if (v3 != (uint64_t)class_14633e180__vf73_off1) {
            if (v3 == (uint64_t)sub_14503f490) goto continue_b7;
            v4 = ((fn_t)v3)(v2);
        } else {
            v4 = class_14633e180__vf73_off1((struct class_1462e6510 *)v2);
        }
        if ((uint8_t)v4 == 0) goto continue_b7;
        if (!(((uint32_t)28 >> (v2->f0x30_32 & 0x1f)) & 1)) goto continue_b7;
        v5 = (struct s_14509c980_33 *)sub_144e29d40(v2->f0x9c_32);
        if (v5 == NULL || (v5->f0x6b_8 & 1) == 0) {
            sub_1401de7d0(v2);
        }
    continue_b7:
        v1 = v1 + 1;
    } while ((uint32_t)a2 != v1);
    return;
}

uint64_t sub_14509ca30(void *a1, int32_t a2)
{
    uint64_t v1, v6;
    struct s_14509ca30_32 *v2;
    uint32_t v3, v4, v5;
    struct s_14509ca30_33 *v7;
    void *v8, *v10;
    struct s_14509ca30_34 *v9;
    struct class_146208550 *v11;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14788f8e8)));
    if (a2 < 1) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14788f8e8)))));
    }
    v1 = 0;
    do {
        v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(a1)) + (v1 << 3))));
        if (v2 == NULL) goto continue_b10;
        v3 = v2->f0xa4_32;
        if ((~v3 & 0x7ffe) == 0) goto continue_b10;
        v4 = (v3 >> 1) & 0x3fff;
        v5 = (uint32_t)1 << ((uint8_t)(v3 >> 1) & 7);
        v6 = v4 >> 3;
        if (((uint8_t)v3 & 1) == 0) {
            v7 = ((struct s_140019720_34 *)(*(ptr_u *)&g_1498e6400));
        } else {
            v7 = ((struct s_140019720_34 *)(*(ptr_u *)&g_1498e6408));
        }
        if ((v5 & *(uint8_t *)(v7->f0x28_64 + v6)) == 0) goto continue_b10;
        v8 = (void *)(v4 * v7->f0x8_32 + v7->f0x0_64);
        if (v8 == NULL) goto continue_b10;
        v9 = (struct s_14509ca30_34 *)sub_144e8f3d0(v2);
        v10 = (void *)sub_144e3bfa0(v8);
        v11 = (struct class_146208550 *)sub_144e8f430(v10, *(uint32_u *)&g_147894bd4);
        if (v11 == NULL) {
            if ((void *)v9 == &g_14aad4060) goto continue_b10;
            if ((((uint128_t)v9->f0x10_64 ^ (uint128_t)*(uint64_u *)&g_14aad4070) | (*(uint128_t *)v9 ^ *(uint128_u *)&g_14aad4060)) == 0) goto continue_b10;
            v11 = (struct class_146208550 *)sub_1401e2a80(((struct s_1401e2b30_1 *)(v8)));
        }
        ((struct class_146208550 *)(v11))->sub_14509cb70(v2->f0xa4_32, v9);
    continue_b10:
        v1 = v1 + 1;
    } while ((uint32_t)a2 != v1);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14788f8e8)))));
}

void class_146208550::sub_14509cb70(uint32_t a2, void *a3)
{
    void *v1, *v2;
    uint64_t v3, v4, v5, v6, v8, v10, v11, v12, v14, v16;
    bool v7;
    int32_t v9;
    uint8_t v13, v15;

    *(ptr_u *)(this->f0x30_64 + ((uint64_t)(a2 >> 16) << 3)) = a3;
    if (__builtin_expect(!!((void *)a3 == &g_14aad4060), 1)) {
        return;
    }
    v1 = ((char *)(a3)) + 16;
    if ((((uint128_t)*(uint64_u *)v1 ^ (uint128_t)*(uint64_u *)&g_14aad4070) | (*(uint128_t *)a3 ^ *(uint128_u *)&g_14aad4060)) == 0) {
        return;
    }
    this->f0x10_64 = this->f0x10_64 | *(uint64_u *)a3;
    this->f0x18_64 = this->f0x18_64 | *(uint64_u *)(((char *)(a3)) + 8);
    this->f0x20_64 = this->f0x20_64 | *(uint64_u *)v1;
    ((void (*)(FD_ANYARGS))sub_14509cca0)(*(uint64_u *)(this->f0x8_64 + 32), 96);
    v2 = a3;
    v3 = 0xffffffff;
    v4 = 0xffffffffffffffc0;
    for (;;) {
        v5 = *(uint64_u *)v2;
        v6 = (uint32_t)(v3 + 1);
        v7 = v5 == 0;
        v4 = v4 + 64;
        if ((((int32_t)v3 < 1) & v7) != 0) {
            v2 = ((char *)(v2)) + 8;
            v3 = v6;
        } else {
            break;
        }
    }
    if (v7) {
        return;
    }
    v8 = ctz64(v5);
    v9 = v4 + v8;
    if (v9 == -1) {
        return;
    }
    v10 = v5 ^ ((uint64_t)1 << (v8 & 0x3f));
    do {
        v11 = v9;
        v12 = (uint64_t)this + (v11 << 1) + 64;
        *(uint16_u *)v12 = *(uint16_u *)v12 + 1;
        v13 = v10 == 0;
        if ((int32_t)v6 <= 1 && v10 == 0) {
            v14 = (uint32_t)v6;
            for (;;) {
                v6 = (uint32_t)(v14 + 1);
                v10 = *(uint64_u *)(((char *)(a3)) + (v6 << 3));
                v15 = v10 == 0;
                v13 = v15;
                if (__builtin_expect(!!((((int32_t)v14 < 1) & v15) != 0), 0)) {
                    v14 = v6;
                } else {
                    break;
                }
            }
        }
        if (v13 != 0) {
            return;
        }
        v16 = ctz64(v10);
        v9 = ((int64_t)(int32_t)v6 << 6) | v16;
        v10 = v10 ^ ((uint64_t)1 << (v16 & 0x3f));
    } while (v9 != -1);
    return;
}

void sub_14509cca0(struct s_14509cca0_0 *a1)
{
    uint16_t v1;
    uint64_t v2;
    uint8_t local_38[24];

    v1 = a1->f0x34_16;
    if (v1 != 0xffff) {
        sub_14509d370(((struct s_140001830_35 *)(local_38)), a1);
        v2 = *(uint64_u *)&g_1477aeb78 + ((uint32_t)v1 << 5);
        *(uint64_u *)(v2 + 16) = *(uint64_u *)&local_38[16];
        *(uint128_t *)v2 = *(uint128_t *)local_38;
    }
    return;
}

int32_t sub_14509ccf0(struct s_14509ccf0_0 *a1, struct s_14509ccf0_1 *a2)
{
    uint16_t v1;
    uint32_t v2, v3, v4, v5, v6, v9;
    struct s_14509ccf0_33 *v7;
    uint64_t v8, v10, v13;
    struct s_14509ccf0_32 *v11;
    bool v12;
    uint32_t local_1c;

    if (a2 == NULL) {
        return 0xffff;
    }
    v1 = a1->f0x4c_16;
    if (a1->f0x2a_16 <= v1) {
        return 0xffff;
    }
    a1->f0x4c_16 = v1 + 1;
    local_1c = v1;
    v2 = (uint32_t)v1 << 16;
    v3 = a2->f0xa4_32;
    v4 = (v3 & 0x7fff) | v2;
    a2->f0xa4_32 = v4;
    v5 = (uint32_t)a1->f0x28_16 & 1;
    v6 = (v4 & 0xffff7ffe) | v5;
    a2->f0xa4_32 = v6;
    if (__builtin_expect(!!(v5 == 0), 0)) {
        v7 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1498e6400));
        v8 = v7->f0x8_32;
        v9 = v2 + ((uint64_t)((uint32_t)(((uint64_t)a1 - v7->f0x0_64) / v8) & 0x3fff) << 1);
        v10 = v2;
    } else {
        v11 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1498e6408));
        v8 = v6 & 0xffff0001;
        v10 = v11->f0x8_32;
        v9 = v8 + ((uint64_t)((uint32_t)(((uint64_t)a1 - v11->f0x0_64) / v10) & 0x3fff) << 1);
    }
    a2->f0xa4_32 = v9;
    v12 = ((v9 ^ v3) & 0x7ffe) != 0;
    if (__builtin_expect(!!((((v3 >> 15) & 1) | v12) != 0), 0)) {
        v13 = *(uint64_u *)(a2->f0x0_64 + 392);
        if (v13 != (uint64_t)sub_144e89130) {
            ((fn_t)v13)(a2, v12, v8, v10);
        }
    }
    sub_140068c00(((struct s_1400016d0_33 *)(a2)), v1);
    sub_144fd16b0(((struct s_140a494d0_42 *)(a1)), a2->f0x30_8);
    sub_1401ddf90(((struct s_1401ddf90_0 *)(*(uint64_u *)sub_144e3bfa0(a1))), &local_1c);
    return (uint32_t)v1;
}

int32_t sub_14509ce30(struct s_14509ce30_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    uint8_t v1, v4;
    struct s_14509ce30_35 *v2;
    uint32_t v3, v6, v9;
    struct s_14509ce30_36 *v5;
    uint64_t v7, v8;
    uint128_t v10;
    uint32_t local_fc;
    uint8_t local_f8[24];
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint8_t local_b8[60];
    uint8_t local_78[24];
    uint8_t local_58[40];

    if (a2 == 0) {
        if ((uint8_t)sub_1401de0d0(a1) == 0) {
            if ((uint8_t)sub_144e8f2f0(a1, ((struct s_140001830_35 *)(&g_1499ff060))) == 0) {
                return 0;
            }
            v1 = a1->f0x30_8;
            v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
            v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
            ((void (*)(FD_ANYARGS))sub_1401e0320)((((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000), 0);
            return 0;
        }
    }
    if ((uint8_t)sub_144e8f2f0(a1, ((struct s_140001830_35 *)(&g_147f00e40))) == 0) {
        if ((uint8_t)sub_144e8f2f0(a1, ((struct s_140001830_35 *)(&g_1499ff060))) == 0) goto L_14509ce8a;
    }
    v4 = a1->f0x30_8;
    v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
    v6 = (uint32_t)(((uint64_t)a1 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
    ((void (*)(FD_ANYARGS))sub_1401e0320)((((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000), 0);
L_14509ce8a:
    *(uint32_u *)local_b8 = 0x1ffff;
    *(uint128_t *)&local_b8[16] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    if (*(uint64_u *)v7 == 0) {
        *(uint32_u *)&local_b8[32] = 0;
    }
    *(uint64_u *)&local_b8[41] = 0;
    *(uint64_u *)&local_b8[36] = 0;
    *(uint64_u *)&local_b8[52] = 0xffffffffbf800000;
    local_d8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_d8, local_c8);
    sub_14509d280(((struct s_14509d280_0 *)(local_b8)), a1, local_c8, a4);
    v8 = sub_1401de300(((struct s_1401de300_0 *)(local_b8)));
    v9 = v8;
    if (__builtin_expect(!!((a3 & (uint8_t)v8) == 1), 0)) {
        sub_1401e52d0(((uint64_t)(a1)));
    }
    if (__builtin_expect(!!((uint8_t)sub_14509d110(a1) != 0), 0)) {
        sub_1401e0710(a1);
    }
    sub_14509d170(((struct s_140001830_35 *)(local_58)));
    if (__builtin_expect(!!((uint8_t)sub_144e8f2f0(a1, ((struct s_140001830_35 *)(local_58))) != 0), 0)) {
        sub_1401e6890(a1);
    }
    if (__builtin_expect(!!(a1->f0x30_8 != 4), 1)) {
        return v9;
    }
    sub_14509d1f0(((struct s_140001830_35 *)(local_f8)), a4);
    if ((uint8_t)sub_144e8f2f0(a1, ((struct s_140001830_35 *)(local_f8))) == 0) {
        return v9;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)v7 == 0) {
        local_fc = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v10 = *(uint128_t *)local_f8;
    *(uint64_u *)&local_78[16] = *(uint64_u *)&local_f8[16];
    *(uint128_t *)local_78 = v10;
    sub_1401e54c0(&local_fc, ((struct s_140001830_35 *)(local_78)));
    sub_1401e5630(a1, &local_fc);
    return v9;
}

int32_t sub_14509d110(struct s_144e8f3d0_0 *a1)
{
    uint64_t rdi;
    uint32_t v1;
    uint64_t v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = sub_144e8f2f0(a1, ((struct s_140001830_35 *)(&g_147f04590)));
        v1 = (rdi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v2 == 0) {
            if ((uint8_t)sub_144e8f2f0(a1, ((struct s_140001830_35 *)(&g_147f04550))) == 0) {
                return sub_144e8f2f0(a1, ((struct s_140001830_35 *)(&g_147f04570)));
            }
        }
    }
    return v1;
}

void sub_14509d170(struct s_14509d170_0 *a1)
{
    uint128_t v1;
    uint64_t v2, v3;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint128_t *)&g_14aad4060;
    v2 = *(uint64_u *)&g_14aad4070;
    a1->f0x10_64 = v2;
    *(uint128_t *)a1 = *(uint128_t *)a1 | *(uint128_u *)&g_149a9dca0 | *(uint128_u *)&g_149a9dcc0;
    *(uint128_t *)a1 = v1;
    v3 = v2 | *(uint64_u *)&g_149a9dcb0 | *(uint64_u *)&g_149a9dcd0;
    a1->f0x10_64 = v3;
    return;
}

void sub_14509d1f0(struct s_14509d1f0_0 *a1, uint64_t a2)
{
    uint128_t v1, v4;
    uint64_t v2, v3, v5;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        a2 = (uint32_t)a2;
    }
    v1 = *(uint128_t *)&g_14aad4060;
    v2 = *(uint64_u *)&g_14aad4070;
    a1->f0x10_64 = v2;
    v3 = v2 | *(uint64_u *)&g_149a9dd00;
    v4 = *(uint128_t *)a1 | *(uint128_u *)&g_149a9dcf0;
    *(uint128_t *)a1 = v1;
    *(uint128_t *)a1 = v4;
    a1->f0x10_64 = v3;
    if ((uint8_t)a2 != 0) {
        v5 = v3 | *(uint64_u *)&g_149a9dd20;
        *(uint128_t *)a1 = v4 | *(uint128_u *)&g_149a9dd10;
        a1->f0x10_64 = v5;
    }
    return;
}

void sub_14509d280(struct s_14509d280_0 *a1, struct s_14509d280_1 *a2, void *a3, uint8_t a4)
{
    uint8_t v1;
    struct s_14509d280_32 *v2;
    uint32_t v3;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        a1->f0x0_32 = 0x1ffff;
        *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)a3;
        a1->f0x30_8 = (a1->f0x30_8 & 0xfe) | a4;
    } else {
        v1 = a2->f0x30_8;
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        a1->f0x0_32 = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
        *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)a3;
        a1->f0x30_8 = (a1->f0x30_8 & 0xfe) | a4;
        if ((uint8_t)sub_144e8f2f0(a2, ((struct s_140001830_35 *)(&g_148ef9ae0))) != 0) {
            return;
        }
        if ((uint8_t)sub_144e8f2f0(a2, ((struct s_140001830_35 *)(&g_147f00da0))) != 0) {
            a1->f0x20_8 = a1->f0x20_8 | 4;
        }
        if ((uint8_t)sub_144e8f2f0(a2, ((struct s_140001830_35 *)(&g_147f00dc0))) != 0) {
            a1->f0x20_8 = a1->f0x20_8 | 2;
        }
        if ((uint8_t)sub_144e8f2f0(a2, ((struct s_140001830_35 *)(&g_147f00de0))) != 0) {
            a1->f0x20_8 = a1->f0x20_8 | 1;
        }
    }
    return;
}

void sub_14509d370(struct s_14509d370_0 *a1, struct s_14509d370_1 *a2)
{
    uint128_t v1;
    uint32_t v2;
    uint8_t v3;
    uint64_t v4, v5, v7;
    struct s_14509d370_40 *v6;
    struct s_14509d370_34 *v8;
    void *v9, *v11, *v13, *v15;
    struct s_14509d370_35 *v10;
    struct s_14509d370_36 *v12;
    struct s_14509d370_37 *v14;
    struct s_14509d370_38 *v16;
    struct s_14509d370_39 *v17;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint128_t *)&g_14aad4060;
    a1->f0x10_64 = *(uint64_u *)&g_14aad4070;
    v2 = *(uint32_u *)&g_147894bd4;
    *(uint128_t *)a1 = v1;
    v3 = a2->f0x30_8;
    if (__builtin_expect(!!(v3 == 2), 0)) {
        v4 = ((uint64_t)(sub_144e3bfa0(((void *)(a2->f0x40_64)))));
        v5 = v2;
    } else {
        if (__builtin_expect(!!(v3 == 1), 0)) {
            v6 = (struct s_14509d370_40 *)sub_144e8f430(sub_144e3bfa0(((void *)(a2->f0x80_64))), v2);
            if (v6 != NULL) {
                *(uint128_t *)a1 = *(uint128_t *)a1 | *(uint128_u *)(((char *)((void *)v6)) + 16);
                a1->f0x10_64 = a1->f0x10_64 | v6->f0x20_64;
            }
            v7 = a2->f0x88_64;
        } else {
            v8 = (struct s_14509d370_34 *)sub_144e8f430(sub_144e3bfa0(((void *)(a2->f0x50_64))), v2);
            if (v8 != NULL) {
                *(uint128_t *)a1 = *(uint128_t *)a1 | *(uint128_u *)(((char *)((void *)v8)) + 16);
                a1->f0x10_64 = a1->f0x10_64 | v8->f0x20_64;
            }
            v9 = (void *)sub_144e3bfa0(((void *)(a2->f0x58_64)));
            v10 = (struct s_14509d370_35 *)sub_144e8f430(v9, *(uint32_u *)&g_147894bd4);
            if (v10 != NULL) {
                *(uint128_t *)a1 = *(uint128_t *)a1 | *(uint128_u *)(((char *)((void *)v10)) + 16);
                a1->f0x10_64 = a1->f0x10_64 | v10->f0x20_64;
            }
            v11 = (void *)sub_144e3bfa0(((void *)(a2->f0x40_64)));
            v12 = (struct s_14509d370_36 *)sub_144e8f430(v11, *(uint32_u *)&g_147894bd4);
            if (v12 != NULL) {
                *(uint128_t *)a1 = *(uint128_t *)a1 | *(uint128_u *)(((char *)((void *)v12)) + 16);
                a1->f0x10_64 = a1->f0x10_64 | v12->f0x20_64;
            }
            v13 = (void *)sub_144e3bfa0(((void *)(a2->f0x60_64)));
            v14 = (struct s_14509d370_37 *)sub_144e8f430(v13, *(uint32_u *)&g_147894bd4);
            if (__builtin_expect(!!(v14 != NULL), 0)) {
                *(uint128_t *)a1 = *(uint128_t *)a1 | *(uint128_u *)(((char *)((void *)v14)) + 16);
                a1->f0x10_64 = a1->f0x10_64 | v14->f0x20_64;
            }
            v15 = (void *)sub_144e3bfa0(((void *)(a2->f0x68_64)));
            v16 = (struct s_14509d370_38 *)sub_144e8f430(v15, *(uint32_u *)&g_147894bd4);
            if (v16 != NULL) {
                *(uint128_t *)a1 = *(uint128_t *)a1 | *(uint128_u *)(((char *)((void *)v16)) + 16);
                a1->f0x10_64 = a1->f0x10_64 | v16->f0x20_64;
            }
            v7 = a2->f0x48_64;
        }
        v4 = ((uint64_t)(sub_144e3bfa0(((void *)(v7)))));
        v5 = *(uint32_u *)&g_147894bd4;
    }
    v17 = (struct s_14509d370_39 *)sub_144e8f430(((void *)(v4)), v5);
    if (v17 != NULL) {
        *(uint128_t *)a1 = *(uint128_t *)a1 | *(uint128_u *)(((char *)((void *)v17)) + 16);
        a1->f0x10_64 = a1->f0x10_64 | v17->f0x20_64;
    }
    return;
}

void sub_14509d570(struct s_14509d570_0 *a1, struct s_14509d570_1 *a2, float a3)
{
    uint128_t v1, v2, v28, v31, v32, v33;
    uint32_t v3, v6, v7, v12, v15, v16, v18, v19, v20, v22, v24, v25;
    uint16_t v4, v5;
    struct s_14509d570_32 *v8, *v11;
    void *v9, *v17, *v21, *v27, *v29, *v30, *v36, *v37, *v38, *v39;
    uint64_t v10, v13, v14, v23, v26;
    float v34, v35;
    uint64_t local_a0;
    uint8_t local_98[32];

    *(uint64_u *)local_98 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_98[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_98[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_98[24] = 0xff7fffffff7fffff;
    sub_144f412b0(a2, local_98);
    v1 = *(uint128_t *)local_98;
    v2 = *(uint128_t *)&local_98[16];
    v3 = a2->f0x9c_32;
    v4 = a2->f0x88_16;
    v5 = a2->f0x96_16;
    v6 = v3 & 0x1ffff;
    if (v6 < a1->f0x1c_32) {
        v7 = *(uint32_u *)(a1->f0x20_64 + ((uint64_t)v6 << 2));
        if (__builtin_expect(!!(v7 != -1), 0)) {
            v8 = (struct s_14509d570_32 *)a1->f0x8_64;
            v9 = ((char *)((void *)v8)) + (uint64_t)a1->f0x10_8 * 40;
            if (*(uint32_u *)(*(uint16_u *)(((char *)(v9)) + 24) + (*(uint32_u *)(((char *)(v9)) + 20) * (uint64_t)v7 + *(uint64_u *)(((char *)(v9)) + 8))) == v3) {
                return;
            }
            v10 = v7;
            goto L_b9;
        }
    }
    v11 = (struct s_14509d570_32 *)a1->f0x8_64;
    v12 = a1->f0x4_32;
    v10 = v11->f0x4_32;
    if (v12 == 0) {
        v13 = (uint64_t)local_98;
    } else {
        v14 = ((uint64_t)v12 << 3) + ((uint64_t)v12 << 5);
        v13 = (uint64_t)local_98;
        do {
            v15 = v11->f0x4_32;
            if (v15 == v11->f0x0_32) {
                sub_145ec4ea0(v11, (v15 > 1 ? v15 >> 1 : 1) + v15);
                v16 = v11->f0x4_32;
                v13 = __clobbered_rdx;
            } else {
                v16 = v15;
            }
            v11->f0x4_32 = v16 + 1;
            v11 = ((struct s_1418da210_0 *)(((char *)((void *)v11)) + 40));
            v14 = v14 - 40;
        } while (v14 != 0);
        v11 = (struct s_14509d570_32 *)a1->f0x8_64;
    }
    v17 = ((char *)((void *)v11)) + (uint64_t)a1->f0x10_8 * 40;
    *(uint32_u *)(*(uint16_u *)(((char *)(v17)) + 24) + (*(uint32_u *)(((char *)(v17)) + 20) * v10 + *(uint64_u *)(((char *)(v17)) + 8))) = v3;
    v8 = (struct s_14509d570_32 *)a1->f0x8_64;
    v18 = a1->f0x1c_32;
    v19 = v8->f0x4_32 - 1;
    if (__builtin_expect(!!(v6 >= v18), 0)) {
        v20 = v6 + 1;
        if (__builtin_expect(!!(a1->f0x18_32 <= v6), 0)) {
            local_a0 = v3;
            v21 = (void *)sub_144d9c140(4, v20 << 2);
            v22 = a1->f0x1c_32;
            if (__builtin_expect(!!(v22 != 0), 0)) {
                memcpy(v21, ((void *)(a1->f0x20_64)), (uint64_t)v22 << 2);
            }
            v23 = a1->f0x20_64;
            if (v23 != 0) {
                sub_144d9c130(v23);
            }
            a1->f0x20_64 = (uint64_t)v21;
            a1->f0x18_32 = v20;
            v24 = a1->f0x1c_32;
            v25 = local_a0;
            v13 = __clobbered_rdx;
        } else {
            v24 = v18;
            v25 = v3;
            v21 = (void *)a1->f0x20_64;
        }
        if (v24 != v20) {
            v26 = (uint64_t)v24 << 2;
            memset(((char *)(v21)) + v26, (v13 & 0xffffffffffffff00) | 255, ((uint64_t)(v25 & 0x1ffff) << 2) - v26 + 4);
        }
        a1->f0x1c_32 = v20;
        v8 = (struct s_14509d570_32 *)a1->f0x8_64;
    }
    *(uint32_u *)(a1->f0x20_64 + ((uint64_t)v6 << 2)) = v19;
L_b9:
    v27 = ((char *)((void *)v8)) + (uint64_t)a1->f0x11_8 * 40;
    v28 = v_fmul32x4(v_fadd32x4(v2, v1), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint32_u *)(*(uint16_u *)(((char *)(v27)) + 26) + (*(uint32_u *)(((char *)(v27)) + 20) * v10 + *(uint64_u *)(((char *)(v27)) + 8))) = v28;
    v29 = ((char *)((void *)v8)) + (uint64_t)a1->f0x12_8 * 40;
    *(uint32_u *)(*(uint16_u *)(((char *)(v29)) + 28) + (*(uint32_u *)(((char *)(v29)) + 20) * v10 + *(uint64_u *)(((char *)(v29)) + 8))) = (uint32_t)(v28 >> 32);
    v30 = ((char *)((void *)v8)) + (uint64_t)a1->f0x13_8 * 40;
    *(uint32_u *)(*(uint16_u *)(((char *)(v30)) + 30) + (*(uint32_u *)(((char *)(v30)) + 20) * v10 + *(uint64_u *)(((char *)(v30)) + 8))) = (uint32_t)(v28 >> 64);
    v31 = v_fmul32x4(v_fsub32x4(v2, v1), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)));
    v35 = as_f32(rsqrtss(as_u32(v34)));
    v36 = ((char *)((void *)v8)) + (uint64_t)a1->f0x14_8 * 40;
    *(float_u *)(*(uint16_u *)(((char *)(v36)) + 32) + (*(uint32_u *)(((char *)(v36)) + 20) * v10 + *(uint64_u *)(((char *)(v36)) + 8))) = a3 * a3;
    v37 = ((char *)((void *)v8)) + (uint64_t)a1->f0x15_8 * 40;
    *(uint32_u *)(*(uint16_u *)(((char *)(v37)) + 34) + (*(uint32_u *)(((char *)(v37)) + 20) * v10 + *(uint64_u *)(((char *)(v37)) + 8))) = (uint32_t)-(int32_t)(1.1754944e-38f <= v34) & as_u32(f32_fma(f32_fma(v35 * v35 * v34, -0.5f, 0.5f), v35, v35) * v34);
    v38 = ((char *)((void *)v8)) + (uint64_t)a1->f0x16_8 * 40;
    *(float_u *)(*(uint16_u *)(((char *)(v38)) + 36) + (*(uint32_u *)(((char *)(v38)) + 20) * v10 + *(uint64_u *)(((char *)(v38)) + 8))) = (float)(int32_t)(uint32_t)v4;
    v39 = ((char *)((void *)v8)) + (uint64_t)a1->f0x17_8 * 40;
    *(uint32_u *)(*(uint16_u *)(((char *)(v39)) + 38) + (*(uint32_u *)(((char *)(v39)) + 20) * v10 + *(uint64_u *)(((char *)(v39)) + 8))) = (uint32_t)v5 & 0xf;
    return;
}

uint64_t sub_14509d900(uint64_t a1, uint32_t a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v3, v5, v19, v20, v21, v23, v26, v28, v31, v33, v34, v39, v40, v42, v51, v54;
    struct s_14509d900_33 *v2, *v43;
    uint32_t v4, v6, v8, v11, v12, v22, v29, v41, v45, v46, v47, v48, v50, v55;
    bool v7, v9, v14, v18, v49, v53, v56, v57, v59;
    int64_t v10, v13, v15, v16, v17, v44, v52, v58;
    struct s_14509d900_34 *v24;
    uint8_t v25, v36;
    uint128_t v27, v37, v38;
    void *v30, *v32;
    struct s_14509d900_35 *v35;
    uint8_t local_78[16];
    uint8_t local_68[32];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    *(uint64_u *)&local_78[8] = a1;
    v1 = *(uint64_u *)&g_14ab54e70;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v2 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v2->f0x1440_8 = 1;
        v3 = sub_1400063f0();
        v2->f0x1438_64 = v3;
    } else {
        v3 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v3 != v1) {
        v4 = *(uint32_u *)&g_14ab54e58;
        for (;;) {
        continue_b6:
            v5 = v4;
            if ((v4 & 0x1ff0000) == 0) {
                v6 = atomic_cas32((uint64_t)&g_14ab54e58, v4, v4 + 1);
                v7 = v4 == v6;
                if (v7) break;
                v4 = v7 ? v5 : (uint64_t)v6;
            } else {
                v8 = atomic_cas32((uint64_t)&g_14ab54e58, v4, v4 + 256);
                v9 = v4 == v8;
                if (v4 != v8) {
                    v4 = v9 ? v5 : (uint64_t)v8;
                    continue;
                }
                v10 = *(uint64_u *)&g_14ab54e60;
                v11 = ((uint32_t)*(uint64_u *)&g_14ab54e60 >> 7) & 0xffffff;
                v12 = v11;
                while (v12 != 0) {
                    if (__builtin_expect(!!(v10 < 4294967296), 0)) {
                        pause();
                        v10 = *(uint64_u *)&g_14ab54e60;
                    } else {
                        v13 = atomic_cas64((uint64_t)&g_14ab54e60, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                        v14 = v10 == v13;
                        v15 = v14 ? v10 : v13;
                        if (v10 == v15) {
                            v4 = v5;
                            goto continue_b6;
                        }
                        v10 = v15;
                    }
                    v12 = v12 - 1;
                }
                v16 = *(uint64_u *)&g_14ab54e60;
                do {
                    *(uint64_u *)local_68 = v16;
                    for (; v16 <= 4294967295; v16 = *(uint64_u *)local_68) {
                        if ((uint8_t)sub_140006180(&g_14ab54e60, 1, local_68) != 0) {
                            v4 = v5;
                            goto continue_b6;
                        }
                    }
                    v17 = atomic_cas64((uint64_t)&g_14ab54e60, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                    v18 = v16 == v17;
                    v16 = v18 ? v16 : v17;
                } while (*(uint64_u *)local_68 != (uint64_t)v16);
                v4 = v5;
            }
        }
    }
    v19 = a2;
    v20 = v19 << 5;
    __chkstk();
    v21 = (uint64_t)local_78 - v20;
    if (a2 == 0) {
        v22 = 0;
    } else {
        v23 = 0;
        v22 = 0;
        do {
            v24 = ((struct class_1462e68f0 *)(*(ptr_u *)(*(uint64_u *)&local_78[8] + (v23 << 3))));
            if (v24 == NULL) goto continue_b31;
            v25 = v24->f0x30_8;
            if (__builtin_expect(!!(v25 == 4), 1)) {
                if (!((*(uint32_u *)&g_14ab563b4 >> ((uint32_t)(v24->f0xb4_8 >> 1) & 0x1f)) & 1)) goto continue_b31;
            } else if (v25 != 12) goto continue_b31;
            v26 = *(uint64_u *)(v24->f0x0_64 + 568);
            if (v26 != (uint64_t)class_1462e68f0__vf71) {
                ((fn_t)v26)(v24, local_68);
            } else {
                class_1462e68f0__vf71((struct class_1462e68f0 *)v24, local_68);
            }
            v28 = v21 + ((uint64_t)v22 << 5);
            v27 = *(uint128_t *)&local_68[16];
            *(uint128_t *)v28 = *(uint128_t *)local_68;
            *(uint128_t *)(v28 + 16) = v27;
            v22 = v22 + 1;
        continue_b31:
            v23 = v23 + 1;
        } while (v19 != v23);
    }
    v29 = *(uint32_u *)&g_14ab54e80;
    v30 = *(ptr_u *)&g_14ab54e88;
    if (__builtin_expect(!!(v29 == 0), 0)) {
        v31 = 0;
    } else {
        v32 = v30;
        v31 = 0;
        while (*(uint64_u *)v32 == 0) {
            v31 = v31 + 1;
            if (v29 == v31) goto L_b36;
            v32 = ((char *)(v32)) + 16;
        }
    }
    if (__builtin_expect(!!((uint32_t)v31 != v29), 0)) {
        v33 = (uint64_t)v22 << 5;
        v34 = (uint32_t)v31;
        do {
            v35 = ((struct s_14007f130_32 *)(*(ptr_u *)(((char *)(v30)) + (v34 << 4) + 8)));
            v36 = v35->f0x58_8;
            if ((v36 & 2) == 0) {
                v37 = *(uint128_t *)v35;
                v38 = *(uint128_t *)(((char *)((void *)v35)) + 16);
                if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v37, v38)) & 7) == 0 && v22 != 0), 1)) {
                    v39 = 0;
                    do {
                        v40 = v21 + v39;
                        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)v40, v38) & v_fcmp_ole32x4(v37, *(uint128_u *)(v40 + 16))) & 7) == 0) {
                            v35->f0x58_8 = v36 | 2;
                            break;
                        }
                        v39 = v39 + 32;
                    } while (v33 != v39);
                }
            }
            if ((uint32_t)v31 == v29) {
                v34 = v29;
                v41 = v29;
                goto continue_b70;
            }
            v41 = (uint32_t)v31 + 1;
            for (;;) {
                if (v41 >= v29) {
                    if (v41 == v29) {
                        v34 = v29;
                        v41 = v29;
                        break;
                    }
                } else {
                    v34 = v41;
                    if (*(uint64_u *)(((char *)(v30)) + (v34 << 4)) != 0) break;
                }
                v41 = v41 + 1;
            }
        continue_b70:
            v31 = v41;
        } while ((v34 << 4) + (uint64_t)v30 != ((uint64_t)*(uint32_u *)&g_14ab54e80 << 4) + *(uint64_u *)&g_14ab54e88);
    }
L_b36:
    v42 = *(uint64_u *)&g_14ab54e70;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
        v43 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v43->f0x1440_8 = 1;
        v44 = sub_1400063f0();
        v43->f0x1438_64 = v44;
    } else {
        v44 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if ((uint64_t)v44 == v42) {
        return v44;
    }
    v45 = atomic_add32((uint64_t)&g_14ab54e58, 0xffffffff);
    v46 = v45 - 1;
    if ((uint8_t)v46 != 0) {
        return v44;
    }
    if ((v46 & 0xff0000) == 0) {
        if ((v46 & 0xff00) == 0) {
            return v44;
        }
        v47 = *(uint32_u *)&g_14ab54e58;
        for (;;) {
            v48 = atomic_cas32((uint64_t)&g_14ab54e58, v47, v47 & 0xffff00ff);
            v49 = v47 == v48;
            v44 = v49 ? (uint64_t)v47 : (uint64_t)v48;
            if (v47 != v48) {
                v47 = v44;
            } else {
                break;
            }
        }
        v50 = ((uint32_t)v44 >> 8) & 0xff;
        if (v50 == 0) {
            return v44;
        }
        v44 = *(uint64_u *)&g_14ab54e60;
        v51 = (uint64_t)v50 << 32;
        *(uint64_u *)local_68 = v44;
        for (;;) {
            if (v44 < 0) {
                v44 = sub_1400062d0(&g_14ab54e60, v50, local_68);
                if ((uint8_t)v44 != 0) break;
                v44 = *(uint64_u *)local_68;
            } else {
                v52 = atomic_cas64((uint64_t)&g_14ab54e60, (uint64_t)v44, v44 + v51);
                v53 = v44 == v52;
                v44 = v53 ? v44 : v52;
                if (*(uint64_u *)local_68 == (uint64_t)v44) break;
                *(uint64_u *)local_68 = v44;
            }
        }
    } else {
        v54 = v46;
        do {
            if (((uint32_t)v54 & 0xff0000) == 0) {
                return v44;
            }
            v55 = atomic_cas32((uint64_t)&g_14ab54e58, (uint32_t)v54, (uint32_t)(v54 - 0x10000));
            v56 = (uint32_t)v54 == v55;
            v44 = v56 ? (uint64_t)(uint32_t)v54 : (uint64_t)v55;
            v57 = (uint32_t)v54 != v55;
            if (v57) {
                v54 = v44;
            } else {
                v44 = *(uint64_u *)&g_14ab54e68;
                for (;;) {
                    *(uint64_u *)local_68 = v44;
                    for (;;) {
                        if (v44 > -1) {
                            v58 = atomic_cas64((uint64_t)&g_14ab54e68, (uint64_t)v44, (uint64_t)(v44 + 4294967296));
                            v59 = v44 == v58;
                            v44 = v59 ? v44 : v58;
                            if (*(uint64_u *)local_68 == (uint64_t)v44) goto break_b55;
                            break;
                        }
                        v44 = sub_1400062d0(&g_14ab54e68, 1, local_68);
                        if ((uint8_t)v44 != 0) goto break_b55;
                        v44 = *(uint64_u *)local_68;
                    }
                }
            }
        break_b55:;
        } while (v57);
    }
    return v44;
}
