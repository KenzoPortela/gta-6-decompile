#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416aadb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14655c3a0 *class_14655c3a0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v5, v6, v8, v9;
    uint16_t v3;
    void *v4, *v7;

    this->vt = ((struct class_14655c3a0_vtbl *)((void *)&g_14655c3a0));
    if (__builtin_expect(!!(this->f0x9a_16 != 0), 0)) {
        v1 = this->f0x90_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x8a_16 != 0) {
        v2 = this->f0x80_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    v3 = this->f0x7a_16;
    if (v3 != 0) {
        v4 = (void *)this->f0x70_64;
        v5 = (uint32_t)v3 << 6;
        v6 = 0;
        do {
            v7 = ((char *)(v4)) + v6;
            if (*(uint16_u *)(((char *)(v7)) + 58) == 0) goto continue_b5;
            v8 = *(uint64_u *)(((char *)(v7)) + 48);
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
        continue_b5:
            v6 = v6 + 64;
        } while (v5 != v6);
        if (v4 != NULL) {
            sub_144d9c130(((uint64_t)(v4)));
        }
    }
    if (this->f0x6a_16 != 0) {
        v9 = this->f0x60_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 160);
    }
    return this;
}
