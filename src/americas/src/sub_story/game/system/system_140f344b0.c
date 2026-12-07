#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f344b0.h"
#include "americas/src/sub_story/game/system/system_140f344f0.h"

void *sub_140f344b0(void *a1)
{
    void *v1;
    uint8_t v2;

    do {
        v1 = (void *)sub_140f344f0(*(uint64_u *)a1, 1);
        if (v1 == NULL) break;
        v2 = *(uint8_t *)v1;
    } while (v2 <= 47 && ((uint64_t)0x800100000001 >> ((uint64_t)v2 & 0x3f)) & 1);
    return v1;
}
