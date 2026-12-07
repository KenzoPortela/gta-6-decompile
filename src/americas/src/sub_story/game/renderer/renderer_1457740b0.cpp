#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457740b0.h"
#include "americas/src/sub_story/game/camera/camera_1400c1000.h"
#include "americas/src/sub_story/game/renderer/renderer_140300720.h"
#include "americas/src/sub_story/game/network/network_1403007c0.h"
#include "americas/src/sub_story/game/network/network_141b444f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1465bd5f0::dtor()
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;
    struct s_1403007c0_0 *v5;

    this->vt = ((struct class_1465bd5f0_vtbl *)((void *)&g_1465bd5f0));
    v1 = (void *)this->f0x38_64;
    v2 = this->f0x34_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = ((struct s_1400c1000_0 *)(*(ptr_u *)(((char *)(v1)) + v4)));
            if (v5 != NULL) {
                sub_1403007c0(v5);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 24);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)this->f0x38_64;
    }
    this->f0x34_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    return;
}
