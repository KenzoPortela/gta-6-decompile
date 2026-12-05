#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a576e0.h"
#include "unsorted/140001000.h"
#include "unsorted/14094d040.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/1455db8cc.h"

void class_1465ed910::vf4()
{
    struct class_1465ed910 *v1;

    v1 = (struct class_1465ed910 *)sub_144f97130(24);
    if (v1 != NULL) {
        ((struct class_1465ed910 *)(v1))->ctor(this);
    }
    return;
}

struct class_1465ed910 *class_1465ed910::ctor(struct class_1465ed910 *a2)
{
    struct class_1465ed910 *self = this;
    uint32_t v1;
    void *v2, *v7;
    uint64_t v3, v4, v5, v6, v8;
    v256_t v9;

    self->vt = ((struct class_1465ed910_vtbl *)((void *)&g_1465ed910));
    *(uint128_u *)&self->f0x8_32 = 0;
    v1 = a2->f0xc_32;
    if (v1 == 0) {
        return self;
    }
    v2 = (void *)a2->f0x10_64;
    v3 = (uint64_t)v1 << 6;
    v4 = sub_144d9c140(16, v3);
    self->f0x10_64 = v4;
    if (v4 == 0) {
        __trap("bp");
    }
    self->f0x8_32 = v1;
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v6 = 0;
    do {
        v7 = (void *)(v4 + v6);
        if (v7 == NULL) goto continue_b8;
        v8 = (uint64_t)v2 + 52 + v6;
        v9 = *(v256_u *)(v8 - 52);
        *(v256_u *)(((char *)(v7)) + 16) = *(v256_u *)(v8 - 36);
        *(v256_u *)v7 = v9;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)v5 == 0) {
            *(uint32_u *)(((char *)(v7)) + 48) = 0;
        }
        *(uint32_u *)(((char *)(v7)) + 48) = *(uint32_u *)(v8 - 4);
        *(uint32_u *)(((char *)(v7)) + 52) = *(uint32_u *)v8;
    continue_b8:
        v6 = v6 + 64;
    } while (v3 != v6);
    self->f0xc_32 = v1;
    return self;
}
