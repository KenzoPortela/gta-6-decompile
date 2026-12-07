#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142038d50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1401ff310.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/renderer/renderer_140d7c210.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a5110.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_146476120::vf4()
{
    struct s_142038d50_32 *v1;
    struct s_1401ff310_0 *v2;
    uint128_t v3;

    v1 = (struct s_142038d50_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_142038d50_32 *)v1->f0x10_64;
    if (v1 != NULL) {
        v1 = (struct s_142038d50_32 *)sub_144e6ea40(*(uint32_u *)(((char *)((void *)v1)) + 156));
        if (v1 != NULL) {
            v2 = (struct s_1401ff310_0 *)sub_144e6e9f0(v1);
            this->f0x74_32 = 0;
            sub_140d7c6b0(((struct s_140d7c6b0_0 *)(((char *)((void *)this)) + 24)), v2);
            v1 = (struct s_142038d50_32 *)sub_1401ff310(v2, 0x517bd877);
            if ((uint8_t)(uint64_t)v1 != 0) {
                v3 = ((float (*)(FD_ANYARGS))sub_1401ff510)(v2, 0x517bd877,   &v1);
                this->f0x40_32 = v3;
                this->f0x30_32 = v3;
                this->f0x34_32 = 0;
            }
        }
    }
    return (uint64_t)v1;
}
