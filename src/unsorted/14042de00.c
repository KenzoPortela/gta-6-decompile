#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14042de00.h"
#include "unsorted/14042cc40.h"
#include "unsorted/14042de50.h"
#include "unsorted/144fbd300.h"

void sub_14042de00(struct s_14042de00_0 *a1, uint8_t a2)
{
    struct s_14042de00_32 *v1;

    v1 = (struct s_14042de00_32 *)a1->f0x8_64;
    if ((uint8_t)sub_144fbd300(v1->f0x90_64, 21) == 0) {
        return;
    }
    if (a2 != 0 || a1->f0x20_8 == 0) {
        sub_14042de50(v1, a2);
    }
    a1->f0x20_8 = a2;
    return;
}
