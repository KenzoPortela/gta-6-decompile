#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1457228d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369480.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/scene/scene_140954480.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/audio/audio_1411b95f0.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/renderer/renderer_141416270.h"
#include "americas/src/sub_story/game/renderer/renderer_141416500.h"
#include "americas/src/sub_story/game/network/network_1414d43f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141774260.h"
#include "americas/src/sub_story/game/network/network_141b8a400.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6310.h"

void sub_1457228d0(struct class_146517f10 *a1, struct s_1457228d0_1 *a2)
{
    struct s_1414d43f0_0 *v1;
    uint32_t v2;
    struct class_1463425e0 *v3;
    uint8_t local_3c8[652];

    v1 = (struct s_1414d43f0_0 *)sub_144fbf8e0(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1414d43f0(v1);
    }
    ((struct class_14670bfe8 *)((struct class_14670bfe8 *)local_3c8))->ctor();
    if (*(uint8_t *)&local_3c8[624] == 0) {
        *(uint8_t *)&local_3c8[624] = 1;
    }
    v2 = (uint32_t)sub_145722ac0(a1, a2);
    if (*(uint32_u *)&local_3c8[648] != v2) {
        *(uint32_u *)&local_3c8[648] = v2;
    }
    v3 = (struct class_1463425e0 *)sub_14130ca10();
    if (v3 != NULL) {
        ((struct class_1463425e0 *)(v3))->ctor(((struct s_141416500_1 *)(local_3c8)));
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v3)), 0);
    sub_1411b96e0(*(uint32_u *)(a1->f0x10_64 + 156), 20, 1);
    sub_1457229a0(a1, a2->f0x9c_32);
    return;
}

void sub_1457229a0(struct class_146517f10 *a1, uint32_t a2)
{
    struct s_14529f360_0 *v1;
    uint8_t local_410[144];
    uint8_t local_380[864];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(a2);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_145722a60(v1) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_140fe2040(v1, 25) == 0), 0)) {
            ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->ctor_4(25, 0xffffffff, 0);
            sub_140f20540(v1, ((struct class_1461bf888 *)(local_410)), ((struct class_14641c458 *)(local_380)));
            sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 1544)), ((struct class_1461bf888 *)(local_410)));
            ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->dtor();
        } else {
            sub_141b8a400(v1, ((struct class_1461bf888 *)(local_380)));
            sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 1544)), ((struct class_1461bf888 *)(local_380)));
        }
    }
    return;
}

int8_t sub_145722a60(struct s_145722a60_0 *a1)
{
    uint64_t v1;
    struct s_145722a60_32 *v2;
    struct s_145722a60_33 *v3;

    if ((uint8_t)sub_1404cb630(a1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_140fe2040(a1, 25) != 0) {
        return 0;
    }
    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_145722a60_32 *)sub_144da6540(*(uint32_u *)(v1 + 156));
    if (v2 != NULL) {
        v3 = (struct s_145722a60_33 *)v2->f0x1080_64;
        if (v3 != NULL && (int8_t)v3->f0x10_8 <= -1) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_145722ac0(struct class_146517f10 *a1, struct s_145722ac0_1 *a2)
{
    int32_t v1, v5, v6, v8, v12, v16;
    struct s_145722ac0_32 *v2;
    uint64_t v3;
    uint8_t v4;
    struct s_145722ac0_33 *v7;
    struct s_145722ac0_34 *v9;
    struct s_145722ac0_35 *v10;
    struct s_145722ac0_36 *v11;
    struct s_145722ac0_38 *v13;
    struct s_145722ac0_39 *v14;
    struct s_145722ac0_40 *v15;

    v1 = a2->f0x9c_32;
    v2 = (struct s_145722ac0_32 *)sub_144fa1860(v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 0x40001;
    } else {
        v3 = ((uint32_t)(v2->f0xe63_8 >> 7) << 6) | 0x40001;
    }
    v4 = a1->f0x557_8;
    if (__builtin_expect(!!((v4 & 0x20) != 0), 0)) {
        v5 = v2->f0xe60_32;
        a1->f0x557_8 = v4 & 0xdf;
        v6 = a2->f0x9c_32;
        v3 = (uint32_t)((v5 >> 31 << 23) + v3 + 0x800000);
    } else {
        v6 = v1;
    }
    v7 = (struct s_145722ac0_33 *)sub_1450e1520(v6);
    if (v7 == NULL) {
        v8 = (uint8_t)sub_14527f5c0(a2, 0, 0, 1) == 0 ? (uint32_t)v3 : (uint32_t)v3 | 4;
        return a1->f0x394_32 != 24 ? v8 : v8 | 0x20000;
    }
    v9 = (struct s_145722ac0_34 *)v7->f0x90_64;
    if (((v9 == NULL) | (v7->f0x88_64 == (uint64_t)v9)) == 0) {
        v10 = (struct s_145722ac0_35 *)v9->f0x20_64;
        if (v10 != NULL) {
            v11 = (struct s_145722ac0_36 *)v10->f0x28_64;
            if (v11 != NULL) {
                v12 = ((*(uint32_u *)(v11->f0x10_64 + 840) << 1) & 2) | (uint32_t)v3;
                v3 = (uint8_t)sub_1454d6310(v11) != 0 ? v12 : v12 | 0x200;
            }
        }
    }
    v13 = (struct s_145722ac0_38 *)v7->f0xb8_64;
    if (((v13 == NULL) | (v7->f0xb0_64 == (uint64_t)v13)) == 0) {
        v14 = (struct s_145722ac0_39 *)v13->f0x20_64;
        if (v14 != NULL) {
            v15 = (struct s_145722ac0_40 *)v14->f0x28_64;
            if (v15 != NULL) {
                v16 = ((*(uint32_u *)(v15->f0x10_64 + 840) << 1) & 2) | (uint32_t)v3;
                v3 = (uint8_t)sub_1454d6310(v15) != 0 ? v16 : v16 | 0x200;
            }
        }
    }
    v8 = (uint8_t)sub_14527f5c0(a2, 0, 0, 1) == 0 ? (uint32_t)v3 : (uint32_t)v3 | 4;
    return a1->f0x394_32 != 24 ? v8 : v8 | 0x20000;
}
