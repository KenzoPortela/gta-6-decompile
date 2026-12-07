#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1456f0e80.h"

void sub_1456f0e80(struct s_1456f0e80_0 *a1)
{
    void *v1;

    a1->f0x2b0_8 = a1->f0x2b0_8 & 0x5f;
    a1->f0x2af_8 = 0;
    a1->f0x10_8 = a1->f0x10_8 & 0xfe;
    v1 = (void *)a1->f0x20_64;
    VCALL(v1, 12)(v1, a1); return;
}
