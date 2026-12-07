#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1430163d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/physics/physics_1401140d0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/peds/peds_140329f40.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/task/ai_14068e100.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/network/network_141967a40.h"
#include "americas/src/sub_story/game/scene/scene_14213b5b0.h"
#include "americas/src/sub_story/game/control/control_1426b9410.h"
#include "americas/src/sub_story/game/task/ai_1426b9a80.h"
#include "americas/src/sub_story/game/scene/scene_1426b9ad0.h"
#include "americas/src/sub_story/game/scene/scene_1426c05d0.h"
#include "americas/src/sub_story/game/peds/peds_14270f320.h"
#include "americas/src/sub_story/game/task/ai_14270fba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14270fc70.h"
#include "americas/src/sub_story/game/peds/peds_14332e730.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/script/script_144fc0db0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14525ad80.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

void sub_1430163d0(struct s_140872830_3 *a1, struct s_140872830_2 *a2, struct s_14270f320_3 *a3)
{
    struct s_1450cb0e0_0 *v1;
    uint8_t local_1a0[56];
    uint64_t local_168;
    uint64_t local_68;

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        return;
    }
    if ((uint8_t)sub_143016490(a2, a1) == 0) {
        return;
    }
    if ((uint8_t)sub_144fc0db0(a2, a1) != 0) {
        ((struct class_146271d20 *)((struct class_146271d20 *)&local_168))->ctor_2(a2, a1, a3);
        sub_140dbdf50(((struct s_140185da0_0 *)(local_1a0)));
        sub_140dbe000(((struct class_14625c0a0 *)(&local_168)), ((struct s_140057960_0 *)(local_1a0)));
        local_168 = (uint64_t)&g_1467149b0;
        v1 = (struct s_1450cb0e0_0 *)local_68;
        if (v1 != NULL) {
            sub_1450cb0e0(v1, &local_68);
        }
        local_68 = 0;
        ((struct class_146209880 *)((struct class_146209880 *)&local_168))->dtor();
    }
    return;
}

int8_t sub_143016490(struct s_143016490_0 *a1, struct s_143016490_1 *a2)
{
    uint8_t v1, v6;
    uint64_t v2, v5, v9, v10;
    bool v3;
    struct s_143016490_32 *v4;
    uint32_t v7;
    void *v8;

    v1 = a2->f0x30_8;
    v2 = sub_140329f40(a1, 0x79fbb0c5);
    v3 = v1 != 2;
    if (v3 || (uint8_t)v2 != 0) {
        if (v3) goto L_b10;
        v4 = (struct s_143016490_32 *)a2->f0x20_64;
        v5 = 0;
    } else {
        v4 = (struct s_143016490_32 *)a2->f0x20_64;
        v5 = sub_1401140d0(((struct s_14006bfa0_0 *)(v4)), a2->f0x9c_32);
    }
    if (v4 == NULL) {
        v6 = 0;
    } else {
        v7 = v4->f0x410_32;
        if ((int32_t)v7 < 0) {
            return 1;
        }
        v6 = (v7 >> 27) & 1;
    }
    if (((uint8_t)v5 | v6) != 0) {
        return 1;
    }
L_b10:
    v5 = sub_144f3aef0(a1->f0x9c_32);
    if (v5 == 0) {
        return 1;
    }
    v8 = (void *)(v5 + 1232);
    if (((uint64_t)(sub_14525b1e0(v8, 71))) == (uint64_t)a2) {
        v9 = sub_14068e100(v8, 71);
        if ((uint32_t)v9 != 0) {
            v10 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v9, 71);
            return (uint32_t)v10 < 7501;
        }
    }
    return 0;
}

void sub_143016560(struct s_143016560_0 *a1, struct s_143016560_1 *a2, uint32_t a3, struct s_14270fba0_3 *a4, uint8_t a5)
{
    uint64_t v1;
    struct s_143016560_32 *v2;
    uint32_t v3;
    uint8_t v4;
    struct s_144ef62d0_0 *v5;
    struct s_1450cb0e0_0 *v6;
    uint8_t local_1f8[56];
    uint8_t local_1c0[56];
    uint64_t local_188;
    uint8_t local_88[55];

    if (a2 == NULL) {
        return;
    }
    if (a4 != NULL) {
        if ((uint8_t)sub_144fe0120(a4, a2, 1, ((uint64_t)a4 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
            return;
        }
    }
    if ((uint8_t)sub_144fc0db0(a2, a1) == 0) {
        return;
    }
    v1 = sub_143016490(a2, a1);
    v2 = (struct s_143016560_32 *)sub_141967a40(a1->f0x9c_32);
    if (v2 == NULL) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, a1->f0xc0_16, 30, 1, 1, 1, 1, 5);
        v2 = (struct s_143016560_32 *)sub_141967a40(a1->f0x9c_32);
        if (v2 == NULL) goto L_b9;
    }
    v3 = v2->f0xe0_32;
    if (((uint8_t)v3 & 8) == 0) {
        v2->f0xe0_32 = v3 | 8;
        if ((v2->f0xf8_64 | v2->f0xe8_64) != 0) {
            ((fn_t)v2->f0x100_64)(((char *)((void *)v2)) + 232, 3);
        }
    }
L_b9:
    if ((uint8_t)sub_144da28f0(a2->f0x9c_32) != 0) {
        sub_143330dd0(a1);
    }
    v4 = a5;
    if ((uint8_t)sub_1401140d0(((struct s_14006bfa0_0 *)(a1->f0x20_64)), a1->f0x9c_32) != 0) {
        v5 = (struct s_144ef62d0_0 *)sub_144e59150(a2->f0x9c_32);
        if ((uint8_t)sub_144ef62d0(v5, 0) == 0) {
            if (((uint8_t)v1 & (uint8_t)sub_144e238f0(a2->f0x9c_32)) == 1) {
                ((struct class_14627db70 *)((struct class_14627db70 *)&local_188))->ctor_2(a2, a1);
                sub_140dbdf50(((struct s_140185da0_0 *)(local_1c0)));
                sub_140dbe000(((struct class_14625c0a0 *)(&local_188)), ((struct s_140057960_0 *)(local_1c0)));
                ((struct class_1467149b0 *)((struct class_1467149b0 *)&local_188))->dtor();
            }
        }
    }
    ((struct class_14627d600 *)((struct class_14627d600 *)&local_188))->ctor_2(a2, a1, a4);
    *(uint8_t *)&local_88[52] = v4;
    *(uint8_t *)&local_88[53] = v1;
    *(uint8_t *)&local_88[54] = a3;
    sub_140dbdf50(((struct s_140185da0_0 *)(local_1f8)));
    sub_140dbe000(((struct class_14625c0a0 *)(&local_188)), ((struct s_140057960_0 *)(local_1f8)));
    local_188 = (uint64_t)&g_1467149b0;
    v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_88));
    if (v6 != NULL) {
        sub_1450cb0e0(v6, local_88);
    }
    *(uint64_u *)local_88 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)&local_188))->dtor();
    return;
}
