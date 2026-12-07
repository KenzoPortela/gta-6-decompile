#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451a2fa0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144586e50.h"
#include "americas/src/sub_story/game/physics/physics_14525f380.h"
#include "americas/src/sub_story/game/network/network_1455c8f30.h"

int32_t class_14658da40::vf1(struct class_146568df0 *a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = ((struct class_1466323c0 *)((struct class_1466323c0 *)this))->vf1(a2);
    if ((uint8_t)v1 != 0) {
        if (a2 == NULL) {
            sub_144586e50(((struct class_1466323c0 *)(this)));
            v2 = 0xffffffff;
            v1 = (uint32_t)v1;
        } else {
            v2 = 1;
        }
        this->f0xa8_32 = v2;
    }
    return v1;
}

int8_t class_1466323c0::vf1(struct class_146568df0 *a2)
{
    uint64_t v1, v2, v3, v6, v7;
    void *v4;
    struct s_1451a2ff0_1 *v5;

    this->f0x80_64 = (uint64_t)a2;
    if (a2 != NULL) {
        v1 = *(uint64_u *)(a2->f0x0_64 + 208);
        if (v1 != (uint64_t)class_146568df0__vf26) {
            v2 = ((fn_t)v1)(a2);
            if (v2 == 0) {
                return 1;
            }
            v3 = *(uint64_u *)(a2->f0x0_64 + 208);
            if (v3 == (uint64_t)class_146568df0__vf26) {
                v4 = ((char *)((void *)a2)) + 0x9de0;
            } else {
                v4 = (void *)((fn_t)v3)(a2);
            }
        } else {
            v4 = ((char *)((void *)a2)) + 0x9de0;
        }
        if (v4 != this) {
            return 0;
        }
        v5 = (struct s_1451a2ff0_1 *)this->f0x80_64;
        if (v5 != NULL) {
            this->f0x78_32 = 2 - (uint32_t)((v5->f0x58_32 >> 29) & 1);
            v6 = *(uint64_u *)(v5->f0x0_64 + 160);
            if (v6 != (uint64_t)class_1466315c0__vf20) {
                v7 = ((fn_t)v6)(v5, v6, class_1466315c0__vf20);
            } else {
                v7 = v5->f0x268_64;
            }
            this->f0x88_64 = v7;
            return 1;
        }
    }
    this->f0x78_32 = 0;
    ((void (*)(FD_ANYARGS))sub_144586e50)(this,   &v7);
    return 1;
}
