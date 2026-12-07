#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141f8ae00.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/script/script_144d9eda0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_141f8ae00(uint16_t a1)
{
    uint64_t v1, v2;
    uint8_t local_2c98[44];
    uint8_t local_2c6c[12];
    uint8_t local_2c60[11336];

    __chkstk();
    v1 = sub_144d9eda0();
    sub_1400e8f70(local_2c6c, 0);
    memcpy(local_2c60, v1 + 0x13a80, 0x2c48);
    sub_1400e8c30(local_2c6c);
    v2 = (uint64_t)local_2c98 + ((uint32_t)((uint64_t)a1 * 3) << 6);
    return *(uint32_u *)(v2 + 152) + *(uint32_u *)(v2 + 128) + *(uint32_u *)(v2 + 176) + *(uint32_u *)(v2 + 200);
}
