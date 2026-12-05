#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d60ba0.h"
#include "unsorted/14003eee0.h"
#include "unsorted/14099ada0.h"
#include "unsorted/144d9a260.h"

void class_1461d87f0::vf2(struct s_14003eee0_32 *a2)
{
    struct class_1461d87f0 *self = this;
    uint32_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v5;

    if ((uint64_t)a2 + 16 == (uint64_t)&self->f0x20_32) {
        return;
    }
    self->f0x24_32 = 0;
    v1 = a2->f0x14_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x18_64;
    v3 = (uint64_t)v1 << 3;
    if (self->f0x20_32 < v1) {
        v4 = self->f0x28_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        self->f0x28_64 = 0;
        self->f0x20_32 = 0;
        v5 = sub_144d9c140(4, v3);
        self->f0x28_64 = v5;
        if (v5 == 0) {
            __trap("bp");
        }
        self->f0x20_32 = v1;
    }
    v6 = (void *)self->f0x28_64;
    if (v1 != 1) {
        memcpy(v6, v2, v3);
    } else {
        *(uint64_u *)v6 = *(uint64_u *)v2;
    }
    self->f0x24_32 = v1;
    return;
}
