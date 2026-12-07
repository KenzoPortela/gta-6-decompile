#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14124c720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/audio/audio_140178180.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/physics/physics_14124c930.h"
#include "americas/src/sub_story/game/peds/peds_14399fe40.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/peds/peds_144e71070.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/camera/camera_1453d3ca0.h"
#include "americas/src/sub_story/game/physics/physics_1453f3c00.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t class_1463c1270::vf29()
{
    struct s_14124c720_32 *v1;
    uint32_t v2, v3;
    struct s_14124c720_33 *v4;
    void *v5;
    float v6;
    uint8_t local_7708[30448];

    __chkstk();
    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_14124c720_32 *)this->f0x10_64;
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144e71070(v2) != 0) {
        v3 = v2;
    } else {
        sub_14124c7e0(this);
        v3 = v1->f0x9c_32;
    }
    v4 = (struct s_14124c720_33 *)sub_144d9f7c0(v3);
    if (v4 != NULL) {
        v5 = (void *)v4->f0x6e70_64;
        if (v5 != NULL) {
            sub_144ecfad0(((struct s_144ecfa30_0 *)(local_7708)), ((struct s_14020ed90_0 *)(((char *)(v5)) + 16)));
            sub_140832ee0(((struct s_140832ee0_0 *)(*(uint64_u *)&g_149feefc8)), v1->f0x9c_32);
            sub_144ecfa30(((struct s_144ecfa30_0 *)(local_7708)));
        }
    }
    v6 = this->f0xd4_f32;
    if (v6 != 0.0f) {
        if ((uint8_t)sub_140da6720(v1, 0x6f41f457) == 0) {
            sub_144ecf9b0();
            return 0;
        }
    }
    sub_1453f3c00(this);
    sub_144ecf9b0();
    return 0;
}

void sub_14124c7e0(struct class_1463c1270 *a1)
{
    uint32_t v1;
    struct s_14124c7e0_33 *v2;
    void *v3;
    struct s_14124c7e0_38 *v4;
    struct s_144d9e2f0_0 *v5;
    struct s_1453d3ca0_0 *v6;
    uint8_t local_21;
    uint64_t local_20;

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_14124c7e0_33 *)sub_14124c930(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)sub_1405c7460(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v1) + 1640))));
    if (v3 != NULL) {
        if (VCALL(v3, 63)(v3)   != 0) {
            if (*(uint64_u *)(VCALL(v3, 63)(v3)   + 80) != 0) {
                if (*(uint8_t *)(((char *)(sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156)))) + 0x62f9) == 1) {
                    v4 = ((struct s_1400525e0_33 *)(*(ptr_u *)(VCALL(v3, 63)(v3)   + 80)));
                    local_20 = 0;
                    sub_145147090(((struct s_14003bdc0_0 *)(((char *)((void *)v4)) + (uint64_t)v4->f0x78_32 * 48 + 128)), 0x9eb21a4f, &local_20);
                    v5 = (struct s_144d9e2f0_0 *)local_20;
                    if (v5 != NULL) {
                        sub_144debac0(&local_20, ((void *)(sub_144d9e2f0(v5, 0xca3c474))));
                        v6 = (struct s_1453d3ca0_0 *)local_20;
                        local_21 = 0;
                        if ((uint8_t)sub_1453d3ca0(v6, &local_21) != 0) {
                            sub_14399fe40(v2, 1);
                            sub_14399fe80(v2, local_21);
                        }
                    }
                }
            }
        }
    }
    if (v2->f0x9c_8 == 1) {
        if (*(uint32_u *)&g_14abbef40 - v2->f0xa4_32 >= 1001) {
            sub_14399fe40(v2, 0);
        }
    }
    return;
}
