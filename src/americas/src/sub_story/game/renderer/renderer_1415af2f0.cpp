#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415af2f0.h"
#include "americas/src/sub_story/game/camera/camera_1400c1000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140355b80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1465bd630::dtor()
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;
    struct s_1400c1000_0 *v5;

    this->vt = ((struct class_1465bd630_vtbl *)((void *)&g_1465bd630));
    v1 = (void *)this->f0x28_64;
    v2 = this->f0x24_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = ((struct s_1400c1000_0 *)(*(ptr_u *)(((char *)(v1)) + v4)));
            if (v5 != NULL) {
                sub_1400c1000(v5);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 24);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)this->f0x28_64;
    }
    this->f0x24_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    return;
}
