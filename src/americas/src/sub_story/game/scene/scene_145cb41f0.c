#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145cb41f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141818dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141819250.h"

void sub_145cb41f0(struct s_145cb41f0_0 *a1)
{
    v256_t v1;
    uint16_t v2;
    uint8_t local_6c[68];

    v1 = *(v256_t *)&g_14615f800;
    v2 = *(uint16_u *)&g_148758aec;
    *(uint32_u *)local_6c = 0;
    *(v256_u *)&local_6c[36] = v256(0xf01010201010200, 0xf01010201010200, 0xf01010201010200, 0xf01010201010200);
    a1->f0x9898_16 = v2;
    *(v256_u *)&local_6c[4] = v1;
    a1->f0x989a_16 = (uint16_t)sub_141819250(local_6c);
    *(uint8_t *)&local_6c[11] = 2;
    a1->f0x989c_16 = (uint16_t)sub_141819250(local_6c);
    *(uint8_t *)&local_6c[11] = 4;
    a1->f0x989e_16 = (uint16_t)sub_141819250(local_6c);
    *(uint8_t *)&local_6c[11] = 8;
    a1->f0x98a0_16 = (uint16_t)sub_141819250(local_6c);
    a1->f0x98a2_32 = a1->f0x989a_32;
    *(uint16_u *)&local_6c[10] = 261;
    *(uint8_t *)&local_6c[7] = 5;
    a1->f0x98a6_16 = (uint16_t)sub_141819250(local_6c);
    *(uint8_t *)&local_6c[11] = 2;
    a1->f0x98a8_16 = (uint16_t)sub_141819250(local_6c);
    *(uint8_t *)&local_6c[11] = 4;
    a1->f0x98aa_16 = (uint16_t)sub_141819250(local_6c);
    *(uint8_t *)&local_6c[11] = 8;
    a1->f0x98ac_16 = (uint16_t)sub_141819250(local_6c);
    return;
}
