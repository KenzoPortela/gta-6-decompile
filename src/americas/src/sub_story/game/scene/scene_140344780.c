#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140344780.h"
#include "americas/src/sub_story/game/scene/scene_140004200.h"
#include "americas/src/sub_story/game/renderer/renderer_1400967e0.h"

void sub_140344780(uint64_t a1, uint32_t a2)
{
    sub_1403447a0(a2, (uint32_t)*(uint8_t *)&g_1493f35e0 << 3); return;
}

void sub_1403447a0(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v2, v5;
    uint64_t v3;
    struct s_1403447a0_32 *v4;

    v1 = *(uint32_u *)&g_149f360f8;
    if (v1 <= a1) {
        return;
    }
    v2 = a1;
    do {
        v3 = (uint64_t)v2 << 4;
        v4 = *(ptr_u *)(g_149f160f8 + v3);
        if (v4->f0x28_64 == 0) {
            VCALL(v4, 63)(v4, 1);
            v4->f0xc8_32 = *(uint32_u *)(g_149f16100 + v3);
        }
        v5 = v2 + a2;
        v2 = v5;
    } while (v2 < v1);
    return;
}
