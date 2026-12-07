#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14109ad40.h"
#include "unsorted/140001000.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e92640.h"

uint64_t class_14627bad0::vf18(struct s_140001440_32 *a2)
{
    uint64_t v1, v2;

    v1 = sub_144da10f0(a2->f0x9c_32);
    if (v1 != 0) {
        v2 = sub_144e92640(((struct s_1404e0980_0 *)(v1 + 288)), 402);
        if ((uint32_t)v2 != -1) {
            return (v2 & 0xffffffffffffff00) | 1;
        }
    }
    return this->vt->vf8(this);
}
