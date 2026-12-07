#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d66a30.h"
#include "americas/src/sub_story/game/physics/physics_1416cfa40.h"

void sub_145d66a30(void *a1, struct class_14647aa60 *a2)
{
    uint128_t v1;

    if (a1 != NULL) {
        if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1)   == 3), 0)) {
            v1 = v_fcmp_ole32x4(*(uint128_t *)(a1 + 32), u128(0x3e8000003e800000, 0x3e8000003e800000));
            if (((uint8_t)(v1 ^ v_shuffle32x4(v1, v1, 1, 1, 3, 3)) & 1) != 0) {
                a2->f0x5b_8 = 1;
            }
        }
    }
    return;
}
