#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1427eb240.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1427eafd0.h"

uint64_t class_1462f3f80::vf6()
{
    struct s_1427eb240_32 *v1;
    uint64_t v2;
    uint8_t local_1c[4];

    v1 = (struct s_1427eb240_32 *)this->f0x138_64;
    sub_1414f55e0(local_1c);
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))(((char *)((void *)v1)) + 24, local_1c)   == 0), 1)) {
        v2 = 0xffffffffffffffff;
    } else {
        v2 = v1->f0x8_64;
    }
    return v2;
}
