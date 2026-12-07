#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140300360.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/task/ai_140300400.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/physics/physics_145440e00.h"

int32_t sub_140300360(struct s_140300360_0 *a1)
{
    uint64_t rdi;
    struct s_140300360_32 *v1;
    uint64_t v2;

    v1 = (struct s_140300360_32 *)sub_145440e00(a1->f0x1e0_64, a1->f0x3f0_64);
    if (v1 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x77b14c55)   == 0) {
        return 0;
    }
    if ((v1->f0x278_8 & 8) != 0) {
        return (rdi & 0xffffffffffffff00) | 1;
    }
    if ((uint8_t)sub_140300400(v1, 0) != 0) {
        return 0;
    }
    v2 = sub_140a09d30(a1->f0x138_64, a1->f0x140_16, 0);
    if (v2 != 0) {
        if ((uint8_t)(a1->f0x550_32 != 2) == (*(uint8_t *)v2 & 2) >> 1) {
            return 1;
        }
    }
    return 0;
}
