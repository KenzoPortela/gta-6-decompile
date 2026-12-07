#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141bbe550.h"
#include "americas/src/sub_story/game/camera/camera_141bbe630.h"

void sub_141bbe550(void)
{
    uint64_t v1, v2, v3;
    uint8_t local_3b8[296];
    uint8_t local_281[281];
    uint8_t local_168[352];

    *(uint128_t *)&local_3b8[272] = 0;
    *(uint64_u *)&local_3b8[288] = 0;
    *(uint128_u *)&local_281[257] = 0;
    *(uint64_u *)&local_281[273] = 0;
    *(uint128_t *)&local_168[272] = 0;
    *(uint64_u *)&local_168[288] = 0;
    *(uint64_u *)&local_168[304] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_168[312] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_168[320] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_168[328] = 0xff7fffffff7fffff;
    *(uint8_t *)&local_168[340] = 0;
    *(uint64_u *)&local_168[344] = 0;
    *(uint32_u *)&local_168[336] = 5;
    sub_141bbe630(local_3b8);
    v1 = *(uint64_u *)&local_168[288];
    if (v1 != 0) {
        ((fn_t)v1)(local_168);
    }
    v2 = *(uint64_u *)&local_281[273];
    if (v2 != 0) {
        ((fn_t)v2)((uint64_t)local_281 & 0xfffffffffffffff0);
    }
    v3 = *(uint64_u *)&local_3b8[288];
    if (v3 != 0) {
        ((fn_t)v3)(local_3b8);
    }
    return;
}
