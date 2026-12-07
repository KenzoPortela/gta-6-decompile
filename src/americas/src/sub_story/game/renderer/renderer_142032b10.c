#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142032b10.h"
#include "americas/src/sub_story/game/system/system_1405181c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142032b10(uint32_t a1, uint32_t a2)
{
    void *v1, *v3;
    uint64_t v2, v4, v6;
    struct s_142032b10_32 *v5;

    v1 = *(ptr_u *)&g_1487a0138;
    v2 = (uint64_t)a1 << 5;
    v3 = (void *)sub_144d9c140(8, v2);
    v4 = (uint64_t)a2 << 5;
    memcpy(v3, v1, v4);
    if (a2 != a1) {
        v5 = v3 + v4;
        v6 = v2 - v4;
        do {
            if (v5 != NULL) {
                v5->f0x0_32 = 8;
                v5->f0x8_64 = 0;
                v5->f0x18_32 = 0;
            }
            v5 = (void *)v5 + 32;
            v6 = v6 - 32;
        } while (v6 != 0);
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    *(uint16_u *)&g_1487a0148 = a1;
    *(ptr_u *)&g_1487a0138 = v3;
    return;
}
