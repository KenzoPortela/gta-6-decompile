#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425ca330.h"
#include "americas/src/sub_story/game/system/system_1425ca2f0.h"

void sub_1425ca330(uint64_t a1, struct s_1425ca330_1 *a2)
{
    if (a2 != NULL) {
        *(v256_u *)((void *)a2 + 16) = v256(0, 0, 0, 0);
        a2->f0x30_64 = 0xffffffff;
        a2->f0x3c_32 = 0;
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 0;
    }
    return;
}
