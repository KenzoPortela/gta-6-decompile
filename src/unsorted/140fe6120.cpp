#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140fe6120.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140fe6160.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ef6160.h"

int32_t class_1464fdf10::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140fe6160_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_140fe6160_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_144ef6160(((struct s_1400016d0_33 *)(v1)));
        if ((uint8_t)v3 != 0) {
            return sub_140fe6160(v1);
        }
        v2 = (v3 & 0xffffffffffffff00) | 1;
    }
    return v2;
}
