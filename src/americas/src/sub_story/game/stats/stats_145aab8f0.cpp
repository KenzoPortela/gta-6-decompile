#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145aab8f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025daf0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa5230.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/task/ai_140e4fdb0.h"
#include "americas/src/sub_story/game/control/control_14112c3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141961000.h"
#include "americas/src/sub_story/game/renderer/renderer_1419612a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419612b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141961940.h"
#include "americas/src/sub_story/game/frontend/frontend_141b97540.h"
#include "americas/src/sub_story/game/frontend/frontend_141b97610.h"
#include "americas/src/sub_story/game/audio/audio_141f9c7e0.h"
#include "americas/src/sub_story/game/peds/peds_143016de0.h"
#include "americas/src/sub_story/game/audio/audio_1440b5890.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ed25e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1451acce0.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/audio/audio_145820e90.h"
#include "americas/src/sub_story/game/stats/stats_145aabd60.h"

void sub_145aab8f0(struct s_145aab8f0_0 *a1, struct s_145aab8f0_1 *a2, uint8_t a3, uint32_t a4)
{
    uint32_t v1, v3, v5;
    uint64_t v2, v4;
    struct s_1450cb0e0_0 *v6;
    uint8_t v7, v8;
    struct s_145aabc90_0 *v9;
    uint128_t local_1d8;
    uint8_t local_1c0[56];
    uint64_t local_188;
    uint8_t local_88[49];

    v1 = a1->f0x9c_32;
    v2 = sub_145049640(v1) + 16;
    v3 = *(uint32_u *)v2;
    if ((v3 >> 30) & 1) {
        return;
    }
    v4 = sub_144ef6280(v1);
    if (v4 == 0) {
        ((struct class_14626fc80 *)((struct class_14626fc80 *)&local_188))->ctor_2(a2, a1);
        sub_145aabb40(((struct class_14626fc80 *)(&local_188)));
        *(uint8_t *)&local_88[48] = a4;
        sub_140dbdf50(((struct s_140185da0_0 *)(local_1c0)));
        sub_140dbe000(((struct class_14625c0a0 *)(&local_188)), ((struct s_140057960_0 *)(local_1c0)));
    } else {
        if ((*(uint8_t *)(v4 + 146) & 4) != 0 || (*(uint8_t *)(v4 + 286) & 4) != 0) {
            v5 = v3;
            goto L_b8;
        }
        ((struct class_14626fc80 *)((struct class_14626fc80 *)&local_188))->ctor_2(a2, a1);
        sub_145aabb40(((struct class_14626fc80 *)(&local_188)));
        *(uint8_t *)&local_88[48] = a4;
        sub_140dbdf50(((struct s_140185da0_0 *)(local_1c0)));
        sub_140dbe000(((struct class_14625c0a0 *)(&local_188)), ((struct s_140057960_0 *)(local_1c0)));
        if ((*(uint8_t *)(v4 + 64) & 4) != 0 || (*(uint8_t *)(v4 + 204) & 4) != 0) {
            local_1d8 = 0;
            sub_1430170d0(((struct class_14626b050 *)(&local_188)), a1, 0, 0, __unset(stack_28), __unset(stack_30), 0);
        }
    }
    local_188 = (uint64_t)&g_1467149b0;
    v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_88));
    if (v6 != NULL) {
        sub_1450cb0e0(v6, local_88);
    }
    *(uint64_u *)local_88 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)&local_188))->dtor();
    v5 = *(uint32_u *)v2;
L_b8:
    *(uint32_u *)v2 = v5 | 0x40000000;
    v7 = a2->f0x30_8;
    if (((a3 ^ 1) | (v7 != 3)) != 0) {
        v8 = v7;
    } else {
        sub_141b97540(*(uint32_u *)&g_14a9adadc, a1->f0x9c_32, a2);
        v8 = a2->f0x30_8;
    }
    v9 = (struct s_145aabc90_0 *)sub_144fc0920(a1->f0x9c_32);
    if (v9 != NULL && v8 == 3) {
        sub_145aabc90(v9, a2);
    }
    return;
}

