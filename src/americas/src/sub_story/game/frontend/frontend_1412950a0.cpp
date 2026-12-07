#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1412950a0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/frontend/frontend_140072c40.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/network/network_1402895d0.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/scene/scene_140f9cb00.h"
#include "americas/src/sub_story/game/frontend/frontend_141295200.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/stats/stats_14505a3a0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/task/ai_14524fbe0.h"

int32_t class_1466a92e0::vf28()
{
    struct s_1412950a0_32 *v1;
    struct s_1412950a0_33 *v2;
    uint32_t v3, v5, v9;
    struct s_1412950a0_34 *v4;
    uint64_t v6;
    struct s_1412950a0_35 *v7;
    uint16_t v8;
    uint8_t v10;
    bool v11;
    void *v12;
    uint128_t local_38;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_1412950a0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        sub_144ecf9b0();
        return 0;
    }
    v2 = (struct s_1412950a0_33 *)sub_144da0df0(v1->f0x9c_32);
    v3 = atomic_and32((uint64_t)&v2->f0x14_32, 0xffffffef);
    sub_1451ba470(v2);
    sub_140271460(((struct class_1465435f0 *)(v2)), 1);
    sub_14524fbe0(((struct s_140188910_0 *)(sub_144fe39f0(v1->f0x9c_32))), 1);
    sub_14505a930(sub_144eb3550(v1->f0x9c_32), 6, 1);
    this->f0x3e8_64 = 0xffffffffffffffff;
    v4 = (struct s_1412950a0_34 *)sub_144e24670(v1->f0x9c_32);
    if (v4 == NULL) {
        sub_144ecf9b0();
        return 0;
    }
    if ((uint8_t)sub_140072c40(((char *)((void *)v4)) + 4288, 5.0f) == 0) {
        sub_144ecf9b0();
        return 0;
    }
    v5 = v4->f0x125c_32;
    v6 = (uint64_t)v5 & 0xffff;
    if (v6 == 0xffff || (uint32_t)v6 > 4799) {
        sub_144ecf9b0();
        return 0;
    }
    v7 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v6 << 3) + 3120)));
    if (v7 == NULL) {
        sub_144ecf9b0();
        return 0;
    }
    v8 = v7->f0x8_16;
    v9 = v5 >> 16;
    v10 = v8 != 0;
    v11 = v7->f0x48_16 != 0;
    if (v9 >= v8) {
        sub_144ecf9b0();
        return 0;
    }
    if ((v10 | v11) != 0) {
        v12 = (void *)v7->f0x0_64;
        if (v12 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 107))(v1, v11, v8)   != 0) {
                local_38 = *(uint128_u *)(((char *)(v12)) + (uint64_t)v9 * 52);
                sub_141295200(((struct s_14002cd70_0 *)(v1->f0x38_64)), ((struct s_14005c700_1 *)(&local_38)), ((char *)((void *)this)) + 1000);
            }
        }
    }
    sub_144ecf9b0();
    return 0;
}
