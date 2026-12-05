#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140962020.h"
#include "unsorted/140071ee0.h"
#include "unsorted/1409620b0.h"
#include "unsorted/145351a80.h"

void class_1463f0980::vf3()
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_145351dc0(((struct s_14012ea30_0 *)(&g_14ab5cdc0)), 1970);
    if ((uint8_t)this->vt->vf5(this)   == 0) {
        this->f0x48_32 = v1;
        return;
    }
    if ((uint8_t)this->vt->vf6(this)   != 0) {
        v2 = this->f0x48_32;
        if (v2 != 0) {
            if ((uint32_t)v1 > v2) {
                sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 56)), (uint32_t)v1 - v2);
            }
        }
    }
    this->f0x48_32 = v1;
    return;
}
