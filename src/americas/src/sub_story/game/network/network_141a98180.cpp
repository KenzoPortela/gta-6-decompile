#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a98180.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f2170.h"
#include "americas/src/sub_story/game/vfx/vfx_141502e00.h"
#include "americas/src/sub_story/game/network/network_141a98a00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_14636a2d0::dtor()
{
    uint32_t v1, v3;
    uint64_t v2, v5, v7;
    void *v4, *v6;

    this->vt = ((struct class_14636a2d0_vtbl *)((void *)&g_14636a2d0));
    v1 = this->f0x1c_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = (void *)this->f0x20_64;
            v5 = v2 << 3;
            v6 = *(ptr_u *)(((char *)(v4)) + v5);
            if (v6 != NULL) {
                VCALL(v6, 0)(v6, 1);
                v4 = (void *)this->f0x20_64;
                v3 = this->f0x1c_32;
            }
            *(uint64_u *)(((char *)(v4)) + v5) = 0;
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    this->f0x1c_32 = 0;
    v7 = this->f0x20_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    ((struct class_14636a0d0 *)((struct class_14636a0d0 *)this))->dtor(); return;
}
