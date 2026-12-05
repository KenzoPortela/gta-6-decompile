#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c4abf0.h"
#include "unsorted/140001000.h"
#include "unsorted/142871b10.h"
#include "unsorted/14504eed0.h"

void sub_140c4abf0(struct s_140c4abf0_0 *a1, uint32_t a2, void *a3)
{
    struct s_140c4abf0_32 *v1;

    v1 = (struct s_140c4abf0_32 *)sub_14504fd60(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_142871c30(v1->f0x70_64, a1, a2, a3);
    sub_142871c30(v1->f0x78_64, a1, a2, a3); return;
}
