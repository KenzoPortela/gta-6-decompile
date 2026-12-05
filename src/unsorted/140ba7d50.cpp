#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ba7d50.h"
#include "unsorted/14052fa30.h"
#include "unsorted/140669c40.h"
#include "unsorted/14067b160.h"
#include "unsorted/1406d3250.h"
#include "unsorted/14105b8c0.h"
#include "unsorted/14105bd50.h"

void class_1461aa0e0::vf8(struct class_1463178b0 *a2)
{
    struct class_1461aa0e0 *self = this;
    uint32_t v1, v2;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    a2->vt->vf1(a2, &local_2c);
    sub_140ba7e30(&local_30);
    v1 = local_2c;
    if (v1 == local_30) {
        if ((uint8_t)sub_1406d3bd0(self->f0x128_32, a2->f0x10_32) != 0) {
            sub_14105bca0(self, ((struct s_140004ce0_1 *)(a2->f0x18_64)));
            a2->f0x20_8 = 1;
        }
    } else {
        sub_140ba7e40(&local_34);
        if (v1 == local_34) {
            if ((uint8_t)sub_1406d3bd0(self->f0x128_32, a2->f0x10_32) != 0) {
                sub_14067b3e0(((struct class_14639df50 *)(a2)), ((char *)((void *)self)) + 64);
            }
        } else {
            sub_140ba7e50(&local_38);
            if (v1 == local_38) {
                v2 = a2->f0x10_32;
                if ((uint8_t)sub_1406d3bd0(self->f0x128_32, v2) != 0) {
                    a2->f0x18_8 = (uint8_t)VCALL(&self->f0x40_64, 2)(((char *)((void *)self)) + 64, v2);
                    sub_14105bd50(self);
                }
            }
        }
    }
    return;
}

void sub_140ba7e30(void *a1)
{
    *(uint32_u *)a1 = 0xad5ad73a;
    return;
}

void sub_140ba7e40(void *a1)
{
    *(uint32_u *)a1 = 0xaa93e523;
    return;
}

void sub_140ba7e50(void *a1)
{
    *(uint32_u *)a1 = 0xe2408730;
    return;
}
