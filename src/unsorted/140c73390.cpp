#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c73390.h"
#include "unsorted/140013790.h"
#include "unsorted/140093420.h"
#include "unsorted/14010a790.h"
#include "unsorted/14021d1d0.h"
#include "unsorted/14242a590.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144eca5f0.h"
#include "unsorted/144faf710.h"
#include "unsorted/144fc99c0.h"
#include "unsorted/1452db090.h"

struct class_14633c140 *class_14633c140::deleting_dtor(uint32_t a2)
{
    ((struct class_1465e3ea0 *)((struct class_1465e3ea0 *)this))->dtor();
    if (a2 != 0) {
        if ((uint8_t)sub_144eca830(&g_147c18200, this) == 0) {
            sub_140093420(sub_144fc99c0(0, 0), this);
        } else {
            sub_144eca860(&g_147c18200, this);
        }
    }
    return this;
}

void class_1465e3ea0::dtor()
{
    struct s_1452db2e0_0 *v1;
    uint32_t v2;
    uint64_t v3;

    this->vt = (void *)&g_1465e3ea0;
    v1 = (struct s_1452db2e0_0 *)this->f0x20_64;
    v2 = this->f0x1c_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5);
        do {
            sub_1452db2e0(v1, this);
            v1 = (void *)v1 + 40;
            v3 = v3 - 40;
        } while (v3 != 0);
        v1 = (struct s_1452db2e0_0 *)this->f0x20_64;
    }
    this->f0x1c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    this->vt = (void *)&g_146209118;
    sub_144faf870(this); return;
}
