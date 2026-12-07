#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141736ef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/stats/stats_1404ed0e0.h"
#include "americas/src/sub_story/game/text/text_14050c420.h"
#include "americas/src/sub_story/game/scene/scene_1405389d0.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/peds/peds_144edcba0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/physics/physics_1450b4630.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"

uint64_t class_146343980::vf19(uint32_t a2)
{
    uint32_t v1, v6;
    struct s_141736ef0_33 *v2;
    struct s_141736ef0_34 *v3;
    struct s_141736ef0_36 *v4;
    void *v5;
    uint8_t local_3c[4];
    uint8_t local_38[16];

    v1 = *(uint32_u *)(this->f0x8_64 + 156);
    v2 = (struct s_141736ef0_33 *)sub_144da28f0(v1);
    if ((uint8_t)(uint64_t)v2 == 0) {
        return (uint64_t)v2;
    }
    v2 = (struct s_141736ef0_33 *)sub_144da6540(v1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_141736ef0_34 *)v2->f0x10a8_64;
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    if ((uint32_t)sub_141737010(((struct s_1400016d0_33 *)(v3->f0x8_64)), a2) != 51) {
        return sub_14089ed30(v3);
    }
    if ((uint8_t)sub_1450b4630(*(uint32_u *)(this->f0x8_64 + 156)) != 0) {
        return sub_14089ed30(v3);
    }
    v2 = (struct s_141736ef0_33 *)sub_141737010(((struct s_1400016d0_33 *)(v3->f0x8_64)), __noarg);
    if ((uint32_t)(uint64_t)v2 != 51) {
        return (uint64_t)v2;
    }
    v2 = (struct s_141736ef0_33 *)sub_1450718b0(((struct s_1400016d0_33 *)(this->f0x8_64)), 1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    *(uint16_u *)local_3c = *(uint16_u *)(((char *)((void *)v2)) + 0x2b1c);
    *(uint8_t *)&local_3c[2] = *(uint8_t *)(((char *)((void *)v2)) + 0x2b1e);
    *(uint8_t *)&local_3c[3] = 0;
    v2 = (struct s_141736ef0_33 *)sub_14050c420(v2, ((struct s_140045f20_0 *)(local_38)), ((struct s_140143bb0_42 *)(local_3c)));
    v4 = ((struct s_141736ef0_36 *)(*(ptr_u *)&local_38[8]));
    if (v4 == NULL) {
        return (uint64_t)v2;
    }
    v5 = *(ptr_u *)local_38;
    v2 = (struct s_141736ef0_33 *)VCALL(v4, 0)(v4, 0x7c63cf00);
    v6 = atomic_add32((uint64_t)v5, 0xffffffff);
    return (uint64_t)v2;
}

int32_t sub_141737010(struct s_14089efc0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2;
    struct s_141737010_32 *v3;
    uint32_t v4, v8, v11;
    uint8_t v5, v7;
    struct s_141737010_33 *v6;
    uint128_t v9, v10;
    uint64_t local_50;

    v1 = sub_14089efc0(a1, (a2 & 0xffffffffffffff00) | 1);
    v2 = sub_14089f070(a1);
    if ((uint8_t)v1 != 0 || (uint8_t)v2 != 0) {
        v3 = (struct s_141737010_32 *)sub_145234a80(a1, 0, 0);
        if ((((uint8_t)v1 ^ 1) | (v3 == NULL)) != 0) {
            v4 = 0;
            return (uint8_t)v2 == 0 ? v4 : 187;
        }
        v5 = 1;
        v6 = (struct s_141737010_33 *)sub_1450718b0(a1, 1);
        if (v6 == NULL) {
            v4 = 0;
            return (uint8_t)v2 == 0 ? v4 : 187;
        }
        v7 = v3->f0xfa_8;
        if ((uint8_t)(v7 - 5) >= 2) {
            v5 = (uint8_t)sub_144dd09f0(v3->f0x9c_32);
        }
        sub_14089f170(v6, &local_50, v7);
        v8 = *(uint32_u *)&g_14a9b3f50;
        v9 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_50))))), v8);
        if (v5 == 0) {
            v10 = 0;
        } else {
            sub_14501bda0(v6->f0x308_64, v6->f0x2a45_8, &local_50, v6->f0x2de8_16, v6->f0x2dea_8);
            v10 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_50))))), v8);
        }
        if (as_f32((uint32_t)v10) > as_f32((uint32_t)v9)) {
            v4 = 230;
        } else {
            v4 = (uint32_t)sub_14089f1c0(v3->f0xfa_8);
        }
        v11 = (uint8_t)v2 == 0 ? v4 : 187;
    } else {
        v11 = (uint8_t)sub_144edcba0(a1) != 0 ? (uint32_t)348 : 51;
    }
    return v11;
}
