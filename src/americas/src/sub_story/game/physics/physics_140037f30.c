#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_1454e3820.h"

void sub_140037f30(void *a1, struct s_140037f30_1 *a2)
{
    void *v1;
    uint32_t v2, v3, v4;
    uint32_t local_3c;
    uint8_t local_38[17];

    v1 = a1 + 400;
    sub_140004b40(v1);
    v2 = a2->f0x0_32;
    v3 = v2 == 0x7fffffff ? v2 : a2->f0x4_16 | (v2 << 16);
    local_3c = v3;
    sub_1454e3820(a1 + 432, local_38, &local_3c);
    if (*(uint8_t *)&local_38[16] == 1) {
        v4 = *(uint32_u *)&local_38[12];
        *(uint32_u *)((uint64_t)(v4 >> 4) * 80 + *(uint64_u *)local_38 + ((uint64_t)(v4 & 0xf) << 2) + 16) = v3;
    }
    sub_144d9dab0(v1); return;
}
