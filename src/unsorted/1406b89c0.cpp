#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406b89c0.h"
#include "unsorted/1407f8e40.h"

void class_146537530::vf4()
{
    struct s_1406b89c0_32 *v1;
    struct s_1406b89c0_33 *v2;

    v1 = (struct s_1406b89c0_32 *)this->f0x8_64;
    for (;;) {
        if (v1 == NULL) break;
        v2 = (struct s_1406b89c0_33 *)v1->f0x0_64;
        if (v2->f0x0_64 != 0) {
            sub_1407f8e40(v2);
        }
        v1 = (struct s_1406b89c0_32 *)v1->f0x8_64;
    }
    return;
}
