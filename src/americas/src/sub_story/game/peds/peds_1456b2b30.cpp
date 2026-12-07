#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456b2b30.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140047f30.h"
#include "americas/src/sub_story/game/scene/scene_14032bdc0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"

struct s_140003340_34 *class_14669a6e0::vf43(struct s_140003340_34 *a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1, v3, v8, v10, v11, v13;
    struct s_1456b2b30_32 *v2, *v4, *v5, *v7, *v12;
    uint16_t v6, v14;
    uint32_t v9;
    uint8_t local_48[8];
    uint8_t local_40[8];
    uint8_t local_38[8];

    v1 = sub_144e05fa0(((struct class_146699e40 *)(this->f0x8_64)));
    v2 = (struct s_1456b2b30_32 *)this->f0x10_64;
    v3 = VCALL(v2, 22)(v2);
    v4 = (struct s_1456b2b30_32 *)this->f0x8_64;
    v5 = (struct s_1456b2b30_32 *)this->f0x10_64;
    if ((uint32_t)v1 == a3) {
        if (((v5 == NULL) | (v4 == NULL) | ((uint8_t)v3 ^ 1)) != 1) goto L_1456b2c57;
        sub_1451986d0(v5, ((struct s_1402c5990_0 *)(local_48)));
        v6 = (uint16_t)a4 + *(uint16_u *)&local_48[4];
        v7 = (struct s_1456b2b30_32 *)this->f0x10_64;
        if (v7 == NULL) {
            v8 = 0;
        } else {
            v9 = v7->f0x10_32;
            v8 = v9 + (v9 == 0);
        }
        v10 = (uint64_t)local_38;
        v11 = ((uint64_t)v6 << 32) | v8 | 0xffff000000000000;
    } else {
        v12 = v4 == NULL ? v4 : v5;
        if (((uint8_t)v3 & (v12 != NULL)) != 1) goto L_1456b2c57;
        v13 = sub_144ee3c10(v12, a3);
        if ((uint16_t)v13 == 0xffff) goto L_1456b2c57;
        v14 = (uint32_t)a4 + (uint32_t)sub_14002ca80(((struct s_14002cd70_38 *)(v12->f0x170_64)), ((struct s_14002ca80_1 *)(v12->f0x1a8_64)), (uint16_t)v13);
        sub_14032bdc0(v12->f0x10_32, ((struct s_1402c5990_0 *)(local_48)), v14);
        v10 = (uint64_t)local_40;
        v11 = *(uint64_u *)local_48;
    }
    sub_1451e9550(((void *)(v10)), v11);
    this->vt->vf14(this, a2, v10);
    return a2;
L_1456b2c57:
    *(uint128_u *)a2 = 0;
    a2->f0x10_32 = 0xffffffff;
    return a2;
}
