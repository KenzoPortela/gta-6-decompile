#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14187de50.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"
#include "americas/src/sub_story/game/frontend/frontend_140daa8f0.h"
#include "americas/src/sub_story/game/network/network_14187deb0.h"

void class_1463d9c70::vf12()
{
    int32_t v1;
    void *v2;
    uint64_t v3;
    struct s_14187de50_32 *v4;

    if (this->f0x230_64 == 0) {
        return;
    }
    v1 = this->f0x28c_32;
    if (v1 < 1) {
        return;
    }
    v2 = ((char *)((void *)this)) + 32;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_14031ef90_34 *)(*(ptr_u *)(this->f0x290_64 + (v3 << 3))));
        if (v4 != NULL && (v4->f0x29c_8 & 1) != 0) {
            sub_14187deb0(v4, ((struct class_1465ad8c0 *)(v2)));
        }
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) break;
    }
    return;
}
