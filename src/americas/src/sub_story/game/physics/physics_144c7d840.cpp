#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144c7d840.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14019bd30.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/physics/physics_144c7d790.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/renderer/renderer_1452feab0.h"

void class_146701cc0::vf40(uint64_t a2, uint32_t a3)
{
    struct s_144c7d840_32 *v1;
    struct s_144c7d930_0 *v2;
    struct s_144c7d840_33 *v3;
    struct s_144c7d840_34 *v4;
    uint64_t local_38;
    uint8_t local_2c[4];
    uint64_t local_28;

    if (a3 == 6) {
        sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_28);
        v1 = (struct s_144c7d840_32 *)local_28;
        if (v1 == NULL) {
            return;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 17))(v1)   == 0) {
            return;
        }
        v2 = (struct s_144c7d930_0 *)sub_144dd0bd0(v1->f0x110_32);
        if (v2 != NULL) {
            local_38 = 0;
            v3 = (struct s_144c7d840_33 *)sub_144c7d930(v2, &local_38);
            if (v3 != NULL) {
                if ((uint8_t)sub_144c7da10(this->f0x98_32, (uint32_t)((int32_t)(v3->f0xd0_32 << 21) >> 21)) != 0) {
                    v4 = (struct s_144c7d840_34 *)local_38;
                    this->vt->vf49(this, v4, v3);
                    v4->f0xb2b_8 = v4->f0xb2b_8 | 0x10;
                    VCALL(v3, 6)(v3, 1, 0, local_2c);
                    sub_14065dcf0(((struct s_14065dcf0_0 *)(v1)), 1);
                    this->f0x9c_8 = 1;
                }
            }
        }
    } else if (a3 == 0) {
        this->f0x9c_8 = 0;
    }
    return;
}

void *sub_144c7d930(struct s_144c7d930_0 *a1, void *a2)
{
    uint8_t v1;
    struct s_144c7d930_34 *v2;
    struct s_144c7d930_33 *v3;
    struct s_144c7d930_32 *v4;
    struct s_144c7d930_35 *v5;

    *(uint64_u *)a2 = 0;
    v1 = a1->f0x30_8;
    if (v1 != 2) {
        if (!(v1 == 4)) {
            if (v1 != 3) {
                return NULL;
            }
            v4 = (struct s_144c7d930_32 *)sub_144da10f0(a1->f0x9c_32);
            if (v4 == NULL) {
                return NULL;
            }
            v3 = (struct s_144c7d930_33 *)sub_144eb7510(((struct class_146628a10 *)(v4->f0x650_64)), 1);
        } else {
            v2 = (struct s_144c7d930_34 *)sub_1452feab0(a1->f0x9c_32);
            if (v2 == NULL) {
                return NULL;
            }
            v3 = (struct s_144c7d930_33 *)sub_144f3ea60(((void *)(v2->f0x70_64)), 1, 0);
            if (v3 != NULL) {
                *(ptr_u *)a2 = v3;
                return (void *)v3->f0x18_64;
            }
            v3 = (struct s_144c7d930_33 *)sub_144f3ea60(((void *)(v2->f0x78_64)), 1, 0);
        }
        *(ptr_u *)a2 = v3;
        if (v3 != NULL) {
            return (void *)v3->f0x18_64;
        }
        return NULL;
    }
    v5 = (struct s_144c7d930_35 *)sub_144fe39f0(a1->f0x9c_32);
    if (v5 == NULL) {
        return NULL;
    }
    v3 = (struct s_144c7d930_33 *)sub_14019bd30(((struct class_146628a10 *)(v5->f0x80_64)));
    if (v3 == NULL || (v3->f0xd0_32 & 0x7ff) != 1) {
        return NULL;
    }
    *(ptr_u *)a2 = v3;
    return (void *)v3->f0x18_64;
}

int8_t sub_144c7da10(uint32_t a1, uint32_t a2)
{
    return (a1 == a2) | (a2 == -1);
}
