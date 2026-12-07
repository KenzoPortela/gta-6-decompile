#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144586f20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"

void sub_144586f20(struct s_144586f20_0 *a1, uint64_t a2, uint16_t a3, float a4)
{
    uint64_t v1, v3;
    void *v2;

    v1 = a1->f0x488_64 + a2;
    *(uint16_u *)(v1 + 2) = a3;
    *(float_u *)(v1 + 4) = a4;
    v2 = (void *)(v1 + 1);
    *(uint8_t *)v2 = *(uint8_t *)v2 & 0xfe;
    v3 = *(uint32_u *)(g_146632490 + ((uint64_t)*(uint8_t *)v1 << 2)) + a2;
    if (a1->f0x78_64 > v3) {
        a1->f0x78_64 = v3;
    }
    return;
}
