#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143b15f40.h"

void sub_143b15f40(struct s_143b15f40_0 *a1, float a2)
{
    uint32_t v1;

    v1 = a1->f0xe50_32;
    if (a1->f0x1080_32 != v1) {
        a1->f0x1080_32 = v1;
    }
    a1->f0x109c_32 = as_u32(a2);
    return;
}
