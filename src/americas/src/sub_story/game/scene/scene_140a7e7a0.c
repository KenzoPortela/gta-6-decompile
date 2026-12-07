#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140a7e7a0.h"

int32_t sub_140a7e7a0(struct s_140a7e7a0_0 *a1)
{
    uint32_t v1, v2, v3;

    a1->f0x9a_16 = 2;
    v1 = a1->f0x34_32;
    v2 = v1 | 0x10000;
    a1->f0x34_32 = v2;
    v3 = (*(uint8_t *)(a1->f0x20_64 + 153) & 0x10) == 0 ? v2 & 0xfffffeff : v1 | 0x10100;
    a1->f0x34_32 = v3;
    a1->f0x101_8 = a1->f0x101_8 & 0xfe;
    return v3;
}
