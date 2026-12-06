#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140bba200.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140435640.h"
#include "unsorted/140bba290.h"
#include "unsorted/144e52860.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/1453a9440.h"

int8_t class_14661d8f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140bba200_32 *v1;
    struct s_140bba200_33 *v2;
    struct s_140bba200_34 *v3;
    uint64_t v4;
    uint8_t local_19;

    v1 = (struct s_140bba200_32 *)sub_144e6ea00(a2, this->f0x14_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144e52860(v1->f0x9c_32) == 0) {
        return 0;
    }
    v2 = (struct s_140bba200_33 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v2 != NULL) {
        sub_1453aaed0(&local_19, v1->f0x9c_32);
        v3 = (struct s_140bba200_34 *)sub_144f3aef0(v2->f0x9c_32);
        if (v3 != NULL) {
            v4 = sub_140bba290(v3->f0xb04_32, ((void *)(v3->f0xb08_64)), local_19);
            if ((uint32_t)v4 >= this->f0x18_32) {
                return 1;
            }
        }
    }
    return 0;
}
