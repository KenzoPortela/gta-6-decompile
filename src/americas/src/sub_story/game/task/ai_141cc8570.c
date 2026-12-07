#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141cc8570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140f26870.h"
#include "americas/src/sub_story/game/control/control_145285440.h"

int32_t sub_141cc8570(struct s_140f26870_0 *a1)
{
    uint64_t v1;
    uint8_t local_108[140];
    uint8_t local_78[88];

    *(uint64_u *)local_108 = 0x3f800000;
    *(uint64_u *)&local_108[8] = 0;
    *(uint64_u *)&local_108[16] = 0x3f80000000000000;
    *(uint64_u *)&local_108[24] = 0;
    *(uint64_u *)&local_108[32] = 0;
    *(uint64_u *)&local_108[40] = 0x3f800000;
    *(uint128_t *)&local_108[48] = 0;
    *(uint8_t *)&local_108[64] = 0;
    *(uint32_u *)&local_108[68] = 0x3fffff;
    *(uint64_u *)&local_108[72] = 0;
    *(uint8_t *)&local_108[80] = 0;
    *(uint128_u *)&local_108[88] = 0;
    *(uint32_u *)&local_108[104] = 0;
    *(uint64_u *)&local_108[108] = 0x3f8000003f800000;
    *(uint32_u *)&local_108[116] = 0;
    *(uint16_u *)&local_108[120] = 256;
    *(uint32_u *)&local_108[122] = 0;
    *(uint32_u *)&local_108[128] = 0xffffffff;
    *(uint8_t *)&local_108[132] = 0;
    *(uint32_u *)&local_108[136] = 0;
    *(uint64_u *)local_78 = 0x3f800000;
    *(uint64_u *)&local_78[8] = 0;
    *(uint64_u *)&local_78[16] = 0x3f80000000000000;
    *(uint64_u *)&local_78[24] = 0;
    *(uint64_u *)&local_78[32] = 0;
    *(uint64_u *)&local_78[40] = 0x3f800000;
    *(uint64_u *)&local_78[80] = 0;
    *(uint64_u *)&local_78[64] = 0;
    *(uint128_t *)&local_78[48] = 0;
    v1 = sub_140f26870(a1, local_108);
    sub_1452858a0(local_78);
    return v1;
}
