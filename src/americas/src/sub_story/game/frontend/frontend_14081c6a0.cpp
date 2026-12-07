#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14081c6a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/system/system_14081c020.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/physics/physics_1426eb9d0.h"
#include "americas/src/sub_story/game/peds/peds_142780630.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

uint64_t class_1466731d0::dtor()
{
    uint32_t v1, v4;
    struct s_14081c6a0_32 *v2, *v5;
    uint64_t v3;
    struct s_1450cb0e0_0 *v6;
    uint8_t local_30[8];
    uint8_t local_28[32];

    this->vt = ((struct class_1466731d0_vtbl *)((void *)&g_1466731d0));
    v1 = this->f0x18_32;
    if (((uint8_t)v1 & 2) == 0) {
        v2 = (struct s_14081c6a0_32 *)(uint64_t)v1;
    } else {
        v3 = this->f0x8_64;
        if (v3 == 0) {
            v2 = (struct s_14081c6a0_32 *)(uint64_t)v1;
        } else {
            *(uint64_u *)local_30 = v3;
            *(ptr_u *)local_28 = local_30;
            *(ptr_u *)&local_28[8] = (void *)sub_1426eb9d0;
            *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_28[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
            v2 = (struct s_14081c6a0_32 *)(uint64_t)this->f0x18_32;
        }
    }
    if (((uint8_t)(uint64_t)v2 & 4) != 0) {
        v2 = (struct s_14081c6a0_32 *)this->f0x10_64;
        if (v2 != NULL) {
            v4 = v2->f0x14_32;
            *(ptr_u *)local_28 = local_30;
            *(ptr_u *)&local_28[8] = (void *)sub_142780630;
            *(ptr_u *)&local_28[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_28[24] = (void *)sub_140004380;
            *(uint32_u *)local_30 = v4;
            v2 = (struct s_14081c6a0_32 *)sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
        }
    }
    v5 = (struct s_14081c6a0_32 *)this->f0x10_64;
    if (v5 != NULL) {
        v2 = (struct s_14081c6a0_32 *)sub_1450cb0e0(((struct s_1400016d0_33 *)(v5)), ((char *)((void *)this)) + 16);
    }
    this->f0x10_64 = 0;
    v6 = (struct s_1450cb0e0_0 *)this->f0x8_64;
    if (v6 != NULL) {
        v2 = (struct s_14081c6a0_32 *)sub_1450cb0e0(v6, ((char *)((void *)this)) + 8);
    }
    this->f0x8_64 = 0;
    return (uint64_t)v2;
}
