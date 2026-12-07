#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140866bd0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/system/system_1401f5c60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_140866bd0(struct s_140866bd0_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3, v4;

    sub_140866c20(a1);
    v1 = a1->f0x198_32;
    if (v1 == 0) {
        a1->f0x198_32 = 0;
        return;
    }
    v2 = (int64_t)v1 << 3;
    v3 = 0;
    do {
        v4 = *(uint64_u *)((void *)a1 + v3 + 376);
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        v3 = v3 + 8;
    } while (v2 != v3);
    a1->f0x198_32 = 0;
    return;
}

void sub_140866c20(struct s_140866c20_0 *a1)
{
    sub_140866c50(a1->f0x370_32);
    a1->f0x370_32 = 0xffffffff;
    return;
}

void sub_140866c50(uint32_t a1)
{
    sub_140004b40(&g_1478a99e0);
    if (a1 != -1) {
        *(uint8_t *)(*(uint64_u *)&g_1478a99c8 + ((uint64_t)a1 << 3) + 4) = 0;
    }
    sub_144d9dab0(&g_1478a99e0); return;
}
