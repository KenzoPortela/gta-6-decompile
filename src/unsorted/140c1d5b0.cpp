#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c1d5b0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140096e60.h"
#include "unsorted/1400b4580.h"
#include "unsorted/140a0f600.h"
#include "unsorted/140a82490.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145237d80.h"
#include "unsorted/1452f8660.h"
#include "unsorted/14544c9f0.h"

void class_14646f650::dtor()
{
    struct class_14646f650 *self = this;
    uint32_t v1;
    void *v2, *v6, *v7, *v9;
    uint64_t v3, v5, v8;
    struct s_140c1d5b0_32 *v4;

    self->vt = ((struct class_14646f650_vtbl *)((void *)&g_14646f650));
    sub_1452f8660(self);
    v1 = self->f0x854_32;
    if (v1 != 0) {
        v2 = (void *)self->f0x858_64;
        v3 = 0;
        do {
            v4 = ((struct s_140096f50_141 *)(*(ptr_u *)(((char *)(v2)) + v3)));
            if (v4 != NULL) {
                sub_140a0f600(((struct s_140a0f600_0 *)(v4)));
                sub_14544c9f0(((void *)(v4->f0xb8_64)), ((uint64_t)(v4)), 192);
            }
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    self->f0x854_32 = 0;
    self->f0xb14_16 = 2048;
    v5 = self->f0xb20_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    self->f0x854_32 = 0;
    *(uint128_t *)&self->f0xb20_64 = 0;
    v6 = (void *)self->f0x858_64;
    if ((uint64_t)self + 2144 != (uint64_t)v6 && v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    self->f0x850_32 = 48;
    self->f0x858_64 = 0;
    self->vt = ((struct class_14646f650_vtbl *)((void *)&g_14646f330));
    self->f0x384_32 = 0;
    v7 = (void *)self->f0x388_64;
    if ((uint64_t)self + 912 != (uint64_t)v7 && v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    self->f0x380_32 = 48;
    self->f0x388_64 = 0;
    self->vt = ((struct class_14646f650_vtbl *)((void *)&g_14646d210));
    v8 = self->f0x328_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    *(uint128_u *)&self->f0x328_64 = 0;
    v9 = (void *)self->f0x320_64;
    if (v9 != NULL) {
        VCALL(v9, 0)(v9, 1);
    }
    ((struct class_14646d8b0 *)((struct class_14646d8b0 *)self))->dtor(); return;
}
