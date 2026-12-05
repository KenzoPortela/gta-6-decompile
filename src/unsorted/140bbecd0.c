#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140bbecd0.h"
#include "unsorted/140068c00.h"
#include "unsorted/140686620.h"
#include "unsorted/1454aa3e0.h"

uint64_t sub_140bbecd0(uint64_t a1)
{
    struct s_140bbecd0_32 *v1;

    if (a1 != 0) {
        v1 = (struct s_140bbecd0_32 *)sub_140686700(a1);
        if (v1 != NULL) {
            return sub_1454aa3e0(v1->f0x2c_32);
        }
    }
    return 0;
}
