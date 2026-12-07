#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1420b9090.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/camera/camera_140808f30.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"

uint64_t class_1465b7a50::vf6()
{
    struct s_1420b9090_32 *v1;
    struct s_1420b9090_33 *v2;

    this->f0x8c_8 = this->f0x8c_8 & 0xfe;
    v1 = (struct s_1420b9090_32 *)sub_144e761d0();
    v2 = (struct s_1420b9090_33 *)v1->f0x238_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v1 = (struct s_1420b9090_32 *)VCALL(v2, 1)(v2, 0xeb23ab1a);
        if ((uint8_t)(uint64_t)v1 != 0) {
            v1 = (struct s_1420b9090_32 *)((v2->f0x29c_8 & 2) == 0 ? (uint64_t)v2 + 32 : (uint64_t)v2 + 208);
            *(uint128_t *)(((char *)((void *)this)) + 64) = *(uint128_t *)(((char *)((void *)v1)) + 16);
            this->f0x8c_8 = this->f0x8c_8 | 1;
        }
    }
    return (uint64_t)v1;
}
