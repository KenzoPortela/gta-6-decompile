#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a81210.h"
#include "americas/src/sub_story/game/task/ai_1407e9c50.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_143a81210(uint64_t a1, uint64_t a2)
{
    uint8_t local_2128[8468];

    __chkstk();
    *(uint64_u *)&local_2128[8232] = a2;
    *(uint16_u *)&local_2128[8224] = 0;
    *(uint32_u *)&local_2128[8208] = 0;
    *(uint8_t *)&local_2128[8226] = 0;
    *(uint64_u *)&local_2128[8248] = 0;
    *(uint64_u *)&local_2128[8254] = 0;
    *(uint64_u *)&local_2128[8272] = 0x3f800000;
    *(uint64_u *)&local_2128[8280] = 0;
    *(uint64_u *)&local_2128[8288] = 0x3f80000000000000;
    *(uint64_u *)&local_2128[8296] = 0;
    *(uint64_u *)&local_2128[8304] = 0;
    *(uint64_u *)&local_2128[8312] = 0x3f800000;
    *(uint128_t *)&local_2128[8320] = 0;
    *(uint64_u *)&local_2128[8240] = a2;
    *(v256_u *)&local_2128[8352] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2128[8384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2128[8416] = 0;
    *(uint128_t *)&local_2128[8432] = 0;
    *(uint64_u *)&local_2128[8445] = 0;
    *(uint32_u *)&local_2128[8456] = 20;
    *(uint32_u *)&local_2128[8464] = 1;
    *(uint64_u *)local_2128 = a1;
    *(uint64_u *)&local_2128[8] = a2;
    *(uint8_t *)&local_2128[8336] = 0;
    *(uint64_u *)&local_2128[8340] = 0;
    return sub_1407e9c50(local_2128);
}
