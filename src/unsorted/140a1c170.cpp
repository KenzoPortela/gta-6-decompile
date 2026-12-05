#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a1c170.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140a1c1d0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/14530f130.h"

int8_t class_146619b10::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140a1c170_32 *v1;
    struct s_14530f130_1 *v2;
    uint64_t v3;

    v1 = (struct s_140a1c170_32 *)sub_144e6ea20(a2, this->f0x14_32);
    if (v1 != NULL && v1->f0x30_8 == 4) {
        v2 = (struct s_14530f130_1 *)sub_144e6ea00(a2, this->f0x10_32);
        if (v2 != NULL) {
            v3 = sub_140a1c1d0(v2, v1);
            if ((uint8_t)v3 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
