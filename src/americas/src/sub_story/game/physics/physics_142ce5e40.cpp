#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142ce5e40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd590.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/physics/physics_142ce5dd0.h"
#include "americas/src/sub_story/game/physics/physics_142ce6080.h"
#include "americas/src/sub_story/game/streaming/streaming_143065af0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"
#include "americas/src/sub_story/game/audio/audio_1458f1990.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e6dad0.h"

uint64_t class_14635abe0::vf19(struct s_14055b390_1 *a2)
{
    uint64_t v1, v6;
    uint32_t v2, v4, v5;
    struct s_142ce5e40_33 *v3;
    uint16_t v7;
    uint8_t v8;
    uint8_t local_30[11];
    uint8_t local_20[32];

    v1 = a2->f0x108_64;
    v2 = *(uint32_u *)v1;
    if (v2 == 0x1ffff) {
        return v1;
    }
    v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return v4;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return v4;
    }
    v6 = v3->f0x0_64;
    if (v6 == 0) {
        v1 = v4;
    } else {
        v7 = this->f0x8_16;
        v8 = this->f0xa_8;
        *(uint64_u *)local_30 = v6 + v4 * v3->f0x8_32;
        *(uint16_u *)&local_30[8] = v7;
        *(uint8_t *)&local_30[10] = v8;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2563) != 1) {
            v1 = sub_142ce5f30(((struct s_142ce5f30_0 *)(local_30)));
        } else {
            *(ptr_u *)local_20 = local_30;
            *(ptr_u *)&local_20[8] = (void *)sub_142ce5f20;
            *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_20[24] = (void *)sub_140004380;
            v1 = ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)))));
        }
    }
    return v1;
}

uint64_t sub_142ce5f20(struct s_142ce5f30_0 *a1)
{
    return sub_142ce5f30(a1);
}

uint64_t sub_142ce5f30(struct s_142ce5f30_0 *a1)
{
    uint32_t v1, v5;
    struct s_142ce5f30_33 *v2;
    struct s_142ce5f30_34 *v3;
    struct s_142ce5f30_35 *v4;
    uint64_t v6;
    struct s_142ce5f30_32 *v7;
    struct s_1430660b0_0 *v8;
    uint8_t v9;
    uint8_t local_48[9];
    uint8_t local_38[32];

    v1 = *(uint32_u *)(a1->f0x0_64 + 156);
    v2 = (struct s_142ce5f30_33 *)sub_144da10f0(v1);
    if (v2 != NULL) {
        v3 = (struct s_142ce5f30_34 *)sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), 451);
        if (v3 == NULL) {
            v3 = (struct s_142ce5f30_34 *)sub_144f3ea40(((struct class_146628a10 *)(v2->f0x658_64)), 451);
            if (v3 == NULL) goto L_b3;
        }
        v4 = (struct s_142ce5f30_35 *)sub_145e6dad0(v3, 0, 0, a1->f0x9_8);
        if (a1->f0xa_8 != 1) {
            return (uint64_t)v4;
        }
        v5 = v3->f0x178_32;
        if ((v5 >> 17) & 1) {
            return (uint64_t)v3;
        }
        v3->f0x178_32 = v5 | 0x20000;
        return (uint64_t)v3;
    }
L_b3:
    v4 = (struct s_142ce5f30_35 *)sub_144f3e9a0(v1, 0, 0xffffffff);
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    v6 = sub_1452fec40(v4->f0xd0_32, ((struct class_146628a10 *)(v4->f0x1e0_64)), 0);
    if ((uint8_t)v6 == 0) {
        return v6;
    }
    v4 = (struct s_142ce5f30_35 *)sub_1458f1990(v4);
    if ((uint8_t)(uint64_t)v4 != 0) {
        return (uint64_t)v4;
    }
    v7 = (struct s_142ce5f30_32 *)a1->f0x0_64;
    if (a1->f0x9_8 == 1) {
        v8 = (struct s_1430660b0_0 *)sub_140d6b730(v7->f0x9c_32, 0, 0);
        if (v8 != NULL) {
            v4 = (struct s_142ce5f30_35 *)sub_1430660b0(v8, 1, 8, 0, 0);
            return (uint64_t)v4;
        }
    }
    *(ptr_u *)local_48 = v7;
    v9 = a1->f0x8_8;
    *(ptr_u *)local_38 = local_48;
    *(ptr_u *)&local_38[8] = (void *)sub_142ce6080;
    *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    *(uint8_t *)&local_48[8] = v9;
    v4 = (struct s_142ce5f30_35 *)sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
    return (uint64_t)v4;
}
