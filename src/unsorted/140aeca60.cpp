#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140aeca60.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/140014c20.h"
#include "unsorted/14004ca20.h"
#include "unsorted/144e58940.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/14546c4e0.h"

int32_t class_1465d40b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140aeca60_32 *v1;
    struct s_140aeca60_33 *v2;
    struct s_140aeca60_34 *v3;
    struct s_140aeca60_35 *v4;

    v1 = (struct s_140aeca60_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140aeca60_33 *)sub_144e58940(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_140aeca60_34 *)sub_144eb3780(v2->f0x9c_32);
        if (v3 != NULL) {
            v4 = (struct s_140aeca60_35 *)sub_14546c4e0(v3->f0x8_64);
            if (v4 != NULL) {
                return (uint32_t)(v4->f0x8_32 == this->f0x10_32);
            }
        }
    }
    return 0;
}
