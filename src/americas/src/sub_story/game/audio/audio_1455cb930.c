#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455cb930.h"
#include "americas/src/sub_story/game/physics/physics_14507f790.h"

void *sub_1455cb930(uint32_t a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v4, v5;
    struct s_1455cb930_32 *v3;

    if (a1 == 0) {
        return NULL;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)(a2 + v2);
        v4 = *(uint64_u *)(v3->f0x0_64 + 120);
        if (__builtin_expect(!!(v4 != (uint64_t)sub_14507f790), 0)) {
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)v4))(v3, 10)   != 0) break;
            a3 = (uint32_t)a3;
        } else if (v3->f0x28_32 == 10 && v3->f0x60_32 == (uint32_t)a3) break;
        v2 = v2 + 8;
        if (v1 == v2) {
            return NULL;
        }
    }
    v5 = v3->f0x20_64;
    return (void *)(v5 == 0 ? v5 : (uint64_t)v3);
}
