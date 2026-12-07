#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140610570.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_140610570(struct s_140610570_0 *a1, struct s_140610570_1 *a2)
{
    struct s_140610570_32 *v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = (struct s_140610570_32 *)sub_140610600(a1, a2->f0x8_32);
    v1->f0xa8_16 = 0;
    v1->f0xb0_64 = 0;
    v2 = (void *)v1->f0x78_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = v1->f0x70_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    v4 = (void *)v1->f0x48_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1);
    }
    v1->f0x0_64 = a1->f0xbbd8_64;
    a1->f0xbbd8_64 = (uint64_t)v1;
    a1->f0xbbd0_32 = a1->f0xbbd0_32 + 1;
    a2->f0x8_32 = a2->f0x8_32 | 0xff800;
    return;
}

void *sub_140610600(void *a1, uint32_t a2)
{
    return a1 + (uint64_t)((a2 >> 11) & 0x1ff) * 184 + 976;
}
