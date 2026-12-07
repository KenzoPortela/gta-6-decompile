#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1458363a0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_141912220.h"
#include "americas/src/sub_story/game/vfx/vfx_141af20b0.h"
#include "americas/src/sub_story/game/script/script_143649370.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dd010.h"

void class_14647d050::dtor()
{
    uint16_t v1, v3;
    uint64_t v2, v6;
    void *v4;
    struct s_1436493c0_0 *v5;

    this->vt = ((struct class_14647d050_vtbl *)((void *)&g_14647d050));
    v1 = this->f0x38_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(ptr_u *)(this->f0x30_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x38_16;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    v5 = (struct s_1436493c0_0 *)this->f0x40_64;
    if (v5 != NULL) {
        sub_1436493c0(v5);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 88);
    }
    if (this->f0x3a_16 != 0) {
        v6 = this->f0x30_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    ((struct class_14647cdb0 *)((struct class_14647cdb0 *)this))->dtor(); return;
}
