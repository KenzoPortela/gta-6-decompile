#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143b96a30.h"
#include "americas/src/sub_story/game/frontend/frontend_14207dbb0.h"
#include "americas/src/sub_story/game/stats/stats_143b78d10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14652f1d8 *class_14652f1d8::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v4, v5, v7;
    uint16_t v2, v12;
    void *v3, *v6, *v8, *v9, *v10, *v11;

    this->vt = ((struct class_14652f1d8_vtbl *)((void *)&g_14652f1d8));
    if (this->f0x4a_16 != 0) {
        v1 = this->f0x40_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = this->f0x32_16;
    if (v2 != 0) {
        v3 = (void *)this->f0x28_64;
        v4 = (uint64_t)v2 * 112;
        v5 = 0;
        do {
            v6 = ((char *)(v3)) + v5;
            if (*(uint16_u *)(((char *)(v6)) + 42) != 0) {
                v7 = *(uint64_u *)(((char *)(v6)) + 32);
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
            }
            v8 = ((char *)(v6)) + 16;
            v9 = *(ptr_u *)v8;
            if (v9 != NULL) {
                VCALL(v9, 0)(v9, 1);
            }
            *(uint64_u *)v8 = 0;
            v10 = ((char *)(v6)) + 8;
            v11 = *(ptr_u *)v10;
            if (v11 != NULL) {
                VCALL(v11, 0)(v11, 1);
            }
            *(uint64_u *)v10 = 0;
            v5 = v5 + 112;
        } while (v4 != v5);
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
    v12 = this->f0x1a_16;
    if (v12 != 0) {
        sub_143b78dc0(((struct s_143b78dc0_0 *)(this->f0x10_64)), v12);
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}
