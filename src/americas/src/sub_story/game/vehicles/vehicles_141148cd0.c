#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141148cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141148d40.h"

void sub_141148cd0(struct s_141148cd0_0 *a1)
{
    struct s_141148cd0_32 *v1;

    v1 = (struct s_141148cd0_32 *)a1->f0x7d0_64;
    if (__builtin_expect(!!((v1->f0x7fd_8 & 1) != 0), 0)) {
        sub_141148d40(v1);
        v1 = (struct s_141148cd0_32 *)a1->f0x7d0_64;
    }
    if (v1->f0x137_8 == 1 && (v1->f0x7fd_8 & 1) == 0) {
        sub_141148d40(v1); return;
    }
    return;
}
