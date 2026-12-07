#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140164330.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

struct class_1463b72c0 *class_1463b72c0::deleting_dtor(uint32_t a2)
{
    struct s_140164330_32 *v1;
    uint32_t v2, v3, v6;
    uint64_t v4, v5, v7, v8, v9, v10;

    this->vt = ((struct class_1463b72c0_vtbl *)((void *)&g_1463b72c0));
    v1 = (struct s_140164330_32 *)this->f0x4f0_64;
    v2 = this->f0x4ec_32;
    if (v2 != 0) {
        v3 = v2;
        do {
            if (v1->f0x0_32 == 0) goto continue_b9;
            v1->f0x0_32 = 0;
            if (v1->f0x2a_16 != 0) {
                v4 = v1->f0x20_64;
                if (v4 != 0) {
                    sub_144d9c130(v4);
                }
            }
            if (v1->f0x1a_16 != 0) {
                v5 = v1->f0x10_64;
                if (v5 != 0) {
                    sub_144d9c130(v5);
                }
            }
            v6 = this->f0x4ec_32 - 1;
            this->f0x4ec_32 = v6;
            v3 = v6;
        continue_b9:
            v1 = ((struct s_140164330_32 *)(((char *)((void *)v1)) + 48));
        } while (v3 != 0);
        v1 = (struct s_140164330_32 *)this->f0x4f0_64;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x4e8_32 = 0;
    this->f0x4f0_64 = 0;
    if (__builtin_expect(!!(this->f0x4e2_16 != 0), 0)) {
        v7 = this->f0x4d8_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (__builtin_expect(!!(this->f0x46a_16 != 0), 0)) {
        v8 = this->f0x460_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (__builtin_expect(!!(this->f0x45a_16 != 0), 0)) {
        v9 = this->f0x450_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    sub_144fb0750(((void *)(this->f0x428_64)));
    this->vt = ((struct class_1463b72c0_vtbl *)((void *)&g_1463b9670));
    if (this->f0x12_16 != 0) {
        v10 = this->f0x8_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}
