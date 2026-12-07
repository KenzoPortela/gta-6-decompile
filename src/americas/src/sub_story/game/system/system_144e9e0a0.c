#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e9e0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140037af0.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/system/system_144e3afd0.h"

void *sub_144e9e0a0(void *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    if (a1 != a2) {
        sub_144e3af50(a1);
        v1 = *(uint32_u *)a2;
        *(uint32_u *)a1 = v1;
        v2 = (uint64_t)v1 & 0x1fffffff;
        if (v2 != 0) {
            v3 = *(ptr_u *)&g_1498cc2c8;
            if (v3 != NULL) {
                sub_144e9e0f0(v3 + (v2 << 4) - 16, (uint8_t)(v1 >> 29));
            }
        }
    }
    return a1;
}

void sub_144e9e0f0(void *a1, uint8_t a2)
{
    sub_144e3afd0(a1, 4, a2); return;
}
