#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14211f0f0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/audio/audio_1407b0760.h"
#include "americas/src/sub_story/game/frontend/frontend_14144d340.h"
#include "americas/src/sub_story/game/audio/audio_1417b5120.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_145213fe0.h"

void class_1461dec90::vf2(struct s_14211f0f0_1 *a2, struct s_14004d0b0_0 *a3, uint64_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v3, v4;
    uint64_t v5, v9, v12;
    void *v6;
    uint8_t v7, v10;
    struct s_144dd3550_0 *v8;
    struct s_144dd3550_0 *v11;
    uint32_t local_48;

    if (a2 == NULL || a2->f0x0_8 != 30) {
        return;
    }
    v1 = a5;
    v2 = a6;
    this->f0x180_64 = (uint64_t)a2;
    ((struct class_146682670 *)((struct class_146682670 *)this))->vf2(((struct s_1417b5360_1 *)(a2)), a3, a4, v1, v2);
    if (a3 != NULL) {
        v3 = (int16_t)a3->f0x18_16;
    } else {
        v3 = 0xffffffff;
    }
    this->f0x174_32 = v3;
    v4 = *(uint32_u *)&g_149e58524;
    *(uint32_u *)&g_149e58524 = v4 + 1;
    this->f0x178_32 = v4;
    this->f0x170_32 = 0;
    if (this->f0x180_64 == 0) {
        return;
    }
    v5 = 0;
    v6 = ((char *)((void *)this)) + 240;
    do {
        if ((uint32_t)v5 > 3) goto continue_b13;
        switch ((uint64_t)(uint32_t)v5) {
        case 0:
            v7 = *(uint32_u *)(this->f0x180_64 + 37);
            break;
        case 1:
            v7 = *(uint32_u *)(this->f0x180_64 + 41);
            break;
        case 2:
            v7 = *(uint32_u *)(this->f0x180_64 + 45);
            break;
        case 3:
            v7 = *(uint32_u *)(this->f0x180_64 + 49);
            break;
        default:
            __unreachable();
        }
        v8 = (struct s_144dd3550_0 *)sub_144ddb100(8);
        sub_145213fe0(v7, 0xffffffff, ((struct s_140196350_32 *)(&local_48)));
        v9 = ((uint64_t)(sub_144dd3550(v8, local_48, 16)));
        if (v9 != 0) {
            *(uint64_u *)(((char *)(v6)) - 16) = v9;
            *(uint32_u *)v6 = *(uint32_u *)(g_14ab7f610 + ((int64_t)*(int32_u *)(((char *)(sub_144ddb100(8))) + 172) << 2));
        }
    continue_b13:
        v5 = v5 + 1;
        v6 = ((char *)(v6)) + 24;
    } while (v5 != 5);
    sub_14144d440(this);
    v10 = *(uint32_u *)(this->f0x180_64 + 53);
    v11 = (struct s_144dd3550_0 *)sub_144ddb100(8);
    sub_145213fe0(v10, 0xffffffff, ((struct s_140196350_32 *)(&local_48)));
    v12 = ((uint64_t)(sub_144dd3550(v11, local_48, 16)));
    if (v12 != 0) {
        this->f0x158_64 = v12;
        this->f0x168_32 = *(uint32_u *)(g_14ab7f610 + ((int64_t)*(int32_u *)(((char *)(sub_144ddb100(8))) + 172) << 2));
        sub_14144d400(this); return;
    }
    return;
}
