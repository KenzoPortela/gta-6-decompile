#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140ee24b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_1406128a0.h"
#include "americas/src/sub_story/game/scene/scene_1406efeb0.h"
#include "americas/src/sub_story/game/network/network_141634fc0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"

int32_t class_1466e2430__vf19(uint64_t a1, struct s_140ee24b0_1 *a2)
{
    struct s_140ee24e0_0 *v1, *v2;

    v1 = (struct s_140ee24e0_0 *)sub_1406efeb0(a2->f0x8_64);
    if (v1 == NULL) {
        v2 = v1;
    } else {
        v2 = (struct s_140ee24e0_0 *)sub_140ee24e0(v1);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}

int8_t sub_140ee24e0(struct s_140ee24e0_0 *a1)
{
    struct s_140ee24e0_32 *v1;
    uint8_t v2;

    v1 = (struct s_140ee24e0_32 *)sub_144db7b80(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (v1->f0x14_8 & 8) == 0;
        if ((uint8_t)sub_140ee2530(a1) == v2) {
            sub_140ee2690(a1);
            sub_141634fc0(a1);
        }
    }
    return v1 != NULL;
}

int8_t sub_140ee2530(struct s_140ee2530_0 *a1)
{
    uint8_t v1;
    uint32_t v2;
    struct s_140ee2530_32 *v3;
    uint64_t v4;

    if ((uint8_t)sub_140ee25a0(a1) == 0) {
        v1 = 0;
    } else {
        v2 = a1->f0x9c_32;
        v3 = (struct s_140ee2530_32 *)sub_144db7b80(v2);
        if (v3 == NULL || (v3->f0x16_8 & 8) == 0) {
            v4 = sub_144ef6280(v2);
            if (v4 != 0) {
                v1 = 1;
                if (*(int8_t *)(v4 + 49) < 0 || *(int8_t *)(v4 + 189) < 0) {
                    return v1;
                }
            }
            return sub_14534c8f0(a1);
        }
        v1 = 1;
    }
    return v1;
}

int32_t sub_140ee25a0(struct s_140ee25a0_0 *a1)
{
    uint64_t rbx;
    uint32_t v1, v3, v5;
    struct s_140ee25a0_32 *v2;
    uint64_t v4, v9;
    struct s_144ef62d0_0 *v6;
    struct s_140ee25a0_33 *v7;
    int32_t v8;

    v1 = a1->f0x9c_32;
    v2 = (struct s_140ee25a0_32 *)sub_144db7b80(v1);
    v3 = (rbx & 0xffffffffffffff00) | (uint8_t)(v2 != NULL);
    if (v2 != NULL && (v2->f0x1c_8 & 1) != 0) {
        return 0;
    }
    v4 = sub_144ef6280(v1);
    if (v4 != 0) {
        if ((*(uint8_t *)(v4 + 75) & 0x10) != 0 || (*(uint8_t *)(v4 + 215) & 0x10) != 0 || ((a1->f0xe8_32 & 0x380000) == 0x180000 && *(int8_t *)(v4 + 25) >= 0 && *(int8_t *)(v4 + 165) >= 0)) {
            return 0;
        }
        v5 = (v4 & 0xffffffffffffff00) | 1;
        if (*(int8_t *)(v4 + 49) < 0 || *(int8_t *)(v4 + 189) < 0) {
            return v5;
        }
    }
    if ((uint8_t)sub_144e72530(v1) == 0) {
        return v3;
    }
    v6 = (struct s_144ef62d0_0 *)sub_144e59150(v1);
    if ((uint8_t)sub_144ef62d0(v6, 0) == 0) {
        return v3;
    }
    v7 = (struct s_140ee25a0_33 *)sub_144da10f0(a1->f0x9c_32);
    if (v7 == NULL || (v7->f0x3c0_8 & 8) == 0) {
        return v3;
    }
    v8 = v7->f0x3b8_32;
    if (v8 >= 1) {
        v9 = 0;
        do {
            if ((uint32_t)*(uint16_u *)((void *)v7 + (v9 << 2) + 850) << 16 == 0x1830000) {
                return 0;
            }
            v9 = v9 + 1;
        } while ((uint64_t)v8 != v9);
    }
    return v3;
}

uint64_t sub_140ee2690(struct s_140ee2690_0 *a1)
{
    struct s_140ee2690_32 *v1;
    uint64_t v2;
    uint32_t v3, v4, v5, v6;

    v1 = (struct s_140ee2690_32 *)sub_145049640(a1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = sub_140ee2530(a1);
    v3 = v1->f0x14_32;
    if ((uint8_t)v2 == 0) {
        if (((uint8_t)v3 & 8) == 0) {
            v4 = v3;
        } else {
            v4 = v3 & 0xfffffff7;
            v1->f0x14_32 = v4;
        }
    } else if (((uint8_t)v3 & 8) == 0) {
        v4 = v3 | 8;
        v1->f0x14_32 = v4;
    } else {
        v4 = v3;
    }
    if ((v4 & 0x80008) != 0) {
        v5 = a1->f0x9c_32;
        v2 = sub_144e72530(v5);
        if ((uint8_t)v2 == 0) {
            v2 = sub_144e3fa30(v5);
            if ((uint8_t)v2 == 0) {
                if ((v4 >> 22) & 1) {
                    return v2;
                }
                v6 = v4 | 0x400000;
                goto L_b11;
            }
        }
    }
    if (!((v4 >> 22) & 1)) {
        return v2;
    }
    v6 = v4 & 0xffbfffff;
L_b11:
    v1->f0x14_32 = v6;
    v1 = (struct s_140ee2690_32 *)sub_144f12500(a1->f0x9c_32);
    if (v1 != NULL) {
        return sub_1406128a0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 696), v1);
    }
    return (uint64_t)v1;
}
