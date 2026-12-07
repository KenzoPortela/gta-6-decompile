#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571e540.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458ca90.h"

void sub_14571e540(struct s_14571e540_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x8_64;
    a1->f0x0_64 = v1;
    if (a1->f0x1c_8 == 1 && *(uint16_u *)v1 == 38) {
        sub_14458d9b0(a1); return;
    }
    if (v1 < a1->f0x10_64) {
        a1->f0x18_32 = *(uint16_u *)v1;
        a1->f0x8_64 = v1 + 2;
    }
    return;
}
