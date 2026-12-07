#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1409f0e80.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/control/control_1409f0ed0.h"

int8_t sub_1409f0e80(struct s_1409f0e80_0 *a1)
{
    uint8_t v1;
    uint64_t v2, v3;

    if (__builtin_expect(!!((uint8_t)sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x3c_8) != 0), 0)) {
        v1 = 0;
    } else {
        v2 = sub_1409f0ec0(a1->f0x24_32);
        if ((uint8_t)v2 == 0) {
            v1 = 1;
        } else {
            v3 = sub_1409f0ed0(a1->f0x30_32);
            v1 = (uint8_t)v3 ^ 1;
        }
    }
    return v1;
}

int8_t sub_1409f0ec0(uint32_t a1)
{
    return sub_140006170(a1);
}
