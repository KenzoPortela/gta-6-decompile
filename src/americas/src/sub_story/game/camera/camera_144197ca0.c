#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144197ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"

int8_t sub_144197ca0(struct s_144197ca0_0 *a1, uint64_t a2)
{
    uint8_t v1;
    uint32_t v2;
    uint64_t v3;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 4))(a1, 1)   == 0) {
        v1 = 0;
    } else {
        v2 = a1->f0x4c_32;
        if (v2 < 0 || v2 >= (int32_t)a1->f0x1c_32) {
            v1 = 0;
        } else {
            v3 = sub_140005970(((uint64_t)v2 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(a1->f0x20_64 + ((int64_t)v2 << 3)) + 24) + 64));
            v1 = (uint8_t)v3 ^ 1;
        }
    }
    return v1;
}
