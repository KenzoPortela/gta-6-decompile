#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d08f00.h"

void sub_144d08f00(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_14abc8d8f == 1) {
        v1 = 0xfffffffffffffff5;
        do {
            *(uint8_t *)(g_14abc8d9b + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}
