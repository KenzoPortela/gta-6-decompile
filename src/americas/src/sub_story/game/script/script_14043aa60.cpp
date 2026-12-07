#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14043aa60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t class_1465049a0::vf3(struct s_14043aa60_1 *a2)
{
    struct class_1465049a0 *self = this;
    void *v1, *v3, *v6;
    uint32_t v2;
    uint64_t v4, v5;

    v1 = ((char *)((void *)a2)) + 40;
    self->f0x18_32 = a2->f0x20_32;
    if ((void *)v1 == &self->f0x8_32) {
        return (uint64_t)v1;
    }
    self->f0xc_32 = 0;
    v2 = a2->f0x2c_32;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v3 = (void *)a2->f0x30_64;
    v4 = (uint64_t)v2 << 3;
    if (self->f0x8_32 < v2) {
        v5 = self->f0x10_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        self->f0x10_64 = 0;
        self->f0x8_32 = 0;
        v1 = (void *)sub_144d9c140(4, v4);
        self->f0x10_64 = (uint64_t)v1;
        if (v1 == NULL) {
            __trap("bp");
        }
        self->f0x8_32 = v2;
    }
    v6 = (void *)self->f0x10_64;
    if (v2 != 1) {
        if (v2 != 2) {
            v1 = (void *)memcpy(v6, v3, v4);
        } else {
            *(uint128_u *)v6 = *(uint128_u *)v3;
        }
    } else {
        v1 = *(ptr_u *)v3;
        *(ptr_u *)v6 = v1;
    }
    self->f0xc_32 = v2;
    return (uint64_t)v1;
}
