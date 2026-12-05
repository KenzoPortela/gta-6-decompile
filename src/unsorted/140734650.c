#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140734650.h"
#include "unsorted/140001000.h"
#include "unsorted/144f998c0.h"
#include "unsorted/1453ab2d0.h"

void sub_140734650(void *a1, uint32_t a2)
{
    struct s_140734650_32 *v1;

    v1 = (struct s_140734650_32 *)sub_144f99da0(a2);
    while (v1 != NULL) {
        sub_1453ab2d0(v1, 0, a1 + 184);
        sub_1453ab2d0(v1, 0, a1 + 232);
        v1 = (struct s_140734650_32 *)sub_144f99dc0(v1->f0x9c_32);
    }
    return;
}
