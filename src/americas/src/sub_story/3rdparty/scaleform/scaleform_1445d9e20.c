#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d9e20.h"

void sub_1445d9e20(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_149e30f69 == 1) {
        v1 = 0xfffffffffffffff7;
        do {
            *(uint8_t *)(g_149e30f73 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}
