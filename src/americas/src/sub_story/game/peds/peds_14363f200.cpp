#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14363f200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/streaming/streaming_140315750.h"
#include "americas/src/sub_story/game/streaming/streaming_140315760.h"
#include "americas/src/sub_story/game/scene/scene_140315990.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/peds/peds_14363f1d0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_14647e690::vf1(struct s_14004dc20_0 *a2)
{
    struct s_14363f200_32 *v1;
    struct s_14363f200_34 *v2;
    uint32_t v3, v4, v5;

    v1 = (struct s_14363f200_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14363f200_32 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = ((struct s_14014bcc0_33 *)(*(ptr_u *)(((char *)((void *)v1)) + 0x6e68)));
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v3 = this->f0x10_32;
    if (v3 == 1) {
        v4 = this->f0x14_32;
        if (this->f0x18_8 == 0) {
            v1 = (struct s_14363f200_32 *)sub_140315760(v2->f0x44_32, ((void *)(v2->f0x48_64)), v4);
            if ((uint8_t)(uint64_t)v1 != 0) {
                return (uint64_t)v1;
            }
        }
        return sub_140315990(v2, v4, ((void *)(this->f0x20_64)));
    }
    if (v3 == 0) {
        v5 = this->f0x14_32;
        if (this->f0x18_8 == 0) {
            v1 = (struct s_14363f200_32 *)sub_1406d3bd0(v2->f0x24_32, v5);
            if ((uint8_t)(uint64_t)v1 != 0) {
                return (uint64_t)v1;
            }
        }
        return sub_140315750(v2, v5, ((void *)(this->f0x20_64)));
    }
    return v3;
}
