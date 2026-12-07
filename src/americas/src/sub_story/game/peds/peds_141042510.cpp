#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141042510.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/frontend/frontend_140623dc0.h"

uint64_t class_146635100::vf13(uint64_t a2, uint64_t a3, uint128_t a4)
{
    void *v1, *v4;
    uint64_t v2, v3;

    v1 = (void *)((struct class_146635500 *)((struct class_146635500 *)this))->vf13(__noarg, __noarg, a4);
    v2 = this->f0xe0_64;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v3 = 0;
    do {
        v1 = (void *)this->f0xd8_64;
        v4 = *(ptr_u *)(((char *)(v1)) + v3);
        if (v4 != NULL) {
            v1 = (void *)VCALL(v4, 13)(v4);
        }
        v3 = v3 + 16;
        v2 = v2 - 1;
    } while (v2 != 0);
    return (uint64_t)v1;
}