struct class_14626fc80 *class_14626fc80::ctor_2(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3)
{
    uint128_t local_48;
    uint8_t local_38[24];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_14626fc80_vtbl *)((void *)&g_14626fc80));
    this->f0x130_8 = 0;
    this->f0x10_32 = 173;
    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_48, local_38);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_38, a2, a3);
    return this;
}

void sub_145aabb40(struct class_14626fc80 *a1)
{
    struct s_141961940_0 *v1;
    struct s_145aabb40_32 *v2;
    uint64_t v3;
    uint32_t v4;
    struct s_145aabb40_33 *v5;
    struct s_145aabb40_34 *v6;

    v1 = (struct s_141961940_0 *)sub_145245780(((struct class_14626b050 *)(a1)));
    v2 = (struct s_145aabb40_32 *)a1->vt->vf62(a1);
    if (((v1 == NULL) | (v2 == NULL)) != 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_149e40620)));
    v3 = sub_145aabbf0(v1, v2);
    if ((uint32_t)v3 == 0) {
        v4 = 0;
    } else {
        v4 = v3;
        v5 = (struct s_145aabb40_33 *)sub_144f3aef0(v2->f0x9c_32);
        if (v5 != NULL) {
            v6 = (struct s_145aabb40_34 *)sub_14112c960(v5, 0);
            if (v6 != NULL && v6->f0x100_8 == 1) {
                sub_1419612a0(v5->f0x8_64, (uint32_t)v3);
            }
        }
    }
    sub_141b97610(((struct s_140871b90_0 *)(a1)), v4);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e40620))); return;
}

int32_t sub_145aabbf0(struct s_141961940_0 *a1, struct s_141961940_0 *a2)
{
    uint64_t v1, v2, v3;
    struct s_1419612b0_0 *v4;
    uint128_t local_78;
    uint8_t local_68[32];
    uint8_t local_40[32];

    v1 = sub_141961940(a1);
    v2 = sub_141961940(a2);
    local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v3 = sub_141961000(&local_78);
    sub_1451acce0(((struct s_14012ea30_0 *)(local_40)));
    sub_140e4fdb0(local_40);
    v4 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_149dc5c20));
    *(v256_u *)local_68 = *(v256_u *)local_40;
    return sub_1419612b0(v4, (uint32_t)v1, 40, (uint32_t)v2, 0, (uint32_t)v3, ((uint64_t)(local_68)));
}

void sub_145aabc90(struct s_145aabc90_0 *a1, void *a2)
{
    uint64_t v1, v3, v4;
    uint32_t v2, v5, v7;
    struct s_145aabc90_32 *v6;
    struct s_145aabc90_33 *v8;
    uint64_t local_48;
    uint64_t local_40;

    v1 = ((uint64_t)(sub_145aabd60(a1->f0x8_64)));
    local_48 = v1;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x24_32;
    if (v2 == 0) {
        return;
    }
    v3 = 16;
    v4 = 0;
    v5 = v2;
    do {
        v6 = (struct s_145aabc90_32 *)sub_144de7c70(*(uint32_u *)(a1->f0x28_64 + v3));
        if (v6 == NULL || v6->f0x30_8 != 3) goto continue_b5;
        v7 = v6->f0x9c_32;
        v8 = (struct s_145aabc90_33 *)sub_144fab120(v7);
        if (v8 == NULL) goto continue_b5;
        if (v8->f0x132_8 != 0) goto continue_b5;
        if ((uint8_t)sub_144e23920(v7) != 0) goto continue_b5;
        if ((uint8_t)sub_144ed25e0(v7) != 0) goto continue_b5;
        if ((uint8_t)sub_14506d5a0(v7) != 0) {
            local_40 = (uint64_t)a2;
            sub_1440b5890(v6, &local_48, &local_40);
            v5 = a1->f0x24_32;
        }
    continue_b5:
        v4 = v4 + 1;
        v3 = v3 + 32;
    } while (v4 < v5);
    return;
}
