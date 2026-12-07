#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1427eb1f0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1427eafd0.h"
#include "americas/src/sub_story/game/system/system_144de8620.h"

int8_t class_1462f3f80::vf4()
{
    struct s_1427eb1f0_32 *v1;
    uint8_t v2;
    uint64_t v3;
    uint8_t local_1c[4];

    v1 = (struct s_1427eb1f0_32 *)this->f0x138_64;
    sub_1414f55e0(local_1c);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))(((char *)((void *)v1)) + 24, local_1c)   == 0) {
        v2 = 0;
    } else {
        v3 = sub_144de8620();
        v2 = v3 == v1->f0x8_64;
    }
    return v2;
}
