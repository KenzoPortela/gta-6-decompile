#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/renderer/renderer_140037af0.h"
#include "americas/src/sub_story/game/system/system_144e3afd0.h"

void sub_144e3af50(void *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint32_u *)a1;
    v2 = *(ptr_u *)&g_1498cc2c8;
    v3 = (uint64_t)v1 & 0x1fffffff;
    if (((v2 == NULL) | (v3 == 0)) == 0) {
        sub_144e3afa0(v2 + (v3 << 4) - 16, (uint8_t)(v1 >> 29));
    }
    *(uint32_u *)a1 = 0x80000000;
    return;
}

void sub_144e3afa0(void *a1, uint8_t a2)
{
    sub_144e3afd0(a1, a2, 4); return;
}
