#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14082c430.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14082c480.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e6d7e0.h"

uint64_t class_1465ef680::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14082c430_32 *v1;
    struct s_14082c430_33 *v2;

    v1 = (struct s_14082c430_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_14082c430_33 *)sub_144e23bb0(v1->f0x9c_32);
        if (v2 != NULL) {
            return sub_14082c480((uint8_t)v2->f0x10_32, v2->f0x210_32, 1);
        }
    }
    return 0;
}
