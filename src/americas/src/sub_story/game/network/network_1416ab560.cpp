#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1416ab560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146323fa0 *class_146323fa0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v4, v5, v8, v9;
    void *v2, *v6, *v7;
    uint32_t v3;

    this->vt = ((struct class_146323fa0_vtbl *)((void *)&g_146323fa0));
    if (this->f0x4a_16 != 0) {
        v1 = this->f0x40_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = (void *)this->f0x38_64;
    v3 = this->f0x34_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 << 6;
        v5 = 0;
        do {
            v6 = ((char *)(v2)) + v5;
            *(uint32_u *)(((char *)(v6)) + 36) = 0;
            v7 = ((char *)(v6)) + 40;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(((char *)(v6)) + 32) = 0;
            *(uint64_u *)v7 = 0;
            v5 = v5 + 64;
        } while (v4 != v5);
        v2 = (void *)this->f0x38_64;
    }
    this->f0x34_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    this->f0x24_32 = 0;
    v9 = this->f0x28_64;
    if (__builtin_expect(!!(v9 != 0), 0)) {
        sub_144d9c130(v9);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}
